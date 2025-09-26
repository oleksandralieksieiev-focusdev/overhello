global asm_print_string
section .text

; void asm_print_string(const char *ptr, unsigned long len)
; SysV ABI on entry: RDI = ptr, RSI = len
asm_print_string:
    push rbp
    mov rbp, rsp

    mov rax, 1        ; syscall: sys_write
    mov rdx, rsi      ; rdx = len
    mov rsi, rdi      ; rsi = ptr
    mov rdi, 1        ; rdi = fd (stdout)
    syscall

    pop rbp
    ret
