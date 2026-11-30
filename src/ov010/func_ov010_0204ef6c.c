#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov010_0205e308[];
extern u8 data_ov010_0205e30c[];
extern u8 data_ov010_0205e324[];
extern u8 data_ov010_0205e500[];
extern u32 func_02017b60();
extern u32 func_02018500();
extern u32 func_02020224();
extern u32 func_02020240();
extern u32 func_0202093c();
extern u32 func_020209c8(u32);
extern u32 func_02020a44();
extern u32 func_02021000();
extern u32 func_02021114();
extern u32 func_02021280();
extern u32 func_02025c94();
extern u32 func_020263cc();
extern u32 func_02029768();
extern u32 func_02029828();
extern u32 func_020298e4();
extern u32 func_02029930();
extern u32 func_02029c8c();
asm void func_ov010_0204ef6c(void)
{
    stmdb sp!, {r4, lr}
    sub sp, sp, #0x48
    mov r0, #1
    bl func_02021280
    mov r0, #2
    bl func_02021114
    mov r0, #4
    bl func_02020a44
    mov r0, #8
    bl func_020209c8
    mov r0, #0x10
    bl func_02021000
    mov r0, #0x80
    bl func_0202093c
    mov r1, #0
    mov r0, #1
    mov r2, r1
    bl func_02020240
    mov r0, #0
    bl func_02020224
    mov r2, #0x4000000
    ldr r0, [r2]
    ldr r1, =0xffcfffef
    ldr r3, =0x04001000
    and r0, r0, r1
    orr r0, r0, #0x10
    str r0, [r2]
    ldr r2, [r3]
    ldr r0, =data_ov010_0205e308
    and r1, r2, r1
    orr r1, r1, #0x10
    str r1, [r3]
    bl func_02029768
    add r0, sp, #0
    bl func_02029c8c
    ldr r0, =data_ov010_0205e500
    ldr r3, =data_ov010_0205e30c
    ldr r0, [r0]
    mov r2, #0xb
    add r4, r0, #4
L4f00c:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r4], #1
    strb r0, [r4], #1
    bne L4f00c
    ldrb r2, [r3]
    ldr r1, =data_ov010_0205e500
    add r0, sp, #0
    strb r2, [r4]
    ldr r1, [r1]
    add r1, r1, #4
    bl func_02029930
    cmp r0, #0
    bne L4f04c
    bl func_020263cc
L4f04c:
    ldr r0, =data_02042a68
    ldr r2, [sp, #0x24]
    ldr r1, [sp, #0x20]
    ldr r0, [r0]
    sub r4, r2, r1
    mov r1, r4
    mov r2, #4
    bl func_02017b60
    ldr r2, =data_ov010_0205e500
    ldr r1, [r2]
    add r1, r1, #0x3000
    str r0, [r1, #0x30]
    ldr r0, [r2]
    add r0, r0, #0x3000
    ldr r0, [r0, #0x30]
    cmp r0, #0
    bne L4f094
    bl func_020263cc
L4f094:
    ldr r1, =data_ov010_0205e500
    add r0, sp, #0
    ldr r1, [r1]
    mov r2, r4
    add r1, r1, #0x3000
    ldr r1, [r1, #0x30]
    bl func_02029828
    add r0, sp, #0
    bl func_020298e4
    ldr r0, =data_ov010_0205e500
    mov r1, r4
    ldr r0, [r0]
    add r0, r0, #0x3000
    ldr r0, [r0, #0x30]
    bl func_02025c94
    ldr r1, =data_ov010_0205e500
    ldr r0, =0x00003034
    ldr r3, [r1]
    ldr r1, =data_ov010_0205e324
    add r2, r3, #0x3000
    ldr r2, [r2, #0x30]
    add r0, r3, r0
    bl func_02018500
    cmp r0, #0
    addne sp, sp, #0x48
    ldmneia sp!, {r4, lr}
    bxne lr
    bl func_020263cc
    add sp, sp, #0x48
    ldmia sp!, {r4, lr}
    bx lr
}