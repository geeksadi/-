section .data
    x      dd 10
    y      dd 20
    result dd 0

section .text
    global _start

_start:
    mov eax, [x]
    mov ebx, [y]

    cmp eax, ebx
    jg  greater
    je  equal
    jmp less

greater:
    sub eax, ebx
    mov [result], eax
    jmp done

equal:
    mov dword [result], 0
    jmp done

less:
    mov eax, ebx
    sub eax, [x]
    mov [result], eax
    jmp done

done:
    mov eax, 1
    int 0x80
