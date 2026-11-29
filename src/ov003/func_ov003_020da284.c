#include "types.h"

extern u8 data_ov003_020eb704[];
extern u8 data_ov003_020eb710[];
extern u8 data_ov003_020eb720[];
extern u32 func_02022738();
extern u32 func_02022994();
extern u32 func_020269b8();
extern u32 func_ov003_020555b4();
extern u32 func_ov003_020638a8();
asm void func_ov003_020da284(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x78
    mov r0, #0
    ldr r1, =data_ov003_020eb720
    strh r0, [sp, #4]
    ldr r4, [r1]
    ldr r3, =0x0000b8dc
    ldrh r0, [sp, #4]
    add r1, sp, #8
    mov r2, #0x30
    add r4, r4, r3
    bl func_020269b8
    ldr r5, =0x04000060
    ldr r1, =0x04000448
    ldrh r2, [r5]
    mov r3, #1
    ldr r0, =data_ov003_020eb710
    bic r2, r2, #0x3000
    orr r2, r2, #8
    strh r2, [r5]
    str r3, [r1]
    add r6, sp, #0x50
    ldmia r0, {r0, r1, r2}
    stmia r6, {r0, r1, r2}
    add r5, sp, #0x5c
    mov lr, #0
    str lr, [r5]
    str lr, [r5, #4]
    ldr r0, =data_ov003_020eb704
    str lr, [r5, #8]
    add r12, sp, #0x68
    ldmia r0, {r0, r1, r2}
    stmia r12, {r0, r1, r2}
    mov r0, r6
    mov r1, r12
    mov r2, r5
    str lr, [sp]
    bl func_02022994
    ldr r0, =0x040004c8
    mov r2, #0x80000
    str r2, [r0]
    ldr r1, =0x00007fff
    ldr r0, =0x040004cc
    str r1, [r0]
    bl func_02022738
    add r0, r4, #0x300
    ldr r1, =0x04000444
    mov r4, #0
    str r4, [r1]
    ldr r3, =0x04000440
    ldr r2, =0x04000454
    str r4, [r3]
    mov r1, #2
    str r4, [r2]
    str r1, [r3]
    str r4, [r2]
    mov r1, #0x100
    strh r1, [sp, #0x44]
    strh r1, [sp, #0x46]
    strh r1, [sp, #0x48]
    mov r1, #0xa0
    strh r4, [sp, #0x3c]
    strh r1, [sp, #0x4a]
    ldrh r2, [r0, #0x14]
    mov r0, #1
    mov r1, r2, lsl #6
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #3
    add r1, r2, r1, lsr #28
    mov r1, r1, lsl #0xc
    mov r1, r1, asr #0x10
    add r1, r1, #0x100
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    mov r4, r0
    mov r0, #0
    mov r1, #0x80
    bl func_ov003_020555b4
    ldr r2, =0x04000470
    mov r1, #0x1e
    str r0, [r2]
    str r4, [r2]
    str r1, [r2]
    mov r0, #0
    mov r1, r0
    add r2, sp, #0x38
    bl func_ov003_020638a8
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    add sp, sp, #0x78
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}