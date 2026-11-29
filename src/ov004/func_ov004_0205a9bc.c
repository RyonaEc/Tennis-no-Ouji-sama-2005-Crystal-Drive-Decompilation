#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov004_02063bfc[];
extern u8 data_ov004_02063c00[];
extern u8 data_ov004_02063c04[];
extern u8 data_ov004_02063c08[];
extern u8 data_ov004_020690a0[];
extern u8 data_ov004_020690a8[];
extern u32 func_0200647c();
extern u32 func_020269b8();
extern u32 func_ov004_0204db88();
extern u32 func_ov004_0204dcb4();
extern u32 func_ov004_0204dce4();
extern u32 func_ov004_0204dcfc();
extern u8 *func_ov004_0204e8a4(s32, s32);
extern u32 func_ov004_020534cc();
extern u32 func_ov004_020534f4();
asm void func_ov004_0205a9bc(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x20
    ldr r0, =data_ov004_020690a0
    ldr r4, [r0]
    cmp r4, #0
    addeq sp, sp, #0x20
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    ldr r0, =0x000013a8
    add r5, r4, r0
    ldr r0, [r5]
    cmp r0, #0
    beq L5a9fc
    cmp r0, #1
    beq L5aab4
    b L5ac04
L5a9fc:
    mov r0, #0
    ldr r1, =data_ov004_020690a8
    strh r0, [sp, #0xc]
    ldr r6, [r1]
    ldrh r0, [sp, #0xc]
    mov r1, r5
    mov r2, #0x38
    bl func_020269b8
    ldr r2, [r6, #8]
    ldr r1, =data_ov004_02063c08
    mvn r0, #0
    ldr r1, [r1, r2, lsl #2]
    ldr r2, =data_ov004_02063bfc
    str r1, [r5, #8]
    str r0, [r5, #0xc]
    str r0, [r5, #0x10]
    ldr r1, =data_ov004_02063c04
    ldrh r6, [r2]
    ldrh lr, [r2, #2]
    ldrh r3, [r1]
    ldrh r2, [r1, #2]
    ldr r0, =data_ov004_02063c00
    strh r3, [sp, #0x12]
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    add r12, sp, #0x12
    strh r1, [sp, #0xe]
    strh r0, [sp, #0x10]
    strh r6, [sp, #0x16]
    strh lr, [sp, #0x18]
    strh r2, [sp, #0x14]
    add r0, sp, #0x16
    str r12, [sp]
    str r0, [sp, #4]
    add r0, r4, #0x1000
    ldr r2, [r0, #0x434]
    add r3, sp, #0xe
    mov r0, #1
    mov r1, #3
    bl func_ov004_0204dcfc
    str r0, [r5, #4]
    ldr r0, [r5, #4]
    cmp r0, #0
    movne r0, #1
    strne r0, [r5]
    b L5ac04
L5aab4:
    ldr r0, [r5, #0x14]
    cmp r0, #0
    beq L5ab3c
    add r1, r5, #0x14
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    ldr r0, [r5, #0x14]
    cmp r0, #0x78
    ble L5ab24
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x30]
    cmp r0, #0
    bne L5ab24
    mov r0, #0
    str r0, [r5, #0x14]
    ldr r0, [r5, #4]
    bl func_ov004_0204db88
    ldr r2, [r5, #0x10]
    cmp r2, #0
    blt L5ab24
    ldr r1, [r5, #8]
    ldr r0, [r5, #4]
    ldr r1, [r1, r2, lsl #2]
    bl func_ov004_0204dcb4
    ldr r0, [r5, #4]
    mvn r1, #0
    bl func_ov004_0204dce4
L5ab24:
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x30]
    cmp r0, #0
    movne r0, #1
    strne r0, [r5, #0x14]
    b L5abb4
L5ab3c:
    ldr r0, [r4, #4]
    cmp r0, #0
    bne L5abb4
    ldr r0, [r4, #8]
    cmp r0, #3
    bne L5abb4
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x30]
    cmp r0, #0
    beq L5abb4
    mov r0, #1
    str r0, [r5, #0x14]
    ldr r0, [r5, #4]
    bl func_ov004_0204db88
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x30]
    ands r0, r0, #2
    beq L5ab98
    ldr r1, [r5, #8]
    ldr r0, [r5, #4]
    ldr r1, [r1, #0x174]
    bl func_ov004_0204dcb4
    b L5aba8
L5ab98:
    ldr r1, [r5, #8]
    ldr r0, [r5, #4]
    ldr r1, [r1, #0x178]
    bl func_ov004_0204dcb4
L5aba8:
    ldr r0, [r5, #4]
    mvn r1, #0
    bl func_ov004_0204dce4
L5abb4:
    ldr r0, [r5, #4]
    ldr r0, [r0]
    cmp r0, #0
    mvneq r0, #0
    streq r0, [r5, #0xc]
    beq L5ac04
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x32]
    ands r0, r0, #1
    beq L5ac04
    ldr r0, [r5, #0x18]
    cmp r0, #0
    beq L5abf0
    mov r0, #0
    bl func_0200647c
L5abf0:
    mov r0, #0
    str r0, [r5, #0x18]
    ldr r0, [r5, #4]
    mvn r1, #0
    bl func_ov004_0204dce4
L5ac04:
    ldr r0, [r5, #0x20]
    cmp r0, #0
    beq L5ac5c
    cmp r0, #1
    bne L5ac5c
    add r1, r5, #0x24
    ldr r0, [r1]
    ldr r2, [r5, #0x24]
    add r0, r0, #1
    str r0, [r1]
    cmp r2, #0x78
    ble L5ac5c
    ldr r2, =0x04001008
    ldr r3, [r5, #0x28]
    ldrh r1, [r2]
    mov r0, #0
    and r1, r1, #0x43
    orr r1, r1, #0x80
    orr r1, r1, r3, lsl #8
    orr r1, r1, r3, lsl #2
    strh r1, [r2]
    str r0, [r5, #0x20]
L5ac5c:
    ldr r0, [r4, #4]
    cmp r0, #0xb
    addeq sp, sp, #0x20
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    ldr r0, =data_02042a68
    ldr r0, [r0, #0x20]
    ands r0, r0, #1
    addeq sp, sp, #0x20
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    mov r0, #1
    mov r1, #2
    bl func_ov004_0204e8a4
    movs r4, r0
    addeq sp, sp, #0x20
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    add r1, sp, #8
    add r2, sp, #0xa
    bl func_ov004_020534f4
    ldrsh r1, [sp, #8]
    ldrsh r2, [sp, #0xa]
    mov r0, r4
    sub r1, r1, #1
    strh r1, [sp, #8]
    ldrsh r1, [sp, #8]
    bl func_ov004_020534cc
    add sp, sp, #0x20
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}