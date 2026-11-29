#include "types.h"

extern u8 data_ov009_020534dc[];
extern u8 data_ov009_020534fc[];
extern u8 data_ov009_02053f44[];
extern u8 data_ov009_02054f80[];
extern u8 data_ov009_02054f84[];
extern u32 func_02021114(u32);
extern u32 func_02023e58();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_ov009_0204da04();
extern u32 func_ov009_0204daf0();
asm void func_ov009_020511c4(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x28
    ldr r2, =data_ov009_02054f84
    ldr r1, =data_ov009_02054f80
    ldr r5, [r2]
    ldr r4, [r1]
    add r1, sp, #0
    mov r2, #0
    strh r2, [r1]
    strh r2, [r1, #2]
    add r3, sp, #4
    strh r2, [r3]
    add r1, sp, #8
    strh r2, [r3, #2]
    strh r2, [r1]
    strh r2, [r1, #2]
    add r1, r5, #0x620
    str r1, [sp, #0x18]
    strh r2, [sp, #0xc]
    strh r2, [sp, #0xe]
    cmp r0, #0
    add r4, r4, #0x50000
    bne L512c8
    mov r0, #0x10
    bl func_02021114
    mov r3, #0x4000000
    ldr r2, [r3]
    ldr r0, =0xffcfffef
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r6, #0
    mov lr, r6
    mov r3, #0x200
L51250:
    add r12, r5, r6, lsl #1
    mov r2, r6, lsr #0x1f
    add r0, r12, #0x600
    rsb r1, r2, r6, lsl #30
    strh lr, [r0, #0x20]
    adds r0, r2, r1, ror #30
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    streq r3, [r12, #0x620]
    cmp r6, #0x200
    blo L51250
    ldr r0, =0x00006c60
    mov r1, #0x20
    mov r2, r1
    add r0, r4, r0
    bl func_02023fe4
    mov r1, #0x20
    ldr r0, =data_ov009_020534dc
    mov r2, r1
    bl func_02023fe4
    ldr r0, =0x00006ca0
    mov r1, #0xa00
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =data_ov009_02053f44
    mov r1, #0
    mov r2, #0x200
    bl func_02023e58
    b L51338
L512c8:
    ldr r1, =data_ov009_020534fc
    add r3, sp, #0xc
    str r1, [sp, #0x1c]
    mov r0, r2
    strh r2, [sp, #0xc]
    strh r2, [sp, #0xe]
    strh r2, [sp, #0x20]
    strh r2, [sp, #0x22]
    mov r1, #0xc0
    bl func_ov009_0204da04
    str r0, [r5, #0xe30]
    ldrsh r1, [sp, #0x10]
    mov r4, #0x70
    mov r3, #0x50
    str r1, [r5, #0xe28]
    ldrsh r12, [sp, #0x12]
    mov r2, #0
    add r1, r5, #0xe00
    str r12, [r5, #0xe2c]
    str r4, [r5, #0xe20]
    str r3, [r5, #0xe24]
    strh r2, [r1, #0x3a]
    mov r3, r2
    mov r1, #1
    bl func_ov009_0204daf0
    ldrh r0, [sp, #0x20]
    add r0, r0, #1
    strh r0, [sp, #0x20]
L51338:
    mov r0, #0
    add sp, sp, #0x28
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}