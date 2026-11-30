#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov010_0205e494[];
extern u8 data_ov010_0205e4b0[];
extern u8 data_ov010_0205e4cc[];
extern u8 data_ov010_0205e500[];
extern u32 func_02012524();
extern u32 func_02017b60();
extern u32 func_02025c94();
extern u32 func_020263cc();
extern u32 func_02029828();
extern u32 func_020298e4();
extern u32 func_02029930();
extern u32 func_02029c8c();
asm void func_ov010_02050030(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    ldr r0, =data_02042a68
    mov r1, #0x18000
    ldr r0, [r0]
    mov r2, #4
    bl func_02017b60
    ldr r2, =data_ov010_0205e500
    ldr r1, [r2]
    add r1, r1, #0x3000
    str r0, [r1, #0x2c]
    ldr r0, [r2]
    add r0, r0, #0x3000
    ldr sb, [r0, #0x2c]
    cmp sb, #0
    bne L50074
    bl func_020263cc
L50074:
    add r0, sp, #0
    bl func_02029c8c
    ldr r4, =data_ov010_0205e500
    ldr r8, =data_ov010_0205e494
    ldr r7, =data_ov010_0205e4b0
    ldr r11, =data_ov010_0205e4cc
    mov r10, #0
    add r6, sp, #0
    mov r5, #0x8000
L50098:
    cmp r10, #0
    beq L500b4
    cmp r10, #1
    beq L500e8
    cmp r10, #2
    beq L5011c
    b L5014c
L500b4:
    ldr r0, [r4]
    mov r12, r8
    add r0, r0, #4
    mov r3, #0xd
L500c4:
    ldrb r2, [r12], #1
    ldrb r1, [r12], #1
    subs r3, r3, #1
    strb r2, [r0], #1
    strb r1, [r0], #1
    bne L500c4
    ldrb r1, [r12]
    strb r1, [r0]
    b L5014c
L500e8:
    ldr r0, [r4]
    mov r12, r7
    add r0, r0, #4
    mov r3, #0xd
L500f8:
    ldrb r2, [r12], #1
    ldrb r1, [r12], #1
    subs r3, r3, #1
    strb r2, [r0], #1
    strb r1, [r0], #1
    bne L500f8
    ldrb r1, [r12]
    strb r1, [r0]
    b L5014c
L5011c:
    ldr r0, [r4]
    mov r12, r11
    add r0, r0, #4
    mov r3, #0xd
L5012c:
    ldrb r2, [r12], #1
    ldrb r1, [r12], #1
    subs r3, r3, #1
    strb r2, [r0], #1
    strb r1, [r0], #1
    bne L5012c
    ldrb r1, [r12]
    strb r1, [r0]
L5014c:
    ldr r1, [r4]
    mov r0, r6
    add r1, r1, #4
    bl func_02029930
    cmp r0, #0
    bne L50168
    bl func_020263cc
L50168:
    mov r0, r6
    mov r1, sb
    mov r2, r5
    bl func_02029828
    mov r0, r6
    bl func_020298e4
    mov r0, sb
    mov r1, r5
    bl func_02025c94
    add r10, r10, #1
    cmp r10, #3
    add sb, sb, #0x8000
    blt L50098
    ldr r0, =data_ov010_0205e500
    ldr r0, [r0]
    add r0, r0, #0x3000
    ldr r0, [r0, #0x2c]
    bl func_02012524
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}