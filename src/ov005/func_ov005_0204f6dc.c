#include "types.h"

extern u8 data_ov005_020c9740[];
asm void func_ov005_0204f6dc(void)
{
    ldr r1, =data_ov005_020c9740
    cmp r0, #0x1a
    ldr r1, [r1]
    bgt L4f72c
    cmp r0, #0x1a
    bge L4f834
    cmp r0, #0x10
    bgt L4f720
    cmp r0, #0xa
    blt L4f884
    cmp r0, #0xa
    beq L4f7d8
    cmp r0, #0xd
    beq L4f76c
    cmp r0, #0x10
    beq L4f834
    b L4f884
L4f720:
    cmp r0, #0x17
    beq L4f834
    b L4f884
L4f72c:
    cmp r0, #0x32
    bgt L4f760
    cmp r0, #0x32
    bge L4f834
    cmp r0, #0x20
    bgt L4f884
    cmp r0, #0x1d
    blt L4f884
    cmp r0, #0x1d
    beq L4f834
    cmp r0, #0x20
    beq L4f834
    b L4f884
L4f760:
    cmp r0, #0x35
    beq L4f834
    b L4f884
L4f76c:
    ldrh r0, [r1, #0x32]
    cmp r0, #0x18
    beq L4f788
    cmp r0, #0x33
    beq L4f788
    cmp r0, #0x36
    bne L4f884
L4f788:
    add r0, r1, #0x6a00
    ldrh r0, [r0, #0x5e]
    cmp r0, #0x20
    ldrlo r0, =0x00006a5e
    addlo r2, r1, r0
    ldrloh r0, [r2]
    add r1, r1, #0x6a00
    addlo r0, r0, #2
    strloh r0, [r2]
    ldrh r3, [r1, #0x5c]
    ldrh r2, [r1, #0x5e]
    ldr r0, =0x000001ff
    ldr r1, =0x01ff0000
    and r3, r3, r0
    and r1, r1, r2, lsl #16
    ldr r0, =0x04000014
    orr r1, r3, r1
    str r1, [r0]
    mov r0, #1
    bx lr
L4f7d8:
    ldrh r0, [r1, #0x32]
    cmp r0, #0x11
    bne L4f884
    add r0, r1, #0x6a00
    ldrh r0, [r0, #0x5e]
    cmp r0, #0x20
    ldrlo r0, =0x00006a5e
    addlo r2, r1, r0
    ldrloh r0, [r2]
    add r1, r1, #0x6a00
    addlo r0, r0, #2
    strloh r0, [r2]
    ldrh r3, [r1, #0x5c]
    ldrh r2, [r1, #0x5e]
    ldr r0, =0x000001ff
    ldr r1, =0x01ff0000
    and r3, r3, r0
    and r1, r1, r2, lsl #16
    ldr r0, =0x04000014
    orr r1, r3, r1
    str r1, [r0]
    mov r0, #1
    bx lr
L4f834:
    add r0, r1, #0x6a00
    ldrh r0, [r0, #0x5e]
    cmp r0, #0x20
    ldrlo r0, =0x00006a5e
    addlo r2, r1, r0
    ldrloh r0, [r2]
    add r1, r1, #0x6a00
    addlo r0, r0, #2
    strloh r0, [r2]
    ldrh r3, [r1, #0x5c]
    ldrh r2, [r1, #0x5e]
    ldr r0, =0x000001ff
    ldr r1, =0x01ff0000
    and r3, r3, r0
    and r1, r1, r2, lsl #16
    ldr r0, =0x04000014
    orr r1, r3, r1
    str r1, [r0]
    mov r0, #1
    bx lr
L4f884:
    mov r0, #0
    bx lr
}