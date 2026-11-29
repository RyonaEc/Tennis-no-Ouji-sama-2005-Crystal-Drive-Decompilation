#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_0203bf70[];
extern u8 data_0203bf74[];
extern u8 data_0203bf75[];
extern u8 data_02042a68[];
extern u32 func_02004e08();
extern u32 func_0200ec4c();
extern u32 func_0200ef7c();
extern u32 func_0200fe9c();
extern u32 func_0200ff30();
extern u32 func_020100b4();
extern u32 func_02010150();
extern u32 func_02010248();
extern u32 func_02017b20();
extern u32 func_02017b60();
asm void func_020081d8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    mov r4, r0
    cmp r4, #0x18
    mov r6, r1
    movge r0, #0
    ldmgeia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxge lr
    cmp r4, #0x17
    addls pc, pc, r4, lsl #2
    b L084f4
    b L08260
    b L08260
    b L08260
    b L08260
    b L08260
    b L08260
    b L08260
    b L08260
    b L08260
    b L08260
    b L08260
    b L08260
    b L08260
    b L08494
    b L08494
    b L08494
    b L08494
    b L08494
    b L08494
    b L08494
    b L08494
    b L08494
    b L08494
    b L082cc
L08260:
    ldr r0, =data_0203bf70
    mov r7, #0
    add r5, r0, r4, lsl #3
L0826c:
    ldrb r0, [r5]
    bl func_02010150
    cmp r0, #0
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxeq lr
    ldrb r0, [r5], #1
    strb r0, [r6, r7]
    add r7, r7, #1
    cmp r7, #4
    blt L0826c
    ldr r0, =data_0203bf74
    ldrb r5, [r0, r4, lsl #3]
    mov r0, r5
    bl func_0200ff30
    cmp r0, #0
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxeq lr
    ldr r0, =data_0203bf75
    strb r5, [r6, #4]
    ldrb r0, [r0, r4, lsl #3]
    strb r0, [r6, #5]
    b L08500
L082cc:
    ldr r0, =data_02042a68
    mov r1, #0x80
    ldr r0, [r0]
    mvn r2, #3
    bl func_02017b60
    mov r7, #0
    mov r5, r0
    mov r4, r7
L082ec:
    mov r0, r4
    bl func_02010150
    cmp r0, #0
    addne r0, r7, #1
    strneb r4, [r5, r7]
    andne r7, r0, #0xff
    add r0, r4, #1
    and r4, r0, #0xff
    cmp r4, #0x3c
    blo L082ec
    cmp r7, #4
    movlo r0, #0
    ldmloia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxlo lr
    cmp r7, #0
    mov r4, #0
    bls L08360
L08330:
    bl func_02004e08
    mov r1, r7
    bl _s32_div_f
    and r3, r1, #0xff
    ldrb r2, [r5, r4]
    ldrb r1, [r5, r3]
    add r0, r4, #1
    strb r1, [r5, r4]
    and r4, r0, #0xff
    strb r2, [r5, r3]
    cmp r4, r7
    blo L08330
L08360:
    mov r2, #0
L08364:
    ldrb r1, [r5, r2]
    add r0, r2, #1
    strb r1, [r6, r2]
    and r2, r0, #0xff
    cmp r2, #4
    blo L08364
    mov r4, #0
    mov r10, r4
    mov r7, r4
L08388:
    mov r0, r10
    bl func_0200ff30
    cmp r0, #0
    beq L083d8
    mov r8, r7
    mov sb, r7
L083a0:
    mov r0, r10
    bl func_0200ec4c
    ldrb r1, [r6, sb]
    cmp r1, r0
    addeq r0, r8, #1
    andeq r8, r0, #0xff
    add r0, sb, #1
    and sb, r0, #0xff
    cmp sb, #4
    blo L083a0
    cmp r8, #0
    addeq r0, r4, #1
    streqb r10, [r5, r4]
    andeq r4, r0, #0xff
L083d8:
    add r0, r10, #1
    and r10, r0, #0xff
    cmp r10, #0x17
    blo L08388
    cmp r4, #0
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxeq lr
    cmp r4, #0
    mov r7, #0
    bls L08434
L08404:
    bl func_02004e08
    mov r1, r4
    bl _s32_div_f
    and r3, r1, #0xff
    ldrb r2, [r5, r7]
    ldrb r1, [r5, r3]
    add r0, r7, #1
    strb r1, [r5, r7]
    and r7, r0, #0xff
    strb r2, [r5, r3]
    cmp r7, r4
    blo L08404
L08434:
    ldrb r0, [r5]
    mov r7, #0
    strb r0, [r6, #4]
L08440:
    ldrb r0, [r6, r7]
    add r8, r6, r7
    bl func_0200ef7c
    and r4, r0, #0xff
    cmp r4, #0x45
    beq L08468
    bl func_02004e08
    and r0, r0, #0xf
    cmp r0, #0xc
    strgtb r4, [r8]
L08468:
    add r0, r7, #1
    and r7, r0, #0xff
    cmp r7, #4
    blo L08440
    mov r1, #0x17
    ldr r0, =data_02042a68
    strb r1, [r6, #5]
    ldr r0, [r0]
    mov r1, r5
    bl func_02017b20
    b L08500
L08494:
    sub r0, r4, #0xd
    bl func_02010248
    mov r4, #0
L084a0:
    ldrb r0, [r6, r4]
    cmp r0, #0x45
    beq L084b8
    bl func_020100b4
    cmp r0, #0
    bne L084c4
L084b8:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L084c4:
    add r4, r4, #1
    cmp r4, #4
    blt L084a0
    ldrb r0, [r6, #4]
    cmp r0, #0x17
    beq L084e8
    bl func_0200fe9c
    cmp r0, #0
    bne L08500
L084e8:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L084f4:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L08500:
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}