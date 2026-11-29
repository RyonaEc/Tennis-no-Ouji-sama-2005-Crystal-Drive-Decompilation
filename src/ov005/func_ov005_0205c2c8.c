#include "types.h"

extern u8 data_ov005_020c74c8[];
extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c9744[];
extern u32 func_02020c50(u32);
extern u32 func_02020d44();
extern u32 func_02024314();
extern u32 func_0202436c();
extern u32 func_020243e0();
extern u32 func_02024428();
extern u32 func_02024498();
extern u32 func_020245f4();
extern u32 func_02025c94();
extern void func_ov005_02050ca8(u32 a0, void *a1);
extern u32 func_ov005_0205526c();
asm void func_ov005_0205c2c8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r2, =data_ov005_020c9740
    ldr r1, =data_ov005_020c9744
    ldr r10, [r2]
    ldr r2, [r1]
    ldr r1, =0x0000834c
    cmp r0, #0
    add r4, r10, r1
    add r6, r2, #0x50000
    mov r8, #0x2000
    mov r7, #0x20
    bne L5c3f8
    mov r0, #1
    bl func_02020d44
    mov r0, #0x40
    bl func_02020c50
    bl func_ov005_0205526c
    bl func_020245f4
    mov sb, #0
    ldr r11, =data_ov005_020c74c8
L5c31c:
    cmp sb, #5
    beq L5c350
    add r1, r11, sb, lsl #4
    ldr r0, [r11, sb, lsl #4]
    ldr r5, [r1, #8]
    add r4, r6, r0
    mov r0, r4
    mov r1, r5
    bl func_02025c94
    mov r0, r4
    mov r1, r8
    mov r2, r5
    bl func_02024498
L5c350:
    add r3, r11, sb, lsl #4
    add r0, sb, #1
    add r2, r10, sb, lsl #2
    mov r1, r0, lsl #0x10
    ldr r3, [r3, #8]
    add r0, r2, #0x7000
    mov sb, r1, lsr #0x10
    str r3, [r0, #0x34c]
    cmp sb, #0x13
    add r8, r8, r3
    blo L5c31c
    bl func_02024428
    bl func_020243e0
    mov r5, #0
    ldr r4, =data_ov005_020c74c8
L5c38c:
    add r1, r4, r5, lsl #4
    ldr r0, [r1, #4]
    ldr r8, [r1, #0xc]
    add sb, r6, r0
    mov r0, sb
    mov r1, r8
    bl func_02025c94
    mov r0, sb
    mov r1, r7
    mov r2, r8
    bl func_0202436c
    add r0, r5, #1
    add r2, r10, r5, lsl #2
    mov r1, r0, lsl #0x10
    add r0, r2, #0x7000
    mov r5, r1, lsr #0x10
    str r8, [r0, #0x54c]
    cmp r5, #0x13
    add r7, r7, r8
    blo L5c38c
    bl func_02024314
    ldr r1, =0x04000008
    ldrh r0, [r1]
    bic r0, r0, #3
    orr r0, r0, #2
    strh r0, [r1]
    b L5c564
L5c3f8:
    add r0, r10, #0x4300
    ldrh r0, [r0, #0x88]
    cmp r0, #0x1f4
    blo L5c42c
    mov r3, #3
    mov r2, #0
L5c410:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r4, r3, lsl #5
    mov r3, r0, lsr #0x10
    strh r2, [r1, #2]
    cmp r3, #0x20
    blo L5c410
L5c42c:
    add r0, r10, #0x4300
    ldrh r0, [r0, #0x88]
    cmp r0, #0x1f4
    bhs L5c4a4
    ldr r0, =0x0000834c
    add r2, r10, #0x4600
    mov r1, #0
    strh r1, [r2, #0x54]
    mov r1, #0x80
    strh r1, [r2, #0x50]
    mov r3, #0x100
    add r1, r10, r0
    mov r0, #0x14
    strh r3, [r2, #0x52]
    bl func_ov005_02050ca8
    ldr r1, =0x0000834c
    mov r0, #0x14
    add r1, r10, r1
    bl func_ov005_02050ca8
    ldr r0, =0x0000834c
    add r2, r10, #0x4600
    mov r1, #0
    strh r1, [r2, #0x54]
    mov r1, #0x80
    strh r1, [r2, #0x50]
    mov r3, #0xd6
    add r1, r10, r0
    mov r0, #0x14
    strh r3, [r2, #0x52]
    bl func_ov005_02050ca8
L5c4a4:
    ldr r0, =0x0000834c
    mov r7, #0
    mov r6, r7
    add r4, r10, r0
    mov r5, #3
    add r8, r10, #0x4600
L5c4bc:
    mov r0, r7, lsl #4
    strh r6, [r8, #0x54]
    add r0, r0, #0x40
    strh r0, [r8, #0x50]
    mov r0, r5
    mov r1, r4
    strh r6, [r8, #0x52]
    bl func_ov005_02050ca8
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0xa
    blo L5c4bc
    ldr r0, =0x0000834c
    mov r7, #0
    mov r6, r7
    add r4, r10, r0
    mov r5, #2
    add r8, r10, #0x4600
L5c508:
    strh r6, [r8, #0x54]
    mov r2, r7, lsl #4
    mov r0, r5
    mov r1, r4
    strh r6, [r8, #0x50]
    add r2, r2, #0x40
    strh r2, [r8, #0x52]
    bl func_ov005_02050ca8
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0xa
    blo L5c508
    ldr r0, =0x0000834c
    add r2, r10, #0x4600
    mov r3, #0
    strh r3, [r2, #0x54]
    mov r1, #0x10
    strh r1, [r2, #0x50]
    add r1, r10, r0
    mov r0, #4
    strh r3, [r2, #0x52]
    bl func_ov005_02050ca8
L5c564:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}