#include "types.h"

extern u8 data_0203d908[];
extern u8 data_ov010_0205e500[];
asm void func_ov010_02051cd0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    mov r1, #0
    cmp r0, #0
    str r1, [sp, #8]
    beq L51d28
    ldr r1, =data_ov010_0205e500
    ldr r2, [r1]
    ldr r1, [r2, #0x610]
    cmp r1, #0x10
    addlt r2, r2, #0x610
    ldrlt r1, [r2]
    addlt r1, r1, #1
    strlt r1, [r2]
    ldr r1, =data_ov010_0205e500
    ldr r1, [r1]
    ldr r2, [r1, #0x610]
    cmp r2, #0x10
    moveq r1, #1
    streq r1, [sp, #8]
    rsb r3, r2, #0x10
    b L51d60
L51d28:
    ldr r1, =data_ov010_0205e500
    ldr r2, [r1]
    ldr r1, [r2, #0x610]
    cmp r1, #0
    addgt r2, r2, #0x610
    ldrgt r1, [r2]
    subgt r1, r1, #1
    strgt r1, [r2]
    ldr r1, =data_ov010_0205e500
    ldr r1, [r1]
    ldr r3, [r1, #0x610]
    cmp r3, #0
    moveq r1, #1
    streq r1, [sp, #8]
L51d60:
    ldr r8, =data_ov010_0205e500
    rsb r2, r3, #0x10
    ldr r4, [r8]
    mov r3, r3, lsl #0xa
    add r1, r4, #0x1000
    ldr r5, [r1, #0xfb8]
    mov r1, r3, asr #4
    mov r2, r2, lsl #0xa
    mov r3, r2, asr #4
    mov r1, r1, lsl #1
    ldr r4, [r4, #0x604]
    ldr r2, =0x000001af
    str r1, [sp, #0x10]
    sub r1, r2, r4
    str r1, [sp, #4]
    mov r1, r3, lsl #1
    str r1, [sp, #0x14]
    mov r1, #4
    str r1, [sp]
    mov r1, #0xc00
    str r1, [sp, #0xc]
    mov r1, #1
    str r1, [sp, #0x1c]
    mov r1, #0
    mov r11, r5, lsl #0xa
    str r1, [sp, #0x18]
L51dc8:
    cmp r0, #0
    bne L51de8
    ldr r1, [r8]
    ldr r2, [r1, #0x13c]
    ldr r1, [sp]
    cmp r1, r2
    ldreq r2, [sp, #0x18]
    beq L51dec
L51de8:
    ldr r2, [sp, #0x1c]
L51dec:
    ldr r1, [sp]
    cmp r0, #0
    add r1, r1, #1
    mov r1, r1, lsl #4
    add r1, r1, #0x19
    beq L51e20
    ldr r3, [sp, #0x10]
    mov r4, r3, lsl #1
    ldr r3, =data_0203d908
    ldrsh r3, [r3, r4]
    mul r3, r1, r3
    sub r1, r1, r3, asr #12
    b L51e38
L51e20:
    ldr r3, [sp, #0x14]
    mov r4, r3, lsl #1
    ldr r3, =data_0203d908
    ldrsh r3, [r3, r4]
    mul r3, r1, r3
    sub r1, r1, r3, asr #12
L51e38:
    add r1, r1, #0x1c
    and r3, r1, #0xff
    ldr r1, =0x80004000
    mov lr, r2, lsl #0xa
    orr r4, r3, r1
    ldr r1, [r8]
    ldr r7, [sp, #0x18]
    add r1, r1, #0x2000
    ldr r2, [r1, #0xffc]
    ldr r1, [sp, #0xc]
    ldr r6, [sp, #4]
    add r5, r2, r1
    ldr r1, [sp]
    add r1, r1, #4
    mov r12, r1, lsl #0xc
L51e74:
    ldr r2, [r8]
    ldr sb, =0x00001fbc
    add r3, r2, #0x1000
    ldr r10, [r2, sb]!
    ldr r3, [r3, #0xfbc]
    sub r10, r10, #1
    str r10, [r2]
    ldr r1, =0x000001ff
    orr sb, lr, r5, asr #5
    and r1, r6, r1
    add r7, r7, #1
    ldr r10, [r8]
    ldr r2, =0x00001fdc
    orr r1, r4, r1, lsl #16
    add r2, r10, r2
    add r2, r2, r11
    str r1, [r2, r3, lsl #3]
    orr sb, r12, sb
    add r1, r2, r3, lsl #3
    add r6, r6, #0x20
    strh sb, [r1, #4]
    add r5, r5, #0x100
    cmp r7, #3
    blt L51e74
    ldr r1, [sp, #0xc]
    sub r1, r1, #0x300
    str r1, [sp, #0xc]
    ldr r1, [sp]
    subs r1, r1, #1
    str r1, [sp]
    bpl L51dc8
    ldr r0, [sp, #8]
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}