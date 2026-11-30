#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d2b4();
extern u32 func_ov002_0204d350();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_020781d8();
extern u32 func_ov002_02078d4c();
extern u32 func_ov002_02078d9c();
extern u32 func_ov002_02079124();
extern u32 func_ov002_02079c7c();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020f787c();
extern u32 func_ov002_020f78c0();
extern u32 func_ov002_020f7948();
extern u32 func_ov002_020f7ccc();
extern u32 func_ov002_020f7f58();
extern u32 func_ov002_020f8200();
asm void func_ov002_020f8448(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    mov sb, r0
    mov r1, #0x158
    mul r4, sb, r1
    ldr r1, =data_ov002_02102070
    mov r2, #0x1c
    ldr r5, [r1]
    ldr r3, =0x00001824
    add r6, r5, r4
    ldrb r10, [r6, #0x2e6]
    add r6, r5, #0x274
    add r1, r5, #0x2e4
    add r8, r1, r4
    mla r7, r10, r2, r6
    ldrb r1, [r8, #0xd1]
    ldr r4, =0x00001e6c
    add r2, r8, #0xa8
    str r2, [sp, #0x10]
    add r2, r8, #0xac
    cmp r1, #5
    add r6, r5, r3
    add r4, r5, r4
    str r2, [sp, #0x14]
    addls pc, pc, r1, lsl #2
    b Lf8f14
    b Lf8f14
    b Lf84c8
    b Lf86a0
    b Lf885c
    b Lf8918
    b Lf89d4
Lf84c8:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r11, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r11, r1
    str r0, [sp, #0x20]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x20]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x24]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x24]
    add r0, r1, r0
    str r0, [r8, #8]
    ldr r1, [sp, #0x10]
    ldrsh r0, [r8, #0x66]
    ldr r2, [r1]
    cmp r0, r2
    bge Lf856c
    ldr r1, [r8, #0xbc]
    ldr r3, [r8, #0xb0]
    mul r2, r1, r0
    mul r1, r0, r2
    mul r2, r3, r0
    add r0, r1, r1, lsr #31
    add r0, r2, r0, asr #1
    str r0, [r8, #0xc]
    b Lf8590
Lf856c:
    ldr r1, [r8, #0xc8]
    sub r2, r0, r2
    mul r0, r1, r2
    mul r1, r2, r0
    ldr r0, [sp, #0x14]
    ldr r2, [r0]
    add r0, r1, r1, lsr #31
    add r0, r2, r0, asr #1
    str r0, [r8, #0xc]
Lf8590:
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0x1e
    cmp r1, r0
    bge Lf85c0
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c808
Lf85c0:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0x1e
    cmp r1, r0
    bne Lf8604
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
    mov r0, r7
    mov r1, #3
    bl func_ov002_0204c7e8
Lf8604:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0x15
    cmp r1, r0
    bne Lf8624
    mov r0, r7
    mov r1, #4
    bl func_ov002_0204c7e8
Lf8624:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lf865c
    mov r0, sb
    bl func_ov002_020f8200
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lf865c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x34
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r1, #0
    mov r0, sb
    str r1, [r8, #0xc]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf86a0:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [r8, #0x8c]
    ldrsh r11, [r8, #0x66]
    ldr r2, [r8, #0x9c]
    add r0, r1, #0x18
    cmp r11, r0
    movgt r11, r0
    ldr r0, [r8, #0x90]
    str r0, [sp, #0x28]
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x28]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x2c]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x2c]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrh r1, [r8, #0x8e]
    ldrsh r3, [r8, #0x66]
    cmp r3, r1
    bge Lf8744
    ldr r0, [r8, #0xbc]
    ldr r2, [r8, #0xb0]
    mul r1, r0, r3
    mul r0, r3, r1
    mul r1, r2, r3
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
    b Lf8764
Lf8744:
    ldr r0, [r8, #0xc8]
    sub r2, r3, r1
    mul r1, r0, r2
    mul r0, r2, r1
    ldr r1, [r8, #0xa4]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
Lf8764:
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #8
    cmp r1, r0
    bne Lf87b8
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
    mov r0, r7
    mov r1, #3
    bl func_ov002_0204c7e8
Lf87b8:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bge Lf87d4
    mov r0, r7
    mov r1, #3
    bl func_ov002_0204c808
Lf87d4:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lf8818
    mov r0, r7
    mov r1, #4
    bl func_ov002_0204c7e8
    mov r0, sb
    bl func_ov002_020f7f58
    ldr r1, [r6]
    mov r0, #0
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    bl func_ov002_020766c4
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lf8818:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x34
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r1, #0
    mov r0, sb
    str r1, [r8, #0xc]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf885c:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Lf8898
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lf8898:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lf88b0
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lf88b0:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lf88e4
    mov r0, sb
    bl func_ov002_020f7ccc
    ldr r1, [r6, #8]
    mov r0, #0x3a
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #2
    bl func_ov002_02076258
Lf88e4:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x34
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf8918:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Lf8954
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lf8954:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lf896c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lf896c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lf89a0
    mov r0, sb
    bl func_ov002_020f7948
    ldr r1, [r6, #8]
    mov r0, #0x3a
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #3
    bl func_ov002_02076258
Lf89a0:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x34
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf89d4:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrb r0, [r8, #0xe4]
    cmp r0, #5
    addls pc, pc, r0, lsl #2
    b Lf8f14
    b Lf8a0c
    b Lf8b08
    b Lf8b24
    b Lf8c40
    b Lf8e84
    b Lf8ed4
Lf8a0c:
    mov r0, r8
    bl func_ov002_020f78c0
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #8
    cmp r1, r0
    bne Lf8a5c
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
    mov r0, r7
    mov r1, #3
    bl func_ov002_0204c7e8
Lf8a5c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bge Lf8a78
    mov r0, r7
    mov r1, #3
    bl func_ov002_0204c808
Lf8a78:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    addne sp, sp, #0x34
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
    add sp, sp, #0x34
    strh r0, [r8, #0x66]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf8b08:
    bl func_ov002_02078d4c
    cmp r0, #0
    moveq r0, #2
    addeq sp, sp, #0x34
    streqb r0, [r8, #0xe4]
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
Lf8b24:
    mov r0, r8
    bl func_ov002_020f787c
    ldrb r0, [r8, #0xe4]
    cmp r0, #1
    bne Lf8bec
    ldr r1, [r5, #0x7c]
    mvn r0, #0
    cmp r1, r0
    addeq sp, sp, #0x34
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
    mov r0, r2, lsr #0x1f
    mov r3, r3, asr #7
    add r3, r0, r3
    str r3, [r8, #0xc8]
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x2f
    bl func_ov002_0204d22c
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf8bec:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x34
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
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf8c40:
    ldrb r0, [r8, #0xe5]
    cmp r0, #6
    addls pc, pc, r0, lsl #2
    b Lf8ca4
    b Lf8c6c
    b Lf8c8c
    b Lf8c6c
    b Lf8c8c
    b Lf8c6c
    b Lf8c98
    b Lf8c6c
Lf8c6c:
    ldr r1, [r5, #0x7c]
    mov r4, #3
    sub r11, r1, #3
    mov r1, #4
    str r4, [sp, #0x18]
    str r1, [sp, #0x1c]
    mov r10, #1
    b Lf8cb0
Lf8c8c:
    mov r4, #2
    mov r10, #1
    b Lf8cb0
Lf8c98:
    mov r4, #1
    mov r10, r4
    b Lf8cb0
Lf8ca4:
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf8cb0:
    mov r2, r0, lsr #0x1f
    rsb r1, r2, r0, lsl #31
    adds r1, r2, r1, ror #31
    bne Lf8ddc
    cmp r11, #1
    movlt r11, #1
    cmp r0, #0
    bne Lf8cd8
    mov r0, r8
    bl func_ov002_020f78c0
Lf8cd8:
    ldrsh r1, [r8, #0x66]
    cmp r1, r11
    bge Lf8cfc
    ldr r1, [sp, #0x18]
    mov r0, r7
    bl func_ov002_0204c808
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf8cfc:
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    bne Lf8da8
    ldr r1, [sp, #0x1c]
    mov r0, r7
    bl func_ov002_0204c7e8
    mov r3, #0
    strh r3, [r8, #0x66]
    mov r0, #0x140000
    str r0, [sp]
    str r3, [sp, #4]
    mov r5, #0x1000000
    mov r0, sb
    mov r1, r4
    mov r2, r10
    str r5, [sp, #8]
    bl func_ov002_02078d9c
    ldrb r0, [r8, #0xe5]
    cmp r0, #6
    bhs Lf8d7c
    add r2, r8, #0xe5
    ldrb r1, [r2]
    mov r0, #0
    add r1, r1, #1
    strb r1, [r2]
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    bl func_ov002_020766c4
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf8d7c:
    mov r1, #4
    strb r1, [r8, #0xe4]
    ldr r2, [r6, #8]
    mov r0, #0x3a
    str r2, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    bl func_ov002_02076258
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf8da8:
    cmp r1, r11
    addne sp, sp, #0x34
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r1, [sp, #0x18]
    mov r0, r7
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf8ddc:
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x34
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, r7
    mov r1, #0
    bl func_ov002_0204c7e8
    ldr r0, =data_ov002_02102070
    add r2, r8, #0xe5
    ldr r0, [r0]
    ldrb r3, [r5, #0x78]
    add r7, r0, #0x2e4
    mov r0, #0x158
    ldrb r1, [r2]
    mla r7, r3, r0, r7
    add r0, r1, #1
    strb r0, [r2]
    mov r0, #0
    strh r0, [r8, #0x66]
    ldrb r0, [r7, #2]
    ldrb r1, [r7, #1]
    mov r2, #0x2b
    bl func_ov002_0204d2b4
    mov r3, #0
    str r3, [sp]
    mov r0, #1
    str r0, [sp, #4]
    str r3, [sp, #8]
    ldrb r0, [r5, #0x78]
    mov r1, r4
    mov r2, r10
    bl func_ov002_02078d9c
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #5
    bl func_ov002_020766c4
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf8e84:
    mov r0, r8
    bl func_ov002_020f787c
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x34
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #5
    strb r0, [r8, #0xe4]
    ldrb r0, [r5, #0x78]
    ldr r1, =0x0000016d
    bl func_ov002_02079c7c
    add r1, r5, #0x38
    ldr r0, [r1]
    add sp, sp, #0x34
    bic r0, r0, #1
    str r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf8ed4:
    mov r0, r8
    bl func_ov002_020f787c
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x34
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r1, #0
    mov r0, sb
    str r1, [r8, #0xc]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
Lf8f14:
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}