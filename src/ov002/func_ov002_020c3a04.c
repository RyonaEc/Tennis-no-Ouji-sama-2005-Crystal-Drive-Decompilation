#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d2b4();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02052520();
extern u32 func_ov002_02052608();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_020781d8();
extern u32 func_ov002_02078d4c();
extern u32 func_ov002_02078d9c();
extern u32 func_ov002_02079124();
extern u32 func_ov002_02079c7c();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020c2b18();
extern u32 func_ov002_020c2ba8();
extern u32 func_ov002_020c2c30();
extern u32 func_ov002_020c2f60();
extern u32 func_ov002_020c3228();
extern u32 func_ov002_020c350c();
extern u32 func_ov002_020c3760();
asm void func_ov002_020c3a04(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    mov sb, r0
    mov r0, #0x158
    mul r3, sb, r0
    ldr r0, =data_ov002_02102070
    mov r1, #0x1c
    ldr r5, [r0]
    ldr r2, =0x00001824
    add r0, r5, #0x2e4
    add r4, r5, r3
    ldrb r11, [r4, #0x2e6]
    add r4, r5, #0x274
    add r8, r0, r3
    str r0, [sp, #0x10]
    ldrb r3, [r8, #0xd1]
    mla r7, r11, r1, r4
    ldr r0, =0x00001e6c
    cmp r3, #5
    add r4, r5, r0
    add r0, r8, #0xac
    add r6, r5, r2
    str r0, [sp, #0x14]
    addls pc, pc, r3, lsl #2
    b Lc473c
    b Lc473c
    b Lc3a80
    b Lc3c70
    b Lc3e34
    b Lc3fb8
    b Lc41dc
Lc3a80:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [r8, #0x8c]
    ldrsh r10, [r8, #0x66]
    ldr r2, [r8, #0x9c]
    add r0, r1, #0x18
    cmp r10, r0
    movgt r10, r0
    ldr r0, [r8, #0x90]
    str r0, [sp, #0x20]
    sub r0, r2, r0
    mul r0, r10, r0
    bl _s32_div_f
    ldr r1, [sp, #0x20]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x24]
    sub r0, r2, r0
    mul r0, r10, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x24]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrh r1, [r8, #0x8e]
    ldrsh r3, [r8, #0x66]
    cmp r3, r1
    bge Lc3b24
    ldr r0, [r8, #0xbc]
    ldr r2, [r8, #0xb0]
    mul r1, r0, r3
    mul r0, r3, r1
    mul r1, r2, r3
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
    b Lc3b44
Lc3b24:
    ldr r0, [r8, #0xc8]
    sub r2, r3, r1
    mul r1, r0, r2
    mul r0, r2, r1
    ldr r1, [r8, #0xa4]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
Lc3b44:
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bge Lc3b7c
    ldrh r0, [r7, #4]
    cmp r0, #4
    movhs r0, #3
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Lc3b7c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lc3be0
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #4
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
    ldrh r0, [r8, #0xdc]
    ands r0, r0, #1
    beq Lc3bc4
    mov r0, sb
    bl func_ov002_020c3760
    b Lc3bcc
Lc3bc4:
    mov r0, sb
    bl func_ov002_020c350c
Lc3bcc:
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
Lc3be0:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x16
    bne Lc3c10
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lc3c10:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lc3c2c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lc3c2c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x44
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r1, #0
    mov r0, sb
    str r1, [r8, #0xc]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r11
    bl func_ov002_0204d350
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc3c70:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r10, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    cmp r10, r1
    bgt Lc3ce0
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    str r0, [sp, #0x28]
    sub r0, r2, r0
    mul r0, r10, r0
    bl _s32_div_f
    ldr r1, [sp, #0x28]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x2c]
    sub r0, r2, r0
    mul r0, r10, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x2c]
    add r0, r1, r0
    str r0, [r8, #8]
    b Lc3d3c
Lc3ce0:
    ldr r0, [sp, #0x14]
    ldr r0, [r0]
    cmp r0, #0
    addne r2, r8, #4
    ldrne r1, [r2]
    ldrne r0, [r8, #0xa8]
    addne r0, r1, r0
    strne r0, [r2]
    bne Lc3d18
    add r2, r8, #4
    ldr r1, [r2]
    ldr r0, [r8, #0xa8]
    sub r0, r1, r0
    str r0, [r2]
Lc3d18:
    add r2, r8, #0xa8
    ldr r1, [r2]
    ldr r0, =0x00002492
    sub r0, r1, r0
    str r0, [r2]
    ldr r0, [r8, #0xa8]
    cmp r0, #0x8000
    movlt r0, #0x8000
    strlt r0, [r8, #0xa8]
Lc3d3c:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0x14
    cmp r1, r0
    bne Lc3da8
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
    ldr r0, [sp, #0x14]
    ldr r0, [r0]
    cmp r0, #0
    bne Lc3d98
    ldrb r1, [r8, #1]
    mov r0, r11
    mov r2, #0x30
    bl func_ov002_0204d270
    b Lc3da8
Lc3d98:
    ldrb r1, [r8, #1]
    mov r0, r11
    mov r2, #0x2f
    bl func_ov002_0204d270
Lc3da8:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lc3ddc
    mov r0, sb
    bl func_ov002_020c3228
    ldr r1, [r6, #8]
    mov r0, #0x1d
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #2
    bl func_ov002_02076258
Lc3ddc:
    ldrb r0, [r7, #2]
    add r0, r0, #0xd1
    and r0, r0, #0xff
    cmp r0, #1
    addhi sp, sp, #0x44
    ldmhiia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxhi lr
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x44
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r11
    bl func_ov002_0204d350
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc3e34:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r10, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r10, r1
    str r0, [sp, #0x30]
    movgt r10, r1
    sub r0, r2, r0
    mul r0, r10, r0
    bl _s32_div_f
    ldr r1, [sp, #0x30]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x34]
    sub r0, r2, r0
    mul r0, r10, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x34]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #6
    cmp r1, r0
    bge Lc3ecc
    ldrh r0, [r7, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Lc3ecc:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #6
    cmp r1, r0
    bne Lc3f00
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #3
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Lc3f00:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lc3f2c
    mov r0, sb
    bl func_ov002_020c2f60
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
Lc3f2c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x12
    bne Lc3f5c
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lc3f5c:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #6
    cmp r1, r0
    bne Lc3f7c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lc3f7c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x44
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r11
    bl func_ov002_0204d350
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc3fb8:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r10, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    cmp r10, r1
    bge Lc4028
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    str r0, [sp, #0x38]
    sub r0, r2, r0
    mul r0, r10, r0
    bl _s32_div_f
    ldr r1, [sp, #0x38]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x3c]
    sub r0, r2, r0
    mul r0, r10, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x3c]
    add r0, r1, r0
    str r0, [r8, #8]
    b Lc40b8
Lc4028:
    add r2, r1, #0x1e
    cmp r10, r2
    bge Lc4098
    cmp r11, #2
    movlo r0, #0x10000
    rsblo r2, r0, #0
    ldr r0, [r8, #0xa0]
    movhs r2, #0x10000
    sub r12, r10, r1
    sub r1, r2, r0
    mul r3, r12, r1
    ldr lr, =0x88888889
    mov r1, r3, lsr #0x1f
    smull r2, r10, lr, r3
    add r10, r3, r10
    mov r10, r10, asr #4
    add r10, r1, r10
    add r0, r0, r10
    str r0, [r8, #8]
    ldr r0, [r8, #0xbc]
    ldr r2, [r8, #0xb0]
    mul r1, r0, r12
    mul r0, r12, r1
    mul r1, r2, r12
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
    b Lc40b8
Lc4098:
    ldr r0, [r8, #0xc8]
    sub r2, r10, r2
    mul r1, r0, r2
    mul r0, r2, r1
    ldr r1, [r8, #0xa4]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
Lc40b8:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #8
    cmp r1, r0
    bge Lc40d8
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c808
Lc40d8:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #8
    cmp r1, r0
    bne Lc411c
    mov r0, r7
    mov r1, #3
    bl func_ov002_0204c7e8
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lc411c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lc4130
    bl func_ov002_02052608
Lc4130:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    cmp r1, r0
    blt Lc4160
    add r0, r0, #0x1e
    cmp r1, r0
    bgt Lc4160
    ldr r2, [r8, #0xc]
    ldr r0, [r6]
    ldr r1, [r8, #8]
    add r2, r2, #0xd0000
    bl func_ov002_02052520
Lc4160:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    add r0, r0, #0x1e
    cmp r1, r0
    bne Lc4198
    mov r0, sb
    bl func_ov002_020c2c30
    ldr r1, [r6, #8]
    mov r0, #0x1d
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #3
    bl func_ov002_02076258
Lc4198:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x44
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r1, #0
    mov r0, sb
    str r1, [r8, #0xc]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r11
    bl func_ov002_0204d350
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc41dc:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrb r0, [r8, #0xe4]
    cmp r0, #5
    addls pc, pc, r0, lsl #2
    b Lc473c
    b Lc4214
    b Lc42fc
    b Lc4318
    b Lc4430
    b Lc46ac
    b Lc46fc
Lc4214:
    mov r0, r8
    bl func_ov002_020c2ba8
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x16
    bne Lc4250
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
Lc4250:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bge Lc426c
    mov r0, r7
    mov r1, #3
    bl func_ov002_0204c808
Lc426c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, r7
    mov r1, #4
    bl func_ov002_0204c7e8
    mov r3, #0
    str r3, [sp]
    mov r0, #0x60
    str r0, [sp, #4]
    mov r0, #0x1000000
    str r0, [sp, #8]
    ldr r1, =0x00000172
    mov r0, sb
    str r1, [sp, #0xc]
    mov r1, #2
    mov r2, #1
    bl func_ov002_02079124
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    mov r0, #1
    strb r0, [r8, #0xe4]
    mov r0, #0
    add sp, sp, #0x44
    strh r0, [r8, #0x66]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc42fc:
    bl func_ov002_02078d4c
    cmp r0, #0
    moveq r0, #2
    addeq sp, sp, #0x44
    streqb r0, [r8, #0xe4]
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
Lc4318:
    mov r0, r8
    bl func_ov002_020c2b18
    ldrb r0, [r8, #0xe4]
    cmp r0, #1
    bne Lc43dc
    ldr r1, [r5, #0x7c]
    mvn r0, #0
    cmp r1, r0
    addeq sp, sp, #0x44
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, #3
    strb r0, [r8, #0xe4]
    mov r2, #0
    strh r2, [r8, #0x66]
    ldr r1, [r5, #0x7c]
    add r0, r8, #4
    strh r1, [r8, #0x8c]
    str r2, [r8, #0xc]
    add r3, r8, #0x90
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, [r8, #0xa4]
    ldrh r1, [r8, #0x8c]
    mov r0, r0, lsl #1
    bl _s32_div_f
    str r0, [r8, #0xb0]
    ldrh r2, [r8, #0x8c]
    ldr r0, [r8, #0xa4]
    mov r0, r0, lsl #1
    mul r1, r2, r2
    rsb r0, r0, #0
    bl _s32_div_f
    str r0, [r8, #0xbc]
    ldr r0, [r8, #0xa4]
    ldr r1, =0x38e38e39
    mov r0, r0, lsl #1
    rsb r2, r0, #0
    smull r0, r3, r1, r2
    mov r3, r3, asr #7
    mov r0, r2, lsr #0x1f
    add r3, r0, r3
    mov r0, r7
    mov r1, #0
    str r3, [r8, #0xc8]
    bl func_ov002_0204c7e8
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc43dc:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x44
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, #0
    str r0, [r8, #0xc]
    add r2, r5, #0x38
    ldr r1, [r2]
    mov r0, sb
    bic r1, r1, #2
    str r1, [r2]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r11
    bl func_ov002_0204d350
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc4430:
    ldrb r2, [r8, #0xe5]
    cmp r2, #6
    addls pc, pc, r2, lsl #2
    b Lc44a8
    b Lc445c
    b Lc4490
    b Lc445c
    b Lc4490
    b Lc445c
    b Lc449c
    b Lc4478
Lc445c:
    mov r0, #3
    str r0, [sp, #0x18]
    mov r0, #4
    str r0, [sp, #0x1c]
    mov r10, #2
    mov r4, #1
    b Lc44b4
Lc4478:
    mov r10, #3
    mov r0, #4
    str r10, [sp, #0x18]
    str r0, [sp, #0x1c]
    mov r4, #1
    b Lc44b4
Lc4490:
    mov r10, #2
    mov r4, #1
    b Lc44b4
Lc449c:
    mov r10, #1
    mov r4, r10
    b Lc44b4
Lc44a8:
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc44b4:
    mov r1, r2, lsr #0x1f
    rsb r0, r1, r2, lsl #31
    adds r0, r1, r0, ror #31
    bne Lc4590
    mov r0, r8
    bl func_ov002_020c2ba8
    ldrsh r0, [r8, #0x66]
    ldr r1, [r5, #0x7c]
    cmp r0, r1
    bge Lc44f4
    ldr r1, [sp, #0x18]
    mov r0, r7
    bl func_ov002_0204c808
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc44f4:
    cmp r0, r1
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r1, [sp, #0x1c]
    mov r0, r7
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    mov r3, #0
    strh r3, [r8, #0x66]
    ldr r5, [r5, #0x7c]
    mov r2, r4
    mov r4, #0x140000
    strh r5, [r8, #0x8c]
    str r4, [sp]
    str r3, [sp, #4]
    mov r4, #0x1000000
    mov r0, sb
    mov r1, r10
    str r4, [sp, #8]
    bl func_ov002_02078d9c
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
    ldrb r0, [r8, #0xe5]
    add sp, sp, #0x44
    cmp r0, #6
    addlo r1, r8, #0xe5
    ldrlob r0, [r1]
    addlo r0, r0, #1
    strlob r0, [r1]
    movhs r0, #4
    strhsb r0, [r8, #0xe4]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc4590:
    mov r0, r8
    bl func_ov002_020c2b18
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, r7
    mov r1, #0
    bl func_ov002_0204c7e8
    add r3, r8, #0xe5
    ldrb r0, [r3]
    ldrb r7, [r5, #0x78]
    mov r1, #0x158
    add r2, r0, #1
    ldr r0, [sp, #0x10]
    strb r2, [r3]
    mla r1, r7, r1, r0
    mov r0, #0
    strh r0, [r8, #0x66]
    ldrb r0, [r1, #2]
    ldrb r1, [r1, #1]
    mov r2, #0x2b
    bl func_ov002_0204d2b4
    mov r3, #0
    str r3, [sp]
    mov r0, #1
    str r0, [sp, #4]
    str r3, [sp, #8]
    ldrb r0, [r5, #0x78]
    mov r1, r10
    mov r2, r4
    bl func_ov002_02078d9c
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #5
    bl func_ov002_020766c4
    ldr r1, [r5, #0x7c]
    mov r0, #0
    strh r1, [r8, #0x8c]
    str r0, [r8, #0xc]
    add r0, r8, #4
    add r3, r8, #0x90
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, [r8, #0xa4]
    ldrh r1, [r8, #0x8c]
    mov r0, r0, lsl #1
    bl _s32_div_f
    str r0, [r8, #0xb0]
    ldrh r2, [r8, #0x8c]
    ldr r0, [r8, #0xa4]
    mov r0, r0, lsl #1
    mul r1, r2, r2
    rsb r0, r0, #0
    bl _s32_div_f
    str r0, [r8, #0xbc]
    ldr r0, [r8, #0xa4]
    ldr r1, =0x38e38e39
    mov r0, r0, lsl #1
    rsb r2, r0, #0
    smull r0, r3, r1, r2
    mov r0, r2, lsr #0x1f
    mov r3, r3, asr #7
    add r3, r0, r3
    add sp, sp, #0x44
    str r3, [r8, #0xc8]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc46ac:
    mov r0, r8
    bl func_ov002_020c2b18
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #5
    strb r0, [r8, #0xe4]
    ldrb r0, [r5, #0x78]
    mov r1, #0xb1
    bl func_ov002_02079c7c
    add r1, r5, #0x38
    ldr r0, [r1]
    add sp, sp, #0x44
    bic r0, r0, #1
    str r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc46fc:
    mov r0, r8
    bl func_ov002_020c2b18
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x44
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r1, #0
    mov r0, sb
    str r1, [r8, #0xc]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r11
    bl func_ov002_0204d350
Lc473c:
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}