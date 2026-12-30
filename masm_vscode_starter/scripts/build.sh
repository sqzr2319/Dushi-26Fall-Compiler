#!/bin/bash
set -e

ROOT_DIR="$(cd "$(dirname "$0")/.." && pwd)"
BUILD_DIR="${ROOT_DIR}/build"

if [[ "$1" == "clean" ]]; then
    rm -rf "$BUILD_DIR"
    echo "[Clean] Removed $BUILD_DIR"
    exit 0
fi

FILE="$1"
MODE="${2:-run}"
INPUT_FILE="$3"

if [[ -z "$FILE" || ! -f "$FILE" ]]; then
    echo "Usage: bash scripts/build.sh <file.asm> [run|build|debug|test] [input.in]" >&2
    echo "       bash scripts/build.sh clean" >&2
    exit 1
fi

ABS_FILE="$(realpath "$FILE")"
FILE_DIR="$(dirname "$ABS_FILE")"
BASE_NAME="$(basename "$ABS_FILE" .asm)"
mkdir -p "$BUILD_DIR"

REL_TEMP_ASM="build/${BASE_NAME}.src.asm"
REL_OBJ="build/${BASE_NAME}.obj"
REL_EXE="build/${BASE_NAME}.exe"
REL_PDB="build/${BASE_NAME}.pdb"

# Convert UTF-8/UTF-16/BOM to GB18030 into temporary build file without modifying source
python3 - "$ABS_FILE" "${ROOT_DIR}/${REL_TEMP_ASM}" <<'PYEOF'
import sys

src, dst = sys.argv[1], sys.argv[2]
with open(src, 'rb') as f:
    raw = f.read()

text = None
if raw.startswith(b'\xef\xbb\xbf'):
    text = raw[3:].decode('utf-8', errors='replace')
elif raw.startswith((b'\xff\xfe', b'\xfe\xff')):
    text = raw.decode('utf-16', errors='replace')
else:
    try:
        decoded = raw.decode('utf-8')
        if any(ord(c) > 127 for c in decoded):
            text = decoded
    except UnicodeDecodeError:
        text = None

if text is not None:
    for ch in ('\ufeff', '\u200b', '\u200c', '\u200d', '\u202a', '\u202b', '\u202c'):
        text = text.replace(ch, '')
    text = text.replace('\u00a0', ' ')
    out = text.encode('gb18030', errors='replace')
else:
    out = raw

with open(dst, 'wb') as f:
    f.write(out)
PYEOF

DEFAULT_LIBS=(
    Irvine32.lib
    kernel32.lib
    user32.lib
    msvcrt.lib
    gdi32.lib
    masm32.lib
    advapi32.lib
    shell32.lib
)

export WINEDEBUG=-all
export WINEPREFIX=/root/.wine
export WINEARCH=win32

cd "$ROOT_DIR"

WIN_FILE_DIR="Z:$(echo "$FILE_DIR" | sed 's|/|\\|g')"

echo "[1/2] Assembling ${BASE_NAME}.asm ..."
ML_FLAGS=(/nologo /c /coff /Cx "/I${WIN_FILE_DIR}" "/Imasm32\\include" "/Fo${REL_OBJ}")
if [[ "$MODE" == "debug" ]]; then
    ML_FLAGS+=(/Zi)
fi
wine masm32/bin/ml.exe "${ML_FLAGS[@]}" "$REL_TEMP_ASM"

echo "[2/2] Linking ${BASE_NAME}.exe ..."
LINK_FLAGS=(/nologo /SUBSYSTEM:CONSOLE "/LIBPATH:masm32\\lib" "/OUT:${REL_EXE}")
if [[ "$MODE" == "debug" ]]; then
    LINK_FLAGS+=(/DEBUG "/PDB:${REL_PDB}")
fi
wine masm32/bin/link.exe "${LINK_FLAGS[@]}" "$REL_OBJ" "${DEFAULT_LIBS[@]}"

echo "[OK] Built: ${REL_EXE}"

if [[ "$MODE" == "build" || "$MODE" == "debug" ]]; then
    exit 0
fi

if [[ "$MODE" == "test" ]]; then
    if [[ -z "$INPUT_FILE" ]]; then
        INPUT_FILE="${FILE_DIR}/${BASE_NAME}.in"
    fi
    if [[ ! -f "$INPUT_FILE" ]]; then
        echo "[Error] Input file not found: $INPUT_FILE" >&2
        exit 1
    fi
    echo "================ Run (${BASE_NAME}.exe < $(basename "$INPUT_FILE")) ================"
    timeout 15s wine "$REL_EXE" < "$INPUT_FILE"
    echo ""
    exit 0
fi

echo "================ Run (${BASE_NAME}.exe) ================"
wine "$REL_EXE"
echo ""
