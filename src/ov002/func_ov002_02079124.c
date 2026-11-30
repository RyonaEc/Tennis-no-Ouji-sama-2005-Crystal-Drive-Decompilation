#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f770();
extern u32 func_ov002_0204f898();
extern u32 func_ov002_020528cc();
extern u32 func_ov002_020532e4();
extern void func_ov002_02057068(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern u32 func_ov002_0205bee4();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02062dbc();
extern u32 func_ov002_02074804();
extern void func_ov002_020780f8(void);
extern u32 func_ov002_0207b864();
extern u32 func_ov002_020882b8();
asm void func_ov002_02079124(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x94
    mov r4, #0x158
    mul r7, r0, r4
    str r0, [sp, #0x20]
    ldr r0, =data_ov002_02102070
    str r1, [sp, #0x24]
    ldr r8, [r0]
    ldr r5, =0x00001744
    add r0, r8, r7
    add r4, r8, #0x2e4
    add r10, r4, r7
    ldrb r0, [r0, #0x2e6]
    add r7, r8, r5
    ldr r6, =0x00001824
    mov r4, r0, lsr #1
    mov r0, r4, lsl #1
    sub r0, r0, #1
    rsb r0, r0, #0
    mov r0, r0, lsl #0x18
    mov r0, r0, asr #0x18
    ldr r1, [sp, #0x20]
    mov r5, #0x38
    mla r5, r1, r5, r7
    str r5, [sp, #0x2c]
    mov r5, r2
    str r3, [sp, #0x28]
    add sb, r8, r6
    and r7, r4, #0xff
    str r0, [sp, #0x30]
    bl func_ov002_0205bf64
    sub r0, r0, #0x14
    mov r0, r0, lsl #0x10
    str r0, [sp, #0x38]
    ldr r0, [sp, #0xbc]
    mov r1, r5
    mov r0, r0, lsl #0x10
    ldr r2, =data_ov002_02102070
    str r0, [sp, #0x3c]
    ldr r0, [r2]
    ldr r3, =0x0000157c
    str r0, [sp, #0x48]
    add r4, r0, #0x2e4
    ldr r0, [sp, #0x28]
    ldr r2, [r10, #0x128]
    sub r0, r3, r0
    str r0, [sp, #0x40]
    ldr r0, [sp, #0x24]
    mov r6, #0
    mul r0, r2, r0
    mov r11, #3
    mvn r5, #0
    bl _s32_div_f
    str r0, [sp, #0x34]
    ldr r0, [sp, #0xb8]
    cmp r0, #0
    bne L7941c
    mov r3, r6
    add lr, sp, #0x58
L79210:
    ldrb r0, [r4]
    cmp r0, #0
    beq L79284
    ldrb r0, [r4, #2]
    cmp r7, r0, lsr #1
    beq L79284
    mov r0, #0xc
    mla r12, r6, r0, lr
    add r0, r4, #4
    add r1, r6, #1
    mov r1, r1, lsl #0x10
    mov r6, r1, lsr #0x10
    mvn r1, #0
    cmp r5, r1
    ldmia r0, {r0, r1, r2}
    stmia r12, {r0, r1, r2}
    ldrsh r12, [r10, #6]
    ldrsh r2, [r4, #6]
    ldrsh r1, [r10, #0xa]
    ldrsh r0, [r4, #0xa]
    sub r2, r12, r2
    sub r1, r1, r0
    mul r0, r1, r1
    mla r0, r2, r2, r0
    beq L7927c
    cmp r0, r5
    bge L79284
L7927c:
    mov r5, r0
    str r3, [sp, #0x44]
L79284:
    add r4, r4, #0x158
    add r3, r3, #1
    cmp r3, #4
    blt L79210
    cmp r6, #1
    moveq r1, #0
    beq L79310
    ldr r0, [r10, #0x4c]
    ands r0, r0, #4
    beq L792c8
    ldr r0, [sp, #0x2c]
    ldrb r0, [r0, #8]
    cmp r0, #2
    moveq r11, #0
    cmp r0, #0
    moveq r11, #1
    b L792dc
L792c8:
    ldrh r1, [r10, #0x50]
    ands r0, r1, #0x10
    movne r11, #0
    ands r0, r1, #0x20
    movne r11, #1
L792dc:
    cmp r11, #0
    bne L792fc
    ldr r1, [sp, #0x58]
    ldr r0, [sp, #0x64]
    cmp r1, r0
    movgt r1, #0
    movle r1, #1
    b L79310
L792fc:
    ldr r1, [sp, #0x58]
    ldr r0, [sp, #0x64]
    cmp r1, r0
    movlt r1, #0
    movge r1, #1
L79310:
    cmp r11, #3
    bne L7939c
    ldrb r0, [r10]
    cmp r0, #0x17
    beq L79334
    cmp r0, #0x1e
    beq L79334
    cmp r0, #0x2e
    bne L7934c
L79334:
    ldr r0, [sp, #0x48]
    mov r1, #0x158
    add r2, r0, #0x2e4
    ldr r0, [sp, #0x44]
    mla r3, r0, r1, r2
    b L79360
L7934c:
    ldr r0, [sp, #0x48]
    ldrb r1, [sb, #0x8f]
    add r2, r0, #0x2e4
    mov r0, #0x158
    mla r3, r1, r0, r2
L79360:
    ldr r2, [sb]
    ldr r1, [r3, #4]
    ldr r0, [r3, #8]
    sub r1, r2, r1
    rsb r2, r1, #0
    ldr r1, [sb, #4]
    mov r2, r2, asr #0x10
    sub r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r4, r1, asr #0x10
    bl func_02034148
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    b L793e4
L7939c:
    mov r0, #0xc
    mul r3, r1, r0
    add r1, sp, #0x58
    add r0, sp, #0x5c
    ldr r2, [r1, r3]
    ldr r0, [r0, r3]
    ldr r3, [sb]
    ldr r1, [sb, #4]
    sub r2, r3, r2
    sub r0, r1, r0
    rsb r1, r2, #0
    mov r1, r1, asr #0x10
    mov r1, r1, lsl #0x10
    mov r4, r1, asr #0x10
    bl func_02034148
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
L793e4:
    mov r1, r4
    bl func_ov002_0204f70c
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, #0x168
    smulbb r1, r1, r0
    mov r0, r1, asr #0xf
    add r0, r1, r0, lsr #16
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    bl func_ov002_0207b864
    mov r4, r0
    b L79514
L7941c:
    ldrb r2, [sb, #0x8f]
    mov r0, #0x158
    ldr r1, [sb, #4]
    mla r4, r2, r0, r4
    ldr r0, [r4, #8]
    sub r0, r1, r0
    bl func_02034148
    ldr r1, [r4, #4]
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    ldr r2, [sb]
    sub r1, r2, r1
    rsb r1, r1, #0
    mov r1, r1, asr #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov002_0204f70c
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, #0x168
    smulbb r1, r1, r0
    mov r0, r1, asr #0xf
    add r0, r1, r0, lsr #16
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    bl func_ov002_0207b864
    mov r4, r0
    ldr r0, [sp, #0xb8]
    mov r1, r10
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    bl func_ov002_0205bee4
    mov r5, r0
    ldr r0, [r10, #0x4c]
    ands r0, r0, #4
    beq L794f0
    mov r0, r11
    bl func_ov002_02062dbc
    cmp r0, #0
    beq L79514
    cmp r0, #1
    beq L794e0
    cmp r0, #2
    subeq r0, r4, r5
    moveq r0, r0, lsl #0x10
    moveq r4, r0, asr #0x10
    b L79514
L794e0:
    add r0, r4, r5
    mov r0, r0, lsl #0x10
    mov r4, r0, asr #0x10
    b L79514
L794f0:
    ldrh r1, [r10, #0x50]
    ands r0, r1, #0x10
    addne r0, r4, r5
    movne r0, r0, lsl #0x10
    movne r4, r0, asr #0x10
    ands r0, r1, #0x20
    subne r0, r4, r5
    movne r0, r0, lsl #0x10
    movne r4, r0, asr #0x10
L79514:
    ldr r2, =0xb60b60b7
    mov r3, r4, lsl #8
    smull r0, r1, r2, r3
    ldr r2, [sp, #0x34]
    ldr r0, [sp, #0x30]
    add r1, r1, r4, lsl #8
    mul r0, r2, r0
    mov r3, r3, lsr #0x1f
    mov r1, r1, asr #8
    ldr r2, [sp, #0x30]
    add r1, r3, r1
    mul r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    and r1, r1, #0xff
    add r2, sp, #0x4c
    str r0, [sp, #0x34]
    bl func_ov002_0204f770
    cmp r7, #1
    ldreq r0, [sp, #0x3c]
    mvneq r1, #0
    muleq r1, r0, r1
    ldr r2, [sp, #0x4c]
    streq r1, [sp, #0x3c]
    cmp r2, #0
    ldrlt r0, [sp, #0x38]
    mvnlt r1, #0
    mullt r1, r0, r1
    strlt r1, [sp, #0x38]
    cmp r2, #0
    bne L795a8
    ldr r0, [sb]
    cmp r0, #0
    ldrlt r0, [sp, #0x38]
    mvnlt r1, #0
    mullt r1, r0, r1
    strlt r1, [sp, #0x38]
L795a8:
    ldr r0, [sp, #0x38]
    ldr r1, [sp, #0x3c]
    ldr r3, [sp, #0x34]
    add r2, sp, #0x4c
    bl func_ov002_020532e4
    mov r4, r0
    ldr r0, [sp, #0x40]
    mul r1, r0, r4
    mul r0, r4, r1
    ldr r1, [sb, #8]
    add r0, r0, r0, lsr #31
    rsb r2, r1, #0x30000
    mov r1, r4
    add r0, r2, r0, asr #1
    bl _s32_div_f
    ldr r1, [sp, #0xbc]
    str r0, [sp, #0x54]
    cmp r1, #0x80
    bge L79604
    ldr r2, [sp, #0x28]
    add r0, sp, #0x4c
    mov r1, #0x320000
    bl func_ov002_020528cc
L79604:
    mov r3, #0
    ldr r0, [sp, #0x28]
    str r3, [sp]
    str r0, [sp, #4]
    ldr r1, [sp, #0xc0]
    str r7, [sp, #8]
    str r1, [sp, #0xc]
    ldr r0, [sp, #0xc4]
    add r1, r10, #0x100
    str r0, [sp, #0x10]
    ldrb r2, [r10]
    ldr r0, [sp, #0x20]
    str r2, [sp, #0x14]
    ldrh r1, [r1, #0x2c]
    and r0, r0, #0xff
    str r1, [sp, #0x18]
    str r0, [sp, #0x1c]
    ldr r0, [sp, #0x4c]
    ldr r1, [sp, #0x50]
    ldr r2, [sp, #0x54]
    bl func_ov002_02057068
    bl func_ov002_0204f898
    bl func_ov002_020780f8
    add r2, r8, #0x38
    ldr r1, [r2]
    mvn r0, #0
    bic r1, r1, #1
    str r1, [r2]
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    str r0, [r8, #0x7c]
    ldrb r0, [r10]
    cmp r0, #6
    bne L7973c
    ldr r2, [sb]
    ldr r0, [sp, #0x4c]
    ldr r1, [sp, #0x50]
    mla r2, r0, r4, r2
    str r2, [sp, #0x88]
    ldr r2, [sb, #4]
    mov r0, #0
    mla r2, r1, r4, r2
    str r2, [sp, #0x8c]
    str r0, [sp, #0x90]
    cmp r7, #0
    bne L796f4
    add r0, sp, #0x88
    add r3, sp, #8
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    sub r3, sp, #4
    ldmia sb, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, #7
    mov r1, #6
    mov r2, #0x20
    ldmia r3, {r3}
    bl func_ov002_02074804
    b L79724
L796f4:
    add r0, sp, #0x88
    add r3, sp, #8
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    sub r3, sp, #4
    ldmia sb, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, #7
    mov r1, r0
    mov r2, #0x20
    ldmia r3, {r3}
    bl func_ov002_02074804
L79724:
    ldr r0, =0x000002fe
    mov r1, #0
    bl func_ov002_020882b8
    add sp, sp, #0x94
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L7973c:
    mov r0, #4
    mov r1, #0
    bl func_ov002_020882b8
    add sp, sp, #0x94
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}