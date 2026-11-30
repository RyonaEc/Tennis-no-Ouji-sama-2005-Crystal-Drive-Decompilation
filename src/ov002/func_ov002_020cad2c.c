#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d1b0();
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02052650();
extern u32 func_ov002_0205a670();
extern u32 func_ov002_02071458();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_020781d8();
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_0207c4f8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_02080114();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020c9e6c();
extern u32 func_ov002_020ca36c();
extern u32 func_ov002_020ca4cc();
extern u32 func_ov002_020ca7ac();
extern u32 func_ov002_020ca9ec();
asm void func_ov002_020cad2c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    mov sb, r0
    mov r1, #0x158
    mul r4, sb, r1
    ldr r1, =data_ov002_02102070
    mov r2, #0x1c
    ldr r5, [r1]
    ldr r3, =0x00001824
    add r6, r5, r4
    ldrb r8, [r6, #0x2e6]
    add r6, r5, #0x274
    add r1, r5, #0x2e4
    add r7, r1, r4
    mla r6, r8, r2, r6
    ldrb r1, [r7, #0xd1]
    ldr r4, =0x00001e6c
    add r11, r7, #0xb0
    add r10, r5, r3
    str r11, [sp, #4]
    cmp r1, #5
    add r4, r5, r4
    add r2, r7, #0xa8
    add r3, r7, #0xac
    add r11, r7, #0x90
    addls pc, pc, r1, lsl #2
    b Lcb620
    b Lcb620
    b Lcadb0
    b Lcb064
    b Lcb2a8
    b Lcb37c
    b Lcb410
Lcadb0:
    add r2, r7, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrb r1, [r6, #2]
    cmp r1, #0xc
    bgt Lcae10
    cmp r1, #0xc
    bge Lcae98
    cmp r1, #4
    addgt sp, sp, #0x1c
    ldmgtia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxgt lr
    cmp r1, #3
    addlt sp, sp, #0x1c
    ldmltia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxlt lr
    cmp r1, #3
    beq Lcafe0
    cmp r1, #4
    beq Lcafe0
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lcae10:
    cmp r1, #0xf
    addgt sp, sp, #0x1c
    ldmgtia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxgt lr
    cmp r1, #0xe
    addlt sp, sp, #0x1c
    ldmltia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxlt lr
    cmp r1, #0xe
    beq Lcaf24
    cmp r1, #0xf
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    beq Lcae84
    ldrsh r0, [r7, #0x6a]
    cmp r0, #0x29
    bne Lcae84
    mov r0, #0
    strh r0, [r7, #0x68]
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0xc
    bl func_ov002_0204d22c
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lcae84:
    mov r0, sb
    bl func_ov002_02052650
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lcae98:
    ldrsh r1, [r7, #0x68]
    cmp r1, #0
    bne Lcaec4
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lcaec4:
    ldrsh r0, [r7, #0x68]
    cmp r0, #0x10
    bne Lcaed8
    mov r0, sb
    bl func_ov002_0205a670
Lcaed8:
    ldrsh r0, [r7, #0x68]
    cmp r0, #0x3c
    addne r1, r7, #0x68
    ldrnesh r0, [r1]
    addne sp, sp, #0x1c
    addne r0, r0, #1
    strneh r0, [r1]
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0xe
    bl func_ov002_0204d22c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lcaf24:
    ldrsh r1, [r7, #0x66]
    cmp r1, #0x89
    bne Lcaf48
    bl func_ov002_020ca9ec
    ldr r1, [r10]
    ldr r2, [r10, #4]
    ldr r3, [r10, #8]
    mov r0, #0
    bl func_ov002_020766c4
Lcaf48:
    ldrh r0, [r7, #0xdc]
    ands r0, r0, #2
    beq Lcafac
    ldrsh r0, [r7, #0x66]
    cmp r0, #0x8c
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrb r0, [r7, #2]
    cmp r0, #2
    bhs Lcaf88
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #3
    bl func_ov002_0204d270
    b Lcaf98
Lcaf88:
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #4
    bl func_ov002_0204d270
Lcaf98:
    mov r0, sb
    bl func_ov002_02078208
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lcafac:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lcafe0:
    ldrsh r1, [r7, #0x66]
    ldr r4, [r7, #0x90]
    ldr r0, [r7, #0x9c]
    sub r5, r1, #0x8c
    sub r0, r0, r4
    mul r0, r5, r0
    ldrh r1, [r7, #0x8c]
    bl _s32_div_f
    add r0, r4, r0
    str r0, [r7, #4]
    ldr r4, [r7, #0x94]
    ldr r0, [r7, #0xa0]
    ldrh r1, [r7, #0x8c]
    sub r0, r0, r4
    mul r0, r5, r0
    bl _s32_div_f
    add r0, r4, r0
    str r0, [r7, #8]
    ldrh r0, [r7, #0x8c]
    cmp r5, r0
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, sb
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lcb064:
    add r1, r7, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [r7, #0x8c]
    ldrsh r11, [r7, #0x66]
    cmp r11, r1
    bge Lcb0d4
    ldr r0, [r7, #0x90]
    ldr r2, [r7, #0x9c]
    str r0, [sp, #8]
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #8]
    add r0, r1, r0
    str r0, [r7, #4]
    ldr r0, [r7, #0x94]
    ldr r2, [r7, #0xa0]
    str r0, [sp, #0xc]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r7, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0xc]
    add r0, r1, r0
    str r0, [r7, #8]
    b Lcb12c
Lcb0d4:
    sub r0, r11, r1
    cmp r0, #0x14
    ldr r11, [r2]
    movgt r0, #0x14
    mul r2, r11, r0
    ldr r1, =0x66666667
    smull r12, r11, r1, r2
    mov r11, r11, asr #3
    mov r2, r2, lsr #0x1f
    add r11, r2, r11
    ldr r2, [r7, #0x9c]
    add r2, r2, r11
    str r2, [r7, #4]
    ldr r3, [r3]
    ldr r2, [r7, #0xa0]
    mul r11, r3, r0
    smull r0, r3, r1, r11
    mov r3, r3, asr #3
    mov r0, r11, lsr #0x1f
    add r3, r0, r3
    add r0, r2, r3
    str r0, [r7, #8]
Lcb12c:
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    cmp r1, r0
    bge Lcb154
    ldrh r0, [r6, #4]
    cmp r0, #2
    movhs r0, #1
    strhsh r0, [r6, #4]
    movhs r0, #0
    strhsh r0, [r6, #6]
Lcb154:
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    cmp r1, r0
    bne Lcb1d8
    mov r0, #0
    strh r0, [r6, #6]
    mov r0, #2
    strh r0, [r6, #4]
    add r2, r6, #0x18
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    bl func_ov002_020ca36c
    ldr r1, [sp, #4]
    str r0, [r1]
    mov r0, r1
    ldr r0, [r0]
    ands r0, r0, #2
    beq Lcb1b0
    mov r0, sb
    bl func_ov002_020ca4cc
    b Lcb1b8
Lcb1b0:
    mov r0, sb
    bl func_ov002_020ca7ac
Lcb1b8:
    ldr r1, [r10]
    ldr r2, [r10, #4]
    ldr r3, [r10, #8]
    mov r0, #0
    bl func_ov002_020766c4
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lcb1d8:
    ldrh r0, [r7, #0x8e]
    ldrsh r1, [r7, #0x66]
    add r0, r0, #0x12
    cmp r1, r0
    bne Lcb23c
    ldr r1, [r7, #0x90]
    ldr r0, [r7, #0x9c]
    ldr r2, [r7, #8]
    cmp r1, r0
    movgt r0, #0x80000
    rsbgt r1, r0, #0
    movgt r10, #0
    ldr r0, [r7, #4]
    movle r1, #0
    add r1, r0, r1
    ldr r3, [r7, #0xc]
    mov r0, #4
    movle r10, #0x80000
    bl func_ov002_020766c4
    ldr r0, [r7, #4]
    ldr r2, [r7, #8]
    add r1, r0, r10
    ldr r3, [r7, #0xc]
    mov r0, #3
    bl func_ov002_020766c4
Lcb23c:
    ldrsh r0, [r7, #0x66]
    cmp r0, #2
    bne Lcb26c
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lcb26c:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lcb2a8:
    add r2, r7, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r7, #0x66]
    cmp r1, #0xa
    bne Lcb2e4
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lcb2e4:
    ldrsh r0, [r7, #0x66]
    cmp r0, #0xb
    bne Lcb310
    mov r2, sb
    mov r0, #0x21
    mov r1, #1
    bl func_ov002_020759d4
    mov r0, r8, lsr #1
    and r0, r0, #0xff
    mov r1, #0xc80000
    bl func_ov002_02080114
Lcb310:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r7, #0xd1]
    ldr r0, [r11]
    cmp r0, #0
    bne Lcb364
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0xb
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lcb364:
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lcb37c:
    add r2, r7, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r7, #0x66]
    cmp r1, #4
    bne Lcb3b8
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lcb3b8:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r2, r5, #0x38
    ldr r1, [r2]
    mov r0, #0
    bic r1, r1, #2
    str r1, [r2]
    strb r0, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x48
    mov r3, #0x31
    bl func_ov002_0204d1b0
    mov r0, sb
    mov r1, #0x13
    bl func_ov002_0207c4f8
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lcb410:
    add r1, r7, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [r7, #0x8c]
    ldrsh r11, [r7, #0x66]
    cmp r11, r1
    bge Lcb480
    ldr r0, [r7, #0x90]
    ldr r2, [r7, #0x9c]
    str r0, [sp, #0x10]
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x10]
    add r0, r1, r0
    str r0, [r7, #4]
    ldr r0, [r7, #0x94]
    ldr r2, [r7, #0xa0]
    str r0, [sp, #0x14]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r7, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x14]
    add r0, r1, r0
    str r0, [r7, #8]
    b Lcb4d8
Lcb480:
    sub r0, r11, r1
    cmp r0, #0x14
    ldr r11, [r2]
    movgt r0, #0x14
    mul r2, r11, r0
    ldr r1, =0x66666667
    smull r12, r11, r1, r2
    mov r11, r11, asr #3
    mov r2, r2, lsr #0x1f
    ldr r12, [r7, #0x9c]
    add r11, r2, r11
    add r2, r12, r11
    str r2, [r7, #4]
    ldr r3, [r3]
    ldr r2, [r7, #0xa0]
    mul r11, r3, r0
    smull r0, r3, r1, r11
    mov r3, r3, asr #3
    mov r0, r11, lsr #0x1f
    add r3, r0, r3
    add r0, r2, r3
    str r0, [r7, #8]
Lcb4d8:
    ldrsh r0, [r7, #0x66]
    cmp r0, #4
    bne Lcb50c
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
Lcb50c:
    ldrh r0, [r7, #0x8e]
    ldrsh r1, [r7, #0x66]
    sub r0, r0, #5
    cmp r1, r0
    bne Lcb53c
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x33
    bl func_ov002_0204d270
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lcb53c:
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    cmp r1, r0
    bne Lcb578
    mov r0, sb
    bl func_ov002_020c9e6c
    ldr r1, [r10, #8]
    mov r0, #0x21
    str r1, [sp]
    ldr r2, [r10]
    ldr r3, [r10, #4]
    mov r1, #3
    bl func_ov002_02076258
    ldr r0, [r10, #0xcc]
    bl func_ov002_02071458
Lcb578:
    ldrh r0, [r7, #0x8e]
    ldrsh r1, [r7, #0x66]
    add r0, r0, #0x18
    cmp r1, r0
    bne Lcb5dc
    ldr r1, [r7, #0x90]
    ldr r0, [r7, #0x9c]
    ldr r2, [r7, #8]
    cmp r1, r0
    movgt r0, #0x80000
    rsbgt r1, r0, #0
    movgt r4, #0
    ldr r0, [r7, #4]
    movle r1, #0
    add r1, r0, r1
    ldr r3, [r7, #0xc]
    mov r0, #4
    movle r4, #0x80000
    bl func_ov002_020766c4
    ldr r0, [r7, #4]
    ldr r2, [r7, #8]
    add r1, r0, r4
    ldr r3, [r7, #0xc]
    mov r0, #3
    bl func_ov002_020766c4
Lcb5dc:
    ldrb r0, [r6, #2]
    cmp r0, #0x33
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
Lcb620:
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}