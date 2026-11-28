#include "types.h"

extern u8 data_020422f4[];
extern u8 data_02042a68[];
extern u8 data_02042ae4[];
extern u8 data_02042af4[];
extern u8 data_02042af8[];
extern u8 data_02042b08[];
extern u8 data_02042b0c[];
extern u8 data_02042b10[];
extern u8 data_02042b14[];
extern u8 data_02042b18[];
extern u8 data_02042b1c[];
extern u8 data_02042b24[];
extern u8 data_02042b28[];
extern u8 data_02042b60[];
extern u8 data_02042ce0[];
extern u32 func_02017308();
extern u32 func_0202e7c0();
asm void func_020175dc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    ldr r1, =data_02042a68
    ldr sb, =data_02042ce0
    ldr r4, =data_02042b60
    mov r0, #1
    mov r8, #0x1e
    ldr r5, [r1, #0x14]
    strh r8, [r4, #6]
    ldr r3, =data_02042b24
    mov r7, #0xf00
    str r7, [r3]
    ldr r2, =data_02042b18
    mov r6, #0x120
    str r6, [r2]
    str sb, [r4]
    strh r0, [r4, #4]
    ldr r2, [r5, #0x100]
    ldr r1, =data_02042b0c
    ldr r6, =data_02042b14
    str r2, [r1]
    ldr sb, [r5, #0xfc]
    ldr lr, =data_02042af4
    ldr r2, =data_020422f4
    ldr r5, =data_02042b10
    mov r8, #0
    ldr r4, =data_02042af8
    ldr r12, =data_02042b1c
    ldr r3, =data_02042b08
    ldr r7, =0x0000ffff
    ldr r1, =data_02042b28
    str sb, [r6]
    str r8, [r5]
    strh r8, [r4]
    strh r0, [lr]
    str r8, [r12]
    str r8, [r3]
    strh r0, [r2]
    strh r7, [r1, #8]
    strh r7, [r1, #0xa]
    bl func_02017308
    cmp r0, #0
    addeq sp, sp, #4
    moveq r0, r8
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    bl func_0202e7c0
    ldr r1, =data_02042ae4
    strh r0, [r1]
    mov r0, #1
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}