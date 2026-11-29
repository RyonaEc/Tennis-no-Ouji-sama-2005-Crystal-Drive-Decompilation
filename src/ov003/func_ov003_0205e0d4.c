#include "types.h"

extern u8 data_0203d908[];
extern u8 data_ov003_020eb720[];
extern void func_01ff854c(u32 a0, u32 a1);
extern u32 func_02022738();
extern u32 func_0202291c();
extern u32 func_02022958();
extern u32 func_ov003_020628b4();
asm void func_ov003_0205e0d4(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r0, =data_ov003_020eb720
    ldr r6, [r0]
    ldrh r1, [r6, #0x30]
    add r0, r6, #0xb600
    mvn r1, r1
    strh r1, [r0, #0x28]
    ldrh r1, [r6, #0x1c]
    ldrh r0, [r0, #0x28]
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
    ldrh r1, [r6, #0x18]
    ldr r0, =0x00000111
    ldr r2, =0x0400046c
    mul r0, r1, r0
    add r0, r0, #0x1000
    str r0, [r2]
    str r0, [r2]
    mov r0, #0x1000
    ldr r1, =0x04000470
    str r0, [r2]
    mov r0, #0
    str r0, [r1]
    str r0, [r1]
    str r0, [r1]
    str r0, [r1]
    str r0, [r1]
    str r0, [r1]
    add r1, r6, #0x100
    ldrh r1, [r1, #0xb8]
    cmp r1, #0
    bne L5e1e4
    mov r1, r0
    mov r2, r0
    bl func_ov003_020628b4
    add r0, r6, #0x100
    mov r1, #1
    strh r1, [r0, #0xb8]
    b L5e1f4
L5e1e4:
    ldr r2, [r6, #0x7d4]
    add r1, r6, #0x3d4
    mov r0, #3
    bl func_01ff854c
L5e1f4:
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}