extern printf

global main
section .data
    msg db "Name: Benedict Obura", 10, 0
    fmt db "Sum = %d", 10, 0
section .text
main:
    push rbp
    mov rbp, rsp
    sub rsp, 32
    lea rcx, [rel msg]
    call printf
    mov eax, 172
    add eax, 21
    mov edx, eax
    lea rcx, [rel fmt]
    call printf
    xor eax, eax
    add rsp, 32
    pop rbp
    ret
