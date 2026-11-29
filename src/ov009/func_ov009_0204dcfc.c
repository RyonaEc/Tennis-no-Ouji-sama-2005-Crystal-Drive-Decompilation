#include "types.h"

extern u8 data_0203d908[];
extern u8 data_ov009_02054f84[];
extern u32 func_02022738();
extern u32 func_0202291c();
extern u32 func_02022958();
extern u32 func_ov009_0204e650();
asm void func_ov009_0204dcfc(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r0, =data_ov009_02054f84
    ldr r6, [r0]
    ldrh r1, [r6, #0x30]
    add r0, r6, #0x3200
    mvn r1, r1
    strh r1, [r0, #0x60]
    ldrh r1, [r6, #0x1c]
    ldrh r0, [r0, #0x60]
    mov r1, r1, asr #4
    mov r0, r0, asr #4
    mov r5, r1, lsl #1
    mov r4, r0, lsl #1
    bl func_02022738
    mov r1, #0x5000
    add r2, r4, #1
    ldr r0, =0x04000444
    mov lr, #0
    str lr, [r0]
    ldrh r3, [r6, #0x2e]
    ldr r0, =0x000002aa
    ldr r12, =0x04000470
    add r0, r3, r0
    str lr, [r12]
    str r0, [r12]
    rsb r0, r1, #0
    ldr r3, =data_0203d908
    str r0, [r12]
    mov r0, r4, lsl #1
    mov r1, r2, lsl #1
    ldrsh r0, [r3, r0]
    ldrsh r1, [r3, r1]
    bl func_02022958
    add r0, r5, #1
    ldr r2, =data_0203d908
    mov r3, r5, lsl #1
    mov r1, r0, lsl #1
    ldrsh r0, [r2, r3]
    ldrsh r1, [r2, r1]
    bl func_0202291c
    mov r0, #0
    ldrh r2, [r6, #0x18]
    ldr r1, =0x00000111
    ldr r3, =0x0400046c
    mul r1, r2, r1
    add r1, r1, #0x1000
    str r1, [r3]
    str r1, [r3]
    mov r1, #0x1000
    ldr r2, =0x04000470
    str r1, [r3]
    str r0, [r2]
    str r0, [r2]
    str r0, [r2]
    str r0, [r2]
    str r0, [r2]
    mov r1, r0
    str r0, [r2]
    bl func_ov009_0204e650
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}