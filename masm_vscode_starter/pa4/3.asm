.386
.model flat, stdcall
option casemap:none

include msvcrt.inc
includelib msvcrt.lib

.data
    inputFmt  BYTE "%d", 0
    outputFmt BYTE "%d", 10, 0
    n         DWORD ?
    values    SDWORD 100 DUP (?)
    target    SDWORD ?

.code
BinarySearch PROC USES ebx esi edi, arrayPtr:PTR SDWORD, count:DWORD, key:SDWORD
    mov esi, arrayPtr
    mov edi, key
    mov eax, -1
    xor ecx, ecx
    mov edx, count
    dec edx
search:
    cmp ecx, edx
    jg done
    lea ebx, [ecx + edx]
    shr ebx, 1
    cmp [esi + ebx*4], edi
    jl searchRight
    jg searchLeft
    mov eax, ebx
searchLeft:
    lea edx, [ebx - 1]
    jmp search
searchRight:
    lea ecx, [ebx + 1]
    jmp search
done:
    ret
BinarySearch ENDP

main PROC USES esi
    invoke crt_scanf, ADDR inputFmt, ADDR n
    xor esi, esi
readValue:
    lea eax, values[esi*4]
    invoke crt_scanf, ADDR inputFmt, eax
    inc esi
    cmp esi, n
    jb readValue
    invoke crt_scanf, ADDR inputFmt, ADDR target
    invoke BinarySearch, ADDR values, n, target
    invoke crt_printf, ADDR outputFmt, eax
    xor eax, eax
    ret
main ENDP
END main
