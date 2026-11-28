#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_ov003_020555d4(void);
extern s32 func_ov003_0205578c(u32 a0, u32 *a1);
extern u32 func_ov003_02055744(u32 a0, u32 *a1);
extern s32 func_ov003_020555fc(s32 a0);
extern void func_ov003_020641e4(u32 a0);

asm void func_ov003_020634d8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    ldr r0, =data_ov003_020eb720
    movs r5, r2
    ldr r4, [r0]
    addeq sp, sp, #4
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    bl func_ov003_020555d4
    ldr r1, =0x0000b6dc
    ldrh r0, [r5, #4]
    add r1, r4, r1
    bl func_ov003_0205578c
    mov r7, r0
    ldr r1, =0x0000b7dc
    ldrh r0, [r5, #4]
    add r1, r4, r1
    bl func_ov003_02055744
    mov r4, r0
    ldrh r0, [r5, #0xe]
    bl func_ov003_020555fc
    mov r6, r0
    ldrh r0, [r5, #0xc]
    bl func_ov003_020555fc
    mov r1, r7, lsr #3
    orr r1, r1, #0x50000000
    orr r0, r1, r0, lsl #20
    orr r0, r0, r6, lsl #23
    ldr r1, =0x040004a8
    orr r2, r0, #0x20000000
    ldr r0, =0x040004ac
    str r2, [r1]
    mov r3, r4, lsr #4
    ldr r2, =0x001f00c0
    ldr r1, =0x040004a4
    str r3, [r0]
    ldr r0, =0x04000500
    str r2, [r1]
    mov r1, #1
    str r1, [r0]
    ldrh sb, [r5, #0x12]
    ldrh r4, [r5, #0x10]
    ldr r2, =0x04000488
    mov r0, sb, lsl #0x14
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    mov r1, r4, lsl #0x14
    mov r5, r0, lsr #0x10
    mov r0, r1, asr #0x10
    mov r3, r5, lsl #0x10
    mov r1, r0, lsl #0x10
    mov r0, #0
    str r3, [r2]
    mov r8, r1, lsr #0x10
    bl func_ov003_020641e4
    mov r0, r4, lsl #0xc
    mov r7, r0, lsr #0x10
    mov r0, r7, lsl #0x18
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    ldr r1, =0x0400048c
    mov r6, r0, lsr #0x10
    str r6, [r1]
    mov r0, #0
    str r0, [r1]
    ldr r1, =0x04000488
    str r0, [r1]
    bl func_ov003_020641e4
    mov r0, sb, lsl #0xd
    mov r2, r0, lsr #0x10
    ldr r0, =0x00000155
    ldr r1, =0x0400048c
    mul r0, r2, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    orr r0, r6, r4, lsl #16
    str r0, [r1]
    mov r0, #0
    str r0, [r1]
    ldr r1, =0x04000488
    str r8, [r1]
    bl func_ov003_020641e4
    orr r2, r8, r5, lsl #16
    mov r0, r7, lsl #8
    rsb r0, r0, #0
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    ldr r1, =0x0400048c
    orr r0, r5, r4, lsl #16
    str r0, [r1]
    mov r0, #0
    str r0, [r1]
    ldr r1, =0x04000488
    str r2, [r1]
    bl func_ov003_020641e4
    ldr r2, =0x0400048c
    mov r1, #0
    str r5, [r2]
    ldr r0, =0x04000504
    str r1, [r2]
    str r1, [r0]
    mov r0, #1
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}