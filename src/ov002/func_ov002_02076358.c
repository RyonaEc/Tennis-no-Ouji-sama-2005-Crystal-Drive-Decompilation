#include "types.h"

extern u8 data_ov002_02102070[];
extern u8 data_ov002_02102074[];
extern u32 func_ov002_0204f7c4();
extern u32 func_ov002_0204f808();
extern u32 func_ov002_02077540();
extern u32 func_ov002_02077668();
asm void func_ov002_02076358(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #0x20
    mov sb, r0
    ldrb r3, [sb, #6]
    ldrb r2, [sb, #7]
    ldr r4, =data_ov002_02102074
    ldrh r0, [sb, #8]
    ldr r7, [r4, r3, lsl #5]
    mov r1, r2, lsl #2
    ldrh r1, [r7, r1]
    add r4, r4, r3, lsl #5
    ldr r6, [r4, #4]
    add r1, r1, r0
    mov r0, r1, lsl #2
    ldrh r0, [r6, r0]
    ldr r3, [r4, #8]
    ldr r10, [r4, #0x1c]
    mov r5, r0, lsl #2
    ldrh r8, [r3, r5]
    ldrb r5, [r10, r2]
    ldr r12, [r4, #0xc]
    mov r4, #0x18
    mov r10, r5, lsl #5
    mla r5, r8, r4, r12
    add r4, r10, #0x1e0
    add r10, r6, r1, lsl #2
    cmp r2, #0xb
    add r8, sb, #0x10
    add r7, r7, r2, lsl #2
    add r6, r3, r0, lsl #2
    addls pc, pc, r2, lsl #2
    b L76594
    b L76594
    b L76594
    b L76594
    b L76408
    b L76408
    b L76444
    b L76594
    b L76480
    b L764b4
    b L76594
    b L76594
    b L764f0
L76408:
    mov r0, #0x2cc0
    str r0, [sp]
    str r4, [sp, #4]
    ldrsh r2, [r8, #0x10]
    mov r1, #0x14
    mov r0, #0x1000
    str r2, [sp, #8]
    str r1, [sp, #0xc]
    str r0, [sp, #0x10]
    ldrh r2, [r8, #0xc]
    ldrh r3, [r8, #0xe]
    mov r0, r6
    mov r1, r5
    bl func_ov002_02077668
    b L765cc
L76444:
    mov r0, #0x2cc0
    str r0, [sp]
    str r4, [sp, #4]
    ldrsh r2, [r8, #0x10]
    mov r1, #0x1c
    mov r0, #0x1000
    str r2, [sp, #8]
    str r1, [sp, #0xc]
    str r0, [sp, #0x10]
    ldrh r2, [r8, #0xc]
    ldrh r3, [r8, #0xe]
    mov r0, r6
    mov r1, r5
    bl func_ov002_02077668
    b L765cc
L76480:
    mov r0, #0x2cc0
    str r0, [sp]
    str r4, [sp, #4]
    mov r0, #0x1c
    str r0, [sp, #8]
    mov r0, #0x3000
    str r0, [sp, #0xc]
    ldrh r2, [r8, #0xc]
    ldrh r3, [r8, #0xe]
    mov r0, r6
    mov r1, r5
    bl func_ov002_02077540
    b L765cc
L764b4:
    mov r0, #0x2cc0
    str r0, [sp]
    str r4, [sp, #4]
    ldrsh r2, [r8, #0x10]
    mov r1, #0x1c
    mov r0, #0x1800
    str r2, [sp, #8]
    str r1, [sp, #0xc]
    str r0, [sp, #0x10]
    ldrh r2, [r8, #0xc]
    ldrh r3, [r8, #0xe]
    mov r0, r6
    mov r1, r5
    bl func_ov002_02077668
    b L765cc
L764f0:
    ldr r0, =data_ov002_02102070
    ldrb r1, [sb, #5]
    ldr r2, [r0]
    mov r0, #0x158
    add r2, r2, #0x2e4
    mla r2, r1, r0, r2
    ldr r0, [r2, #4]
    add r1, sp, #0x14
    add r0, r0, #0x180000
    str r0, [r8]
    ldr r3, [r2, #8]
    mov r0, r8
    str r3, [r8, #4]
    ldr r2, [r2, #0xc]
    str r2, [r8, #8]
    bl func_ov002_0204f808
    mov r0, r8
    add r1, r8, #0x10
    add r2, r8, #0x12
    bl func_ov002_0204f7c4
    ldrsh r2, [sp, #0x14]
    mov r1, r5
    mov r0, r6
    strh r2, [r8, #0xc]
    ldrsh r12, [sp, #0x16]
    ldrsh r6, [sp, #0x18]
    mov r5, #0x2cc0
    mov r3, #0x1f
    sub r6, r12, r6
    strh r6, [r8, #0xe]
    str r5, [sp]
    str r4, [sp, #4]
    ldrsh r4, [r8, #0x10]
    mov r2, #0x1000
    str r4, [sp, #8]
    str r3, [sp, #0xc]
    str r2, [sp, #0x10]
    ldrh r2, [r8, #0xc]
    ldrh r3, [r8, #0xe]
    bl func_ov002_02077668
    b L765cc
L76594:
    mov r0, #0x2cc0
    str r0, [sp]
    str r4, [sp, #4]
    ldrsh r2, [r8, #0x10]
    mov r1, #0x1f
    mov r0, #0x1000
    str r2, [sp, #8]
    str r1, [sp, #0xc]
    str r0, [sp, #0x10]
    ldrh r2, [r8, #0xc]
    ldrh r3, [r8, #0xe]
    mov r0, r6
    mov r1, r5
    bl func_ov002_02077668
L765cc:
    ldrh r0, [sb]
    add r1, sb, #0xa
    bic r0, r0, #8
    strh r0, [sb]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [r10, #2]
    ldrh r0, [sb, #0xa]
    cmp r0, r1
    bhs L76600
    cmp r1, #0x40
    blo L76634
L76600:
    mov r2, #0
    strh r2, [sb, #0xa]
    add r1, sb, #8
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [sb, #8]
    ldrh r0, [r7, #2]
    cmp r1, r0
    strhsh r2, [sb, #8]
    ldrhsh r0, [sb]
    orrhs r0, r0, #8
    strhsh r0, [sb]
L76634:
    ldrh r0, [sb]
    ands r0, r0, #8
    movne r0, #0
    strneh r0, [sb]
    add sp, sp, #0x20
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}