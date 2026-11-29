#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov010_0205e500[];
extern u32 func_02004d7c();
extern u32 func_020067fc();
extern u32 func_02017b60();
extern u32 func_02021af0();
extern u32 func_02024a54();
extern u32 func_020263cc();
extern u32 func_02026564();
extern u32 func_02026a04();
extern u32 func_ov010_0204eb8c();
extern u32 func_ov010_02052468();
asm void func_ov010_0204e920(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    mov r1, #0x4000000
    ldr r0, [r1]
    ldr r3, =0x04001000
    bic r0, r0, #0x1f00
    str r0, [r1]
    ldr r1, [r3]
    ldr r0, =0x04000050
    bic r12, r1, #0x1f00
    mov r1, #0x20
    mvn r2, #0xf
    str r12, [r3]
    bl func_02021af0
    ldr r0, =0x04001050
    mov r1, #0x20
    mvn r2, #0xf
    bl func_02021af0
    bl func_02004d7c
    bl func_020067fc
    ldr r0, =data_02042a68
    ldr r1, =0x000030e0
    ldr r0, [r0]
    mov r2, #4
    bl func_02017b60
    ldr r1, =data_ov010_0205e500
    cmp r0, #0
    str r0, [r1]
    bne L4e998
    bl func_020263cc
L4e998:
    mov r0, #0
    ldr r1, =data_ov010_0205e500
    str r0, [sp]
    ldr r0, [sp]
    ldr r1, [r1]
    ldr r2, =0x000030e0
    bl func_02026a04
    ldr r0, =data_02042a68
    mov r1, #0x8000
    ldr r0, [r0]
    mov r2, #4
    bl func_02017b60
    ldr r2, =data_ov010_0205e500
    ldr r1, [r2]
    add r1, r1, #0x2000
    str r0, [r1, #0xfdc]
    ldr r0, [r2]
    add r0, r0, #0x2000
    ldr r0, [r0, #0xfdc]
    cmp r0, #0
    bne L4e9f0
    bl func_020263cc
L4e9f0:
    ldr r0, =data_02042a68
    mov r1, #0x8000
    ldr r0, [r0]
    mov r2, #4
    bl func_02017b60
    ldr r2, =data_ov010_0205e500
    ldr r1, [r2]
    add r1, r1, #0x2000
    str r0, [r1, #0xfe0]
    ldr r0, [r2]
    add r0, r0, #0x2000
    ldr r0, [r0, #0xfe0]
    cmp r0, #0
    bne L4ea2c
    bl func_020263cc
L4ea2c:
    ldr r0, =data_02042a68
    mov r1, #0x8000
    ldr r0, [r0]
    mov r2, #4
    bl func_02017b60
    ldr r2, =data_ov010_0205e500
    ldr r1, [r2]
    add r1, r1, #0x2000
    str r0, [r1, #0xfe4]
    ldr r0, [r2]
    add r0, r0, #0x2000
    ldr r0, [r0, #0xfe4]
    cmp r0, #0
    bne L4ea68
    bl func_020263cc
L4ea68:
    ldr r0, =data_02042a68
    mov r1, #0x8000
    ldr r0, [r0]
    mov r2, #4
    bl func_02017b60
    ldr r2, =data_ov010_0205e500
    ldr r1, [r2]
    add r1, r1, #0x2000
    str r0, [r1, #0xfe8]
    ldr r0, [r2]
    add r0, r0, #0x2000
    ldr r0, [r0, #0xfe8]
    cmp r0, #0
    bne L4eaa4
    bl func_020263cc
L4eaa4:
    ldr r0, =data_ov010_0205e500
    ldr r0, [r0]
    add r0, r0, #0xf50
    bl func_02026564
    bl func_ov010_02052468
    ldr r3, =0x04000208
    ldr r1, =func_ov010_0204eb8c
    ldrh r0, [r3]
    mov r2, #0
    mov r0, #1
    strh r2, [r3]
    bl func_02024a54
    ldr r3, =0x04000208
    mov r0, #1
    ldrh r1, [r3]
    ldr r1, =data_ov010_0205e500
    mov r2, #0x1a
    strh r0, [r3]
    ldr r0, [r1]
    mov r3, #2
    add r0, r0, #0x100
    strh r2, [r0, #0x5e]
    ldr r2, [r1]
    ldr r0, =data_02042a68
    str r3, [r2, #0x14c]
    ldrh r0, [r0, #0x2a]
    cmp r0, #0
    beq L4eb28
    cmp r0, #1
    beq L4eb40
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L4eb28:
    ldr r0, [r1]
    mov r1, #0
    str r1, [r0, #0x140]
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L4eb40:
    ldr r0, [r1]
    mov r2, #0x15
    str r2, [r0, #0x140]
    ldr r1, [r1]
    ldr r0, [r1]
    bic r0, r0, #1
    orr r0, r0, #1
    str r0, [r1]
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}