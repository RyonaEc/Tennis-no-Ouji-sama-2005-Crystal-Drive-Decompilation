#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_0204e84c();
extern u32 func_ov002_02052650();
extern u32 func_ov002_0205a670();
extern u32 func_ov002_02062dbc();
extern u32 func_ov002_02075d18();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020781d8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020986f0();
extern u32 func_ov002_02098aac();
extern u32 func_ov002_02098d0c();
extern u32 func_ov002_02098f60();
extern u32 func_ov002_020991a4();
extern u32 func_ov002_0209945c();
asm void func_ov002_0209970c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    mov sb, r0
    mov r1, #0x158
    mul r6, sb, r1
    ldr r2, =data_ov002_02102070
    mov r1, #0x1c
    ldr r5, [r2]
    ldr r2, =0x00001824
    add r4, r5, r6
    ldrb r10, [r4, #0x2e6]
    add r4, r5, #0x274
    add r3, r5, #0x2e4
    add r8, r3, r6
    ldrb r11, [r8, #0xd1]
    mla r7, r10, r1, r4
    ldr r3, =0x00001e6c
    cmp r11, #4
    add r6, r5, r2
    add r4, r5, r3
    addls pc, pc, r11, lsl #2
    b L99d34
    b L99d34
    b L99778
    b L998e8
    b L999c8
    b L99b9c
L99778:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrb r1, [r7, #2]
    cmp r1, #0xc
    beq L997fc
    cmp r1, #0xe
    beq L99888
    cmp r1, #0xf
    addne sp, sp, #0x14
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    beq L997e8
    ldrsh r0, [r8, #0x6a]
    cmp r0, #0x29
    bne L997e8
    mov r0, #0
    strh r0, [r8, #0x68]
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0xc
    bl func_ov002_0204d22c
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L997e8:
    mov r0, sb
    bl func_ov002_02052650
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L997fc:
    ldrsh r1, [r8, #0x68]
    cmp r1, #0
    bne L99828
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L99828:
    ldrsh r0, [r8, #0x68]
    cmp r0, #0x10
    bne L9983c
    mov r0, sb
    bl func_ov002_0205a670
L9983c:
    ldrsh r0, [r8, #0x68]
    cmp r0, #0x3c
    addne r1, r8, #0x68
    ldrnesh r0, [r1]
    addne sp, sp, #0x14
    addne r0, r0, #1
    strneh r0, [r1]
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0xe
    bl func_ov002_0204d270
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L99888:
    ldrsh r1, [r8, #0x66]
    cmp r1, #0x89
    bne L998b4
    bl func_ov002_0209945c
    ldr r1, [r6, #8]
    mov r0, #5
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
L998b4:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L998e8:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne L99924
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L99924:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne L9993c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L9993c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne L99994
    mov r0, sb
    bl func_ov002_020991a4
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
    mov r0, #5
    mov r1, #1
    bl func_ov002_02075d18
    mov r0, #0x10
    mov r1, #4
    bl func_ov002_0204e84c
L99994:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L999c8:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrh r1, [r8, #0x8e]
    ldrsh r2, [r8, #0x66]
    sub r1, r1, #7
    cmp r2, r1
    bne L99a0c
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L99a0c:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #6
    cmp r1, r0
    bge L99a38
    ldrh r0, [r7, #4]
    cmp r0, #2
    movhs r0, #1
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
L99a38:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #6
    cmp r1, r0
    bne L99a6c
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #2
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
L99a6c:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #2
    cmp r1, r0
    bne L99a8c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L99a8c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne L99b68
    ldr r0, [r8, #0x4c]
    ands r0, r0, #4
    beq L99ab4
    mov r0, #3
    bl func_ov002_02062dbc
    b L99af8
L99ab4:
    ldrb r1, [r8, #2]
    mov r0, #1
    cmp r1, #2
    bhs L99ae0
    ldrh r2, [r8, #0x50]
    ands r1, r2, #0x40
    movne r0, #2
    bne L99af8
    ands r1, r2, #0x80
    movne r0, #0
    b L99af8
L99ae0:
    ldrh r2, [r8, #0x50]
    ands r1, r2, #0x40
    movne r0, #0
    bne L99af8
    ands r1, r2, #0x80
    movne r0, #2
L99af8:
    cmp r0, #0
    beq L99b14
    cmp r0, #1
    beq L99b20
    cmp r0, #2
    beq L99b2c
    b L99b38
L99b14:
    mov r0, sb
    bl func_ov002_02098f60
    b L99b40
L99b20:
    mov r0, sb
    bl func_ov002_02098d0c
    b L99b40
L99b2c:
    mov r0, sb
    bl func_ov002_02098aac
    b L99b40
L99b38:
    mov r0, sb
    bl func_ov002_02098f60
L99b40:
    ldr r1, [r6, #8]
    mov r0, #5
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #2
    bl func_ov002_02076258
    mov r0, #0x10
    mov r1, #4
    bl func_ov002_0204e84c
L99b68:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L99b9c:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r0, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r11, [r8, #0x90]
    subs r6, r0, #4
    ldr r0, [r8, #0x9c]
    movmi r6, #0
    cmp r6, r1
    movgt r6, r1
    sub r0, r0, r11
    mul r0, r6, r0
    bl _s32_div_f
    add r0, r11, r0
    str r0, [r8, #4]
    ldr r11, [r8, #0x94]
    ldr r0, [r8, #0xa0]
    ldrh r1, [r8, #0x8c]
    sub r0, r0, r11
    mul r0, r6, r0
    bl _s32_div_f
    add r0, r11, r0
    str r0, [r8, #8]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bge L99c2c
    ldrh r0, [r7, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
L99c2c:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne L99c60
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #3
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
L99c60:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne L99c84
    mov r0, sb
    bl func_ov002_020986f0
    mov r0, #0x10
    mov r1, #4
    bl func_ov002_0204e84c
L99c84:
    ldrsh r0, [r8, #0x66]
    cmp r0, #4
    bne L99cb8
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
L99cb8:
    ldrsh r0, [r8, #0x66]
    cmp r0, #5
    bne L99ce4
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #2
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
L99ce4:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne L99d04
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L99d04:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
L99d34:
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}