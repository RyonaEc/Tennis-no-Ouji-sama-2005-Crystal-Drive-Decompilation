#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02052650();
extern u32 func_ov002_0205a670();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020781d8();
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020ba3f4();
extern u32 func_ov002_020ba74c();
extern u32 func_ov002_020ba980();
asm void func_ov002_020bab90(void)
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
    add r1, r5, #0x2e4
    add r8, r1, r4
    add r6, r5, #0x274
    mla r7, sb, r2, r6
    ldrb r1, [r8, #0xd1]
    ldr r4, =0x00001e6c
    add r2, r8, #0xac
    str r2, [sp, #4]
    add r2, r8, #0xb0
    cmp r1, #1
    add r6, r5, r3
    add r4, r5, r4
    str r2, [sp, #8]
    beq Lbac10
    cmp r1, #2
    beq Lbaeec
    cmp r1, #3
    beq Lbb0ec
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbac10:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrb r1, [r7, #2]
    cmp r1, #0xc
    bgt Lbac70
    cmp r1, #0xc
    bge Lbacf0
    cmp r1, #4
    addgt sp, sp, #0x14
    ldmgtia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxgt lr
    cmp r1, #3
    addlt sp, sp, #0x14
    ldmltia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxlt lr
    cmp r1, #3
    beq Lbae68
    cmp r1, #4
    beq Lbae68
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbac70:
    cmp r1, #0xf
    bgt Lbac8c
    cmp r1, #0xf
    beq Lbaca0
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbac8c:
    cmp r1, #0x2d
    beq Lbad7c
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbaca0:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    beq Lbacdc
    ldrsh r0, [r8, #0x6a]
    cmp r0, #0x29
    bne Lbacdc
    mov r0, #0
    strh r0, [r8, #0x68]
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0xc
    bl func_ov002_0204d22c
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbacdc:
    mov r0, r10
    bl func_ov002_02052650
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbacf0:
    ldrsh r1, [r8, #0x68]
    cmp r1, #0
    bne Lbad1c
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lbad1c:
    ldrsh r0, [r8, #0x68]
    cmp r0, #0x10
    bne Lbad30
    mov r0, r10
    bl func_ov002_0205a670
Lbad30:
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
    mov r0, sb
    mov r2, #0x2d
    bl func_ov002_0204d22c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbad7c:
    ldrsh r1, [r8, #0x66]
    cmp r1, #0x89
    bne Lbadd0
    bl func_ov002_020ba980
    cmp sb, #2
    bhs Lbadb4
    ldr r1, [r6, #8]
    mov r0, #0x19
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
    b Lbadd0
Lbadb4:
    ldr r1, [r6, #8]
    mov r0, #0x19
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #1
    bl func_ov002_02076258
Lbadd0:
    ldrh r0, [r8, #0xdc]
    ands r0, r0, #1
    beq Lbae34
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x8c
    addne sp, sp, #0x14
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrb r0, [r8, #2]
    cmp r0, #2
    bhs Lbae10
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #3
    bl func_ov002_0204d270
    b Lbae20
Lbae10:
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #4
    bl func_ov002_0204d270
Lbae20:
    mov r0, r10
    bl func_ov002_02078208
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbae34:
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
Lbae68:
    ldrsh r1, [r8, #0x66]
    ldr r4, [r8, #0x90]
    ldr r0, [r8, #0x9c]
    sub r5, r1, #0x8c
    sub r0, r0, r4
    mul r0, r5, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    add r0, r4, r0
    str r0, [r8, #4]
    ldr r4, [r8, #0x94]
    ldr r0, [r8, #0xa0]
    ldrh r1, [r8, #0x8c]
    sub r0, r0, r4
    mul r0, r5, r0
    bl _s32_div_f
    add r0, r4, r0
    str r0, [r8, #8]
    ldrh r0, [r8, #0x8c]
    cmp r5, r0
    addne sp, sp, #0x14
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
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
Lbaeec:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r0, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r2, [r8, #0x9c]
    subs r11, r0, #0x11
    ldr r0, [r8, #0x90]
    movmi r11, #0
    cmp r11, r1
    str r0, [sp, #0xc]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0xc]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x10]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x10]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lbaf90
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lbaf90:
    ldrsh r0, [r8, #0x66]
    cmp r0, #9
    bne Lbafbc
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #3
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Lbafbc:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x11
    bne Lbafe0
    ldr r0, [sp, #8]
    ldrb r1, [r8, #1]
    ldr r2, [r0]
    mov r0, sb
    and r2, r2, #0xff
    bl func_ov002_0204d270
Lbafe0:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne Lbb060
    ldr r0, [sp, #4]
    ldr r0, [r0]
    cmp r0, #0
    bne Lbb034
    cmp sb, #2
    bhs Lbb020
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x1b
    bl func_ov002_0204d270
    b Lbb060
Lbb020:
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x15
    bl func_ov002_0204d270
    b Lbb060
Lbb034:
    cmp sb, #2
    bhs Lbb050
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x15
    bl func_ov002_0204d270
    b Lbb060
Lbb050:
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x1b
    bl func_ov002_0204d270
Lbb060:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lbb094
    mov r0, r10
    bl func_ov002_020ba74c
    ldr r1, [r6, #8]
    mov r0, #0x19
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #2
    bl func_ov002_02076258
Lbb094:
    ldrb r0, [r7, #2]
    cmp r0, #0x1b
    beq Lbb0b0
    cmp r0, #0x15
    addne sp, sp, #0x14
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
Lbb0b0:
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
Lbb0ec:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Lbb12c
    add r3, r5, #0x28
    ldr r2, [r3]
    ldr r1, =0x00000808
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r4]
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
Lbb12c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lbb144
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lbb144:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lbb178
    mov r0, r10
    bl func_ov002_020ba3f4
    ldr r1, [r6, #8]
    mov r0, #0x19
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #3
    bl func_ov002_02076258
Lbb178:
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
}