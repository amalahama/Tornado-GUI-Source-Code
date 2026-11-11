.model tiny
.code
org 100h
start:
    mov ax, 3533h
    int 21h
    mov word ptr cs:[old_int33], bx
    mov word ptr cs:[old_int33+2], es

    mov dx, offset my_int33
    mov ax, 2533h
    int 21h

    mov dx, offset init_end
    int 27h

my_int33 proc far
    pushf
    call dword ptr cs:[old_int33]
    test ax, ax
    jz done
    cmp bx, -1
    jne done
    mov bx, 2
done:
    iret
old_int33 dd 0
my_int33 endp

init_end label byte
end start
