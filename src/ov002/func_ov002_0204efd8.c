#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_020207a4();
extern u32 func_02020808();
extern u32 func_0202081c();
extern u32 func_02020854();
extern u32 func_020208b0();
extern u32 func_02020c50(u32);
extern u32 func_02020d44();
extern u32 func_02021000();
extern u32 func_020268e0();
asm void func_ov002_0204efd8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r0, =data_ov002_02102070
    ldr r1, =0x000036d8
    ldr r2, [r0]
    ldr r0, =0x001a60a8
    add sb, r2, r1
    ldrb r1, [sb]
    add r10, r2, r0
    ldrb r0, [sb]
    cmp r1, #0
    moveq r1, #1
    movne r1, #0
    cmp r0, #0
    moveq r2, #1
    ldr r4, [r10, r1, lsl #2]
    movne r2, #0
    add r1, r10, #8
    mov r0, #0x300
    mla r6, r2, r0, r1
    cmp r4, #0
    mov r7, #0
    bls L4f05c
    mov r5, #3
L4f038:
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, r5
    bl func_020268e0
    add r7, r7, #1
    cmp r7, r4
    add r6, r6, #0xc
    blo L4f038
L4f05c:
    ldrb r0, [sb]
    mov r1, #0
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    str r1, [r10, r0, lsl #2]
    ldrb r0, [sb]
    cmp r0, #0
    moveq r1, #1
    ldrb r0, [sb]
    add r1, r10, r1, lsl #2
    ldr r7, [r1, #0x608]
    cmp r0, #0
    moveq r2, #1
    movne r2, #0
    add r1, r10, #0x610
    mov r0, #0x300
    mla r8, r2, r0, r1
    bl func_02020854
    mov r11, r0
    cmp r7, #0
    mov r6, #0
    bls L4f0e8
    ldr r4, =0x06890000
    mov r5, #3
L4f0c0:
    ldr r2, [r8, #4]
    ldr r1, [r8]
    ldr r3, [r8, #8]
    mov r0, r5
    add r2, r2, r4
    bl func_020268e0
    add r6, r6, #1
    cmp r6, r7
    add r8, r8, #0xc
    blo L4f0c0
L4f0e8:
    mov r0, r11
    bl func_02021000
    ldrb r0, [sb]
    mov r1, #0
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    add r0, r10, r0, lsl #2
    str r1, [r0, #0x608]
    ldrb r0, [sb]
    cmp r0, #0
    moveq r1, #1
    ldrb r0, [sb]
    add r1, r10, r1, lsl #2
    ldr r7, [r1, #0xc10]
    cmp r0, #0
    ldr r0, =0x00000c18
    moveq r2, #1
    movne r2, #0
    mov r1, #0x300
    add r0, r10, r0
    mla r8, r2, r1, r0
    bl func_0202081c
    mov r11, r0
    cmp r7, #0
    mov r6, #0
    bls L4f184
    ldr r4, =0x06820000
    mov r5, #3
L4f15c:
    ldr r2, [r8, #4]
    ldr r1, [r8]
    ldr r3, [r8, #8]
    mov r0, r5
    add r2, r2, r4
    bl func_020268e0
    add r6, r6, #1
    cmp r6, r7
    add r8, r8, #0xc
    blo L4f15c
L4f184:
    mov r0, r11
    bl func_02020d44
    ldrb r0, [sb]
    mov r2, #0
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    add r0, r10, r0, lsl #2
    str r2, [r0, #0xc10]
    ldrb r0, [sb]
    ldrb r1, [sb]
    cmp r0, #0
    moveq r2, #1
    add r0, r10, r2, lsl #2
    cmp r1, #0
    add r0, r0, #0x1000
    ldr r7, [r0, #0x218]
    ldr r0, =0x00001220
    moveq r2, #1
    movne r2, #0
    mov r1, #0x300
    add r0, r10, r0
    mla r8, r2, r1, r0
    bl func_02020808
    mov r11, r0
    cmp r7, #0
    mov r6, #0
    bls L4f224
    ldr r4, =0x06890000
    mov r5, #3
L4f1fc:
    ldr r2, [r8, #4]
    ldr r1, [r8]
    ldr r3, [r8, #8]
    mov r0, r5
    add r2, r2, r4
    bl func_020268e0
    add r6, r6, #1
    cmp r6, r7
    add r8, r8, #0xc
    blo L4f1fc
L4f224:
    mov r0, r11
    bl func_02020c50
    ldrb r0, [sb]
    mov r2, #0
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    add r0, r10, r0, lsl #2
    add r0, r0, #0x1000
    str r2, [r0, #0x218]
    ldrb r0, [sb]
    ldrb r1, [sb]
    cmp r0, #0
    moveq r2, #1
    add r0, r10, r2, lsl #2
    cmp r1, #0
    add r0, r0, #0x1000
    ldr r7, [r0, #0x820]
    ldr r0, =0x00001828
    moveq r2, #1
    movne r2, #0
    mov r1, #0x300
    add r0, r10, r0
    mla r8, r2, r1, r0
    bl func_020207a4
    mov r11, r0
    cmp r7, #0
    mov r6, #0
    bls L4f2c8
    ldr r4, =0x068a0000
    mov r5, #3
L4f2a0:
    ldr r2, [r8, #4]
    ldr r1, [r8]
    ldr r3, [r8, #8]
    mov r0, r5
    add r2, r2, r4
    bl func_020268e0
    add r6, r6, #1
    cmp r6, r7
    add r8, r8, #0xc
    blo L4f2a0
L4f2c8:
    mov r0, r11
    bl func_020208b0
    ldrb r0, [sb]
    mov r1, #0
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    add r0, r10, r0, lsl #2
    add r0, r0, #0x1000
    str r1, [r0, #0x820]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}