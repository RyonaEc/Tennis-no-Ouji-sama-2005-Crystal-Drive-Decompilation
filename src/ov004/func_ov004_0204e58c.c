#include "types.h"

extern u8 data_ov004_02063140[];
extern u8 data_ov004_02063144[];
extern u8 data_ov004_020690a4[];
extern u32 func_02017b20();
extern u32 func_02017b60();
extern u32 func_02029768();
extern u32 func_02029828();
extern u32 func_020298e4();
extern u32 func_02029930();
extern u32 func_02029c8c();
extern u32 func_02029cb4();
extern u32 func_02029cc4();
extern u32 func_02034560();
asm void func_ov004_0204e58c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0x64
    ldr r5, =data_ov004_020690a4
    mov r4, r0
    ldr r0, [r5]
    mov r6, r1
    cmp r0, #0
    mov sb, r2
    mov r8, r3
    addeq sp, sp, #0x64
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    ldr r7, [r0, #8]
    cmp r7, #0
    addeq sp, sp, #0x64
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    bl func_02029cb4
    cmp r0, #0
    bne L4e5fc
    mov r5, #3
L4e5e8:
    mov r0, r5
    bl func_02029cc4
    bl func_02029cb4
    cmp r0, #0
    beq L4e5e8
L4e5fc:
    add r0, sp, #0x20
    bl func_02029c8c
    ldr r0, =data_ov004_02063140
    bl func_02029768
    ldr r1, =data_ov004_02063144
    add r0, sp, #0
    mov r2, r4
    bl func_02034560
    add r0, sp, #0x20
    add r1, sp, #0
    bl func_02029930
    cmp r0, #0
    beq L4e738
    ldr r2, [sp, #0x44]
    ldr r1, [sp, #0x40]
    mov r0, r7
    sub r5, r2, r1
    mov r1, r5
    mov r2, #0x20
    bl func_02017b60
    mov r1, #0x18
    ldr r2, =data_ov004_020690a4
    mul r4, r6, r1
    ldr r3, [r2]
    mov r1, #0
    add r3, r3, r4
    str r0, [r3, #0x10]
    ldr r0, [r2]
    add r0, r0, r4
    ldr r6, [r0, #0x10]
    str r1, [r0, #0x14]
    cmp r6, #0
    bne L4e698
    add r0, sp, #0x20
    bl func_020298e4
    add sp, sp, #0x64
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
L4e698:
    add r0, sp, #0x20
    mov r1, r6
    mov r2, r5
    bl func_02029828
    cmp r5, r0
    beq L4e6d4
    mov r0, r7
    mov r1, r6
    bl func_02017b20
    add r0, sp, #0x20
    bl func_020298e4
    add sp, sp, #0x64
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
L4e6d4:
    ldr r0, =data_ov004_020690a4
    ldrsh r2, [sb]
    ldr r1, [r0]
    ldrsh r3, [sp, #0x80]
    add r1, r1, r4
    strh r2, [r1, #0x18]
    ldr r1, [r0]
    ldrsh r5, [sb, #2]
    add r2, r1, r4
    ldrsh r1, [sp, #0x84]
    strh r5, [r2, #0x1a]
    ldr r2, [r0]
    ldrsh r5, [r8]
    add r2, r2, r4
    strh r5, [r2, #0x1c]
    ldr r2, [r0]
    ldrsh r5, [r8, #2]
    add r2, r2, r4
    strh r5, [r2, #0x1e]
    ldr r2, [r0]
    add r2, r2, r4
    strh r3, [r2, #0x20]
    ldr r0, [r0]
    add r0, r0, r4
    strh r1, [r0, #0x22]
L4e738:
    mov r0, #1
    add sp, sp, #0x64
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}