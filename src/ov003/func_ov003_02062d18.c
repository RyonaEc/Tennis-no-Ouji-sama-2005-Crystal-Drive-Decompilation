#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_ov003_020555d4();
extern u32 func_ov003_020555fc();
extern u32 func_ov003_02055744();
extern u32 func_ov003_0205578c();
extern u32 func_ov003_020641e4();
asm void func_ov003_02062d18(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    ldr r0, =data_ov003_020eb720
    movs r6, r2
    ldr r4, [r0]
    ldr r0, =0x0000b8dc
    add r5, r4, r0
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, lr}
    bxeq lr
    bl func_ov003_020555d4
    ldr r1, =0x0000b6dc
    ldrh r0, [r6, #4]
    add r1, r4, r1
    bl func_ov003_0205578c
    mov r8, r0
    ldr r1, =0x0000b7dc
    ldrh r0, [r6, #4]
    add r1, r4, r1
    bl func_ov003_02055744
    mov r4, r0
    ldrh r0, [r6, #0xe]
    bl func_ov003_020555fc
    mov r7, r0
    ldrh r0, [r6, #0xc]
    bl func_ov003_020555fc
    mov r1, r8, lsr #3
    orr r1, r1, #0x4c000000
    orr r0, r1, r0, lsl #20
    orr r0, r0, r7, lsl #23
    ldr r1, =0x040004a8
    orr r2, r0, #0x20000000
    ldr r0, =0x040004ac
    str r2, [r1]
    mov r1, r4, lsr #4
    str r1, [r0]
    ldrh r2, [r5]
    ldr r1, =0x040004a4
    ldr r0, =0x04000500
    mov r2, r2, lsl #0x10
    orr r2, r2, #0xc0
    str r2, [r1]
    mov r1, #1
    str r1, [r0]
    ldrh r0, [r6, #0x12]
    ldrh r1, [r6, #0x10]
    ldr r2, =0x04000488
    mov r0, r0, lsl #0x14
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    mov r1, r1, lsl #0x14
    mov r4, r0, lsr #0x10
    mov r0, r1, asr #0x10
    mov r3, r4, lsl #0x10
    mov r1, r0, lsl #0x10
    mov r0, #0
    str r3, [r2]
    mov r5, r1, lsr #0x10
    bl func_ov003_020641e4
    ldr r2, =0x0400048c
    mov r0, #0x1000
    str r0, [r2]
    mov r0, #0
    ldr r1, =0x04000488
    str r0, [r2]
    str r0, [r1]
    bl func_ov003_020641e4
    ldr r1, =0x20001000
    ldr r2, =0x0400048c
    mov r0, #0
    str r1, [r2]
    ldr r1, =0x04000488
    str r0, [r2]
    str r5, [r1]
    bl func_ov003_020641e4
    ldr r0, =0x2000f000
    ldr r3, =0x0400048c
    orr r2, r5, r4, lsl #16
    str r0, [r3]
    mov r0, #0
    ldr r1, =0x04000488
    str r0, [r3]
    str r2, [r1]
    bl func_ov003_020641e4
    ldr r2, =0x0400048c
    mov r0, #0xf000
    str r0, [r2]
    mov r1, #0
    ldr r0, =0x04000504
    str r1, [r2]
    str r1, [r0]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}