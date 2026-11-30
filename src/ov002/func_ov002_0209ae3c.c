#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_0204e84c();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_020781d8();
extern u32 func_ov002_0207c4f8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_02080114();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_0209a1f4();
extern u32 func_ov002_0209a5f4();
extern u32 func_ov002_0209a8e8();
extern u32 func_ov002_0209ab8c();
asm void func_ov002_0209ae3c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    mov sb, r0
    mov r1, #0x158
    mul r10, sb, r1
    ldr r1, =data_ov002_02102070
    ldr r11, =data_ov002_020fb544
    ldr r5, [r1]
    mov r3, #0x1c
    add r4, r5, #0x2e4
    add r6, r5, r10
    add r7, r4, r10
    ldrb r8, [r6, #0x2e6]
    ldrb r10, [r4, r10]
    add r6, r5, #0x274
    mov r4, #0x34
    ldr r1, =0x00003654
    ldrb r2, [r7, #0xd1]
    add r1, r5, r1
    str r1, [sp, #4]
    add r1, r7, #0xac
    mla r6, r8, r3, r6
    mla r11, r10, r4, r11
    ldr lr, =0x00001824
    ldr r12, =0x00001e6c
    cmp r2, #6
    add r10, r5, lr
    add r4, r5, r12
    str r1, [sp, #8]
    addls pc, pc, r2, lsl #2
    b L9b710
    b L9b710
    b L9aed4
    b L9b038
    b L9b234
    b L9b3a4
    b L9b464
    b L9b548
L9aed4:
    add r1, r7, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r11, [r7, #0x66]
    ldrh r1, [r7, #0x8c]
    ldr r0, [r7, #0x90]
    ldr r2, [r7, #0x9c]
    cmp r11, r1
    str r0, [sp, #0xc]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0xc]
    add r0, r1, r0
    str r0, [r7, #4]
    ldr r0, [r7, #0x94]
    ldr r2, [r7, #0xa0]
    str r0, [sp, #0x10]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r7, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x10]
    add r0, r1, r0
    str r0, [r7, #8]
    ldrsh r0, [r7, #0x66]
    cmp r0, #8
    bne L9af70
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L9af70:
    ldrh r0, [r7, #0x8e]
    ldrsh r1, [r7, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bge L9af9c
    ldrh r0, [r6, #4]
    cmp r0, #2
    movhs r0, #1
    strhsh r0, [r6, #4]
    movhs r0, #0
    strhsh r0, [r6, #6]
L9af9c:
    ldrh r0, [r7, #0x8e]
    ldrsh r1, [r7, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne L9afd0
    mov r0, #0
    strh r0, [r6, #6]
    mov r0, #2
    strh r0, [r6, #4]
    add r1, r6, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
L9afd0:
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    cmp r1, r0
    bne L9affc
    mov r0, sb
    bl func_ov002_0209ab8c
    ldr r1, [r10]
    ldr r2, [r10, #4]
    ldr r3, [r10, #8]
    mov r0, #0
    bl func_ov002_020766c4
L9affc:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9b038:
    add r1, r7, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [r7, #0x8c]
    ldrsh r11, [r7, #0x66]
    ldr r2, [r7, #0x9c]
    add r0, r1, #0x18
    cmp r11, r0
    movgt r11, r0
    ldr r0, [r7, #0x90]
    str r0, [sp, #0x14]
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x14]
    add r0, r1, r0
    str r0, [r7, #4]
    ldr r0, [r7, #0x94]
    ldr r2, [r7, #0xa0]
    str r0, [sp, #0x18]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r7, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x18]
    add r0, r1, r0
    str r0, [r7, #8]
    ldrh r1, [r7, #0x8e]
    ldrsh r3, [r7, #0x66]
    cmp r3, r1
    bge L9b0dc
    ldr r0, [r7, #0xbc]
    ldr r2, [r7, #0xb0]
    mul r1, r0, r3
    mul r0, r3, r1
    mul r1, r2, r3
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r7, #0xc]
    b L9b0fc
L9b0dc:
    ldr r0, [r7, #0xc8]
    sub r2, r3, r1
    mul r1, r0, r2
    mul r0, r2, r1
    ldr r1, [r7, #0xa4]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r7, #0xc]
L9b0fc:
    ldr r0, [r7, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r7, #0xc]
    ldrh r0, [r7, #0x8e]
    ldrsh r1, [r7, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bge L9b138
    ldrh r0, [r6, #4]
    cmp r0, #2
    movhs r0, #1
    strhsh r0, [r6, #4]
    movhs r0, #0
    strhsh r0, [r6, #6]
L9b138:
    ldrh r0, [r7, #0x8e]
    ldrsh r1, [r7, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne L9b16c
    mov r0, #0
    strh r0, [r6, #6]
    mov r0, #2
    strh r0, [r6, #4]
    add r1, r6, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
L9b16c:
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    cmp r1, r0
    bne L9b198
    mov r0, sb
    bl func_ov002_0209a8e8
    ldr r1, [r10]
    ldr r2, [r10, #4]
    ldr r3, [r10, #8]
    mov r0, #0
    bl func_ov002_020766c4
L9b198:
    ldrh r0, [r7, #0x8e]
    ldrsh r1, [r7, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne L9b1d0
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L9b1d0:
    ldrh r0, [r7, #0x8e]
    ldrsh r1, [r7, #0x66]
    sub r0, r0, #2
    cmp r1, r0
    bne L9b1f0
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L9b1f0:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r1, #0
    mov r0, sb
    str r1, [r7, #0xc]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9b234:
    add r1, r7, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r11, [r7, #0x66]
    ldrh r1, [r7, #0x8c]
    ldr r0, [r7, #0x90]
    ldr r2, [r7, #0x9c]
    cmp r11, r1
    str r0, [sp, #0x1c]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x1c]
    add r0, r1, r0
    str r0, [r7, #4]
    ldr r0, [r7, #0x94]
    ldr r2, [r7, #0xa0]
    str r0, [sp, #0x20]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r7, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x20]
    add r0, r1, r0
    str r0, [r7, #8]
    ldrsh r0, [r7, #0x66]
    cmp r0, #7
    bne L9b2d0
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L9b2d0:
    ldrh r0, [r7, #0x8e]
    ldrsh r1, [r7, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bge L9b2fc
    ldrh r0, [r6, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r6, #4]
    movhs r0, #0
    strhsh r0, [r6, #6]
L9b2fc:
    ldrh r0, [r7, #0x8e]
    ldrsh r1, [r7, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne L9b33c
    mov r0, #0
    strh r0, [r6, #6]
    mov r0, #3
    strh r0, [r6, #4]
    add r3, r6, #0x18
    ldr r1, [r3]
    mov r0, #0xc
    orr r2, r1, #2
    mov r1, #1
    str r2, [r3]
    bl func_ov002_020882b8
L9b33c:
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    cmp r1, r0
    bne L9b368
    mov r0, sb
    bl func_ov002_0209a5f4
    ldr r1, [r10]
    ldr r2, [r10, #4]
    ldr r3, [r10, #8]
    mov r0, #0
    bl func_ov002_020766c4
L9b368:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9b3a4:
    add r2, r7, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r7, #0x66]
    cmp r1, #2
    bne L9b3e0
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L9b3e0:
    ldrsh r0, [r7, #0x66]
    cmp r0, #3
    bne L9b420
    mov r0, sb
    mov r1, #0x10
    bl func_ov002_0207c4f8
    ldr r0, [r11, #8]
    ldr r1, [r7, #0xc]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [sp]
    ldr r2, [r7, #4]
    ldr r3, [r7, #8]
    mov r0, #6
    mov r1, #3
    bl func_ov002_02076258
L9b420:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9b464:
    add r2, r7, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r7, #0x66]
    cmp r1, #0x10
    bne L9b4a0
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L9b4a0:
    ldrsh r0, [r7, #0x66]
    cmp r0, #0x11
    bne L9b4bc
    mov r2, sb
    mov r0, #6
    mov r1, #4
    bl func_ov002_020759d4
L9b4bc:
    ldrsh r0, [r7, #0x66]
    cmp r0, #0x10
    ble L9b4d8
    mov r0, r8, lsr #1
    and r0, r0, #0xff
    mov r1, #0x50000
    bl func_ov002_02080114
L9b4d8:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrsh r0, [r7, #0x66]
    cmp r0, #0x40
    bgt L9b518
    ldr r0, [sp, #4]
    mov r1, r8, lsr #1
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #0x28]
    cmp r0, #0x640000
    addne sp, sp, #0x2c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
L9b518:
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9b548:
    add r1, r7, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r11, [r7, #0x66]
    ldrh r1, [r7, #0x8c]
    cmp r11, r1
    bgt L9b5b8
    ldr r0, [r7, #0x90]
    ldr r2, [r7, #0x9c]
    str r0, [sp, #0x24]
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x24]
    add r0, r1, r0
    str r0, [r7, #4]
    ldr r0, [r7, #0x94]
    ldr r2, [r7, #0xa0]
    str r0, [sp, #0x28]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r7, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x28]
    add r0, r1, r0
    str r0, [r7, #8]
    b L9b614
L9b5b8:
    ldr r0, [sp, #8]
    ldr r0, [r0]
    cmp r0, #0
    addne r2, r7, #4
    ldrne r1, [r2]
    ldrne r0, [r7, #0xa8]
    addne r0, r1, r0
    strne r0, [r2]
    bne L9b5f0
    add r2, r7, #4
    ldr r1, [r2]
    ldr r0, [r7, #0xa8]
    sub r0, r1, r0
    str r0, [r2]
L9b5f0:
    add r2, r7, #0xa8
    ldr r1, [r2]
    ldr r0, =0x00002492
    sub r0, r1, r0
    str r0, [r2]
    ldr r0, [r7, #0xa8]
    cmp r0, #0x8000
    movlt r0, #0x8000
    strlt r0, [r7, #0xa8]
L9b614:
    ldrh r0, [r7, #0x8e]
    ldrsh r1, [r7, #0x66]
    sub r0, r0, #0x18
    cmp r1, r0
    bne L9b684
    add r2, r5, #0x28
    ldr r0, [r2]
    ldr r1, =0x00000808
    orr r0, r0, #2
    str r0, [r2]
    ldr r2, [r4]
    mov r0, sb
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
    ldr r0, [sp, #8]
    ldr r0, [r0]
    cmp r0, #0
    bne L9b674
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x36
    bl func_ov002_0204d270
    b L9b684
L9b674:
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x35
    bl func_ov002_0204d270
L9b684:
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    cmp r1, r0
    bne L9b6c4
    mov r0, sb
    bl func_ov002_0209a1f4
    ldr r1, [r10, #8]
    mov r0, #6
    str r1, [sp]
    ldr r2, [r10]
    ldr r3, [r10, #4]
    mov r1, #5
    bl func_ov002_02076258
    mov r0, #0x10
    mov r1, #4
    bl func_ov002_0204e84c
L9b6c4:
    ldrb r0, [r6, #2]
    add r0, r0, #0xcb
    and r0, r0, #0xff
    cmp r0, #1
    addhi sp, sp, #0x2c
    ldmhiia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxhi lr
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
L9b710:
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}