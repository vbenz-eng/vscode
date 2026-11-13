extern printf

global main
section .data
    name db "Name: Ben", 10, 0
    resultMsg db "Product = %d", 10, 0
section .text
main:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    lea rcx, [rel name]
    call printf

    mov eax, 20
    imul eax, 67
    mov edx, eax
    lea rcx, [rel resultMsg]
    call printf

    xor eax, eax
    add rsp, 32
    pop rbp
    ret
