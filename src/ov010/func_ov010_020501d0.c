#include "types.h"

extern u8 data_0203d908[];
extern u8 data_ov010_0205e2b0[];
extern u8 data_ov010_0205e500[];
extern u32 func_02006c40();
extern u32 func_ov010_020522c0();
extern u32 func_ov010_02052534();
asm void func_ov010_020501d0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    ldr r0, =data_ov010_0205e2b0
    ldr r7, =data_ov010_0205e500
    add r4, sp, #0x34
    ldmia r0, {r0, r1, r2, r3}
    stmia r4, {r0, r1, r2, r3}
    ldr r5, [r7]
    mov r6, #0
    add r0, r5, #0x1000
    ldr r0, [r0, #0xfb8]
    ldr r11, =0x000001ff
    mov r4, r0, lsl #0xa
    mov r0, #1
    str r0, [sp, #0xc]
    mov r0, #0x18
    str r0, [sp, #0x20]
    mov r0, #0x88
    str r0, [sp, #0x1c]
    mvn r0, #0x11
    str r0, [sp, #0x30]
    mov r0, #0xea
    str r6, [sp, #0x10]
    str r6, [sp, #0x14]
    str r6, [sp, #0x18]
    str r6, [sp, #0x24]
    str r6, [sp, #0x28]
    str r0, [sp, #0x2c]
L50240:
    ldr r0, [r7]
    add r1, r0, #0x1e0
    ldr r0, [sp, #0x10]
    add r5, r1, r0
    ldrh r0, [r5, #2]
    cmp r0, #0
    beq L50284
    add r0, r5, #4
    add r1, r5, #0x3c
    bl func_ov010_020522c0
    cmp r0, #0
    bne L502d8
    ldrh r0, [r5]
    cmp r0, #0
    ldrne r0, [sp, #0x18]
    strneh r0, [r5, #2]
    b L502d8
L50284:
    ldrh r0, [r5]
    cmp r0, #0
    bne L502d8
    add r0, r5, #4
    add r1, r5, #0x3c
    bl func_ov010_020522c0
    cmp r0, #0
    bne L502d8
    add r8, r5, #0x3c
    add r3, r5, #4
    mov r2, #0xe
L502b0:
    ldrh r1, [r8], #2
    ldrh r0, [r8], #2
    subs r2, r2, #1
    strh r1, [r3], #2
    strh r0, [r3], #2
    bne L502b0
    ldrh r0, [r5, #4]
    cmp r0, #0
    ldrne r0, [sp, #0xc]
    strneh r0, [r5, #2]
L502d8:
    ldrh r0, [r5, #2]
    cmp r0, #0
    beq L502f8
    ldrh r0, [r5]
    cmp r0, #0x18
    addlo r0, r0, #1
    strloh r0, [r5]
    b L50308
L502f8:
    ldrh r0, [r5]
    cmp r0, #0
    subne r0, r0, #1
    strneh r0, [r5]
L50308:
    ldrh r1, [r5]
    cmp r1, #0
    beq L50580
    ldrh r0, [r5, #4]
    cmp r0, #0
    beq L50580
    ldr r0, =0x000002aa
    cmp r6, #0
    mul r0, r1, r0
    mov r0, r0, asr #4
    mov r1, r0, lsl #2
    ldr r0, =data_0203d908
    ldr r8, [sp, #0x24]
    ldrsh r0, [r0, r1]
    mov r0, r0, lsl #8
    mov r0, r0, asr #0xc
    subeq r0, r0, #0xea
    streq r0, [sp, #4]
    ldreq r0, [sp, #0x1c]
    streq r0, [sp, #8]
    rsbne r0, r0, #0xea
    strne r0, [sp, #4]
    ldrne r0, [sp, #0x20]
    ldr lr, [sp, #4]
    strne r0, [sp, #8]
    ldr r0, [r7]
    add r0, r0, #0x2000
    ldr r1, [r0, #0xff0]
    ldr r0, [sp, #0x14]
    add r12, r1, r0
    ldr r0, [sp, #8]
    and r1, r0, #0xff
    ldr r0, =0xc0004000
    orr r3, r1, r0
L50390:
    ldr r1, [r7]
    ldr sb, =0x00001fbc
    add r2, r1, #0x1000
    ldr r10, [r1, sb]!
    ldr r2, [r2, #0xfbc]
    sub r10, r10, #1
    str r10, [r1]
    and r0, lr, r11
    mov sb, r12, asr #5
    add r8, r8, #1
    ldr r10, [r7]
    ldr r1, =0x00001fdc
    orr r0, r3, r0, lsl #16
    add r1, r10, r1
    add r1, r1, r4
    str r0, [r1, r2, lsl #3]
    orr sb, sb, #0x3400
    add r0, r1, r2, lsl #3
    add lr, lr, #0x40
    strh sb, [r0, #4]
    add r12, r12, #0x400
    cmp r8, #4
    blt L50390
    ldr r1, [r7]
    add r2, sp, #0x34
    ldr r3, [r2, r6, lsl #2]
    add r2, r1, #0x2000
    add r0, r5, #4
    ldr r5, [r2, #0xff4]
    add r2, r1, #0x1000
    add r8, r5, r3
    ldr r3, [r2, #0xfbc]
    ldr r2, =0x00001fbc
    add r5, r1, r2
    ldr r2, [r5]
    mov r1, r8, asr #5
    sub r2, r2, #1
    str r2, [r5]
    ldr r2, [sp, #8]
    orr r8, r1, #0x400
    sub r5, r2, #3
    ldr r1, [sp, #4]
    ldr sb, [r7]
    ldr r2, =0x00001fdc
    add r1, r1, #0x21
    add r2, sb, r2
    and sb, r5, #0xff
    ldr r5, =0x80008000
    and r1, r1, r11
    orr r5, sb, r5
    add r2, r2, r4
    orr r1, r5, r1, lsl #16
    str r1, [r2, r3, lsl #3]
    add r1, r6, #4
    add r2, r2, r3, lsl #3
    orr r1, r8, r1, lsl #12
    strh r1, [r2, #4]
    ldr r2, [sp, #4]
    ldr r3, [sp, #8]
    str r0, [sp]
    ldr r0, [sp, #0x28]
    ldr r1, [sp, #0xc]
    add r2, r2, #0x60
    add r3, r3, #0xc
    bl func_ov010_02052534
    bl func_02006c40
    cmp r6, r0
    bne L50580
    cmp r6, #0
    ldrne r0, [r7]
    ldrne r1, [sp, #0x2c]
    addne r0, r0, #0x3000
    ldrne r8, [r0]
    ldreq r0, [r7]
    ldreq r1, [sp, #0x30]
    addeq r0, r0, #0x2000
    ldreq r8, [r0, #0xffc]
    ldr r0, [sp, #4]
    ldr r3, [r7]
    add r5, r0, r1
    ldr r1, [sp, #8]
    ldr r0, [sp, #0xc]
    ldr sb, =0x00001fbc
    add r0, r1, r0
    and r2, r0, #0xff
    add r0, r5, #0x20
    and r1, r5, r11
    add r5, r3, #0x1000
    ldr r10, [r3, sb]!
    orr sb, r2, #0x80000000
    orr r1, sb, r1, lsl #16
    ldr r5, [r5, #0xfbc]
    sub sb, r10, #1
    str sb, [r3]
    ldr r3, =0x80008000
    and r0, r0, r11
    orr r2, r2, r3
    orr r0, r2, r0, lsl #16
    ldr sb, [r7]
    ldr r2, =0x00001fdc
    mov r3, r8, asr #5
    add r2, sb, r2
    add r2, r2, r4
    str r1, [r2, r5, lsl #3]
    add r2, r2, r5, lsl #3
    orr r1, r3, #0x3000
    strh r1, [r2, #4]
    add r1, r8, #0x200
    mov r1, r1, asr #5
    ldr r5, [r7]
    orr r3, r1, #0x3000
    add r1, r5, #0x1000
    ldr r2, =0x00001fbc
    ldr r1, [r1, #0xfbc]
    ldr r2, [r5, r2]!
    sub r2, r2, #1
    str r2, [r5]
    ldr r5, [r7]
    ldr r2, =0x00001fdc
    add r2, r5, r2
    add r2, r2, r4
    str r0, [r2, r1, lsl #3]
    add r0, r2, r1, lsl #3
    strh r3, [r0, #4]
L50580:
    ldr r0, [sp, #0x10]
    add r6, r6, #1
    add r0, r0, #0x74
    str r0, [sp, #0x10]
    ldr r0, [sp, #0x14]
    cmp r6, #2
    add r0, r0, #0x1000
    str r0, [sp, #0x14]
    blt L50240
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}