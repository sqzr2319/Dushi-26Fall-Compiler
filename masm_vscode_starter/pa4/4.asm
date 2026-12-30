.386
.model flat, stdcall
option casemap:none

include msvcrt.inc
includelib msvcrt.lib

.data
    inputFmt  BYTE "%d", 0
    outputFmt BYTE "%d", 10, 0
    n         DWORD ?
    boardMask DWORD ?

.code
CountQueens PROC USES ebx esi, cols:DWORD, diagL:DWORD, diagR:DWORD
    mov ebx, cols
    cmp ebx, boardMask
    jne findMoves
    mov eax, 1
    ret

findMoves:
    or ebx, diagL
    or ebx, diagR
    not ebx
    and ebx, boardMask
    xor esi, esi
nextMove:
    test ebx, ebx
    jz done
    mov eax, ebx
    neg eax
    and eax, ebx
    xor ebx, eax

    mov ecx, diagL
    or ecx, eax
    shl ecx, 1
    mov edx, diagR
    or edx, eax
    shr edx, 1
    or eax, cols
    invoke CountQueens, eax, ecx, edx
    add esi, eax
    jmp nextMove
done:
    mov eax, esi
    ret
CountQueens ENDP

main PROC
    invoke crt_scanf, ADDR inputFmt, ADDR n
    mov ecx, n
    mov eax, 1
    shl eax, cl
    dec eax
    mov boardMask, eax
    invoke CountQueens, 0, 0, 0
    invoke crt_printf, ADDR outputFmt, eax
    xor eax, eax
    ret
main ENDP
END main
