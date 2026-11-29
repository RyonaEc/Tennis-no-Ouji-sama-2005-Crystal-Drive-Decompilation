#include "types.h"

extern u8 data_ov001_0204fe30[];
extern u8 data_ov001_0204fe50[];
extern u8 data_ov001_0204fe90[];
extern u8 data_ov001_0204ff10[];
extern u8 data_ov001_02051cc0[];
extern u32 func_02023df8();
extern u32 func_02023f7c();
extern u32 func_02025c94();
asm void func_ov001_0204f144(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r0, =data_ov001_0204fe50
    mov r1, #0
    mov r2, #0x40
    bl func_02023f7c
    ldr r0, =data_ov001_0204ff10
    mov r1, #0
    mov r2, #0x1c80
    bl func_02023df8
    ldr r0, =data_ov001_0204fe90
    mov r1, #0x1c80
    mov r2, #0x80
    bl func_02023df8
    mov r3, #0
    ldr r12, =data_ov001_02051cc0
    ldr sb, =data_ov001_0204fe50
    mov r7, r3
    mov r6, r3
    mov r5, r3
    mov r11, r3
    mov r8, #0x1f
L4f19c:
    mov r2, r11
    sub r10, r3, #2
L4f1a4:
    mov r0, r2, lsl #1
    ldrh r4, [sb, r0]
    and r1, r4, #0x1f
    and r0, r4, #0x3e0
    and r4, r4, #0x7c00
    add r1, r1, r10
    cmp r1, #0x1f
    mov r0, r0, asr #5
    mov r4, r4, asr #0xa
    movgt r1, r8
    bgt L4f1d8
    cmp r1, #0
    movlt r1, r7
L4f1d8:
    add r0, r0, r10
    cmp r0, #0x1f
    movgt r0, r8
    bgt L4f1f0
    cmp r0, #0
    movlt r0, r6
L4f1f0:
    add r4, r4, r10
    cmp r4, #0x1f
    movgt r4, r8
    bgt L4f208
    cmp r4, #0
    movlt r4, r5
L4f208:
    ldr lr, [r12]
    mov r4, r4, lsl #0xa
    add r0, r4, r0, lsl #5
    add r4, lr, r3, lsl #5
    add r4, r4, r2, lsl #1
    add r2, r2, #1
    add r1, r1, r0
    add r0, r4, #0x100
    strh r1, [r0, #0x4c]
    cmp r2, #0x10
    blt L4f1a4
    add r3, r3, #1
    cmp r3, #8
    blt L4f19c
    ldr r0, =data_ov001_0204fe50
    ldr r3, =data_ov001_02051cc0
    ldr r4, =0x0000ffff
    mov r1, #0
L4f250:
    mov r2, r1, lsl #1
    ldrh r7, [r0, r2]
    ldr r2, [r3]
    and r5, r7, #0x7c00
    mov r6, r5, asr #0xb
    and r5, r7, #0x3e0
    add r2, r2, r1, lsl #1
    mov r6, r6, lsl #0xa
    mov r5, r5, asr #6
    and r7, r7, #0x1f
    add r5, r6, r5, lsl #5
    add r5, r5, r7, asr #1
    add r2, r2, #0x200
    strh r5, [r2, #0x4c]
    ldr r2, [r3]
    add r2, r2, r1, lsl #1
    add r2, r2, #0x200
    add r1, r1, #1
    strh r4, [r2, #0x6c]
    cmp r1, #0x10
    blt L4f250
    ldr r0, [r3]
    mov r1, #0x200
    add r0, r0, #0x14c
    bl func_02025c94
    ldr r0, =data_ov001_02051cc0
    mov r1, #0x40
    ldr r0, [r0]
    mov r2, #0x20
    add r0, r0, #0x18c
    bl func_02023f7c
    ldr r0, =data_ov001_02051cc0
    mov r1, #0x60
    ldr r0, [r0]
    mov r2, #0x20
    add r0, r0, #0x26c
    bl func_02023f7c
    ldr r0, =data_ov001_02051cc0
    mov r1, #0x80
    ldr r0, [r0]
    mov r2, #0x20
    add r0, r0, #0x24c
    bl func_02023f7c
    ldr r0, =data_ov001_0204fe30
    mov r1, #0xa0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =data_ov001_02051cc0
    ldr r0, [r0]
    add r1, r0, #0xa
    ldrb r0, [r1]
    orr r0, r0, #1
    strb r0, [r1]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}