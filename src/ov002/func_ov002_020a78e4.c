#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_0204e84c();
extern u32 func_ov002_0207495c();
extern u32 func_ov002_02075d18();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020781d8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020a6a10();
extern u32 func_ov002_020a6d44();
extern u32 func_ov002_020a6f54();
extern u32 func_ov002_020a7078();
extern u32 func_ov002_020a7338();
extern u32 func_ov002_020a7634();
asm void func_ov002_020a78e4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    mov sb, r0
    mov r1, #0x158
    mul r6, sb, r1
    ldr r1, =data_ov002_02102070
    ldr r11, =data_ov002_020fb544
    ldr r5, [r1]
    mov r2, #0x1c
    add r4, r5, #0x2e4
    add r7, r5, r6
    add r8, r4, r6
    ldrb r10, [r7, #0x2e6]
    ldrb r6, [r4, r6]
    add r7, r5, #0x274
    mov r4, #0x34
    mla r7, r10, r2, r7
    ldrb r1, [r8, #0xd1]
    add r2, r8, #0xa8
    mla r11, r6, r4, r11
    ldr r12, =0x00001824
    ldr r3, =0x00001e6c
    cmp r1, #6
    add r6, r5, r12
    add r4, r5, r3
    str r2, [sp, #0x10]
    addls pc, pc, r1, lsl #2
    b La81a4
    b La81a4
    b La7970
    b La7ad0
    b La7b8c
    b La7d94
    b La7f3c
    b La807c
La7970:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrh r1, [r8, #0x8e]
    ldrsh r2, [r8, #0x66]
    sub r1, r1, #7
    cmp r2, r1
    bne La79b4
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
La79b4:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #6
    cmp r1, r0
    bge La79e0
    ldrh r0, [r7, #4]
    cmp r0, #2
    movhs r0, #1
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
La79e0:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #6
    cmp r1, r0
    bne La7a14
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #2
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
La7a14:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #2
    cmp r1, r0
    bne La7a34
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
La7a34:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne La7a9c
    mov r0, sb
    bl func_ov002_020a7634
    ldr r1, [r6, #8]
    mov r0, #4
    str r1, [sp]
    str r0, [sp, #4]
    mov r0, #0x15
    str r0, [sp, #8]
    mov r0, #0x20
    str r0, [sp, #0xc]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r0, #0xd
    mov r1, #0
    bl func_ov002_02075d18
    mov r0, #0xd
    mov r1, #1
    mov r2, #0x20
    bl func_ov002_0207495c
    mov r0, #0x10
    mov r1, #4
    bl func_ov002_0204e84c
La7a9c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La7ad0:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne La7b0c
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
La7b0c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne La7b24
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
La7b24:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne La7b58
    mov r0, sb
    bl func_ov002_020a7338
    ldr r1, [r6, #8]
    mov r0, #0xd
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #4
    bl func_ov002_02076258
La7b58:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La7b8c:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [r8, #0x8c]
    ldrh r11, [r8, #0x66]
    ldr r2, [r8, #0x9c]
    add r0, r1, #0x18
    cmp r11, r0
    movgt r0, r0, lsl #0x10
    movgt r11, r0, lsr #0x10
    ldr r0, [r8, #0x90]
    str r0, [sp, #0x14]
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x14]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x18]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x18]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrh r1, [r8, #0x8e]
    ldrsh r3, [r8, #0x66]
    cmp r3, r1
    bge La7c34
    ldr r0, [r8, #0xbc]
    ldr r2, [r8, #0xb0]
    mul r1, r0, r3
    mul r0, r3, r1
    mul r1, r2, r3
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
    b La7c54
La7c34:
    ldr r0, [r8, #0xc8]
    sub r2, r3, r1
    mul r1, r0, r2
    mul r0, r2, r1
    ldr r1, [r8, #0xa4]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
La7c54:
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bge La7c90
    ldrh r0, [r7, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
La7c90:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne La7cc4
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #3
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
La7cc4:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne La7cf8
    mov r0, sb
    bl func_ov002_020a7078
    ldr r1, [r6, #8]
    mov r0, #0xd
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #2
    bl func_ov002_02076258
La7cf8:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne La7d30
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
La7d30:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne La7d50
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
La7d50:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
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
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La7d94:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #4
    bne La7dd0
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
La7dd0:
    ldrsh r0, [r8, #0x66]
    cmp r0, #5
    bne La7dfc
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #2
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
La7dfc:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0xf
    bne La7e94
    mov r0, sb
    bl func_ov002_020a6f54
    add r1, r5, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    ldrb r0, [r8, #2]
    cmp r0, #2
    bhs La7e5c
    ldr r0, [r11, #8]
    ldr r1, [r8, #0xc]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [sp]
    ldr r0, [r8, #8]
    ldr r2, [r8, #4]
    add r3, r0, #0xa0000
    mov r0, #0xd
    mov r1, #5
    bl func_ov002_02076258
    b La7e88
La7e5c:
    ldr r0, [r11, #8]
    ldr r1, [r8, #0xc]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [sp]
    ldr r0, [r8, #8]
    ldr r2, [r8, #4]
    sub r3, r0, #0xa0000
    mov r0, #0xd
    mov r1, #6
    bl func_ov002_02076258
La7e88:
    ldr r0, =0x000002f6
    mov r1, #0
    bl func_ov002_020882b8
La7e94:
    ldrb r0, [r7, #2]
    cmp r0, #0
    beq La7ee4
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [sp, #0x10]
    mov r2, #0
    ldr r0, [r0]
    cmp r0, #0
    moveq r0, #0
    streqb r0, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d270
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La7ee4:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    sub r0, r0, #1
    strh r0, [r1]
    ldrb r0, [r5, #0x100]
    cmp r0, #0
    bne La7f1c
    mov r0, #1
    ldrb r1, [r6, #0x108]
    mov r0, r0, lsl sb
    ands r0, r1, r0
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
La7f1c:
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La7f3c:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #4
    bne La7f78
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
La7f78:
    ldrsh r0, [r8, #0x66]
    cmp r0, #5
    bne La7f90
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c7e8
La7f90:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0xf
    bne La8028
    mov r0, sb
    bl func_ov002_020a6f54
    add r1, r5, #0x38
    ldr r0, [r1]
    bic r0, r0, #1
    str r0, [r1]
    ldrb r0, [r8, #2]
    cmp r0, #2
    bhs La7ff0
    ldr r0, [r11, #8]
    ldr r1, [r8, #0xc]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [sp]
    ldr r0, [r8, #8]
    ldr r2, [r8, #4]
    add r3, r0, #0xa0000
    mov r0, #0xd
    mov r1, #5
    bl func_ov002_02076258
    b La801c
La7ff0:
    ldr r0, [r11, #8]
    ldr r1, [r8, #0xc]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [sp]
    ldr r0, [r8, #8]
    ldr r2, [r8, #4]
    sub r3, r0, #0xa0000
    mov r0, #0xd
    mov r1, #6
    bl func_ov002_02076258
La801c:
    ldr r0, =0x000002f6
    mov r1, #0
    bl func_ov002_020882b8
La8028:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x29
    bne La8048
    mov r0, sb
    bl func_ov002_020a6d44
    ldr r0, =0x000002f6
    mov r1, #0
    bl func_ov002_020882b8
La8048:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La807c:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrh r1, [r8, #0x8e]
    ldrsh r2, [r8, #0x66]
    sub r1, r1, #7
    cmp r2, r1
    bne La80c4
    add r3, r5, #0x28
    ldr r2, [r3]
    ldr r1, =0x00000808
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r4]
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
La80c4:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #6
    cmp r1, r0
    bge La80e4
    mov r0, r7
    mov r1, #1
    bl func_ov002_0204c808
La80e4:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #6
    cmp r1, r0
    bne La8104
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c7e8
La8104:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #2
    cmp r1, r0
    bne La8124
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
La8124:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne La817c
    mov r0, sb
    bl func_ov002_020a6a10
    ldr r1, [r6, #8]
    mov r0, #4
    str r1, [sp]
    str r0, [sp, #4]
    mov r0, #0x15
    str r0, [sp, #8]
    mov r0, #0x20
    str r0, [sp, #0xc]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r0, #0xd
    mov r1, #0
    bl func_ov002_02075d18
    mov r0, #0x10
    mov r1, #4
    bl func_ov002_0204e84c
La817c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
La81a4:
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}