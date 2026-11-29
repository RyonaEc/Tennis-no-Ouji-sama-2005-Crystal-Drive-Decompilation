#include "types.h"

extern u8 data_ov005_0206f634[];
extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c9744[];
extern u32 func_02004e00();
extern u32 func_02023df8();
extern u32 func_02023f7c();
extern u32 func_02025c94();
extern u32 func_ov005_0204f1c0();
extern u32 func_ov005_0204f2ac();
extern u32 func_ov005_0204f2e0();
asm void func_ov005_0204eadc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    ldr r1, =data_ov005_020c9740
    mov r5, #0
    ldr r1, [r1]
    ldr r4, =data_ov005_0206f634
    ldr r2, =0x00004a58
    str r1, [sp]
    add r1, r1, r2
    ldr r3, =data_ov005_020c9744
    str r4, [sp, #0x20]
    str r1, [sp, #0x1c]
    strh r5, [sp, #0x10]
    strh r5, [sp, #0x12]
    cmp r0, #0x3e
    ldr r4, [r3]
    bgt L4eb48
    cmp r0, #0x3e
    bge L4ebb8
    cmp r0, #0xa
    bgt L4eb3c
    cmp r0, #0xa
    beq L4eb80
    b L4ebe4
L4eb3c:
    cmp r0, #0x13
    beq L4eb98
    b L4ebe4
L4eb48:
    cmp r0, #0x44
    bgt L4eb5c
    cmp r0, #0x44
    beq L4ebd8
    b L4ebe4
L4eb5c:
    cmp r0, #0x6b
    bgt L4ebe4
    cmp r0, #0x68
    blt L4ebe4
    cmp r0, #0x68
    beq L4ebb8
    cmp r0, #0x6b
    beq L4ebc8
    b L4ebe4
L4eb80:
    mov r8, #3
    mov r6, #1
    bl func_02004e00
    cmp r0, #0
    movne r5, #4
    b L4ebec
L4eb98:
    ldr r0, [sp]
    mov r8, #3
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    mov r6, #1
    cmp r0, #0
    movne r5, r8
    b L4ebec
L4ebb8:
    mov r8, #3
    mov r6, #1
    mov r5, #2
    b L4ebec
L4ebc8:
    mov r8, #3
    mov r6, #1
    mov r5, #5
    b L4ebec
L4ebd8:
    mov r8, #3
    mov r6, #1
    b L4ebec
L4ebe4:
    mov r8, #3
    mov r6, #1
L4ebec:
    cmp r8, #0
    beq L4ec90
    ldr r0, =0x00022820
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00022820
    mov r1, #0x1a0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    cmp r6, #0
    beq L4ec50
    sub r0, r6, #1
    ldr r1, =0x00022840
    mov r0, r0, lsl #0x10
    add r0, r1, r0, lsr #5
    add r6, r4, r0
    mov r0, r6
    mov r1, #0x800
    bl func_02025c94
    ldr r1, =0x0000e740
    mov r0, r6
    mov r2, #0x800
    bl func_02023df8
L4ec50:
    cmp r5, #0
    beq L4ec90
    cmp r5, #5
    bhs L4ec90
    sub r0, r5, #1
    ldr r1, =0x00022840
    mov r0, r0, lsl #0x10
    add r0, r1, r0, lsr #5
    add r4, r4, r0
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    ldr r1, =0x0000ef40
    mov r0, r4
    mov r2, #0x800
    bl func_02023df8
L4ec90:
    ldr r0, =data_ov005_0206f634
    mov r6, #0
    str r0, [sp, #0x20]
    and r0, r8, #1
    str r0, [sp, #4]
    and r0, r8, #2
    str r0, [sp, #8]
    mov r0, #0xd
    ldr sb, =0x0000073a
    strh r6, [sp, #0x10]
    strh r6, [sp, #0x12]
    strh r6, [sp, #0x24]
    strh r6, [sp, #0x26]
    mov r10, #0x7e
    mov r5, #0xc0
    mov r4, #0x88
    str r0, [sp, #0xc]
L4ecd4:
    mov r0, r6
    mov r1, r5
    mov r2, r10
    add r3, sp, #0x10
    bl func_ov005_0204f1c0
    ldr r1, [sp]
    mov r2, #0x1c
    mla r7, r10, r2, r1
    mov r11, r0
    add r0, r7, #0x5000
    str r11, [r0, #0xc68]
    str r6, [r0, #0xc60]
    str r6, [r0, #0xc64]
    cmp r10, #0x7e
    streq r6, [r0, #0xc58]
    streq r4, [r0, #0xc5c]
    strne r5, [r0, #0xc58]
    strne r4, [r0, #0xc5c]
    cmp r8, #0
    beq L4ed94
    ldr r0, [sp, #4]
    cmp r0, #0
    beq L4ed5c
    cmp r10, #0x7e
    bne L4ed5c
    add r1, r7, #0x5000
    ldr r0, [r1, #0xc68]
    ldr r3, [r1, #0xc58]
    ldr r2, [r1, #0xc5c]
    mov r1, r3, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
L4ed5c:
    ldr r0, [sp, #8]
    cmp r0, #0
    beq L4ed94
    cmp r10, #0x7f
    bne L4ed94
    add r1, r7, #0x5000
    ldr r0, [r1, #0xc68]
    ldr r3, [r1, #0xc58]
    ldr r2, [r1, #0xc5c]
    mov r1, r3, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
L4ed94:
    mov r0, sb, lsl #0xf
    mov r3, r0, lsr #0x10
    add r0, r7, #0x5c00
    strh r3, [r0, #0x72]
    ldr r1, [sp, #0xc]
    mov r0, r11
    mov r2, r6
    bl func_ov005_0204f2ac
    add r0, r10, #1
    mov r1, r0, lsl #0x10
    ldrh r2, [sp, #0x26]
    mov r10, r1, lsr #0x10
    cmp r10, #0x80
    add r0, sb, r2
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    blo L4ecd4
    mov r0, #0
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}