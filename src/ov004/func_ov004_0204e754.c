#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov004_020690a4[];
extern u32 func_020048e8();
extern u32 func_02017b60();
extern u32 func_02017ba4();
extern u32 func_020263cc();
extern u32 func_ov004_0204e034();
asm void func_ov004_0204e754(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0xc
    ldr r1, =data_ov004_020690a4
    mov r5, r0
    ldr r0, [r1]
    cmp r0, #0
    bne L4e85c
    ldr r0, =data_02042a68
    mov r1, #0xa0
    ldr r4, [r0]
    mov r2, #0x20
    mov r0, r4
    bl func_02017b60
    movs r1, r0
    ldr r0, =data_ov004_020690a4
    str r1, [r0]
    bne L4e7bc
    cmp r4, #0
    beq L4e7a8
    mov r0, r4
    bl func_02017ba4
L4e7a8:
    bl func_020263cc
    add sp, sp, #0xc
    mov r0, #0
    ldmia sp!, {r4, r5, lr}
    bx lr
L4e7bc:
    mov r0, #0
    str r0, [sp]
    ldr r0, [sp]
    mov r2, #0xa0
    bl func_020048e8
    ldr r3, =data_ov004_020690a4
    mov r2, #1
    ldr r0, [r3]
    mov r1, #0x1c0
    str r2, [r0]
    ldr r2, [r3]
    mov r0, r4
    str r5, [r2, #4]
    ldr r5, [r3]
    mov r2, #0x20
    str r4, [r5, #8]
    ldr r3, [r3]
    ldr r3, [r3, #4]
    mul r1, r3, r1
    bl func_02017b60
    ldr r1, =data_ov004_020690a4
    ldr r2, [r1]
    str r0, [r2, #0x9c]
    ldr r2, [r1]
    ldr r1, [r2, #0x9c]
    cmp r1, #0
    bne L4e840
    bl func_ov004_0204e034
    bl func_020263cc
    add sp, sp, #0xc
    mov r0, #0
    ldmia sp!, {r4, r5, lr}
    bx lr
L4e840:
    mov r0, #0
    str r0, [sp, #4]
    ldr r3, [r2, #4]
    mov r0, #0x1c0
    mul r2, r3, r0
    ldr r0, [sp, #4]
    bl func_020048e8
L4e85c:
    mov r0, #1
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, lr}
    bx lr
}