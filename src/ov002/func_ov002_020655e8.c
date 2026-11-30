#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_02050300();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_0206348c();
asm void func_ov002_020655e8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    ldr r2, =data_ov002_02102070
    str r0, [sp]
    ldr r10, [r2]
    ldr r3, =0x00001744
    add r4, r10, #0x2e4
    mov r2, #0x158
    mla sb, r0, r2, r4
    ldrb r0, [sb, #2]
    ldr r4, =0x00001824
    add r3, r10, r3
    mov r6, r0, lsr #1
    ldr r0, [sp]
    mov r2, #0x38
    mla r8, r0, r2, r3
    ldr r5, =0x00004bbc
    str r1, [sp, #4]
    add r0, r10, r5
    and r5, r6, #0xff
    add r7, r10, r4
    str r0, [sp, #8]
    ldr r6, [r8, #0x1c]
    bl func_ov002_0205bf64
    mov r1, #0xf
    mla r3, r5, r1, r10
    add r2, r10, r5
    mov r0, r0, lsl #0x10
    add r0, r0, r0, lsr #31
    ldrb r2, [r2, #0x1fe]
    mov r1, #5
    mov r4, r0, asr #1
    mla r1, r2, r1, r3
    add r2, r4, r4, lsr #31
    mov r11, r2, asr #1
    mov r2, #0
    str r2, [sp, #0x10]
    ldrb r0, [r1, #0x200]
    ldrb r2, [r1, #0x201]
    strb r0, [sp, #0x1c]
    strb r2, [sp, #0x1d]
    ldrb r2, [r1, #0x202]
    ldrb r0, [r1, #0x203]
    strb r2, [sp, #0x1e]
    strb r0, [sp, #0x1f]
    ldrb r0, [r1, #0x204]
    ldr r1, [sp, #8]
    strb r0, [sp, #0x20]
    ldr r0, [sp]
    ldrb r0, [r1, r0]
    str r0, [sp, #0x14]
    ldr r0, [sp, #0x10]
    str r0, [sp, #0x24]
    str r0, [sp, #0x28]
    str r0, [sp, #0x2c]
    ldr r0, [r7, #0xb8]
    ldrb r1, [r10, #0x8c]
    ands r0, r0, #2
    movne r0, #1
    ldreq r0, [sp, #0x10]
    cmp r1, #1
    and r0, r0, #0xff
    str r0, [sp, #0xc]
    bne L65788
    ldrb r0, [r8, #0x20]
    cmp r0, #2
    beq L65788
    ldr r0, [r8, #0x24]
    ands r0, r0, #0x20
    addne r1, r8, #0x24
    ldrne r0, [r1]
    orrne r0, r0, #8
    strne r0, [r1]
    addeq r1, r8, #0x24
    ldreq r0, [r1]
    biceq r0, r0, #8
    streq r0, [r1]
    ldr r0, [sp, #0x14]
    cmp r0, #2
    bne L65788
    ldrb r0, [sp, #0x1c]
    cmp r0, #1
    beq L65748
    cmp r0, #2
    beq L65778
    cmp r0, #3
    beq L65778
    b L65788
L65748:
    ldr r0, [r6, #8]
    bl func_02034148
    cmp r0, #0x400000
    addlt r1, r8, #0x24
    ldrlt r0, [r1]
    biclt r0, r0, #8
    strlt r0, [r1]
    addge r1, r8, #0x24
    ldrge r0, [r1]
    orrge r0, r0, #8
    strge r0, [r1]
    b L65788
L65778:
    add r1, r8, #0x24
    ldr r0, [r1]
    bic r0, r0, #8
    str r0, [r1]
L65788:
    ldr r0, [r8, #0x24]
    str r0, [sp, #0x18]
    ands r0, r0, #8
    movne r3, #0x200000
    bne L657f4
    ldr r0, [sp, #0x14]
    cmp r0, #2
    bne L657f0
    ldrb r0, [sp, #0x1c]
    cmp r0, #3
    addls pc, pc, r0, lsl #2
    b L657e8
    b L657c8
    b L657c8
    b L657d0
    b L657d0
L657c8:
    mov r3, #0x600000
    b L657f4
L657d0:
    ldr r0, [r6, #8]
    bl func_02034148
    cmp r0, #0x400000
    movlt r3, #0x200000
    movge r3, #0x600000
    b L657f4
L657e8:
    mov r3, #0x400000
    b L657f4
L657f0:
    mov r3, #0x400000
L657f4:
    ldr r0, [sp, #0x18]
    ands r0, r0, #0x10
    addne r0, r7, #0x24
    addne r12, sp, #0x30
    ldmneia r0, {r0, r1, r2}
    stmneia r12, {r0, r1, r2}
    addeq r0, r7, #0x30
    addeq r12, sp, #0x30
    ldmeqia r0, {r0, r1, r2}
    stmeqia r12, {r0, r1, r2}
    ldrb r0, [r10, #0x8c]
    cmp r0, #0
    bne L65914
    ldr r0, [sp, #0xc]
    cmp r5, r0
    beq L6585c
    ldr r0, [r7, #0xb8]
    ands r0, r0, #0x10
    beq L65f88
    add r1, sp, #0x24
    add r2, sp, #0x30
    mov r0, r8
    bl func_ov002_0206348c
    mov r0, #1
    str r0, [sp, #0x10]
    b L65f88
L6585c:
    add r0, sb, #4
    add r6, sp, #0x24
    ldmia r0, {r0, r1, r2}
    stmia r6, {r0, r1, r2}
    ldr r0, [sb, #4]
    rsb r1, r4, #0
    cmp r0, r4
    strgt r4, [sp, #0x24]
    ldr r0, [sb, #4]
    cmp r0, r1
    strlt r1, [sp, #0x24]
    cmp r5, #0
    bne L658b4
    ldr r0, [sb, #8]
    rsb r1, r3, #0
    cmp r0, r1
    bgt L658ac
    ldr r0, [r8, #0x24]
    ands r0, r0, #8
    beq L658d0
L658ac:
    str r1, [sp, #0x28]
    b L658d0
L658b4:
    ldr r0, [sb, #8]
    cmp r0, r3
    blt L658cc
    ldr r0, [r8, #0x24]
    ands r0, r0, #8
    beq L658d0
L658cc:
    str r3, [sp, #0x28]
L658d0:
    cmp r5, #0
    bne L658f8
    mov r0, #0x800000
    ldr r1, [sp, #0x28]
    rsb r0, r0, #0
    cmp r1, r0
    movlt r0, #0x600000
    rsblt r0, r0, #0
    strlt r0, [sp, #0x28]
    b L65908
L658f8:
    ldr r0, [sp, #0x28]
    cmp r0, #0x800000
    movgt r0, #0x600000
    strgt r0, [sp, #0x28]
L65908:
    mov r0, #1
    str r0, [sp, #0x10]
    b L65f88
L65914:
    ldr r0, [sp, #0xc]
    cmp r5, r0
    beq L65c04
    ldr r0, [r7, #0xb8]
    ands r0, r0, #0x10
    beq L65f88
    add r1, sp, #0x24
    add r2, sp, #0x30
    mov r0, r8
    bl func_ov002_0206348c
    ldrb r0, [r8, #0x20]
    cmp r0, #2
    bne L6598c
    ldr r0, [sb, #0x4c]
    ands r0, r0, #2
    beq L65970
    ldr r0, [sp, #0x24]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [sp, #0x24]
    ldrlt r0, [sb, #8]
    strlt r0, [sp, #0x28]
    b L65bf8
L65970:
    ldr r0, [sp, #0x24]
    cmp r0, #0
    movgt r0, #0
    strgt r0, [sp, #0x24]
    ldrgt r0, [sb, #8]
    strgt r0, [sp, #0x28]
    b L65bf8
L6598c:
    ldrsh r3, [r6, #0xa]
    ldrsh r0, [sp, #0x2a]
    ldrsh r2, [r6, #6]
    ldrsh r1, [sp, #0x26]
    sub r3, r3, r0
    mul r0, r3, r3
    sub r2, r2, r1
    mla r1, r2, r2, r0
    ldr r0, =0x00002710
    cmp r1, r0
    ble L659cc
    ldrsb r1, [r7, #0x8c]
    ldrsb r0, [sb, #0xea]
    cmp r1, r0
    moveq r1, #1
    beq L659d0
L659cc:
    mov r1, #0
L659d0:
    ldr r0, [r8, #0x24]
    ands r0, r0, #8
    beq L65abc
    cmp r1, #1
    bne L65a04
    add r1, r8, #0x24
    ldr r0, [r1]
    bic r0, r0, #0x100
    str r0, [r1]
    ldr r0, [r1]
    bic r0, r0, #0x200
    str r0, [r1]
    b L65bf8
L65a04:
    ldr r0, [r6, #4]
    cmp r0, #0
    blt L65a38
    ldr r0, [sp, #0x24]
    cmp r0, #0
    blt L65a38
    add r1, r8, #0x24
    ldr r0, [r1]
    orr r0, r0, #0x100
    str r0, [r1]
    ldr r0, [r1]
    bic r0, r0, #0x200
    str r0, [r1]
L65a38:
    ldr r0, [r6, #4]
    cmp r0, #0
    bgt L65a6c
    ldr r0, [sp, #0x24]
    cmp r0, #0
    bgt L65a6c
    add r1, r8, #0x24
    ldr r0, [r1]
    orr r0, r0, #0x200
    str r0, [r1]
    ldr r0, [r1]
    bic r0, r0, #0x100
    str r0, [r1]
L65a6c:
    ldr r0, [r8, #0x24]
    ands r0, r0, #0x100
    rsbne r0, r11, #0
    strne r0, [sp, #0x24]
    ldr r0, [r8, #0x24]
    ands r0, r0, #0x200
    strne r11, [sp, #0x24]
    cmp r5, #0
    bne L65aa8
    mov r0, #0x400000
    ldr r1, [sp, #0x28]
    rsb r0, r0, #0
    cmp r1, r0
    strlt r0, [sp, #0x28]
    b L65bf8
L65aa8:
    ldr r0, [sp, #0x28]
    cmp r0, #0x400000
    movgt r0, #0x400000
    strgt r0, [sp, #0x28]
    b L65bf8
L65abc:
    ldr r0, [sp, #0x14]
    cmp r0, #2
    bne L65bb4
    ldrb r2, [sp, #0x1c]
    mov r0, #0
    cmp r2, #2
    beq L65ae4
    cmp r2, #3
    beq L65b48
    b L65bac
L65ae4:
    ldr r2, [sb, #0x4c]
    ands r2, r2, #2
    beq L65b1c
    ldr r2, [sp, #0x24]
    cmp r2, #0
    bge L65bb8
    str r0, [sp, #0x24]
    ldr r2, [sb, #8]
    add r3, r8, #0x24
    str r2, [sp, #0x28]
    ldr r2, [r3]
    orr r2, r2, #0x200000
    str r2, [r3]
    b L65bb8
L65b1c:
    ldr r2, [sp, #0x24]
    cmp r2, #0
    ble L65bb8
    str r0, [sp, #0x24]
    ldr r2, [sb, #8]
    add r3, r8, #0x24
    str r2, [sp, #0x28]
    ldr r2, [r3]
    orr r2, r2, #0x200000
    str r2, [r3]
    b L65bb8
L65b48:
    ldr r2, [r6, #4]
    cmp r2, #0
    bge L65b80
    ldr r2, [sp, #0x24]
    cmp r2, #0
    bge L65bb8
    str r0, [sp, #0x24]
    ldr r2, [sb, #8]
    add r3, r8, #0x24
    str r2, [sp, #0x28]
    ldr r2, [r3]
    orr r2, r2, #0x200000
    str r2, [r3]
    b L65bb8
L65b80:
    ldr r2, [sp, #0x24]
    cmp r2, #0
    ble L65bb8
    str r0, [sp, #0x24]
    ldr r2, [sb, #8]
    add r3, r8, #0x24
    str r2, [sp, #0x28]
    ldr r2, [r3]
    orr r2, r2, #0x200000
    str r2, [r3]
    b L65bb8
L65bac:
    mov r0, #1
    b L65bb8
L65bb4:
    mov r0, #1
L65bb8:
    cmp r0, #1
    bne L65bf8
    cmp r1, #0
    bne L65bf8
    cmp r5, #0
    bne L65be8
    mov r0, #0x400000
    ldr r1, [sp, #0x28]
    rsb r0, r0, #0
    cmp r1, r0
    strgt r0, [sp, #0x28]
    b L65bf8
L65be8:
    ldr r0, [sp, #0x28]
    cmp r0, #0x400000
    movlt r0, #0x400000
    strlt r0, [sp, #0x28]
L65bf8:
    mov r0, #1
    str r0, [sp, #0x10]
    b L65f88
L65c04:
    add r0, sb, #4
    add r7, sp, #0x24
    ldmia r0, {r0, r1, r2}
    stmia r7, {r0, r1, r2}
    ldr r0, [sb, #4]
    rsb r2, r4, #0
    cmp r0, r4
    strgt r4, [sp, #0x24]
    ldr r0, [sb, #4]
    cmp r0, r2
    strlt r2, [sp, #0x24]
    ldrb r0, [r8, #0x20]
    cmp r0, #2
    bne L65cb0
    ldr r0, [sb, #0x4c]
    ands r0, r0, #2
    beq L65c58
    ldr r0, [sp, #0x24]
    cmp r0, #0
    strlt r4, [sp, #0x24]
    b L65c64
L65c58:
    ldr r0, [sp, #0x24]
    cmp r0, #0
    strgt r2, [sp, #0x24]
L65c64:
    cmp r5, #0
    bne L65c90
    ldr r0, [sb, #8]
    rsb r1, r3, #0
    cmp r0, r1
    bgt L65c88
    ldr r0, [r8, #0x24]
    ands r0, r0, #8
    beq L65f48
L65c88:
    str r1, [sp, #0x28]
    b L65f48
L65c90:
    ldr r0, [sb, #8]
    cmp r0, r3
    blt L65ca8
    ldr r0, [r8, #0x24]
    ands r0, r0, #8
    beq L65f48
L65ca8:
    str r3, [sp, #0x28]
    b L65f48
L65cb0:
    ldr r0, [sp, #0x14]
    cmp r0, #2
    bne L65e54
    ldrb r0, [sp, #0x1c]
    mov r1, #0
    cmp r0, #3
    addls pc, pc, r0, lsl #2
    b L65e4c
    b L65ce0
    b L65ce0
    b L65da4
    b L65df8
L65ce0:
    ldr r0, [r6, #4]
    cmp r0, #0
    ble L65d0c
    add r0, r8, #0x24
    ldr r7, [r0]
    orr r7, r7, #0x40
    str r7, [r0]
    ldr r7, [r0]
    bic r7, r7, #0x80
    str r7, [r0]
    b L65d28
L65d0c:
    add r0, r8, #0x24
    ldr r7, [r0]
    orr r7, r7, #0x80
    str r7, [r0]
    ldr r7, [r0]
    bic r7, r7, #0x40
    str r7, [r0]
L65d28:
    ldr r0, [r8, #0x24]
    ands r0, r0, #0x40
    strne r2, [sp, #0x24]
    ldr r0, [r8, #0x24]
    ands r0, r0, #0x80
    strne r4, [sp, #0x24]
    ldr r0, [r8, #0x24]
    ands r0, r0, #0x2000
    strne r2, [sp, #0x24]
    ldr r0, [r8, #0x24]
    ands r0, r0, #0x4000
    strne r4, [sp, #0x24]
    cmp r5, #0
    bne L65d84
    ldr r0, [sb, #8]
    rsb r7, r3, #0
    cmp r0, r7
    bgt L65d7c
    ldr r0, [r8, #0x24]
    ands r0, r0, #8
    beq L65e58
L65d7c:
    str r7, [sp, #0x28]
    b L65e58
L65d84:
    ldr r0, [sb, #8]
    cmp r0, r3
    blt L65d9c
    ldr r0, [r8, #0x24]
    ands r0, r0, #8
    beq L65e58
L65d9c:
    str r3, [sp, #0x28]
    b L65e58
L65da4:
    ldr r0, [sb, #0x4c]
    ands r0, r0, #2
    strne r4, [sp, #0x24]
    streq r2, [sp, #0x24]
    cmp r5, #0
    bne L65ddc
    ldr r0, [sb, #8]
    rsb r7, r3, #0
    cmp r0, r7
    bgt L65dd4
    cmp r3, #0x400000
    bge L65e58
L65dd4:
    str r7, [sp, #0x28]
    b L65e58
L65ddc:
    ldr r0, [sb, #8]
    cmp r0, r3
    blt L65df0
    cmp r3, #0x400000
    bge L65e58
L65df0:
    str r3, [sp, #0x28]
    b L65e58
L65df8:
    ldr r0, [r6, #4]
    cmp r0, #0
    strlt r4, [sp, #0x24]
    strge r2, [sp, #0x24]
    cmp r5, #0
    bne L65e30
    ldr r0, [sb, #8]
    rsb r7, r3, #0
    cmp r0, r7
    bgt L65e28
    cmp r3, #0x400000
    bge L65e58
L65e28:
    str r7, [sp, #0x28]
    b L65e58
L65e30:
    ldr r0, [sb, #8]
    cmp r0, r3
    blt L65e44
    cmp r3, #0x400000
    bge L65e58
L65e44:
    str r3, [sp, #0x28]
    b L65e58
L65e4c:
    mov r1, #1
    b L65e58
L65e54:
    mov r1, #1
L65e58:
    cmp r1, #1
    bne L65f48
    ldr r0, [r8, #0x24]
    ands r0, r0, #0x20
    beq L65ed0
    ldr r0, [r6, #4]
    cmp r0, #0
    ble L65ea8
    ldr r1, [sp, #0x24]
    rsb r0, r11, #0
    cmp r1, r0
    ble L65ed0
    add r1, r8, #0x24
    ldr r0, [r1]
    orr r0, r0, #0x40
    str r0, [r1]
    ldr r0, [r1]
    bic r0, r0, #0x80
    str r0, [r1]
    b L65ed0
L65ea8:
    ldr r0, [sp, #0x24]
    cmp r0, r11
    bge L65ed0
    add r1, r8, #0x24
    ldr r0, [r1]
    orr r0, r0, #0x80
    str r0, [r1]
    ldr r0, [r1]
    bic r0, r0, #0x40
    str r0, [r1]
L65ed0:
    ldr r0, [r8, #0x24]
    ands r0, r0, #0x40
    strne r2, [sp, #0x24]
    ldr r0, [r8, #0x24]
    ands r0, r0, #0x80
    strne r4, [sp, #0x24]
    ldr r0, [r8, #0x24]
    ands r0, r0, #0x2000
    strne r2, [sp, #0x24]
    ldr r0, [r8, #0x24]
    ands r0, r0, #0x4000
    strne r4, [sp, #0x24]
    cmp r5, #0
    bne L65f2c
    ldr r0, [sb, #8]
    rsb r1, r3, #0
    cmp r0, r1
    bgt L65f24
    ldr r0, [r8, #0x24]
    ands r0, r0, #8
    beq L65f48
L65f24:
    str r1, [sp, #0x28]
    b L65f48
L65f2c:
    ldr r0, [sb, #8]
    cmp r0, r3
    blt L65f44
    ldr r0, [r8, #0x24]
    ands r0, r0, #8
    beq L65f48
L65f44:
    str r3, [sp, #0x28]
L65f48:
    cmp r5, #0
    bne L65f70
    mov r0, #0x800000
    ldr r1, [sp, #0x28]
    rsb r0, r0, #0
    cmp r1, r0
    movlt r0, #0x600000
    rsblt r0, r0, #0
    strlt r0, [sp, #0x28]
    b L65f80
L65f70:
    ldr r0, [sp, #0x28]
    cmp r0, #0x800000
    movgt r0, #0x600000
    strgt r0, [sp, #0x28]
L65f80:
    mov r0, #1
    str r0, [sp, #0x10]
L65f88:
    ldrb r0, [r8]
    cmp r0, #2
    bne L65fc8
    ldr r0, [sp, #0xc]
    cmp r5, r0
    beq L65fc8
    bl func_ov002_02050300
    cmp r0, #1
    bne L65fc8
    ldr r0, [sb, #4]
    cmp r0, #0
    movlt r0, #0x820000
    rsblt r0, r0, #0
    strlt r0, [sp, #0x24]
    movge r0, #0x820000
    strge r0, [sp, #0x24]
L65fc8:
    ldr r3, [sp, #4]
    add r0, sp, #0x24
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, [sp, #0x10]
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}