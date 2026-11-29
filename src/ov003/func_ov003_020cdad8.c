#include "types.h"

extern u8 data_ov003_020e92a4[];
extern u8 data_ov003_020e92c0[];
extern u8 data_ov003_020e92d4[];
extern u8 data_ov003_020eb720[];
extern u32 func_0200ef7c();
extern u32 func_02021b14();
extern u32 func_ov003_02052100();
extern u32 func_ov003_020c7ac0();
extern u32 func_ov003_020cccf8();
asm void func_ov003_020cdad8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r0, =data_ov003_020eb720
    ldr r1, =0x0000b8dc
    ldr r10, [r0]
    ldr r0, =0x04001050
    add r2, r10, #0x8900
    ldrh r3, [r2, #0x86]
    add sb, r10, r1
    mov r1, #8
    str r3, [sp]
    ldrh r3, [r2, #0x7e]
    mov r2, #9
    bl func_02021b14
    add r0, sb, #0x100
    ldrh r0, [r0, #0x9a]
    cmp r0, #1
    bne Lcdc40
    add r0, r10, #0x200
    ldrh r0, [r0, #0x54]
    cmp r0, #0
    bne Lcdbac
    ldrh r0, [sb, #0xa]
    cmp r0, #0
    bne Lcdb70
    ldrh r2, [sb, #0xf6]
    add r0, r10, r0, lsl #1
    add r1, r0, #0x200
    add r0, sb, r2, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x36]
    strh r0, [r1, #0x74]
    ldrh r0, [sb, #0xa]
    add r0, r10, r0, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0x74]
    strb r0, [sb, #0x30a]
    b Lcdc2c
Lcdb70:
    ldrh r2, [sb, #0xf6]
    add r0, r10, r0, lsl #1
    add r1, r0, #0x200
    add r0, sb, r2, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x36]
    strh r0, [r1, #0x74]
    ldrh r2, [sb, #0xa]
    add r0, r10, r2, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    sub r0, r2, #1
    add r0, sb, r0
    strb r1, [r0, #0x306]
    b Lcdc2c
Lcdbac:
    ldrh r0, [sb, #0xa]
    cmp r0, #0
    bne Lcdbec
    ldrh r2, [sb, #0xf6]
    add r0, r10, r0, lsl #1
    add r1, r0, #0x200
    add r0, sb, r2, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x36]
    strh r0, [r1, #0x74]
    ldrh r0, [sb, #0xa]
    add r0, r10, r0, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0x74]
    strb r0, [sb, #0x30a]
    b Lcdc2c
Lcdbec:
    ldrh r0, [sb, #0xf6]
    add r0, sb, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x36]
    bl func_0200ef7c
    ldrh r1, [sb, #0xa]
    add r1, r10, r1, lsl #1
    add r1, r1, #0x200
    strh r0, [r1, #0x74]
    ldrh r1, [sb, #0xa]
    add r0, r10, r1, lsl #1
    add r0, r0, #0x200
    sub r1, r1, #1
    ldrh r2, [r0, #0x74]
    add r0, sb, r1
    strb r2, [r0, #0x306]
Lcdc2c:
    mov r0, #1
    bl func_ov003_020c7ac0
    add r0, sb, #0x100
    mov r1, #4
    strh r1, [r0, #0xb8]
Lcdc40:
    add r0, sb, #0x100
    ldrh r1, [r0, #0xb8]
    cmp r1, #0
    bne Lcdc64
    ldrh r0, [r0, #0x9a]
    cmp r0, #1
    blo Lcdccc
    cmp r0, #5
    bhs Lcdccc
Lcdc64:
    ldrh r0, [sb, #0xa]
    add r1, r0, #0x14
    mov r1, r1, lsl #0x10
    mov r6, r1, lsr #0x10
    add r1, r0, #0x15
    cmp r6, r1
    bge Lcdccc
    ldr r1, =0x00009fe8
    mov r3, #0x4c
    add r5, r10, r1
    mov r4, #0x48
    mov r2, #0x1c
Lcdc94:
    mla r1, r6, r2, r5
    cmp r0, #0
    streq r4, [r1, #0xc]
    beq Lcdcb0
    cmp r0, #4
    streq r4, [r1, #0xc]
    strne r3, [r1, #0xc]
Lcdcb0:
    ldrh r0, [sb, #0xa]
    add r1, r6, #1
    mov r1, r1, lsl #0x10
    mov r6, r1, lsr #0x10
    add r1, r0, #0x15
    cmp r6, r1
    blt Lcdc94
Lcdccc:
    mov r0, #0
    bl func_ov003_020cccf8
    ldrsh r1, [sb, #0x42]
    mov r5, #0x46
    mov r6, #0x1c
    mov r0, r1, lsl #4
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #3
    add r0, r1, r0, lsr #28
    mov r0, r0, lsl #0xc
    mov r8, r0, asr #0x10
    ldr r0, =0x00009fe8
    cmp r8, #0x100
    movgt r8, #0x100
    add r4, r10, r0
Lcdd10:
    mul r0, r5, r6
    add r3, r4, r0
    ldr r1, [r4, r0]
    ldr r0, [r3, #4]
    add r1, r1, r8
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r3, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x49
    blo Lcdd10
    ldr r0, =0x0000a7e4
    add r3, r10, r0
    ldr r1, [r3]
    ldr r0, [r3, #4]
    add r1, r1, r8
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r3, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r3, r10, #0xa800
    ldr r1, [r3]
    ldr r0, [r3, #4]
    add r1, r1, #0x40
    add r1, r1, r8
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r3, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    mov r5, #0x4b
    ldr r0, =0x00009fe8
    add r4, r10, r0
    mov r6, #0x1c
Lcddb8:
    mul r2, r5, r6
    add r0, r4, r2
    ldr r1, [r0, #4]
    ldr r3, [r4, r2]
    sub r2, r5, #0x4b
    add r2, r3, r2, lsl #4
    add r3, r8, r2
    add r2, r1, #0x40
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x4f
    blo Lcddb8
    ldrh r1, [sb, #0xa]
    add r0, r10, #0xa000
    ldr r4, =data_ov003_020e92c0
    mov r2, r1, lsl #1
    mov r1, r2, lsl #1
    ldrsh r3, [r4, r1]
    add r1, r2, #1
    mov r2, r1, lsl #1
    add r1, r8, r3
    mov r1, r1, lsl #0x10
    ldrh r2, [r4, r2]
    ldr r0, [r0, #0x340]
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    add r0, r10, #0x8800
    ldrh r0, [r0, #0x12]
    cmp r0, #0
    bne Lcdf30
    ldrsh r1, [sb, #0x42]
    ldr r0, =0x00009fe8
    cmp r1, #0
    add r0, r10, r0
    bne Lcdeac
    add r1, r10, #0xb600
    ldrh r2, [sb, #0xa]
    ldrh r3, [r1, #0x60]
    ldr r5, =data_ov003_020e92d4
    mov r1, r2, lsl #1
    mov r4, r1, lsl #1
    add r1, r1, #1
    mov r1, r1, lsl #1
    ldr r2, =data_ov003_020e92a4
    mov r3, r3, lsl #1
    ldrsh r4, [r5, r4]
    ldrsh r3, [r2, r3]
    ldrh r2, [r5, r1]
    ldr r0, [r0, #0x10]
    sub r1, r4, r3
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    b Lcdebc
Lcdeac:
    ldr r0, [r0, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
Lcdebc:
    ldrsh r1, [sb, #0x42]
    ldr r0, =0x0000a004
    cmp r1, #0
    add r0, r10, r0
    bne Lcdf20
    ldrh r2, [sb, #0xa]
    add r1, r10, #0xb600
    ldrh r5, [r1, #0x60]
    mov r4, r2, lsl #1
    ldr r3, =data_ov003_020e92d4
    mov r1, r4, lsl #1
    ldrsh r2, [r3, r1]
    add r1, r4, #1
    mov r1, r1, lsl #1
    ldr r4, =data_ov003_020e92a4
    mov r5, r5, lsl #1
    ldrsh r5, [r4, r5]
    add r4, r2, #0x20
    ldrh r2, [r3, r1]
    add r1, r5, r4
    mov r1, r1, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    b Lcdf30
Lcdf20:
    ldr r0, [r0, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
Lcdf30:
    ldr r0, =0x00009fe8
    ldr r11, =data_ov003_020e92c0
    mov r6, #0x14
    add r5, r10, r0
    mov r4, #0
Lcdf44:
    mov r0, #0x1c
    mla r7, r6, r0, r5
    sub r0, r6, #0x14
    mov r2, r0, lsl #1
    add r0, r2, #1
    mov r0, r0, lsl #1
    ldrsh r1, [r11, r0]
    mov r0, r2, lsl #1
    ldrsh r2, [r11, r0]
    ldr r0, [r7, #0xc]
    sub r1, r1, #0x30
    sub r0, r1, r0
    add r1, r2, #0x10
    mov r0, r0, lsl #0x10
    add r1, r8, r1
    mov r0, r0, asr #0x10
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    mov r2, r4
    add r1, r7, #0xc
Lcdfa4:
    ldr r0, [r7, #0xc]
    cmp r0, #0
    ldrne r0, [r1]
    subne r0, r0, #1
    strne r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #8
    blo Lcdfa4
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x19
    blo Lcdf44
    ldr r0, =0x0000ae02
    mov r3, #0
    add r2, r10, r0
    add r1, r10, #0xae00
Lcdff0:
    ldrh r0, [r1, #2]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #8
    blo Lcdff0
    mov r2, #0
    add r1, sb, #0x42
Lce020:
    ldrsh r0, [sb, #0x42]
    cmp r0, #0
    ldrnesh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #2
    blo Lce020
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}