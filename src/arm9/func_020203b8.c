#include "types.h"

extern u8 data_02042370[];
extern u32 func_020048e8();
extern u32 func_02020514();
extern u32 func_02026934();
asm void func_020203b8(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #0xc
    ldr r3, =0x04000304
    ldr r0, =0xfffffdf1
    ldrh r2, [r3]
    ldr r1, =0x0000020e
    orr r2, r2, #0x8000
    strh r2, [r3]
    ldrh r2, [r3]
    and r0, r2, r0
    orr r0, r0, r1
    strh r0, [r3]
    ldrh r0, [r3]
    orr r0, r0, #1
    strh r0, [r3]
    bl func_02020514
    ldr r0, =0x04000004
    mov r2, #0
    strh r2, [r0]
    mov r1, #0x4000000
    ldr r0, =data_02042370
    str r2, [r1]
    ldr r0, [r0]
    mvn r1, #0
    cmp r0, r1
    beq L20450
    ldr r1, =0x04000008
    mov r3, #0x60
    bl func_02026934
    ldr r1, =0x0400006c
    mov r2, #0
    ldr r0, =data_02042370
    strh r2, [r1]
    ldr r0, [r0]
    ldr r1, =0x04001000
    mov r3, #0x70
    bl func_02026934
    b L20484
L20450:
    str r2, [sp]
    ldr r0, [sp]
    ldr r1, =0x04000008
    mov r2, #0x60
    bl func_020048e8
    ldr r0, =0x0400006c
    mov r1, #0
    strh r1, [r0]
    str r1, [sp, #4]
    ldr r0, [sp, #4]
    ldr r1, =0x04001000
    mov r2, #0x70
    bl func_020048e8
L20484:
    ldr r1, =0x04000020
    mov r2, #0x100
    ldr r0, =0x04000026
    strh r2, [r1]
    ldr r1, =0x04000030
    strh r2, [r0]
    ldr r0, =0x04000036
    strh r2, [r1]
    ldr r1, =0x04001020
    strh r2, [r0]
    ldr r0, =0x04001026
    strh r2, [r1]
    ldr r1, =0x04001030
    strh r2, [r0]
    ldr r0, =0x04001036
    strh r2, [r1]
    strh r2, [r0]
    add sp, sp, #0xc
    ldmia sp!, {lr}
    bx lr
}