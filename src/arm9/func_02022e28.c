#include "types.h"

extern u32 func_0201fdf0(u32 a0, u32 a1);
extern u32 func_0201fd8c(void);
extern u64 func_0201fdc8(void);
extern s64 func_0203af10(s64 a, s64 b);

asm void func_02022e28(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    mov r5, r0
    mov r0, r1
    mov r1, r5
    ldr r6, [sp, #0x24]
    mov sb, r2
    mov r8, r3
    ldr r5, [sp, #0x2c]
    bl func_0201fdf0
    mov r7, r0
    cmp r6, #0x1000
    mulne r1, r7, r6
    movne r0, r1, asr #11
    addne r0, r1, r0, lsr #20
    movne r7, r0, asr #12
    ldr r0, [sp, #0x28]
    ldr r2, =0x04000290
    cmp r0, #0
    mov r3, #0
    str r3, [r2, #0]
    ldr r1, =0x04000298
    str r7, [r2, #4]
    str sb, [r1, #0]
    ldrne r0, =0x04000440
    str r3, [r1, #4]
    ldrne r4, =0x04000458
    strne r3, [r0, #0]
    cmp r5, #0
    beq L2ed4
    mov r1, #0
    str r1, [r5, #4]
    str r1, [r5, #8]
    str r1, [r5, #0xc]
    str r1, [r5, #0x10]
    str r1, [r5, #0x18]
    str r1, [r5, #0x1c]
    str r1, [r5, #0x20]
    str r1, [r5, #0x24]
    rsb r0, r6, #0
    str r0, [r5, #0x2c]
    str r1, [r5, #0x30]
    str r1, [r5, #0x34]
    str r1, [r5, #0x3c]
L2ed4:
    bl func_0201fd8c
    ldr r3, [sp, #0x20]
    ldr r1, [sp, #0x28]
    ldr sb, =0x04000290
    mov ip, #0
    str ip, [sb, #0]
    mov r10, #0x1000
    ldr r2, =0x04000298
    str r10, [sb, #4]
    sub r3, r8, r3
    str r3, [r2, #0]
    str ip, [r2, #4]
    cmp r1, #0
    beq L2f34
    str r0, [r4, #0]
    str ip, [r4, #0]
    str ip, [r4, #0]
    str ip, [r4, #0]
    str ip, [r4, #0]
    str r7, [r4, #0]
    str ip, [r4, #0]
    str ip, [r4, #0]
    str ip, [r4, #0]
    str ip, [r4, #0]
L2f34:
    cmp r5, #0
    strne r0, [r5, #0]
    strne r7, [r5, #0x14]
    bl func_0201fdc8
    cmp r6, #0x1000
    beq L2f70
    mov r2, r6, asr #31
    umull r7, r3, r0, r6
    mla r3, r0, r2, r3
    mla r3, r1, r6, r3
    mov r0, r7
    mov r1, r3
    mov r2, #0x1000
    mov r3, #0
    bl func_0203af10
L2f70:
    ldr r3, [sp, #0x20]
    mov r10, r8, lsl #1
    add ip, r3, r8
    mov r2, ip, asr #31
    umull r7, lr, r0, ip
    mla lr, r0, r2, lr
    mov sb, #0x80000000
    smull r3, r2, r10, r3
    mla lr, r1, ip, lr
    adds r7, r7, sb
    mov r8, #0x800
    adc r7, lr, #0
    adds r3, r3, r8
    adc r2, r2, #0
    mov r3, r3, lsr #12
    orr r3, r3, r2, lsl #20
    umull r10, r8, r0, r3
    mov r2, r3, asr #31
    adds sb, r10, sb
    mla r8, r0, r2, r8
    mla r8, r1, r3, r8
    ldr r0, [sp, #0x28]
    adc r2, r8, #0
    cmp r0, #0
    mov r0, #0
    beq L2ff4
    str r7, [r4, #0]
    rsb r1, r6, #0
    str r1, [r4, #0]
    str r0, [r4, #0]
    str r0, [r4, #0]
    str r2, [r4, #0]
    str r0, [r4, #0]
L2ff4:
    cmp r5, #0
    strne r7, [r5, #0x28]
    strne r2, [r5, #0x38]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}