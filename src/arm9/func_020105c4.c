#include "types.h"

extern u8 data_02042a68[];
extern u32 func_0200fac8();
extern u32 func_0200fb20();
extern u32 func_0200fb38();
extern u32 func_0200ff30();
extern u32 func_02010198();
extern u32 func_020101b4();
extern u32 func_020123e0();
extern u32 func_02012454();
extern u32 func_020124e0();
asm void func_020105c4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r0, =data_02042a68
    ldr r0, [r0, #0x10]
    ldr r0, [r0]
    mov r0, r0, lsl #0x1f
    movs r0, r0, lsr #0x1f
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    bl func_0200fb38
    ands r0, r0, #1
    bne L1063c
    mov r0, #0
    bl func_0200fac8
    cmp r0, #0
    beq L1063c
    mov r0, #0xc
    bl func_0200fac8
    cmp r0, #0
    beq L1063c
    mov r0, #0x1d
    bl func_0200fac8
    cmp r0, #0
    beq L1063c
    bl func_0200fb38
    orr r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    bl func_0200fb20
L1063c:
    mov r0, #9
    bl func_020124e0
    cmp r0, #0
    bne L10678
    mov r0, #8
    bl func_020124e0
    cmp r0, #0
    bne L10678
    mov r0, #7
    bl func_020124e0
    cmp r0, #0
    beq L10678
    mov r0, #8
    mov r1, #1
    bl func_02012454
L10678:
    ldr r0, =data_02042a68
    mov r8, #0
    ldr r2, [r0, #0x10]
    ldr r4, =data_02042a68
    ldrb r1, [r2, #8]
    str r8, [sp]
    mov r6, #1
    cmp r1, #0
    ldreqb sb, [r2, #0xd8]
    add r0, r2, r1, lsl #3
    ldrb r7, [r0, #0xd0]
    ldrneb sb, [r2, #0xd0]
    mov r11, #7
    mov r10, #0x16
    mov r5, #0xc
L106b4:
    mov r0, r8
    bl func_020101b4
    cmp r0, #0
    bne L10a34
    cmp r8, #0x11
    addls pc, pc, r8, lsl #2
    b L10a34
    b L10718
    b L10748
    b L10778
    b L107b0
    b L107ec
    b L10818
    b L10844
    b L10884
    b L108b0
    b L108d0
    b L108fc
    b L1091c
    b L1093c
    b L10974
    b L10994
    b L109c0
    b L109ec
    b L10a0c
L10718:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xa]
    cmp r0, #1
    bne L10a34
    cmp r7, #0x30
    bne L10a34
    cmp sb, #0x2e
    bne L10a34
    mov r0, r8
    mov r1, r6
    bl func_02010198
    b L10a34
L10748:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xa]
    cmp r0, #1
    bne L10a34
    cmp r7, #0x2e
    bne L10a34
    cmp sb, #0x30
    bne L10a34
    mov r0, r8
    mov r1, r6
    bl func_02010198
    b L10a34
L10778:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xa]
    cmp r0, #0
    bne L10a34
    ldrb r0, [r1, #0xd0]
    cmp r0, #0x1f
    bne L10a34
    ldrb r0, [r1, #0xd4]
    cmp r0, #7
    bne L10a34
    mov r0, r8
    mov r1, r6
    bl func_02010198
    b L10a34
L107b0:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xa]
    cmp r0, #1
    bne L10a34
    cmp r7, #0xf
    bne L10a34
    cmp sb, #0x2a
    bne L10a34
    ldrb r0, [r1, #0xd4]
    cmp r0, #4
    bne L10a34
    mov r0, r8
    mov r1, r6
    bl func_02010198
    b L10a34
L107ec:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #3
    bne L10a34
    ldrb r0, [r1, #0xd0]
    cmp r0, #0x2c
    bne L10a34
    mov r0, r8
    mov r1, r6
    bl func_02010198
    b L10a34
L10818:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #3
    bne L10a34
    ldrb r0, [r1, #0xd0]
    cmp r0, #0x23
    bne L10a34
    mov r0, r8
    mov r1, r6
    bl func_02010198
    b L10a34
L10844:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x10
    bne L10a34
    cmp r7, #0
    bne L10864
    cmp sb, #0x37
    beq L10874
L10864:
    cmp r7, #0x37
    bne L10a34
    cmp sb, #0
    bne L10a34
L10874:
    mov r0, r8
    mov r1, r6
    bl func_02010198
    b L10a34
L10884:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xa]
    cmp r0, #4
    bne L10a34
    ldrb r0, [r1, #0xd5]
    cmp r0, #2
    bne L10a34
    mov r0, r8
    mov r1, r6
    bl func_02010198
    b L10a34
L108b0:
    mov r0, r5
    bl func_0200ff30
    cmp r0, #0
    beq L10a34
    mov r0, r8
    mov r1, r6
    bl func_02010198
    b L10a34
L108d0:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xa]
    cmp r0, #4
    bne L10a34
    ldrb r0, [r1, #0xd5]
    cmp r0, #5
    bne L10a34
    mov r0, r8
    mov r1, r6
    bl func_02010198
    b L10a34
L108fc:
    mov r0, r6
    bl func_020123e0
    cmp r0, #0
    beq L10a34
    mov r0, r8
    mov r1, r6
    bl func_02010198
    b L10a34
L1091c:
    mov r0, r10
    bl func_0200ff30
    cmp r0, #0
    beq L10a34
    mov r0, r8
    mov r1, r6
    bl func_02010198
    b L10a34
L1093c:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xa]
    cmp r0, #0
    bne L10a34
    ldrb r0, [r1, #0xd0]
    cmp r0, #0
    bne L10a34
    ldrb r0, [r1, #0xd4]
    cmp r0, #0xf
    bne L10a34
    mov r0, r8
    mov r1, r6
    bl func_02010198
    b L10a34
L10974:
    ldr r0, [sp]
    bl func_0200ff30
    cmp r0, #0
    beq L10a34
    mov r0, r8
    mov r1, r6
    bl func_02010198
    b L10a34
L10994:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xa]
    cmp r0, #4
    bne L10a34
    ldrb r0, [r1, #0xd5]
    cmp r0, #3
    bne L10a34
    mov r0, r8
    mov r1, r6
    bl func_02010198
    b L10a34
L109c0:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xa]
    cmp r0, #4
    bne L10a34
    ldrb r0, [r1, #0xd5]
    cmp r0, #4
    bne L10a34
    mov r0, r8
    mov r1, r6
    bl func_02010198
    b L10a34
L109ec:
    mov r0, r11
    bl func_020123e0
    cmp r0, #0
    beq L10a34
    mov r0, r8
    mov r1, r6
    bl func_02010198
    b L10a34
L10a0c:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xa]
    cmp r0, #4
    bne L10a34
    ldrb r0, [r1, #0xd5]
    cmp r0, #8
    bne L10a34
    mov r0, r8
    mov r1, r6
    bl func_02010198
L10a34:
    add r0, r8, #1
    and r8, r0, #0xff
    cmp r8, #0x11
    bls L106b4
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}