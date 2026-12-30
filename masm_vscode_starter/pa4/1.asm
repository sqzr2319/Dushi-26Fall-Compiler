.386
.model flat, stdcall
option casemap:none

include msvcrt.inc
includelib msvcrt.lib

.data
    inputFmt  BYTE "%d %d", 0
    outputFmt BYTE "%d", 10, 0
    a SDWORD ?
    b SDWORD ?

.code
main PROC
    invoke crt_scanf, ADDR inputFmt, ADDR a, ADDR b
    mov eax, a
    add eax, b
    invoke crt_printf, ADDR outputFmt, eax
    xor eax, eax
    ret
main ENDP
END main
