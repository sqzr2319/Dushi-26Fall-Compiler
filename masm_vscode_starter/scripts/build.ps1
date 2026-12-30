param(
    [string]$File = "",
    [ValidateSet("run", "build", "debug", "test", "clean")]
    [string]$Mode = "run",
    [string]$InputFile = ""
)

$ErrorActionPreference = "Continue"

$RootDir = Split-Path -Parent $PSScriptRoot
$MasmDir = Join-Path $RootDir "masm32"
$BinDir  = Join-Path $MasmDir "bin"
$IncDir  = Join-Path $MasmDir "include"
$LibDir  = Join-Path $MasmDir "lib"
$BuildDir = Join-Path $RootDir "build"

if ($Mode -eq "clean") {
    if (Test-Path $BuildDir) {
        Remove-Item -Path $BuildDir -Recurse -Force
        Write-Host "[Clean] Removed $BuildDir" -ForegroundColor Green
    } else {
        Write-Host "[Clean] Nothing to clean." -ForegroundColor Yellow
    }
    exit 0
}

if ([string]::IsNullOrWhiteSpace($File) -or -not (Test-Path $File)) {
    Write-Error "Please open an .asm file in VS Code before running this task."
    exit 1
}

$FilePath = (Resolve-Path $File).Path
if ([System.IO.Path]::GetExtension($FilePath).ToLower() -ne ".asm") {
    Write-Error "Current file is not an .asm file: $FilePath"
    exit 1
}

New-Item -ItemType Directory -Force -Path $BuildDir | Out-Null

$BaseName   = [System.IO.Path]::GetFileNameWithoutExtension($FilePath)
$FileDir    = Split-Path -Parent $FilePath
$TempAsm    = Join-Path $BuildDir ($BaseName + ".src.asm")
$ObjFile    = Join-Path $BuildDir ($BaseName + ".obj")
$ExeFile    = Join-Path $BuildDir ($BaseName + ".exe")
$PdbFile    = Join-Path $BuildDir ($BaseName + ".pdb")
$RelTempAsm = "build\$BaseName.src.asm"
$RelObjFile = "build\$BaseName.obj"
$RelExeFile = "build\$BaseName.exe"
$RelPdbFile = "build\$BaseName.pdb"

# Register GBK codepage on PowerShell 7+ (no-op on Windows PowerShell 5.1)
try { [System.Text.Encoding]::RegisterProvider([System.Text.CodePagesEncodingProvider]::Instance) } catch {}

# Preprocess source encoding (strip UTF-8/UTF-16 BOM & invisible chars, convert UTF-8/UTF-16 -> GBK for ml.exe)
$rawBytes = [System.IO.File]::ReadAllBytes($FilePath)
$text = $null
if ($rawBytes.Length -ge 3 -and $rawBytes[0] -eq 0xEF -and $rawBytes[1] -eq 0xBB -and $rawBytes[2] -eq 0xBF) {
    $text = [System.Text.Encoding]::UTF8.GetString($rawBytes, 3, $rawBytes.Length - 3)
} elseif ($rawBytes.Length -ge 2 -and $rawBytes[0] -eq 0xFF -and $rawBytes[1] -eq 0xFE) {
    $text = [System.Text.Encoding]::Unicode.GetString($rawBytes, 2, $rawBytes.Length - 2)
} elseif ($rawBytes.Length -ge 2 -and $rawBytes[0] -eq 0xFE -and $rawBytes[1] -eq 0xFF) {
    $text = [System.Text.Encoding]::BigEndianUnicode.GetString($rawBytes, 2, $rawBytes.Length - 2)
} else {
    $strictUtf8 = New-Object System.Text.UTF8Encoding($false, $true)
    try {
        $decoded = $strictUtf8.GetString($rawBytes)
        $hasNonAscii = $false
        foreach ($b in $rawBytes) {
            if ($b -gt 127) { $hasNonAscii = $true; break }
        }
        if ($hasNonAscii) { $text = $decoded }
    } catch {
        # Already GB2312/GBK/ANSI: keep raw bytes untouched
        $text = $null
    }
}

