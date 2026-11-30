#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_0204e84c();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020781d8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_0207ffa8();
extern u32 func_ov002_02080114();
extern u32 func_ov002_02081144();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020cfe78();
extern u32 func_ov002_020d022c();
extern u32 func_ov002_020d0534();
asm void func_ov002_020d0854(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    mov sb, r0
    mov r1, #0x158
    mul r2, sb, r1
    ldr r1, =data_ov002_02102070
    ldr r4, =0x00001824
    ldr r5, [r1]
    ldr r11, =0x00001e6c
    add r6, r5, r2
    add r1, r5, #0x2e4
    add r7, r1, r2
    ldrb r8, [r6, #0x2e6]
    add r10, r5, r4
    ldrb r2, [r7, #0xd1]
    ldr r1, =0x00004bbc
    add r4, r5, r11
    add r11, r5, r1
    add r1, r7, #0xa8
    str r1, [sp, #4]
    add r1, r7, #0xac
    str r1, [sp, #8]
    add r1, r7, #0xb0
    str r1, [sp, #0xc]
    add r1, r7, #0xb4
    str r1, [sp, #0x10]
    mov r1, #0
    mov r3, #0x1c
    add r6, r5, #0x274
    mla r6, r8, r3, r6
    cmp r2, #5
    str r1, [sp, #0x14]
    addls pc, pc, r2, lsl #2
    b Ld1210
    b Ld1210
    b Ld08f4
    b Ld0c68
    b Ld0dd8
    b Ld0fd0
    b Ld10c0
Ld08f4:
    add r1, r7, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrb r0, [r6, #2]
    cmp r0, #4
    bgt Ld0930
    cmp r0, #0
    addge pc, pc, r0, lsl #2
    b Ld1210
    b Ld1210
    b Ld0944
    b Ld0944
    b Ld0944
    b Ld0944
Ld0930:
    cmp r0, #0x2d
    beq Ld0a9c
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld0944:
    ldr r0, [sp, #0xc]
    ldr r0, [r0]
    cmp r0, #0
    bne Ld09dc
    ldrsh r4, [r7, #0x66]
    ldrh r1, [r7, #0x8c]
    ldr r5, [r7, #0x90]
    ldr r0, [r7, #0x9c]
    cmp r4, r1
    movgt r4, r1
    sub r0, r0, r5
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r5, r0
    str r0, [r7, #4]
    ldr r5, [r7, #0x94]
    ldr r0, [r7, #0xa0]
    ldrh r1, [r7, #0x8c]
    sub r0, r0, r5
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r5, r0
    str r0, [r7, #8]
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8c]
    cmp r1, r0
    addne sp, sp, #0x34
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #0
    strh r0, [r7, #0x66]
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x2d
    bl func_ov002_0204d22c
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld09dc:
    ldrsh r4, [r7, #0x66]
    ldrh r1, [r7, #0x8c]
    ldr r6, [r7, #0x9c]
    ldr r0, [r7, #0x90]
    cmp r4, r1
    movgt r4, r1
    sub r0, r0, r6
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r6, r0
    str r0, [r7, #4]
    ldr r6, [r7, #0xa0]
    ldr r0, [r7, #0x94]
    ldrh r1, [r7, #0x8c]
    sub r0, r0, r6
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r6, r0
    str r0, [r7, #8]
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8c]
    cmp r1, r0
    addne sp, sp, #0x34
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    ldr r0, [sp, #4]
    strb r2, [r7, #0xd1]
    ldr r0, [r0]
    cmp r0, #0
    bne Ld0a84
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0xb
    bl func_ov002_0204d350
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld0a84:
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld0a9c:
    ldrsh r0, [r7, #0x66]
    cmp r0, #1
    bne Ld0acc
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Ld0acc:
    ldrsh r0, [r7, #0x66]
    cmp r0, #0x1d
    bne Ld0b3c
    ldr r0, =data_ov002_02102070
    add r4, r11, #4
    ldr r0, [r0]
    ldrb r1, [r4, sb]
    add r2, r0, #0x2e4
    mov r0, #0x158
    mla r2, r1, r0, r2
    ldrb r0, [r2, #2]
    ldrb r1, [r2, #1]
    mov r2, #0x40
    bl func_ov002_0204d22c
    mov r0, r8, lsr #1
    and r0, r0, #0xff
    mov r1, #0xc80000
    bl func_ov002_02080114
    ldrb r2, [r4, sb]
    mov r0, #0x24
    mov r1, #0
    bl func_ov002_020759d4
    mov r0, #0x10
    mov r1, #4
    bl func_ov002_0204e84c
    ldr r0, =0x000002f3
    mov r1, #0
    bl func_ov002_020882b8
Ld0b3c:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x34
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [sp, #0xc]
    mov r1, #1
    str r1, [r0]
    mov r0, #0
    strh r0, [r7, #0x66]
    ldr r1, [r7, #0x94]
    ldr r0, [r7, #0xa0]
    ldr r3, [r7, #0x90]
    ldr r2, [r7, #0x9c]
    sub r4, r1, r0
    mov r0, r4
    sub r6, r3, r2
    bl func_02034148
    mov r5, r0
    mov r0, r6
    bl func_02034148
    cmp r5, r0
    ble Ld0ba8
    cmp r4, #0
    movlt r1, #4
    movge r1, #3
    b Ld0be8
Ld0ba8:
    ldrb r0, [r7, #1]
    cmp r6, #0
    movlt r1, #1
    mov r2, r0, lsr #0x1f
    rsb r0, r2, r0, lsl #31
    add r0, r2, r0, ror #31
    movge r1, #2
    cmp r0, #1
    bne Ld0bdc
    cmp r4, #0
    movlt r0, #1
    strlt r0, [sp, #0x14]
    b Ld0be8
Ld0bdc:
    cmp r4, #0
    mvngt r0, #0
    strgt r0, [sp, #0x14]
Ld0be8:
    ldrb r3, [r7, #1]
    and r2, r1, #0xff
    ldr r1, [sp, #0x14]
    mov r0, r8
    add r1, r3, r1
    and r1, r1, #0xff
    bl func_ov002_0204d270
    ldr r0, =data_ov002_02102070
    add r2, r11, sb
    ldr r3, [r0]
    ldr r0, [sp, #8]
    ldrb r2, [r2, #4]
    ldr r1, [r0]
    add r3, r3, #0x2e4
    mov r0, #0x158
    mla r3, r2, r0, r3
    cmp r1, #0
    bne Ld0c4c
    ldrb r0, [r3, #2]
    ldrb r1, [r3, #1]
    mov r2, #0xb
    bl func_ov002_0204d350
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld0c4c:
    ldrb r0, [r3, #2]
    ldrb r1, [r3, #1]
    mov r2, #0
    bl func_ov002_0204d350
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld0c68:
    add r1, r7, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r11, [r7, #0x66]
    ldrh r1, [r7, #0x8c]
    ldr r0, [r7, #0x90]
    ldr r2, [r7, #0x9c]
    cmp r11, r1
    str r0, [sp, #0x18]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x18]
    add r0, r1, r0
    str r0, [r7, #4]
    ldr r0, [r7, #0x94]
    ldr r2, [r7, #0xa0]
    str r0, [sp, #0x1c]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r7, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x1c]
    add r0, r1, r0
    str r0, [r7, #8]
    ldrsh r0, [r7, #0x66]
    cmp r0, #2
    bne Ld0d04
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Ld0d04:
    ldrh r0, [r7, #0x8e]
    ldrsh r1, [r7, #0x66]
    sub r0, r0, #5
    cmp r1, r0
    bge Ld0d2c
    ldrh r0, [r6, #4]
    cmp r0, #1
    movhs r0, #0
    strhsh r0, [r6, #4]
    strhsh r0, [r6, #6]
Ld0d2c:
    ldrh r0, [r7, #0x8e]
    ldrsh r1, [r7, #0x66]
    sub r0, r0, #5
    cmp r1, r0
    bne Ld0d68
    mov r0, #0
    strh r0, [r6, #6]
    mov r1, #1
    strh r1, [r6, #4]
    add r3, r6, #0x18
    ldr r2, [r3]
    mov r0, #0xc
    orr r2, r2, #2
    str r2, [r3]
    bl func_ov002_020882b8
Ld0d68:
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    cmp r1, r0
    bne Ld0d9c
    mov r0, sb
    bl func_ov002_020d0534
    ldr r1, [r10, #8]
    mov r0, #0x24
    str r1, [sp]
    ldr r2, [r10]
    ldr r3, [r10, #4]
    mov r1, #1
    bl func_ov002_02076258
Ld0d9c:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x34
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld0dd8:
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
    str r0, [sp, #0x20]
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x20]
    add r0, r1, r0
    str r0, [r7, #4]
    ldr r0, [r7, #0x94]
    ldr r2, [r7, #0xa0]
    str r0, [sp, #0x24]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r7, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x24]
    add r0, r1, r0
    str r0, [r7, #8]
    ldrh r1, [r7, #0x8e]
    ldrsh r3, [r7, #0x66]
    cmp r3, r1
    bge Ld0e7c
    ldr r0, [r7, #0xbc]
    ldr r2, [r7, #0xb0]
    mul r1, r0, r3
    mul r0, r3, r1
    mul r1, r2, r3
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r7, #0xc]
    b Ld0e9c
Ld0e7c:
    ldr r0, [r7, #0xc8]
    sub r2, r3, r1
    mul r1, r0, r2
    mul r0, r2, r1
    ldr r1, [r7, #0xa4]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r7, #0xc]
Ld0e9c:
    ldr r0, [r7, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r7, #0xc]
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    cmp r1, r0
    bge Ld0ed4
    ldrh r0, [r6, #4]
    cmp r0, #4
    movhs r0, #3
    strhsh r0, [r6, #4]
    movhs r0, #0
    strhsh r0, [r6, #6]
Ld0ed4:
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    cmp r1, r0
    bne Ld0f04
    mov r0, #0
    strh r0, [r6, #6]
    mov r0, #4
    strh r0, [r6, #4]
    add r1, r6, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Ld0f04:
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    cmp r1, r0
    bne Ld0f38
    mov r0, sb
    bl func_ov002_020d022c
    ldr r1, [r10, #8]
    mov r0, #0x24
    str r1, [sp]
    ldr r2, [r10]
    ldr r3, [r10, #4]
    mov r1, #3
    bl func_ov002_02076258
Ld0f38:
    ldrh r0, [r7, #0x8e]
    ldrsh r1, [r7, #0x66]
    sub r0, r0, #8
    cmp r1, r0
    bne Ld0f70
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Ld0f70:
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    cmp r1, r0
    bne Ld0f8c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Ld0f8c:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x34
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
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld0fd0:
    add r2, r7, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r7, #0x66]
    cmp r1, #0x12
    bne Ld100c
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Ld100c:
    ldrsh r0, [r7, #0x66]
    cmp r0, #0x13
    bne Ld1050
    mov r4, r8, lsr #1
    and r0, r4, #0xff
    mov r1, #0x640000
    bl func_ov002_02081144
    mov r0, r4
    mov r1, #3
    bl func_ov002_0207ffa8
    mov r0, #6
    mov r1, #0
    bl func_ov002_020882b8
    mov r2, sb
    mov r0, #0x24
    mov r1, #5
    bl func_ov002_020759d4
Ld1050:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x34
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    ldr r0, [sp, #0x10]
    strb r2, [r7, #0xd1]
    ldr r0, [r0]
    cmp r0, #0
    bne Ld10a8
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0xb
    bl func_ov002_0204d350
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld10a8:
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld10c0:
    add r1, r7, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r11, [r7, #0x66]
    ldrh r1, [r7, #0x8c]
    ldr r0, [r7, #0x90]
    ldr r2, [r7, #0x9c]
    cmp r11, r1
    str r0, [sp, #0x28]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x28]
    add r0, r1, r0
    str r0, [r7, #4]
    ldr r0, [r7, #0x94]
    ldr r2, [r7, #0xa0]
    str r0, [sp, #0x2c]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r7, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x2c]
    add r0, r1, r0
    str r0, [r7, #8]
    ldrsh r0, [r7, #0x66]
    cmp r0, #0x10
    bne Ld1160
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
Ld1160:
    ldrh r0, [r7, #0x8e]
    ldrsh r1, [r7, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bge Ld1180
    mov r0, r6
    mov r1, #3
    bl func_ov002_0204c808
Ld1180:
    ldrh r0, [r7, #0x8e]
    ldrsh r1, [r7, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne Ld11ac
    mov r0, r6
    mov r1, #4
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Ld11ac:
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    cmp r1, r0
    bne Ld11e0
    mov r0, sb
    bl func_ov002_020cfe78
    ldr r1, [r10, #8]
    mov r0, #0x24
    str r1, [sp]
    ldr r2, [r10]
    ldr r3, [r10, #4]
    mov r1, #6
    bl func_ov002_02076258
Ld11e0:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x34
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
Ld1210:
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}