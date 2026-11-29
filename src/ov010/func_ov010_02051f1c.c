#include "types.h"

extern u8 data_0203d908[];
extern u8 data_ov010_0205e2c0[];
extern u8 data_ov010_0205e500[];
extern u32 func_ov010_020522c0();
extern u32 func_ov010_02052534();
asm void func_ov010_02051f1c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    ldr r6, =data_ov010_0205e500
    ldr r0, =data_ov010_0205e2c0
    mov r4, #0
    str r4, [sp, #4]
    ldr r5, [r6]
    add r4, sp, #0x28
    ldmia r0, {r0, r1, r2, r3}
    stmia r4, {r0, r1, r2, r3}
    add r0, r5, #0x1000
    ldr r1, [r0, #0xfb8]
    ldr r0, [sp, #4]
    ldr r11, =0x000001ff
    str r0, [sp, #8]
    str r0, [sp, #0xc]
    mov r0, #2
    str r0, [sp, #0x10]
    mvn r0, #0
    str r0, [sp, #0x14]
    mov r0, #0xf
    str r0, [sp, #0x18]
    ldr r0, [sp, #4]
    mov r4, r1, lsl #0xa
    str r0, [sp, #0x1c]
    str r0, [sp, #0x24]
    mov r0, #1
    str r0, [sp, #0x20]
L51f8c:
    ldr r0, [r6]
    add r1, r0, #0x1e0
    ldr r0, [sp, #8]
    add r5, r1, r0
    ldrh r0, [r5, #2]
    cmp r0, #0
    beq L51fd0
    add r0, r5, #4
    add r1, r5, #0x3c
    bl func_ov010_020522c0
    cmp r0, #0
    bne L52010
    ldrh r0, [r5]
    cmp r0, #0
    ldrne r0, [sp, #0x1c]
    strneh r0, [r5, #2]
    b L52010
L51fd0:
    ldrh r0, [r5]
    cmp r0, #0
    bne L52010
    add r7, r5, #0x3c
    add r3, r5, #4
    mov r2, #0xe
L51fe8:
    ldrh r1, [r7], #2
    ldrh r0, [r7], #2
    subs r2, r2, #1
    strh r1, [r3], #2
    strh r0, [r3], #2
    bne L51fe8
    ldrh r0, [r5, #4]
    cmp r0, #0
    ldrne r0, [sp, #0x20]
    strneh r0, [r5, #2]
L52010:
    ldrh r0, [r5, #2]
    cmp r0, #0
    beq L52030
    ldrh r0, [r5]
    cmp r0, #0x14
    addlo r0, r0, #1
    strloh r0, [r5]
    b L52040
L52030:
    ldrh r0, [r5]
    cmp r0, #0
    subne r0, r0, #1
    strneh r0, [r5]
L52040:
    ldrh r1, [r5]
    cmp r1, #0
    beq L521a4
    ldrh r0, [r5, #4]
    cmp r0, #0
    beq L521a4
    ldr r0, =0x00000333
    ldr r3, [r6]
    mul r0, r1, r0
    mov r0, r0, asr #4
    mov r1, r0, lsl #2
    ldr r0, =data_0203d908
    ldr r2, [r3, #0x604]
    ldrsh r0, [r0, r1]
    ldr r8, [sp, #0x24]
    mov r1, r0, lsl #8
    add r1, r2, r1, asr #12
    rsb r7, r1, #0
    add r0, r3, #0x3000
    ldr r1, [r0, #0x10]
    ldr r0, [sp, #0xc]
    mov lr, r7
    add r12, r1, r0
    ldr r0, [sp, #0x10]
    and r1, r0, #0xff
    ldr r0, =0xc0004000
    orr r3, r1, r0
L520ac:
    ldr r1, [r6]
    and r0, lr, r11
    add r2, r1, #0x1000
    add r1, r1, #0x1fc0
    ldr r10, [r1]
    ldr r2, [r2, #0xfc0]
    sub r10, r10, #1
    str r10, [r1]
    ldr r10, [r6]
    mov sb, r12, asr #5
    ldr r1, =0x000027dc
    add r8, r8, #1
    add r1, r10, r1
    orr r0, r3, r0, lsl #16
    add r1, r1, r4
    str r0, [r1, r2, lsl #3]
    orr sb, sb, #0x6400
    add r0, r1, r2, lsl #3
    add lr, lr, #0x40
    strh sb, [r0, #4]
    add r12, r12, #0x400
    cmp r8, #4
    blt L520ac
    ldr r1, [r6]
    ldr r2, [sp, #4]
    add r3, sp, #0x28
    ldr r3, [r3, r2, lsl #2]
    add r2, r1, #0x3000
    add r0, r5, #4
    ldr r5, [r2, #0x14]
    add r2, r1, #0x1000
    add r8, r5, r3
    add r5, r1, #0x1fc0
    ldr r3, [r2, #0xfc0]
    ldr r2, [r5]
    mov r1, r8, asr #5
    sub r2, r2, #1
    str r2, [r5]
    orr r8, r1, #0x400
    add r1, r7, #0x21
    ldr r5, [sp, #0x14]
    add r2, r7, #0x60
    and r7, r5, #0xff
    ldr sb, [r6]
    ldr r5, =0x000027dc
    and r1, r1, r11
    add r5, sb, r5
    add sb, r5, r4
    ldr r5, =0x80008000
    orr r5, r7, r5
    orr r1, r5, r1, lsl #16
    str r1, [sb, r3, lsl #3]
    ldr r1, [sp, #4]
    add r3, sb, r3, lsl #3
    add r1, r1, #8
    orr r1, r8, r1, lsl #12
    strh r1, [r3, #4]
    str r0, [sp]
    ldr r0, [sp, #0x20]
    ldr r3, [sp, #0x18]
    mov r1, r0
    bl func_ov010_02052534
L521a4:
    ldr r0, [sp, #8]
    add r0, r0, #0x74
    str r0, [sp, #8]
    ldr r0, [sp, #0xc]
    add r0, r0, #0x1000
    str r0, [sp, #0xc]
    ldr r0, [sp, #0x10]
    add r0, r0, #0x20
    str r0, [sp, #0x10]
    ldr r0, [sp, #0x14]
    add r0, r0, #0x20
    str r0, [sp, #0x14]
    ldr r0, [sp, #0x18]
    add r0, r0, #0x20
    str r0, [sp, #0x18]
    ldr r0, [sp, #4]
    add r0, r0, #1
    str r0, [sp, #4]
    cmp r0, #4
    blt L51f8c
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}