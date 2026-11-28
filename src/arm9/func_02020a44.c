#include "types.h"

extern u8 data_02048c74[];
extern void func_02021538(u32 a0);

asm void func_02020a44(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    ldr r1, =data_02048c74
    mvn ip, r0
    ldrh r2, [r1, #0x12]
    ldrh r3, [r1, #0]
    cmp r0, #0x80
    strh r0, [r1, #0x12]
    orr r2, r3, r2
    and r2, ip, r2
    strh r2, [r1, #0]
    bgt L0aa8
    cmp r0, #0x80
    bge L0abc
    cmp r0, #4
    bgt L0ac8
    cmp r0, #0
    blt L0ac8
    cmp r0, #0
    beq L0ac8
    cmp r0, #4
    ldreq r0, =0x04000242
    moveq r1, #0x84
    streqb r1, [r0, #0]
    b L0ac8
L0aa8:
    cmp r0, #0x180
    bne L0ac8
    ldr r0, =0x04000249
    mov r1, #0x81
    strb r1, [r0, #0]
L0abc:
    ldr r0, =0x04000248
    mov r1, #0x81
    strb r1, [r0, #0]
L0ac8:
    ldr r0, =data_02048c74
    ldrh r0, [r0, #0]
    bl func_02021538
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}