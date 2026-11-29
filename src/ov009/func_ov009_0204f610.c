#include "types.h"

extern void VBlankIntrWait(void);
extern u8 data_02042a68[];
extern u8 data_ov009_02054f84[];
extern u32 func_020202b4();
extern u32 func_020269b8();
extern u32 func_02026a04();
extern u32 func_ov009_0204dc70();
extern u32 func_ov009_0204e8c0();
asm void func_ov009_0204f610(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0x14
    ldr r0, =data_ov009_02054f84
    mov r1, #0
    strh r1, [sp]
    ldr r5, [r0]
    ldr r3, =data_02042a68
    ldrh r0, [sp]
    mov r1, r5
    mov r2, #4
    ldrh r4, [r3, #0x2a]
    bl func_020269b8
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    mov r1, #0x6000000
    mov r2, #0x8000
    bl func_02026a04
    mov r0, #0
    str r0, [sp, #8]
    ldr r0, [sp, #8]
    mov r1, #0x6400000
    mov r2, #0x8000
    bl func_02026a04
    mov r0, #0
    str r0, [sp, #0xc]
    ldr r0, [sp, #0xc]
    mov r1, #0x6500000
    mov r2, #0x200
    bl func_02026a04
    mov r0, #0
    str r0, [sp, #0x10]
    ldr r0, [sp, #0x10]
    ldr r1, =0x06500200
    mov r2, #0x200
    bl func_02026a04
    mov r0, #0
    bl func_ov009_0204e8c0
    cmp r4, #0
    moveq r0, #0
    streqh r0, [r5, #0xf0]
    addeq r0, r5, #0x200
    moveq r1, #0xa0
    streqh r1, [r0, #0xfa]
    cmp r4, #1
    moveq r0, #1
    streqh r0, [r5, #0xf0]
    addeq r0, r5, #0x200
    moveq r1, #0xa0
    streqh r1, [r0, #0xfa]
    cmp r4, #2
    moveq r0, #2
    streqh r0, [r5, #0xf0]
    addeq r0, r5, #0x200
    moveq r1, #0xa1
    streqh r1, [r0, #0xfa]
    bl func_ov009_0204dc70
    add r0, r5, #0x100
    mov r1, #5
    strh r1, [r0, #0x28]
    mov r1, #6
    strh r1, [r0, #0x28]
    add r0, r5, #0x300
    mov r1, #0
    strh r1, [r0, #0x50]
    strh r1, [r5, #0x32]
    bl VBlankIntrWait
    bl func_020202b4
    mov r0, #0
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, lr}
    bx lr
}