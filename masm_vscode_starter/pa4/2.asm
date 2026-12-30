.386
.model flat, stdcall
option casemap:none

include msvcrt.inc
includelib msvcrt.lib

.data
    inputFmt   BYTE "%u", 0
    outputFmt  BYTE "Address %08X = %08X", 10, 0
    paramCount DWORD ?
    values     DWORD 8 DUP (?)

.code
ShowParams PROC USES esi edi, num:DWORD
    mov esi, [ebp]
    add esi, 8
    mov edi, num
printParam:
    invoke crt_printf, ADDR outputFmt, esi, DWORD PTR [esi]
    add esi, 4
    dec edi
    jnz printParam
    ret
ShowParams ENDP

MySample PROC
    push ebp
    mov ebp, esp
    invoke ShowParams, paramCount
    pop ebp

    pop edx
    mov ecx, paramCount
    lea esp, [esp + ecx*4]
    push edx
    ret
MySample ENDP

main PROC USES esi
    invoke crt_scanf, ADDR inputFmt, ADDR paramCount
    xor esi, esi
readParam:
    lea eax, values[esi*4]
    invoke crt_scanf, ADDR inputFmt, eax
    inc esi
    cmp esi, paramCount
    jb readParam

pushParam:
    dec esi
    push values[esi*4]
    jnz pushParam
    call MySample
    xor eax, eax
    ret
main ENDP
END main
