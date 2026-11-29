#include "types.h"

extern u8 data_02042944[];
extern u8 data_02042948[];
extern u32 func_02034348();
extern u32 func_02034450();
extern u32 func_02034e98();
extern u32 func_02035624();
extern u32 func_020359d8();
extern u32 func_02035cc0();
extern u32 func_02035f24();
extern u32 func_02036650();
extern u32 func_02036808();
asm void func_0203465c(void)
{
    stmdb sp!, {r0, r1, r2, r3}
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x244
    mov r11, #0x20
    strb r11, [sp, #0x30]
    str r2, [sp, #0xc]
    ldrb r2, [r2]
    mov sb, r0
    mov r0, #0
    mov r8, r1
    cmp r2, #0
    str r0, [sp, #0x10]
    beq L34e7c
    mov r0, #0x200
    str r0, [sp, #0x24]
    mov r0, #0x25
    str r0, [sp, #0x20]
    ldr r0, [sp, #0x10]
    mov r4, #1
    str r0, [sp, #0x28]
    mov r0, #0x30
    str r0, [sp, #0x2c]
L346b4:
    ldr r0, [sp, #0xc]
    ldr r1, [sp, #0x20]
    bl func_02036650
    str r0, [sp, #0x1c]
    cmp r0, #0
    bne L34710
    ldr r0, [sp, #0xc]
    bl func_02036808
    movs r2, r0
    ldr r0, [sp, #0x10]
    add r0, r0, r2
    str r0, [sp, #0x10]
    beq L34e7c
    ldr r1, [sp, #0xc]
    mov r0, r8
    blx sb
    cmp r0, #0
    bne L34e7c
    add sp, sp, #0x244
    mvn r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    add sp, sp, #0x10
    bx lr
L34710:
    mov r1, r0
    ldr r0, [sp, #0xc]
    subs r2, r1, r0
    ldr r0, [sp, #0x10]
    add r0, r0, r2
    str r0, [sp, #0x10]
    beq L34750
    ldr r1, [sp, #0xc]
    mov r0, r8
    blx sb
    cmp r0, #0
    addeq sp, sp, #0x244
    mvneq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    addeq sp, sp, #0x10
    bxeq lr
L34750:
    ldr r0, [sp, #0x1c]
    add r1, sp, #0x274
    add r2, sp, #0x34
    bl func_02035f24
    ldrb r1, [sp, #0x39]
    str r0, [sp, #0xc]
    cmp r1, #0x61
    bgt L347c0
    cmp r1, #0x61
    bge L34af0
    cmp r1, #0x47
    bgt L347b4
    subs r0, r1, #0x41
    addpl pc, pc, r0, lsl #2
    b L347a8
    b L34af0
    b L34ccc
    b L34ccc
    b L34ccc
    b L34a80
    b L34a80
    b L34a80
L347a8:
    cmp r1, #0x25
    beq L34cb8
    b L34ccc
L347b4:
    cmp r1, #0x58
    beq L34964
    b L34ccc
L347c0:
    cmp r1, #0x75
    bgt L34828
    subs r0, r1, #0x64
    addpl pc, pc, r0, lsl #2
    b L3481c
    b L34844
    b L34a80
    b L34a80
    b L34a80
    b L34ccc
    b L34844
    b L34ccc
    b L34ccc
    b L34ccc
    b L34ccc
    b L34c20
    b L34964
    b L34ccc
    b L34ccc
    b L34ccc
    b L34b60
    b L34ccc
    b L34964
L3481c:
    cmp r1, #0x63
    beq L34c98
    b L34ccc
L34828:
    cmp r1, #0x78
    bgt L3483c
    cmp r1, #0x78
    beq L34964
    b L34ccc
L3483c:
    cmp r1, #0xff
    b L34ccc
L34844:
    ldrb r0, [sp, #0x38]
    cmp r0, #3
    ldreq r1, [sp, #0x274]
    addeq r1, r1, #4
    streq r1, [sp, #0x274]
    ldreq r6, [r1, #-4]
    beq L348dc
    cmp r0, #7
    bne L34888
    ldr r1, [sp, #0x274]
    add r2, r1, #8
    str r2, [sp, #0x274]
    ldr r1, [r2, #-8]
    str r1, [sp, #0x14]
    ldr r1, [r2, #-4]
    str r1, [sp, #0x18]
    b L348dc
L34888:
    cmp r0, #4
    ldreq r1, [sp, #0x274]
    addeq r1, r1, #8
    streq r1, [sp, #0x274]
    ldreq r6, [r1, #-8]
    beq L348dc
    cmp r0, #5
    ldreq r1, [sp, #0x274]
    addeq r1, r1, #4
    streq r1, [sp, #0x274]
    ldreq r6, [r1, #-4]
    beq L348dc
    cmp r0, #6
    ldreq r1, [sp, #0x274]
    addeq r1, r1, #4
    streq r1, [sp, #0x274]
    ldreq r6, [r1, #-4]
    ldrne r1, [sp, #0x274]
    addne r1, r1, #4
    strne r1, [sp, #0x274]
    ldrne r6, [r1, #-4]
L348dc:
    cmp r0, #2
    moveq r1, r6, lsl #0x10
    moveq r6, r1, asr #0x10
    cmp r0, #1
    moveq r1, r6, lsl #0x18
    moveq r6, r1, asr #0x18
    cmp r0, #7
    bne L3492c
    add r0, sp, #0x34
    sub r5, sp, #4
    ldmia r0, {r0, r1, r2, r3}
    stmia r5, {r0, r1, r2, r3}
    ldr r0, [sp, #0x14]
    ldr r1, [sp, #0x18]
    add r2, sp, #0x244
    ldmia r5, {r3}
    bl func_020359d8
    movs r5, r0
    bne L34954
    b L34ccc
L3492c:
    add r0, sp, #0x34
    sub r5, sp, #8
    ldmia r0, {r0, r1, r2, r3}
    stmia r5, {r0, r1, r2, r3}
    mov r0, r6
    add r1, sp, #0x244
    ldmia r5, {r2, r3}
    bl func_02035cc0
    movs r5, r0
    beq L34ccc
L34954:
    add r0, sp, #0x200
    add r0, r0, #0x43
    sub r10, r0, r5
    b L34d20
L34964:
    ldrb r0, [sp, #0x38]
    cmp r0, #3
    ldreq r1, [sp, #0x274]
    addeq r1, r1, #4
    streq r1, [sp, #0x274]
    ldreq r6, [r1, #-4]
    beq L349fc
    cmp r0, #7
    bne L349a8
    ldr r1, [sp, #0x274]
    add r2, r1, #8
    str r2, [sp, #0x274]
    ldr r1, [r2, #-8]
    str r1, [sp, #0x14]
    ldr r1, [r2, #-4]
    str r1, [sp, #0x18]
    b L349fc
L349a8:
    cmp r0, #4
    ldreq r1, [sp, #0x274]
    addeq r1, r1, #8
    streq r1, [sp, #0x274]
    ldreq r6, [r1, #-8]
    beq L349fc
    cmp r0, #5
    ldreq r1, [sp, #0x274]
    addeq r1, r1, #4
    streq r1, [sp, #0x274]
    ldreq r6, [r1, #-4]
    beq L349fc
    cmp r0, #6
    ldreq r1, [sp, #0x274]
    addeq r1, r1, #4
    streq r1, [sp, #0x274]
    ldreq r6, [r1, #-4]
    ldrne r1, [sp, #0x274]
    addne r1, r1, #4
    strne r1, [sp, #0x274]
    ldrne r6, [r1, #-4]
L349fc:
    cmp r0, #2
    moveq r1, r6, lsl #0x10
    moveq r6, r1, lsr #0x10
    cmp r0, #1
    andeq r6, r6, #0xff
    cmp r0, #7
    bne L34a48
    add r0, sp, #0x34
    sub r5, sp, #4
    ldmia r0, {r0, r1, r2, r3}
    stmia r5, {r0, r1, r2, r3}
    ldr r0, [sp, #0x14]
    ldr r1, [sp, #0x18]
    add r2, sp, #0x244
    ldmia r5, {r3}
    bl func_020359d8
    movs r5, r0
    bne L34a70
    b L34ccc
L34a48:
    add r0, sp, #0x34
    sub r5, sp, #8
    ldmia r0, {r0, r1, r2, r3}
    stmia r5, {r0, r1, r2, r3}
    mov r0, r6
    add r1, sp, #0x244
    ldmia r5, {r2, r3}
    bl func_02035cc0
    movs r5, r0
    beq L34ccc
L34a70:
    add r0, sp, #0x200
    add r0, r0, #0x43
    sub r10, r0, r5
    b L34d20
L34a80:
    ldrb r0, [sp, #0x38]
    cmp r0, #8
    ldrne r0, [sp, #0x274]
    addne r0, r0, #8
    strne r0, [sp, #0x274]
    ldrne r10, [r0, #-8]
    ldrne r7, [r0, #-4]
    bne L34ab4
    ldr r0, [sp, #0x274]
    add r0, r0, #8
    str r0, [sp, #0x274]
    ldr r10, [r0, #-8]
    ldr r7, [r0, #-4]
L34ab4:
    add r0, sp, #0x34
    sub r5, sp, #4
    ldmia r0, {r0, r1, r2, r3}
    stmia r5, {r0, r1, r2, r3}
    mov r0, r10
    mov r1, r7
    add r2, sp, #0x244
    ldmia r5, {r3}
    bl func_02034e98
    movs r5, r0
    beq L34ccc
    add r0, sp, #0x200
    add r0, r0, #0x43
    sub r10, r0, r5
    b L34d20
L34af0:
    ldrb r0, [sp, #0x38]
    cmp r0, #8
    ldrne r0, [sp, #0x274]
    addne r0, r0, #8
    strne r0, [sp, #0x274]
    ldrne r10, [r0, #-8]
    ldrne r7, [r0, #-4]
    bne L34b24
    ldr r0, [sp, #0x274]
    add r0, r0, #8
    str r0, [sp, #0x274]
    ldr r10, [r0, #-8]
    ldr r7, [r0, #-4]
L34b24:
    add r0, sp, #0x34
    sub r5, sp, #4
    ldmia r0, {r0, r1, r2, r3}
    stmia r5, {r0, r1, r2, r3}
    mov r0, r10
    mov r1, r7
    add r2, sp, #0x244
    ldmia r5, {r3}
    bl func_02035624
    movs r5, r0
    beq L34ccc
    add r0, sp, #0x200
    add r0, r0, #0x43
    sub r10, r0, r5
    b L34d20
L34b60:
    ldrb r0, [sp, #0x38]
    cmp r0, #9
    bne L34ba0
    ldr r0, [sp, #0x274]
    ldr r2, [sp, #0x24]
    add r0, r0, #4
    str r0, [sp, #0x274]
    ldr r1, [r0, #-4]
    add r0, sp, #0x44
    cmp r1, #0
    ldreq r1, =data_02042944
    bl func_02034348
    cmp r0, #0
    blt L34ccc
    add r5, sp, #0x44
    b L34bb0
L34ba0:
    ldr r0, [sp, #0x274]
    add r0, r0, #4
    str r0, [sp, #0x274]
    ldr r5, [r0, #-4]
L34bb0:
    ldrb r0, [sp, #0x37]
    cmp r5, #0
    ldreq r5, =data_02042948
    cmp r0, #0
    beq L34be4
    ldrb r10, [r5], #1
    ldrb r0, [sp, #0x36]
    cmp r0, #0
    beq L34d20
    ldr r0, [sp, #0x40]
    cmp r10, r0
    movgt r10, r0
    b L34d20
L34be4:
    ldrb r0, [sp, #0x36]
    cmp r0, #0
    beq L34c10
    ldr r10, [sp, #0x40]
    ldr r1, [sp, #0x28]
    mov r0, r5
    mov r2, r10
    bl func_02034450
    cmp r0, #0
    subne r10, r0, r5
    b L34d20
L34c10:
    mov r0, r5
    bl func_02036808
    mov r10, r0
    b L34d20
L34c20:
    ldr r0, [sp, #0x274]
    ldrb r1, [sp, #0x38]
    add r0, r0, #4
    str r0, [sp, #0x274]
    ldr r0, [r0, #-4]
    cmp r1, #7
    addls pc, pc, r1, lsl #2
    b L34e6c
    b L34c60
    b L34e6c
    b L34c6c
    b L34c78
    b L34e6c
    b L34e6c
    b L34e6c
    b L34c84
L34c60:
    ldr r1, [sp, #0x10]
    str r1, [r0]
    b L34e6c
L34c6c:
    ldr r1, [sp, #0x10]
    strh r1, [r0]
    b L34e6c
L34c78:
    ldr r1, [sp, #0x10]
    str r1, [r0]
    b L34e6c
L34c84:
    ldr r1, [sp, #0x10]
    str r1, [r0]
    mov r1, r1, asr #0x1f
    str r1, [r0, #4]
    b L34e6c
L34c98:
    ldr r0, [sp, #0x274]
    add r5, sp, #0x44
    add r0, r0, #4
    str r0, [sp, #0x274]
    ldr r0, [r0, #-4]
    mov r10, r4
    strb r0, [sp, #0x44]
    b L34d20
L34cb8:
    ldr r0, [sp, #0x20]
    add r5, sp, #0x44
    strb r0, [sp, #0x44]
    mov r10, r4
    b L34d20
L34ccc:
    ldr r0, [sp, #0x1c]
    bl func_02036808
    movs r2, r0
    ldr r0, [sp, #0x10]
    add r0, r0, r2
    str r0, [sp, #0x10]
    beq L34d0c
    ldr r1, [sp, #0x1c]
    mov r0, r8
    blx sb
    cmp r0, #0
    addeq sp, sp, #0x244
    mvneq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    addeq sp, sp, #0x10
    bxeq lr
L34d0c:
    ldr r0, [sp, #0x10]
    add sp, sp, #0x244
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    add sp, sp, #0x10
    bx lr
L34d20:
    mov r7, r10
    ldrb r0, [sp, #0x34]
    cmp r0, #0
    beq L34ddc
    cmp r0, #2
    ldreq r0, [sp, #0x2c]
    movne r0, r11
    strb r0, [sp, #0x30]
    ldrb r0, [r5]
    cmp r0, #0x2b
    beq L34d5c
    cmp r0, #0x2d
    beq L34d5c
    cmp r0, #0x20
    bne L34d98
L34d5c:
    ldrb r0, [sp, #0x30]
    cmp r0, #0x30
    bne L34d98
    mov r0, r8
    mov r1, r5
    mov r2, r4
    blx sb
    cmp r0, #0
    addeq sp, sp, #0x244
    mvneq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    addeq sp, sp, #0x10
    bxeq lr
    add r5, r5, #1
    sub r10, r10, #1
L34d98:
    ldr r0, [sp, #0x3c]
    cmp r7, r0
    bge L34ddc
L34da4:
    mov r0, r8
    add r1, sp, #0x30
    mov r2, r4
    blx sb
    cmp r0, #0
    addeq sp, sp, #0x244
    mvneq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    addeq sp, sp, #0x10
    bxeq lr
    add r7, r7, #1
    ldr r0, [sp, #0x3c]
    cmp r7, r0
    blt L34da4
L34ddc:
    cmp r10, #0
    beq L34e0c
    mov r1, r5
    mov r2, r10
    mov r0, r8
    blx sb
    cmp r0, #0
    addeq sp, sp, #0x244
    mvneq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    addeq sp, sp, #0x10
    bxeq lr
L34e0c:
    ldrb r0, [sp, #0x34]
    cmp r0, #0
    bne L34e60
    ldr r0, [sp, #0x3c]
    cmp r7, r0
    bge L34e60
L34e24:
    mov r0, r8
    add r1, sp, #0x31
    mov r2, r4
    strb r11, [sp, #0x31]
    blx sb
    cmp r0, #0
    addeq sp, sp, #0x244
    mvneq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    addeq sp, sp, #0x10
    bxeq lr
    add r7, r7, #1
    ldr r0, [sp, #0x3c]
    cmp r7, r0
    blt L34e24
L34e60:
    ldr r0, [sp, #0x10]
    add r0, r0, r7
    str r0, [sp, #0x10]
L34e6c:
    ldr r0, [sp, #0xc]
    ldrb r0, [r0]
    cmp r0, #0
    bne L346b4
L34e7c:
    ldr r0, [sp, #0x10]
    add sp, sp, #0x244
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    add sp, sp, #0x10
    bx lr
}