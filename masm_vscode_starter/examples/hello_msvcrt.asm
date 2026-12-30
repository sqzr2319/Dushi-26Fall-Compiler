; 示例 1：使用 C 运行库 (msvcrt) 进行输入输出
; 编译运行：在 VS Code 中按 Ctrl+Shift+B
; 重定向测试：终端 -> 运行任务 -> "MASM: 使用同名 .in 文件重定向测试"

.386
.model flat, stdcall
option casemap:none

include msvcrt.inc
includelib msvcrt.lib

.data
    scanFmt BYTE "%d %d", 0
    outFmt  BYTE "Sum = %d", 0ah, 0
    varA    SDWORD 0
    varB    SDWORD 0

.code
main PROC
    ; 读入两个整数并计算和
    invoke crt_scanf, OFFSET scanFmt, OFFSET varA, OFFSET varB
    mov eax, varA
    add eax, varB
    invoke crt_printf, OFFSET outFmt, eax
    xor eax, eax
    ret
main ENDP
END main
