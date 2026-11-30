#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d1e8();
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02052650();
extern u32 func_ov002_0205a670();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020781d8();
extern u32 func_ov002_0207c4f8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020a3d88();
extern u32 func_ov002_020a3f1c();
extern u32 func_ov002_020a42dc();
extern u32 func_ov002_020a453c();
extern u32 func_ov002_020a47f8();
asm void func_ov002_020a4a58(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    mov r10, r0
    mov r1, #0x158
    mul r4, r10, r1
    ldr r1, =data_ov002_02102070
    mov r2, #0x1c
    ldr r5, [r1]
    ldr r3, =0x00001824
    add r6, r5, r4
    ldrb sb, [r6, #0x2e6]
    add r6, r5, #0x274
    add r1, r5, #0x2e4
    add r8, r1, r4
    mla r7, sb, r2, r6
    ldrb r1, [r8, #0xd1]
    ldr r4, =0x00001e6c
    add r2, r8, #0xac
    cmp r1, #5
    add r6, r5, r3
    add r4, r5, r4
    str r2, [sp, #4]
    addls pc, pc, r1, lsl #2
    b La5110
    b La5110
    b La4ad0
    b La4b68
    b La4c24
    b La4ea0
    b La505c
La4ad0:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #1
    bne La4b0c
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
La4b0c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #2
    bne La4b24
    mov r0, r10
    mov r1, #1
    bl func_ov002_0207c4f8
La4b24:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La4b68:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne La4ba4
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
La4ba4:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne La4bbc
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
La4bbc:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne La4bf0
    mov r0, r10
    bl func_ov002_020a47f8
    ldr r1, [r6, #8]
    mov r0, #0xb
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
La4bf0:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La4c24:
    add r1, r8, #0x66
    ldrsh r2, [r1]
    add r2, r2, #1
    strh r2, [r1]
    ldrb r3, [r7, #2]
    cmp r3, #0x11
    bgt La4c68
    subs r2, r3, #0xb
    addpl pc, pc, r2, lsl #2
    b La5110
    b La4cf8
    b La4de0
    b La5110
    b La5110
    b La4c7c
    b La4cf8
    b La4cf8
La4c68:
    cmp r3, #0x30
    beq La4e3c
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La4c7c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    beq La4ce4
    ldrsh r0, [r8, #0x6a]
    cmp r0, #0x29
    bne La4ce4
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0xb
    bl func_ov002_0204d270
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
    add r0, r8, #4
    add r3, r8, #0x90
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La4ce4:
    mov r0, r10
    bl func_ov002_02052650
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La4cf8:
    ldrsh r2, [r1]
    mov r4, #0xb
    sub r2, r2, #1
    strh r2, [r1]
    ldr r1, [r8, #0x4c]
    ands r1, r1, #4
    beq La4d58
    mov r1, #1
    bl func_ov002_020a3d88
    cmp r0, #1
    beq La4d38
    cmp r0, #2
    beq La4d40
    cmp r0, #3
    beq La4d48
    b La4d50
La4d38:
    mov r6, #0
    b La4d5c
La4d40:
    mov r6, #0x21
    b La4d5c
La4d48:
    mov r6, #0x11
    b La4d5c
La4d50:
    mov r6, #1
    b La4d5c
La4d58:
    ldrh r6, [r8, #0x50]
La4d5c:
    add r5, r8, #4
    add r3, r8, #0x90
    ldmia r5, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ands r0, r6, #3
    bne La4d98
    mov r0, #0
    strh r0, [r8, #0x68]
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0xc
    bl func_ov002_0204d22c
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La4d98:
    ands r0, r6, #0x20
    ldrne r0, [r5]
    movne r4, #0x11
    subne r0, r0, #0x10000
    strne r0, [r5]
    ands r0, r6, #0x10
    addne r1, r8, #4
    ldrne r0, [r1]
    movne r4, #0x10
    addne r0, r0, #0x10000
    strne r0, [r1]
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, r4
    bl func_ov002_0204d1e8
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La4de0:
    ldrsh r1, [r8, #0x68]
    cmp r1, #0x10
    bne La4df0
    bl func_ov002_0205a670
La4df0:
    ldrsh r0, [r8, #0x68]
    cmp r0, #0x12
    addne r1, r8, #0x68
    ldrnesh r0, [r1]
    addne sp, sp, #0x14
    addne r0, r0, #1
    strneh r0, [r1]
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x30
    bl func_ov002_0204d270
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La4e3c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x5d
    bne La4e6c
    mov r0, r10
    bl func_ov002_020a453c
    ldr r1, [r6, #8]
    mov r0, #0xb
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #2
    bl func_ov002_02076258
La4e6c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La4ea0:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r11, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r11, r1
    str r0, [sp, #8]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #8]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0xc]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0xc]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0xb
    cmp r1, r0
    bne La4f44
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
La4f44:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0x13
    cmp r1, r0
    bne La4fd0
    ldr r0, [sp, #4]
    ldr r0, [r0]
    cmp r0, #0
    bne La4f98
    cmp sb, #2
    bhs La4f84
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x2e
    bl func_ov002_0204d270
    b La4fc4
La4f84:
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x2f
    bl func_ov002_0204d270
    b La4fc4
La4f98:
    cmp sb, #2
    bhs La4fb4
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x2f
    bl func_ov002_0204d270
    b La4fc4
La4fb4:
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x2e
    bl func_ov002_0204d270
La4fc4:
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
La4fd0:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne La5004
    mov r0, r10
    bl func_ov002_020a42dc
    ldr r1, [r6, #8]
    mov r0, #0xb
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #3
    bl func_ov002_02076258
La5004:
    ldrb r0, [r7, #2]
    add r0, r0, #0xd2
    and r0, r0, #0xff
    cmp r0, #1
    addhi sp, sp, #0x14
    ldmhiia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxhi lr
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, r10
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La505c:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne La509c
    add r3, r5, #0x28
    ldr r2, [r3]
    ldr r1, =0x00000808
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r4]
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
La509c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne La50b4
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
La50b4:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne La50e8
    mov r0, r10
    bl func_ov002_020a3f1c
    ldr r1, [r6, #8]
    mov r0, #0xb
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #4
    bl func_ov002_02076258
La50e8:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
La5110:
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}