#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov010_0205e464[];
extern u8 data_ov010_0205e47c[];
extern u8 data_ov010_0205e500[];
extern u32 func_02017b20();
extern u32 func_02017b60();
extern u32 func_020239d8();
extern u32 func_02023cd8();
extern u32 func_020240b4();
extern u32 func_02025c94();
extern u32 func_020263cc();
extern u32 func_02026a50();
extern u32 func_02029828();
extern u32 func_020298e4();
extern u32 func_02029930();
extern u32 func_02029c8c();
asm void func_ov010_0204fe24(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0x44
    cmp r0, #0
    beq L4fe40
    cmp r0, #1
    beq L4fe70
    b L4fe9c
L4fe40:
    ldr r0, =data_ov010_0205e500
    ldr r3, =data_ov010_0205e464
    ldr r0, [r0]
    mov r2, #0xb
    add r4, r0, #4
L4fe54:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r4], #1
    strb r0, [r4], #1
    bne L4fe54
    b L4fe9c
L4fe70:
    ldr r0, =data_ov010_0205e500
    ldr r3, =data_ov010_0205e47c
    ldr r0, [r0]
    mov r2, #0xb
    add r4, r0, #4
L4fe84:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r4], #1
    strb r0, [r4], #1
    bne L4fe84
L4fe9c:
    add r0, sp, #0
    bl func_02029c8c
    ldr r1, =data_ov010_0205e500
    add r0, sp, #0
    ldr r1, [r1]
    add r1, r1, #4
    bl func_02029930
    cmp r0, #0
    bne L4fec4
    bl func_020263cc
L4fec4:
    ldr r0, =data_02042a68
    ldr r2, [sp, #0x24]
    ldr r1, [sp, #0x20]
    ldr r0, [r0]
    sub r5, r2, r1
    mov r1, r5
    mvn r2, #3
    bl func_02017b60
    movs r4, r0
    bne L4fef0
    bl func_020263cc
L4fef0:
    add r0, sp, #0
    mov r1, r4
    mov r2, r5
    bl func_02029828
    add r0, sp, #0
    bl func_020298e4
    mov r0, r4
    mov r1, r5
    bl func_02025c94
    ldr r3, =0x0400000a
    mov r1, #0x40
    ldrh r0, [r3]
    mov r2, #0x20
    and r0, r0, #0x43
    orr r0, r0, #0x314
    strh r0, [r3]
    ldrh r0, [r3]
    bic r0, r0, #3
    orr r0, r0, #2
    strh r0, [r3]
    ldrh r0, [r3]
    bic r0, r0, #0x40
    strh r0, [r3]
    ldr r0, [r4, #4]
    add r0, r4, r0
    bl func_020240b4
    ldr r0, [r4, #0xc]
    ldr r2, [r4, #0x10]
    mov r1, #0
    add r0, r4, r0
    bl func_020239d8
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
    bls L4ffcc
L4ffac:
    mov r1, r2
    ldrh r0, [r2], #2
    add r3, r3, #1
    orr r0, r0, #0x2000
    strh r0, [r1]
    ldr r1, [r4, #0x18]
    cmp r3, r1
    blo L4ffac
L4ffcc:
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
    bl func_02023cd8
    ldr r0, =data_02042a68
    mov r1, r4
    ldr r0, [r0]
    bl func_02017b20
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, lr}
    bx lr
}