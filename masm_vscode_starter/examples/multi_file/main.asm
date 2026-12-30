; 多文件示例：主入口模块
.386
.model flat, stdcall
option casemap:none

include msvcrt.inc
includelib msvcrt.lib
include a.inc

.data
    szMsg BYTE "Result from function_a = %d", 0ah, 0

.code
main PROC
    invoke function_a
    invoke crt_printf, OFFSET szMsg, eax
    ret
main ENDP
END main