if ($null -ne $text) {
    foreach ($ch in @([char]0xFEFF, [char]0x200B, [char]0x200C, [char]0x200D, [char]0x202A, [char]0x202B, [char]0x202C)) {
        $text = $text.Replace([string]$ch, "")
    }
    $text = $text.Replace([string][char]0x00A0, " ")
    $gbk = [System.Text.Encoding]::GetEncoding(936)
    [System.IO.File]::WriteAllBytes($TempAsm, $gbk.GetBytes($text))
} else {
    [System.IO.File]::WriteAllBytes($TempAsm, $rawBytes)
}

$MlExe   = Join-Path $BinDir "ml.exe"
$LinkExe = Join-Path $BinDir "link.exe"

$DefaultLibs = @(
    "Irvine32.lib",
    "kernel32.lib",
    "user32.lib",
    "msvcrt.lib",
    "gdi32.lib",
    "masm32.lib",
    "advapi32.lib",
    "shell32.lib"
)

# 1. Assemble (run from workspace root with ASCII relative paths to avoid GBK path garbling in ml.exe)
Push-Location $RootDir
try {
    Write-Host "[1/2] Assembling $BaseName.asm ..." -ForegroundColor Cyan
    $mlArgs = @("/nologo", "/c", "/coff", "/Cx", "/I$FileDir", "/Imasm32\include", "/Fo$RelObjFile")
    if ($Mode -eq "debug") {
        $mlArgs += "/Zi"
    }
    $mlArgs += $RelTempAsm

    $mlOutput = & $MlExe @mlArgs 2>&1
    $mlCode = $LASTEXITCODE
    foreach ($line in $mlOutput) {
        $lineStr = [string]$line
        $lineStr = $lineStr.Replace($RelTempAsm, $FilePath)
        Write-Host $lineStr
    }
    if ($mlCode -ne 0) {
        Write-Host "[Error] Assembly failed (exit code $mlCode)." -ForegroundColor Red
        exit $mlCode
    }

    # 2. Link
    Write-Host "[2/2] Linking $BaseName.exe ..." -ForegroundColor Cyan
    $linkArgs = @("/nologo", "/SUBSYSTEM:CONSOLE", "/LIBPATH:masm32\lib", "/OUT:$RelExeFile")
    if ($Mode -eq "debug") {
        $linkArgs += @("/DEBUG", "/PDB:$RelPdbFile")
    }
    $linkArgs += $RelObjFile
    $linkArgs += $DefaultLibs

    & $LinkExe @linkArgs
    if ($LASTEXITCODE -ne 0) {
        Write-Host "[Error] Link failed (exit code $LASTEXITCODE)." -ForegroundColor Red
        exit $LASTEXITCODE
    }
} finally {
    Pop-Location
}

Write-Host "[OK] Built: $ExeFile" -ForegroundColor Green

if ($Mode -eq "build") {
    exit 0
}

if ($Mode -eq "debug") {
    Write-Host "[Debug] PDB generated: $PdbFile" -ForegroundColor Yellow
    Write-Host "[Debug] Open $ExeFile in x32dbg (or your debugger) to step through instructions." -ForegroundColor Yellow
    exit 0
}

if ($Mode -eq "test") {
    if ([string]::IsNullOrWhiteSpace($InputFile)) {
        $InputFile = Join-Path $FileDir ($BaseName + ".in")
    }
    if (-not (Test-Path $InputFile)) {
        Write-Host "[Error] Input file not found: $InputFile" -ForegroundColor Red
        exit 1
    }
    Write-Host "================ Run ($BaseName.exe < $(Split-Path -Leaf $InputFile)) ================" -ForegroundColor Magenta
    cmd /c "`"$ExeFile`" < `"$InputFile`""
    $runCode = $LASTEXITCODE
    Write-Host ""
    Write-Host "================ Exit code: $runCode ================" -ForegroundColor Magenta
    exit 0
}

if ($Mode -eq "run") {
    Write-Host "================ Run ($BaseName.exe) ================" -ForegroundColor Magenta
    & $ExeFile
    $runCode = $LASTEXITCODE
    Write-Host ""
    Write-Host "================ Exit code: $runCode ================" -ForegroundColor Magenta
    exit 0
}
