#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_020fdc3c[];
extern u8 data_ov002_020fdc54[];
extern u8 data_ov002_02102070[];
extern u32 func_020220e0();
extern u32 func_02022100();
extern u32 func_02022190();
extern u32 func_02022994();
extern u32 func_02022e28();
extern u32 func_02023018();
extern u32 func_ov002_0206ba90();
extern u32 func_ov002_0206c010();
extern u32 func_ov002_0206c5c8();
extern u32 func_ov002_0206ca9c();
extern u32 func_ov002_0206cf04();
asm void func_ov002_0206d31c(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #0xa8
    ldr r0, =data_ov002_020fdc54
    ldr r3, =data_ov002_02102070
    add r4, sp, #0x84
    ldmia r0, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    ldr r12, [r3]
    add r2, sp, #0x90
    mov r1, #0
    str r1, [r2]
    str r1, [r2, #4]
    ldr r4, =0x001dd20c
    ldr r0, =data_ov002_020fdc3c
    str r1, [r2, #8]
    add r5, sp, #0x9c
    ldmia r0, {r0, r1, r2}
    stmia r5, {r0, r1, r2}
    ldr lr, =0x001a89a4
    add r5, r12, r4
    ldr r2, [r5]
    ldr r6, =0x00001e34
    ldr r0, =0x00010018
    add r1, r12, lr
    add r4, r1, r0
    cmp r2, #5
    add r1, r12, r6
    addls pc, pc, r2, lsl #2
    b L6d53c
    b L6d53c
    b L6d3a8
    b L6d4c0
    b L6d53c
    b L6d53c
    b L6d53c
L6d3a8:
    ldrb r2, [r12, #0x3c]
    mov r0, #0x158
    ldr r3, [r3]
    mul r6, r2, r0
    add r12, r3, #0x2e4
    ldrb r3, [r12, r6]
    ldr r2, =data_ov002_020fb544
    mov r0, #0x34
    mla r2, r3, r0, r2
    add r0, r12, r6
    ldr r2, [r2, #8]
    ldrsh lr, [r0, #0x48]
    ldrsh r12, [r0, #0x4a]
    ldrh r6, [r1, #4]
    add r2, r2, r2, lsr #31
    sub r12, lr, r12
    sub r2, r12, r2, asr #17
    sub r2, r2, r6
    ldrsh r12, [r0, #0x46]
    ldrh r6, [r1, #2]
    mov r3, #0x600
    sub r2, r2, #0x60
    rsb r1, r3, #0
    mul r1, r2, r1
    sub r2, r12, r6
    sub r2, r2, #0x80
    mov r2, r2, lsl #0xb
    rsb r3, r2, #0
    mov r2, r3, asr #6
    add r2, r3, r2, lsr #25
    mov r0, #0x1000
    ldr lr, =0x2aaaaaab
    mov r3, r2, asr #7
    smull r12, r2, lr, r1
    str r0, [sp]
    mov r6, #0x190000
    str r6, [sp, #4]
    str r0, [sp, #8]
    mov r0, #1
    mov r2, r2, asr #4
    mov r1, r1, lsr #0x1f
    add r2, r1, r2
    str r0, [sp, #0xc]
    add r6, sp, #0x14
    sub r0, r2, #0x600
    add r1, r2, #0x600
    sub r2, r3, #0x800
    add r3, r3, #0x800
    str r6, [sp, #0x10]
    bl func_02023018
    add r6, sp, #0x54
    add r0, sp, #0x84
    add r1, sp, #0x9c
    add r2, sp, #0x90
    mov r3, #1
    str r6, [sp]
    bl func_02022994
    mov r0, r4
    mov r1, #0
    bl func_02022190
    add r1, sp, #0x14
    mov r0, r4
    bl func_02022100
    mov r0, r4
    mov r1, #2
    bl func_02022190
    mov r0, r4
    mov r1, r6
    bl func_020220e0
    b L6d53c
L6d4c0:
    mov r0, #0x190000
    str r0, [sp]
    mov r3, #0x1000
    str r3, [sp, #4]
    mov r0, #1
    str r0, [sp, #8]
    add r6, sp, #0x14
    ldr r1, =0x00000ddb
    ldr r2, =0x00001555
    mov r0, #0x800
    str r6, [sp, #0xc]
    bl func_02022e28
    add r6, sp, #0x54
    add r0, sp, #0x84
    add r1, sp, #0x9c
    add r2, sp, #0x90
    mov r3, #1
    str r6, [sp]
    bl func_02022994
    mov r0, r4
    mov r1, #0
    bl func_02022190
    add r1, sp, #0x14
    mov r0, r4
    bl func_02022100
    mov r0, r4
    mov r1, #2
    bl func_02022190
    mov r0, r4
    mov r1, r6
    bl func_020220e0
L6d53c:
    ldr r0, [r5]
    cmp r0, #5
    addls pc, pc, r0, lsl #2
    b L6d5a8
    b L6d5a8
    b L6d564
    b L6d574
    b L6d584
    b L6d594
    b L6d5a4
L6d564:
    bl func_ov002_0206cf04
    add sp, sp, #0xa8
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L6d574:
    bl func_ov002_0206ca9c
    add sp, sp, #0xa8
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L6d584:
    bl func_ov002_0206c5c8
    add sp, sp, #0xa8
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L6d594:
    bl func_ov002_0206c010
    add sp, sp, #0xa8
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L6d5a4:
    bl func_ov002_0206ba90
L6d5a8:
    add sp, sp, #0xa8
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}