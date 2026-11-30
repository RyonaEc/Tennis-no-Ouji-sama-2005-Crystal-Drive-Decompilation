#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02052608();
extern u32 func_ov002_02052650();
extern u32 func_ov002_02057e58();
extern u32 func_ov002_0205911c();
extern u32 func_ov002_0205a670();
extern u32 func_ov002_02074304();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_02077818();
extern u32 func_ov002_020781d8();
extern u32 func_ov002_02078d4c();
extern u32 func_ov002_02078d9c();
extern u32 func_ov002_02079124();
extern u32 func_ov002_02079c7c();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020a19f4();
extern u32 func_ov002_020a1a8c();
extern u32 func_ov002_020a1d30();
extern u32 func_ov002_020a1fd4();
extern u32 func_ov002_020a2284();
asm void func_ov002_020a2540(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x4c
    mov r10, r0
    mov r2, #0x158
    mul r7, r10, r2
    ldr r2, =data_ov002_02102070
    mov r3, #0x1c
    ldr r6, [r2]
    ldr r4, =0x00001824
    add r2, r6, #0x2e4
    add r5, r6, r7
    ldrb sb, [r5, #0x2e6]
    add r8, r2, r7
    str r2, [sp, #0x10]
    add r2, r6, #0x274
    mla r7, sb, r3, r2
    add r2, r8, #0xa8
    ldrb r12, [r8, #0xd1]
    str r2, [sp, #0x14]
    add r2, r8, #0xac
    str r2, [sp, #0x18]
    add r2, r8, #0xb4
    str r2, [sp, #0x1c]
    add r2, r8, #0xc0
    ldr r3, =0x00001e6c
    add r5, r6, r4
    add r4, r6, r3
    cmp r12, #4
    add r3, r8, #0xb8
    str r2, [sp, #0x20]
    addls pc, pc, r12, lsl #2
    b La3410
    b La3410
    b La25d4
    b La27c4
    b La2a30
    b La2d18
La25d4:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrb r1, [r7, #2]
    cmp r1, #0xc
    beq La2658
    cmp r1, #0xe
    beq La26e4
    cmp r1, #0xf
    addne sp, sp, #0x4c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    beq La2644
    ldrsh r0, [r8, #0x6a]
    cmp r0, #0x29
    bne La2644
    mov r0, #0
    strh r0, [r8, #0x68]
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0xc
    bl func_ov002_0204d22c
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La2644:
    mov r0, r10
    bl func_ov002_02052650
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La2658:
    ldrsh r1, [r8, #0x68]
    cmp r1, #0
    bne La2684
    add r2, r6, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
La2684:
    ldrsh r0, [r8, #0x68]
    cmp r0, #0x10
    bne La2698
    mov r0, r10
    bl func_ov002_0205a670
La2698:
    ldrsh r0, [r8, #0x68]
    cmp r0, #0x3c
    addne r1, r8, #0x68
    ldrnesh r0, [r1]
    addne sp, sp, #0x4c
    addne r0, r0, #1
    strneh r0, [r1]
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0xe
    bl func_ov002_0204d270
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La26e4:
    ldrsh r1, [r8, #0x66]
    cmp r1, #0x89
    bne La2790
    bl func_ov002_020a2284
    cmp sb, #2
    bhs La2748
    ldr r0, [r8, #4]
    cmp r0, #0
    bge La2728
    ldr r1, [r5, #8]
    mov r0, #0xa
    str r1, [sp]
    ldr r2, [r5]
    ldr r3, [r5, #4]
    mov r1, #2
    bl func_ov002_02076258
    b La2790
La2728:
    ldr r1, [r5, #8]
    mov r0, #0xa
    str r1, [sp]
    ldr r2, [r5]
    ldr r3, [r5, #4]
    mov r1, #1
    bl func_ov002_02076258
    b La2790
La2748:
    ldr r0, [r8, #4]
    cmp r0, #0
    bge La2774
    ldr r1, [r5, #8]
    mov r0, #0xa
    str r1, [sp]
    ldr r2, [r5]
    ldr r3, [r5, #4]
    mov r1, #4
    bl func_ov002_02076258
    b La2790
La2774:
    ldr r1, [r5, #8]
    mov r0, #0xa
    str r1, [sp]
    ldr r2, [r5]
    ldr r3, [r5, #4]
    mov r1, #3
    bl func_ov002_02076258
La2790:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x4c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La27c4:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r11, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r11, r1
    str r0, [sp, #0x34]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x34]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x38]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x38]
    add r0, r1, r0
    str r0, [r8, #8]
    ldr r0, [sp, #0x14]
    ldr r0, [r0]
    cmp r0, #0
    bne La28fc
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #8
    cmp r1, r0
    bne La2878
    add r2, r6, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
La2878:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #8
    cmp r1, r0
    bne La2978
    ldr r0, [sp, #0x18]
    ldr r0, [r0]
    cmp r0, #0
    bne La28cc
    cmp sb, #2
    bhs La28b8
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x1b
    bl func_ov002_0204d270
    b La2978
La28b8:
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x15
    bl func_ov002_0204d270
    b La2978
La28cc:
    cmp sb, #2
    bhs La28e8
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x15
    bl func_ov002_0204d270
    b La2978
La28e8:
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x1b
    bl func_ov002_0204d270
    b La2978
La28fc:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0xa
    cmp r1, r0
    bne La2934
    add r2, r6, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
La2934:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #9
    cmp r1, r0
    bne La2954
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
La2954:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0x12
    cmp r1, r0
    bne La2978
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x12
    bl func_ov002_0204d270
La2978:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne La29d0
    ldr r0, [sp, #0x14]
    ldr r0, [r0]
    cmp r0, #0
    bne La29a4
    mov r0, r10
    bl func_ov002_020a1fd4
    b La29ac
La29a4:
    mov r0, r10
    bl func_ov002_020a1d30
La29ac:
    ldr r1, [r5]
    ldr r2, [r5, #4]
    ldr r3, [r5, #8]
    mov r0, #0
    bl func_ov002_020766c4
    ldrb r0, [r6, #0xc4]
    cmp r0, #0
    bne La29d0
    bl func_ov002_02077818
La29d0:
    ldrb r0, [r7, #2]
    cmp r0, #0x12
    beq La29f4
    cmp r0, #0x1b
    beq La29f4
    cmp r0, #0x15
    addne sp, sp, #0x4c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
La29f4:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x4c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, r10
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La2a30:
    add r1, r8, #0x66
    ldrsh r2, [r1]
    add r2, r2, #1
    strh r2, [r1]
    ldr r2, [sp, #0x1c]
    ldr r2, [r2]
    cmp r2, #0
    beq La2a64
    cmp r2, #1
    beq La2b1c
    cmp r2, #2
    beq La2c20
    b La2c58
La2a64:
    ldrh r1, [r8, #0x8e]
    ldrsh r2, [r8, #0x66]
    sub r1, r1, #5
    cmp r2, r1
    bne La2a98
    add r2, r6, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
La2a98:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bge La2ac4
    ldrh r0, [r7, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
La2ac4:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne La2af8
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #3
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
La2af8:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne La2c58
    ldr r0, [sp, #0x1c]
    mov r1, #1
    str r1, [r0]
    bl func_ov002_02052608
    b La2c58
La2b1c:
    ldrsh r0, [r1]
    sub r0, r0, #1
    strh r0, [r1]
    ldr r0, [r3]
    cmp r0, #0
    bne La2b60
    mov r0, #1
    str r0, [r3]
    ldr r1, [r5, #8]
    mov r0, #0xa
    str r1, [sp]
    ldr r1, [sp, #0x1c]
    str r1, [sp, #4]
    ldr r2, [r5]
    ldr r3, [r5, #4]
    mov r1, #6
    bl func_ov002_02074304
La2b60:
    ldr r0, [r8, #0x4c]
    ands r0, r0, #4
    beq La2b90
    mov r0, r10
    mov r1, #1
    bl func_ov002_020a19f4
    cmp r0, #1
    bne La2b88
    mov r0, #0
    b La2b94
La2b88:
    mov r0, #1
    b La2b94
La2b90:
    ldrh r0, [r8, #0x50]
La2b94:
    ands r0, r0, #3
    beq La2bac
    ldr r0, [sp, #0x20]
    ldr r0, [r0]
    cmp r0, #0x78
    ble La2bf0
La2bac:
    ldr r0, [sp, #0x1c]
    mov r1, #2
    str r1, [r0]
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #5
    strh r0, [r7, #4]
    add r3, r7, #0x18
    ldr r1, [r3]
    mov r0, #0xc
    orr r2, r1, #2
    mov r1, #1
    str r2, [r3]
    bl func_ov002_020882b8
    mov r0, r10
    bl func_ov002_020a1a8c
    b La2c58
La2bf0:
    ldrh r0, [r7, #4]
    cmp r0, #5
    movhs r0, #4
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
    ldr r0, [sp, #0x20]
    ldr r0, [r0]
    add r1, r0, #1
    ldr r0, [sp, #0x20]
    str r1, [r0]
    b La2c58
La2c20:
    ldr r1, [r7, #0x18]
    ands r1, r1, #4
    beq La2c58
    mov r1, #0
    str r1, [r8, #0xc]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La2c58:
    ldrh r1, [r8, #0x8c]
    ldrsh r4, [r8, #0x66]
    ldr r5, [r8, #0x90]
    add r0, r1, #0x18
    cmp r4, r0
    movgt r4, r0
    ldr r0, [r8, #0x9c]
    sub r0, r0, r5
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r5, r0
    str r0, [r8, #4]
    ldr r5, [r8, #0x94]
    ldr r0, [r8, #0xa0]
    ldrh r1, [r8, #0x8c]
    sub r0, r0, r5
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r5, r0
    str r0, [r8, #8]
    ldrh r1, [r8, #0x8e]
    ldrsh r3, [r8, #0x66]
    cmp r3, r1
    bge La2cdc
    ldr r0, [r8, #0xbc]
    ldr r2, [r8, #0xb0]
    mul r1, r0, r3
    mul r0, r3, r1
    mul r1, r2, r3
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
    b La2cfc
La2cdc:
    ldr r0, [r8, #0xc8]
    sub r2, r3, r1
    mul r1, r0, r2
    mul r0, r2, r1
    ldr r1, [r8, #0xa4]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
La2cfc:
    ldr r0, [r8, #0xc]
    add sp, sp, #0x4c
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La2d18:
    add r2, r8, #0x66
    ldrsh r3, [r2]
    add r3, r3, #1
    strh r3, [r2]
    ldrb r2, [r8, #0xe4]
    cmp r2, #5
    addls pc, pc, r2, lsl #2
    b La3410
    b La2d50
    b La2e20
    b La2e38
    b La2ee4
    b La3334
    b La33ac
La2d50:
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne La2d80
    add r3, r6, #0x28
    ldr r2, [r3]
    ldr r1, =0x00000808
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r4]
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
La2d80:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne La2d98
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
La2d98:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    addne sp, sp, #0x4c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #1
    strb r0, [r8, #0xe4]
    mov r2, #0
    str r2, [sp]
    mov r0, #0x60
    str r0, [sp, #4]
    str r2, [sp, #8]
    ldr r1, =0x00000172
    ldr r3, =0xffffea84
    str r1, [sp, #0xc]
    mov r0, r10
    mov r1, #0xf
    mov r2, #8
    bl func_ov002_02079124
    ldr r1, [r5, #8]
    mov r0, #0xa
    str r1, [sp]
    ldr r2, [r5]
    ldr r3, [r5, #4]
    mov r1, #9
    bl func_ov002_02076258
    mov r2, r10
    mov r0, #0xa
    mov r1, #0xc
    bl func_ov002_020759d4
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La2e20:
    mov r1, #2
    strb r1, [r8, #0xe4]
    bl func_ov002_0205911c
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La2e38:
    bl func_ov002_02078d4c
    cmp r0, #0
    bne La2e7c
    add r2, r6, #0x38
    ldr r1, [r2]
    mov r0, r10
    bic r1, r1, #2
    str r1, [r2]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La2e7c:
    ldr r1, [r6, #0x7c]
    mvn r0, #0
    cmp r1, r0
    addeq sp, sp, #0x4c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, #3
    strb r0, [r8, #0xe4]
    mov r0, #0
    strh r0, [r8, #0x66]
    add r0, r8, #4
    add r3, r8, #0x90
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r1, [r8, #0x90]
    ldr r0, [r8, #0x9c]
    cmp r1, r0
    movgt r2, #1
    movle r2, #2
    ldrb r1, [r8, #1]
    mov r0, sb
    and r2, r2, #0xff
    bl func_ov002_0204d22c
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La2ee4:
    ldrb r0, [r8, #0xe5]
    cmp r0, #6
    addls pc, pc, r0, lsl #2
    b La2fa0
    b La2f10
    b La2f7c
    b La2f10
    b La2f7c
    b La2f10
    b La2f8c
    b La2f50
La2f10:
    mov r2, #1
    str r2, [sp, #0x24]
    ldr r3, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    ldr r4, [r6, #0x7c]
    cmp r3, r2
    ldr r2, [sp, #0x24]
    sub r11, r4, #4
    str r2, [sp, #0x28]
    movgt r2, #0x140000
    strgt r2, [sp, #0x2c]
    movle r2, #0x140000
    rsble r2, r2, #0
    mov r4, #5
    strle r2, [sp, #0x2c]
    b La2fac
La2f50:
    ldr r2, [r6, #0x7c]
    mov r1, #3
    sub r11, r2, #4
    mov r2, #4
    str r2, [sp, #0x24]
    mov r2, #1
    str r2, [sp, #0x28]
    mov r2, #0
    mov r4, #5
    str r2, [sp, #0x2c]
    b La2fac
La2f7c:
    mov r2, #1
    mov r4, #2
    str r2, [sp, #0x28]
    b La2fac
La2f8c:
    mov r4, #1
    mov r2, #0x3c0000
    str r4, [sp, #0x28]
    str r2, [sp, #0x30]
    b La2fac
La2fa0:
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La2fac:
    mov r3, r0, lsr #0x1f
    rsb r2, r3, r0, lsl #31
    adds r2, r3, r2, ror #31
    bne La31b4
    cmp r11, #1
    movlt r11, #1
    cmp r0, #6
    bhs La3084
    strh r11, [r8, #0x8c]
    ldrsh r0, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r2, [r8, #0x9c]
    str r0, [sp, #0x44]
    cmp r0, r1
    ldr r0, [r8, #0x90]
    strgt r1, [sp, #0x44]
    str r0, [sp, #0x3c]
    sub r0, r2, r0
    ldr r2, [sp, #0x44]
    mul r0, r2, r0
    bl _s32_div_f
    ldr r1, [sp, #0x3c]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x40]
    sub r0, r2, r0
    ldr r2, [sp, #0x44]
    ldrh r1, [r8, #0x8c]
    mul r0, r2, r0
    bl _s32_div_f
    ldr r1, [sp, #0x40]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrsh r0, [r8, #0x66]
    cmp r0, r11
    bne La30ec
    cmp sb, #2
    bhs La3060
    ldrb r0, [r7, #2]
    cmp r0, #1
    moveq r2, #0x1b
    movne r2, #0x15
    b La3070
La3060:
    ldrb r0, [r7, #2]
    cmp r0, #1
    moveq r2, #0x15
    movne r2, #0x1b
La3070:
    ldrb r1, [r8, #1]
    mov r0, sb
    and r2, r2, #0xff
    bl func_ov002_0204d22c
    b La30ec
La3084:
    ldrsh r2, [r8, #0x66]
    ldr r0, [r8, #0xbc]
    ldr sb, [r8, #0xb0]
    mul r3, r0, r2
    mul r3, r2, r3
    mul r0, sb, r2
    add r2, r3, r3, lsr #31
    add r0, r0, r2, asr #1
    str r0, [r8, #0xc]
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldrsh r0, [r8, #0x66]
    cmp r0, r11
    bge La30d0
    mov r0, r7
    bl func_ov002_0204c808
    b La30ec
La30d0:
    cmp r0, r11
    bne La30ec
    mov r0, r7
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
La30ec:
    ldrsh r1, [r8, #0x66]
    ldr r0, [r6, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x4c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r1, [sp, #0x24]
    mov r0, r7
    bl func_ov002_0204c7e8
    mov r6, #0
    mov r1, r4
    strh r6, [r8, #0x66]
    mov r0, #0x140000
    str r0, [sp]
    ldr r2, [sp, #0x28]
    ldr r3, [sp, #0x2c]
    mov r0, r10
    str r6, [sp, #4]
    mov r4, #0x1000000
    str r4, [sp, #8]
    bl func_ov002_02078d9c
    add r1, r8, #0xe5
    ldrb r0, [r1]
    add r0, r0, #1
    strb r0, [r1]
    ldrb r0, [r8, #0xe5]
    cmp r0, #6
    bhs La3184
    ldr r1, [r5, #8]
    mov r0, #0xa
    str r1, [sp]
    ldr r2, [r5]
    ldr r3, [r5, #4]
    mov r1, #9
    bl func_ov002_02076258
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La3184:
    mov r0, #4
    strb r0, [r8, #0xe4]
    ldr r1, [r5, #8]
    mov r0, #0xa
    str r1, [sp]
    ldr r2, [r5]
    ldr r3, [r5, #4]
    mov r1, r0
    bl func_ov002_02076258
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La31b4:
    ldrsh r1, [r8, #0x66]
    ldr r0, [r6, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x4c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add r1, r8, #0xe5
    ldrb r0, [r1]
    ldrb r7, [r6, #0x78]
    ldr r10, [sp, #0x10]
    mov r11, #0x158
    mla r10, r7, r11, r10
    add r0, r0, #1
    strb r0, [r1]
    mov r0, #0
    strh r0, [r8, #0x66]
    ldr r1, [r5]
    ldr r2, [r5, #4]
    ldr r3, [r5, #8]
    mov r0, #5
    str r10, [sp, #0x10]
    bl func_ov002_020766c4
    add r0, r8, #4
    add r3, r8, #0x90
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldrb r0, [r8, #0xe5]
    cmp r0, #6
    bhs La3288
    add r3, r6, #0x80
    ldr r1, [r3]
    mvn r0, #0
    mul r2, r1, r0
    str r2, [r3]
    add r2, r8, #0x9c
    ldr r1, [r2]
    mov r3, #0
    mul r0, r1, r0
    str r0, [r2]
    str r3, [sp]
    mov r0, #1
    str r0, [sp, #4]
    str r3, [sp, #8]
    ldrb r0, [r6, #0x78]
    ldr r2, [sp, #0x28]
    mov r1, r4
    bl func_ov002_02078d9c
    ldr r1, [r8, #0x90]
    ldr r0, [r8, #0x9c]
    cmp r1, r0
    movgt r4, #1
    movle r4, #2
    b La32e0
La3288:
    ldr r0, [sp, #0x30]
    mov r3, #0
    str r0, [sp]
    str r3, [sp, #4]
    str r3, [sp, #8]
    ldrb r0, [r6, #0x78]
    ldr r2, [sp, #0x28]
    mov r1, r4
    bl func_ov002_02078d9c
    ldr r1, [r6, #0x7c]
    mov r0, #0x280000
    mov r4, #0x2e
    bl _s32_div_f
    str r0, [r8, #0xb0]
    ldr r2, [r6, #0x7c]
    mov r0, #0x280000
    mul r1, r2, r2
    rsb r0, r0, #0
    bl _s32_div_f
    ldr r1, =0xffffee39
    str r0, [r8, #0xbc]
    str r1, [r8, #0xc8]
La32e0:
    ldrb r1, [r8, #1]
    mov r0, sb
    and r2, r4, #0xff
    bl func_ov002_0204d22c
    ldr r0, [sp, #0x10]
    ldr r1, [r0, #4]
    ldr r0, [r5]
    cmp r1, r0
    ble La331c
    ldrb r0, [r6, #0x78]
    mov r1, #0x55
    bl func_ov002_02057e58
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La331c:
    ldrb r0, [r6, #0x78]
    mov r1, #0x56
    bl func_ov002_02057e58
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La3334:
    ldrsh r2, [r8, #0x66]
    ldr r0, [r8, #0xc8]
    mul r1, r0, r2
    mul r0, r2, r1
    add r0, r0, r0, lsr #31
    mov r0, r0, asr #1
    add r0, r0, #0x140000
    str r0, [r8, #0xc]
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldrsh r1, [r8, #0x66]
    ldr r0, [r6, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x4c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #5
    strb r0, [r8, #0xe4]
    ldrb r0, [r6, #0x78]
    mov r1, #0x43
    bl func_ov002_02079c7c
    add r1, r6, #0x38
    ldr r0, [r1]
    add sp, sp, #0x4c
    bic r0, r0, #1
    str r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La33ac:
    ldrsh r2, [r8, #0x66]
    ldr r0, [r8, #0xc8]
    mul r1, r0, r2
    mul r0, r2, r1
    add r0, r0, r0, lsr #31
    mov r0, r0, asr #1
    add r0, r0, #0x140000
    str r0, [r8, #0xc]
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x4c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, r10
    bl func_ov002_020781d8
    mov r2, #0
    str r2, [r8, #0xc]
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
La3410:
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}