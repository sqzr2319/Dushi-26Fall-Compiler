; 示例 2：使用 Irvine32 库进行输入输出与寄存器查看
; 无需手动写 includelib，构建脚本会自动链接 Irvine32.lib 等常用库

INCLUDE Irvine32.inc

.data
    msgSum  BYTE "A + B = ", 0
    valA    SDWORD ?
    valB    SDWORD ?

.code
main PROC
    ; 从标准输入读入两行整数（同时支持键盘输入和 .in 文件重定向）
    call ReadInt
    mov valA, eax
    call ReadInt
    mov valB, eax

    ; 计算并输出结果
    mov edx, OFFSET msgSum
    call WriteString
    mov eax, valA
    add eax, valB
    call WriteInt
    call Crlf

    ; 调试小技巧：取消下面一行的注释即可打印所有通用寄存器和标志位
    ; call DumpRegs

    INVOKE ExitProcess, 0
main ENDP
END main
