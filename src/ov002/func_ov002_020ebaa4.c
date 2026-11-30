#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_0203d908[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204d1e8();
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d2b4();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_0205911c();
extern u32 func_ov002_020750dc();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_020781d8();
extern u32 func_ov002_02078d4c();
extern u32 func_ov002_02078d9c();
extern u32 func_ov002_02079124();
extern u32 func_ov002_02079c7c();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_02080114();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020eb188();
extern u32 func_ov002_020eb258();
extern u32 func_ov002_020eb594();
extern u32 func_ov002_020eb7f4();
asm void func_ov002_020ebaa4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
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
    add r11, r5, #0x2e4
    add r8, r11, r4
    mla r7, sb, r2, r6
    ldrb r1, [r8, #0xd1]
    ldr r4, =0x00001e6c
    add r2, r8, #0x90
    cmp r1, #5
    add r6, r5, r3
    add r4, r5, r4
    str r2, [sp, #0x10]
    addls pc, pc, r1, lsl #2
    b Lec51c
    b Lec51c
    b Lebb1c
    b Lebca8
    b Lebe14
    b Lebef0
    b Lebfd4
Lebb1c:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r11, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r11, r1
    str r0, [sp, #0x18]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x18]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x1c]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x1c]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0x15
    cmp r1, r0
    bne Lebbac
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x2d
    bl func_ov002_0204d270
Lebbac:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0xd
    cmp r1, r0
    bne Lebbe4
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lebbe4:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0xc
    cmp r1, r0
    bne Lebc24
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #2
    strh r0, [r7, #4]
    add r3, r7, #0x18
    ldr r1, [r3]
    mov r0, #0xc
    orr r2, r1, #2
    mov r1, #1
    str r2, [r3]
    bl func_ov002_020882b8
Lebc24:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lebc58
    mov r0, r10
    bl func_ov002_020eb7f4
    ldr r1, [r6, #8]
    mov r0, #0x31
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
Lebc58:
    ldrb r0, [r7, #2]
    cmp r0, #0x2d
    addne sp, sp, #0x2c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, r10
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lebca8:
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
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0x12
    cmp r1, r0
    bne Lebd38
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x12
    bl func_ov002_0204d270
Lebd38:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0xe
    cmp r1, r0
    bne Lebd70
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lebd70:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0xd
    cmp r1, r0
    bne Lebd90
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lebd90:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lebdc4
    mov r0, r10
    bl func_ov002_020eb594
    ldr r1, [r6, #8]
    mov r0, #0x31
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #1
    bl func_ov002_02076258
Lebdc4:
    ldrb r0, [r7, #2]
    cmp r0, #0x12
    addne sp, sp, #0x2c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, r10
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lebe14:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Lebe70
    add r3, r5, #0x28
    ldr r1, [r3]
    mov r2, #0
    orr r1, r1, #2
    str r1, [r3]
    ldr r3, [r4]
    mov r1, #2
    orr r3, r3, #8
    str r3, [r4]
    strh r2, [r7, #6]
    strh r1, [r7, #4]
    add r2, r7, #0x18
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    bl func_ov002_0207c584
Lebe70:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lebe88
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lebe88:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lebebc
    mov r0, r10
    bl func_ov002_020eb258
    ldr r1, [r6, #8]
    mov r0, #0x31
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #3
    bl func_ov002_02076258
Lebebc:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lebef0:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #0x18
    bne Lebf2c
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lebf2c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x27
    bne Lebf64
    mov r0, sb, lsr #1
    and r0, r0, #0xff
    mov r1, #0xc80000
    bl func_ov002_02080114
    ldr r1, [r8, #0xc]
    mov r0, #0x31
    str r1, [sp]
    ldr r2, [r8, #4]
    ldr r3, [r8, #8]
    mov r1, #4
    bl func_ov002_020750dc
Lebf64:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    ldr r0, [sp, #0x10]
    strb r2, [r8, #0xd1]
    ldr r0, [r0]
    cmp r0, #0
    bne Lebfbc
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0xb
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lebfbc:
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lebfd4:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrb r1, [r8, #0xe4]
    cmp r1, #5
    addls pc, pc, r1, lsl #2
    b Lec51c
    b Lec00c
    b Lec0c4
    b Lec0ec
    b Lec190
    b Lec4a8
    b Lec4f0
Lec00c:
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Lec03c
    add r3, r5, #0x28
    ldr r2, [r3]
    ldr r1, =0x00000808
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r4]
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
Lec03c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lec054
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lec054:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    addne sp, sp, #0x2c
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
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lec0c4:
    mov r1, #2
    strb r1, [r8, #0xe4]
    bl func_ov002_0205911c
    add r0, r8, #4
    add r3, r8, #0x90
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lec0ec:
    bl func_ov002_02078d4c
    cmp r0, #0
    bne Lec130
    add r2, r5, #0x38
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
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lec130:
    ldr r1, [r5, #0x7c]
    mvn r0, #0
    cmp r1, r0
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, #3
    strb r0, [r8, #0xe4]
    mov r0, #0
    strh r0, [r8, #0x66]
    ldrb r0, [r8, #2]
    ldrsb r1, [r5, #0x79]
    ldrsh r2, [r8, #0x66]
    ldr r3, [r5, #0x7c]
    mov r0, r0, lsr #1
    bl func_ov002_020eb188
    mov r2, r0
    ldrb r1, [r8, #1]
    mov r0, sb
    and r2, r2, #0xff
    bl func_ov002_0204d270
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lec190:
    ldrb r0, [r8, #0xe5]
    cmp r0, #6
    addls pc, pc, r0, lsl #2
    b Lec1ec
    b Lec1bc
    b Lec1dc
    b Lec1bc
    b Lec1dc
    b Lec1bc
    b Lec1dc
    b Lec1cc
Lec1bc:
    mov r1, #1
    mov r4, #3
    str r1, [sp, #0x14]
    b Lec1f8
Lec1cc:
    mov r1, #1
    mov r4, #5
    str r1, [sp, #0x14]
    b Lec1f8
Lec1dc:
    mov r1, #3
    mov r4, #2
    str r1, [sp, #0x14]
    b Lec1f8
Lec1ec:
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lec1f8:
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    adds r0, r1, r0, ror #31
    bne Lec3ec
    ldrsh r0, [r8, #0x66]
    ldr r1, [r5, #0x7c]
    mov r0, r0, lsl #0x10
    bl _s32_div_f
    ldr r1, =0x0000ffff
    mov lr, #0x800
    and r0, r0, r1
    mov r0, r0, asr #4
    mov r11, r0, lsl #1
    ldrb r0, [r8, #2]
    mov r12, r11, lsl #1
    add r11, r11, #1
    mov r0, r0, lsr #1
    mov r0, r0, lsl #1
    sub r2, r0, #1
    ldr r0, =data_0203d908
    ldrsb r1, [r5, #0x79]
    ldrsh r0, [r0, r12]
    ldr r3, [r8, #0x90]
    mov r11, r11, lsl #1
    mov r12, r0, asr #0x1f
    mov r12, r12, lsl #0x15
    orr r12, r12, r0, lsr #11
    mov r0, r0, lsl #0x15
    adds r0, r0, lr
    adc r12, r12, #0
    mov r0, r0, lsr #0xc
    orr r0, r0, r12, lsl #20
    mul r0, r1, r0
    mla r0, r2, r0, r3
    str r0, [r8, #4]
    ldr r0, =data_0203d908
    ldr r1, [r8, #0x94]
    ldrsh r2, [r0, r11]
    ldrb r11, [r8, #2]
    mov r0, r2, asr #0x1f
    mov r3, r0, lsl #0x15
    orr r3, r3, r2, lsr #11
    mov r0, r11, lsr #1
    mov r2, r2, lsl #0x15
    adds r11, r2, lr
    adc r2, r3, #0
    mov r3, r11, lsr #0xc
    mov r0, r0, lsl #1
    orr r3, r3, r2, lsl #20
    sub r0, r0, #1
    sub r2, r3, #0x200000
    mul r2, r0, r2
    sub r0, r1, r2
    str r0, [r8, #8]
    ldrb r0, [r8, #2]
    ldrsb r1, [r5, #0x79]
    ldrsh r2, [r8, #0x66]
    ldr r3, [r5, #0x7c]
    mov r0, r0, lsr #1
    bl func_ov002_020eb188
    and r2, r0, #0xff
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d1e8
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x2c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrsb r0, [r5, #0x79]
    cmp r0, #1
    bne Lec330
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #5
    bl func_ov002_0204d22c
    b Lec340
Lec330:
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #8
    bl func_ov002_0204d22c
Lec340:
    mov r0, r7
    mov r1, #3
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    mov r3, #0
    mov r1, r4
    strh r3, [r8, #0x66]
    mov r4, #0x140000
    str r4, [sp]
    str r3, [sp, #4]
    ldr r2, [sp, #0x14]
    mov r0, r10
    str r3, [sp, #8]
    bl func_ov002_02078d9c
    ldrb r0, [r8, #0xe5]
    cmp r0, #6
    bhs Lec3bc
    add r2, r8, #0xe5
    ldrb r1, [r2]
    mov r0, #0
    add r1, r1, #1
    strb r1, [r2]
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    bl func_ov002_020766c4
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lec3bc:
    mov r0, #4
    strb r0, [r8, #0xe4]
    ldr r1, [r6, #8]
    mov r0, #0x31
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #5
    bl func_ov002_02076258
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lec3ec:
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x2c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add r1, r8, #0xe5
    ldrb r0, [r1]
    ldrb r2, [r5, #0x78]
    mov r3, #0x140000
    add r0, r0, #1
    strb r0, [r1]
    mov r1, #0
    strh r1, [r8, #0x66]
    str r3, [sp]
    str r1, [sp, #4]
    mov r0, #0x158
    str r1, [sp, #8]
    mla r11, r2, r0, r11
    ldrb r0, [r5, #0x78]
    ldr r2, [sp, #0x14]
    mov r1, r4
    rsb r3, r3, #0
    bl func_ov002_02078d9c
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #5
    bl func_ov002_020766c4
    ldrb r0, [r11, #2]
    ldrb r1, [r11, #1]
    mov r2, #0x2b
    bl func_ov002_0204d2b4
    ldrb r0, [r8, #2]
    ldrsb r1, [r5, #0x79]
    ldrsh r2, [r8, #0x66]
    ldr r3, [r5, #0x7c]
    mov r0, r0, lsr #1
    bl func_ov002_020eb188
    mov r2, r0
    ldrb r1, [r8, #1]
    mov r0, sb
    and r2, r2, #0xff
    bl func_ov002_0204d270
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lec4a8:
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x2c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #5
    strb r0, [r8, #0xe4]
    ldrb r0, [r5, #0x78]
    ldr r1, =0x00000145
    bl func_ov002_02079c7c
    add r1, r5, #0x38
    ldr r0, [r1]
    add sp, sp, #0x2c
    bic r0, r0, #1
    str r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lec4f0:
    ldr r1, [r7, #0x18]
    ands r1, r1, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
Lec51c:
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}