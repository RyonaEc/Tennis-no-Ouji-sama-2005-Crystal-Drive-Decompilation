#include "types.h"

extern u8 data_ov009_02054f84[];
asm void func_ov009_0204e950(void)
{
    ldr r1, =data_ov009_02054f84
    cmp r0, #0x1a
    ldr r1, [r1]
    bgt L4e9a0
    cmp r0, #0x1a
    bge L4eaa8
    cmp r0, #0x10
    bgt L4e994
    cmp r0, #0xa
    blt L4eaf8
    cmp r0, #0xa
    beq L4ea4c
    cmp r0, #0xd
    beq L4e9e0
    cmp r0, #0x10
    beq L4eaa8
    b L4eaf8
L4e994:
    cmp r0, #0x17
    beq L4eaa8
    b L4eaf8
L4e9a0:
    cmp r0, #0x32
    bgt L4e9d4
    cmp r0, #0x32
    bge L4eaa8
    cmp r0, #0x20
    bgt L4eaf8
    cmp r0, #0x1d
    blt L4eaf8
    cmp r0, #0x1d
    beq L4eaa8
    cmp r0, #0x20
    beq L4eaa8
    b L4eaf8
L4e9d4:
    cmp r0, #0x35
    beq L4eaa8
    b L4eaf8
L4e9e0:
    ldrh r0, [r1, #0x32]
    cmp r0, #0x18
    beq L4e9fc
    cmp r0, #0x33
    beq L4e9fc
    cmp r0, #0x36
    bne L4eaf8
L4e9fc:
    add r0, r1, #0x2a00
    ldrh r0, [r0, #0x26]
    cmp r0, #0x20
    ldrlo r0, =0x00002a26
    addlo r2, r1, r0
    ldrloh r0, [r2]
    add r1, r1, #0x2a00
    addlo r0, r0, #2
    strloh r0, [r2]
    ldrh r3, [r1, #0x24]
    ldrh r2, [r1, #0x26]
    ldr r0, =0x000001ff
    ldr r1, =0x01ff0000
    and r3, r3, r0
    and r1, r1, r2, lsl #16
    ldr r0, =0x04000014
    orr r1, r3, r1
    str r1, [r0]
    mov r0, #1
    bx lr
L4ea4c:
    ldrh r0, [r1, #0x32]
    cmp r0, #0x11
    bne L4eaf8
    add r0, r1, #0x2a00
    ldrh r0, [r0, #0x26]
    cmp r0, #0x20
    ldrlo r0, =0x00002a26
    addlo r2, r1, r0
    ldrloh r0, [r2]
    add r1, r1, #0x2a00
    addlo r0, r0, #2
    strloh r0, [r2]
    ldrh r3, [r1, #0x24]
    ldrh r2, [r1, #0x26]
    ldr r0, =0x000001ff
    ldr r1, =0x01ff0000
    and r3, r3, r0
    and r1, r1, r2, lsl #16
    ldr r0, =0x04000014
    orr r1, r3, r1
    str r1, [r0]
    mov r0, #1
    bx lr
L4eaa8:
    add r0, r1, #0x2a00
    ldrh r0, [r0, #0x26]
    cmp r0, #0x20
    ldrlo r0, =0x00002a26
    addlo r2, r1, r0
    ldrloh r0, [r2]
    add r1, r1, #0x2a00
    addlo r0, r0, #2
    strloh r0, [r2]
    ldrh r3, [r1, #0x24]
    ldrh r2, [r1, #0x26]
    ldr r0, =0x000001ff
    ldr r1, =0x01ff0000
    and r3, r3, r0
    and r1, r1, r2, lsl #16
    ldr r0, =0x04000014
    orr r1, r3, r1
    str r1, [r0]
    mov r0, #1
    bx lr
L4eaf8:
    mov r0, #0
    bx lr
}