#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov010_0205e41c[];
extern u8 data_ov010_0205e434[];
extern u8 data_ov010_0205e44c[];
extern u8 data_ov010_0205e500[];
extern u32 func_02017b20();
extern u32 func_02017b60();
extern u32 func_02023a98();
extern u32 func_02023d98();
extern u32 func_020240b4();
extern u32 func_02025c94();
extern u32 func_020263cc();
extern u32 func_02026a50();
extern u32 func_02029828();
extern u32 func_020298e4();
extern u32 func_02029930();
extern u32 func_02029c8c();
asm void func_ov010_0204fbbc(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0x44
    cmp r0, #0
    beq L4fbe0
    cmp r0, #1
    beq L4fc18
    cmp r0, #2
    beq L4fc50
    b L4fc84
L4fbe0:
    ldr r0, =data_ov010_0205e500
    ldr r3, =data_ov010_0205e41c
    ldr r0, [r0]
    mov r2, #0xb
    add r4, r0, #4
L4fbf4:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r4], #1
    strb r0, [r4], #1
    bne L4fbf4
    ldrb r0, [r3]
    strb r0, [r4]
    b L4fc84
L4fc18:
    ldr r0, =data_ov010_0205e500
    ldr r3, =data_ov010_0205e434
    ldr r0, [r0]
    mov r2, #0xb
    add r4, r0, #4
L4fc2c:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r4], #1
    strb r0, [r4], #1
    bne L4fc2c
    ldrb r0, [r3]
    strb r0, [r4]
    b L4fc84
L4fc50:
    ldr r0, =data_ov010_0205e500
    ldr r3, =data_ov010_0205e44c
    ldr r0, [r0]
    mov r2, #0xb
    add r4, r0, #4
L4fc64:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r4], #1
    strb r0, [r4], #1
    bne L4fc64
    ldrb r0, [r3]
    strb r0, [r4]
L4fc84:
    add r0, sp, #0
    bl func_02029c8c
    ldr r1, =data_ov010_0205e500
    add r0, sp, #0
    ldr r1, [r1]
    add r1, r1, #4
    bl func_02029930
    cmp r0, #0
    bne L4fcac
    bl func_020263cc
L4fcac:
    ldr r0, =data_02042a68
    ldr r2, [sp, #0x24]
    ldr r1, [sp, #0x20]
    ldr r0, [r0]
    sub r5, r2, r1
    mov r1, r5
    mvn r2, #3
    bl func_02017b60
    movs r4, r0
    bne L4fcd8
    bl func_020263cc
L4fcd8:
    add r0, sp, #0
    mov r1, r4
    mov r2, r5
    bl func_02029828
    add r0, sp, #0
    bl func_020298e4
    mov r0, r4
    mov r1, r5
    bl func_02025c94
    ldr r12, =0x04000008
    ldr r0, =0x00000418
    ldrh r3, [r12]
    mov r1, #0x60
    mov r2, #0x20
    and r3, r3, #0x43
    orr r0, r3, r0
    strh r0, [r12]
    ldrh r0, [r12]
    bic r0, r0, #3
    orr r0, r0, #2
    strh r0, [r12]
    ldrh r0, [r12]
    bic r0, r0, #0x40
    strh r0, [r12]
    ldr r0, [r4, #4]
    add r0, r4, r0
    bl func_020240b4
    ldr r0, [r4, #0xc]
    ldr r2, [r4, #0x10]
    mov r1, #0
    add r0, r4, r0
    bl func_02023a98
    ldr r1, =data_ov010_0205e500
    ldr r0, [r4, #0x14]
    ldr r3, [r1]
    ldr r1, =0x00000fb8
    ldr r2, [r4, #0x18]
    add r0, r4, r0
    add r1, r3, r1
    bl func_02026a50
    ldr r1, =data_ov010_0205e500
    ldr r0, =0x00000fb8
    ldr r1, [r1]
    mov r3, #0
    add r2, r1, r0
    ldr r1, [r4, #0x18]
    cmp r1, #0
    bls L4fdb8
L4fd98:
    mov r1, r2
    ldrh r0, [r2], #2
    add r3, r3, #1
    orr r0, r0, #0x3000
    strh r0, [r1]
    ldr r1, [r4, #0x18]
    cmp r3, r1
    blo L4fd98
L4fdb8:
    ldr r2, =data_ov010_0205e500
    ldr r0, =0x00000fb8
    ldr r2, [r2]
    add r0, r2, r0
    bl func_02025c94
    ldr r1, =data_ov010_0205e500
    ldr r0, =0x00000fb8
    ldr r1, [r1]
    ldr r2, [r4, #0x18]
    add r0, r1, r0
    mov r1, #0
    bl func_02023d98
    ldr r0, =data_02042a68
    mov r1, r4
    ldr r0, [r0]
    bl func_02017b20
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, lr}
    bx lr
}