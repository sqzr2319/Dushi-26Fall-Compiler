; 多文件示例：子模块（注意末尾只写 END，不写入口标号）
.386
.model flat, stdcall
option casemap:none

include a.inc

.code
function_a PROC
    mov eax, 42
    ret
function_a ENDP
END
