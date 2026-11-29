#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d044();
extern u32 func_ov002_0204f7c4();
extern u32 func_ov002_0204f808();
extern u32 func_ov002_02058998();
extern u32 func_ov002_02059000();
extern u32 func_ov002_020596e8();
extern u32 func_ov002_0207bb4c();
extern u32 func_ov002_0207bd24();
extern u32 func_ov002_0207bfec();
extern u32 func_ov002_0207f928();
asm void func_ov002_0205f5a4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    ldr r0, =data_ov002_02102070
    ldr r1, =0x00003654
    ldr r0, [r0]
    ldr r2, =0x00001e6c
    str r0, [sp, #4]
    add r8, r0, r1
    add r10, r0, #0x2e4
    add sb, r0, #0x274
    add r0, r0, r2
    str r0, [sp, #8]
    bl func_ov002_0207bb4c
    bl func_ov002_0207bfec
    mov r7, #0
    add r1, r8, #0x10
    ldr r0, [r1]
    str r7, [sp, #0xc]
    bic r0, r0, #3
    str r0, [r1]
    str r7, [sp, #0x14]
    str r7, [sp, #0x10]
    mov r4, #1
L5f600:
    mov r0, #0x158
    mla r6, r7, r0, r10
    add r2, r6, #0x4c
    ldr r1, [r2]
    mov r0, #0x1c
    bic r1, r1, #0x80
    str r1, [r2]
    ldrb r1, [r6, #2]
    mla r0, r1, r0, sb
    add r1, r0, #0x18
    ldr r0, [r1]
    bic r0, r0, #0x3d0
    str r0, [r1]
    ldr r1, [r6, #0xd4]
    ldr r0, =0x000001ff
    ands r0, r1, r0
    bne L5f664
    add r0, r6, #0x100
    ldrsh r0, [r0, #0x38]
    cmp r0, #0
    bgt L5f664
    add r0, r8, r7
    ldrb r0, [r0, #0x54]
    cmp r0, #1
    bne L5f66c
L5f664:
    mov r11, r4
    b L5f670
L5f66c:
    ldr r11, [sp, #0xc]
L5f670:
    ldrb r0, [r6]
    cmp r0, #0
    beq L5f944
    ldr r0, [r6, #0x4c]
    ands r0, r0, #1
    beq L5f944
    mov r0, #0x158
    mul r3, r7, r0
    add r5, r10, r3
    ldrb r2, [r5, #2]
    mov r1, #0x1c
    mov r0, #0x34
    mla r12, r2, r1, sb
    add r2, r12, #0x18
    ldr r12, [r2]
    orr r12, r12, #1
    str r12, [r2]
    ldrb r3, [r10, r3]
    ldr r12, =data_ov002_020fb544
    ldrb r2, [r5, #2]
    mla r0, r3, r0, r12
    mla r3, r2, r1, sb
    ldrb r3, [r3, #0x11]
    cmp r3, #1
    ldrls r1, [r0, #0xc]
    strls r1, [r5, #0x84]
    ldrls r0, [r0, #0x18]
    strls r0, [r5, #0x88]
    bls L5f708
    ldr r2, [r0, #0xc]
    mul r3, r2, r3
    str r3, [r5, #0x84]
    ldrb r2, [r5, #2]
    ldr r3, [r0, #0x18]
    mla r0, r2, r1, sb
    ldrb r0, [r0, #0x11]
    mul r0, r3, r0
    str r0, [r5, #0x88]
L5f708:
    and r0, r7, #0xff
    bl func_ov002_02058998
    ldr r0, [r6, #0x4c]
    ands r0, r0, #0x100
    beq L5f7d0
    add r2, r5, #0x4c
    ldr r1, [r2]
    mov r0, #0x1c
    orr r1, r1, #0x80
    str r1, [r2]
    ldrb r2, [r5, #2]
    add r1, r5, #0x100
    mla r3, r2, r0, sb
    ldr r2, [r3, #0x18]!
    orr r2, r2, #0x10
    str r2, [r3]
    ldrb r3, [r5, #2]
    mla r2, r3, r0, sb
    ldrb r2, [r2, #1]
    strb r2, [r5, #0x43]
    ldrb r3, [r5, #2]
    mla r2, r3, r0, sb
    ldrh r2, [r2, #4]
    strh r2, [r5, #0x44]
    ldrsh r1, [r1, #0x38]
    cmp r1, #0
    ble L5f798
    ldrb r1, [r5, #2]
    mla r2, r1, r0, sb
    ldr r1, [r2, #0x18]!
    orr r1, r1, #0x140
    str r1, [r2]
    ldrb r1, [r5, #2]
    mla r0, r1, r0, sb
    strb r4, [r0, #0x10]
    b L5f944
L5f798:
    add r1, r8, r7
    ldrb r1, [r1, #0x54]
    cmp r1, #1
    bne L5f944
    ldrb r1, [r5, #2]
    mla r2, r1, r0, sb
    ldr r1, [r2, #0x18]!
    orr r1, r1, #0x240
    str r1, [r2]
    ldrb r2, [r5, #2]
    mla r1, r2, r0, sb
    ldr r0, [sp, #0x10]
    strb r0, [r1, #0x10]
    b L5f944
L5f7d0:
    and r0, r7, #0xff
    bl func_ov002_020596e8
    and r0, r7, #0xff
    bl func_ov002_0207f928
    ldr r1, [r6, #0x60]
    cmp r1, #0
    beq L5f7f4
    and r0, r7, #0xff
    blx r1
L5f7f4:
    ldrb r2, [r6]
    ldr r0, =data_ov002_020fb544
    mov r1, #0x34
    mla r0, r2, r1, r0
    ldr r1, [r0, #0x30]
    cmp r1, #0
    beq L5f818
    and r0, r7, #0xff
    blx r1
L5f818:
    add r0, r5, #4
    add r1, sp, #0x1c
    bl func_ov002_0204f808
    add r0, r5, #4
    add r1, sp, #0x1a
    add r2, sp, #0x18
    bl func_ov002_0204f7c4
    ldrb r0, [sp, #0x18]
    str r0, [sp]
    ldrsh r12, [sp, #0x1e]
    ldrsh r2, [sp, #0x20]
    ldrb r0, [r5, #2]
    ldrh r1, [sp, #0x1c]
    sub r2, r12, r2
    mov r2, r2, lsl #0x10
    ldrsh r3, [sp, #0x1a]
    mov r2, r2, lsr #0x10
    bl func_ov002_0204d044
    ldrb r1, [r5, #2]
    mov r0, #0x1c
    mla r0, r1, r0, sb
    ldr r0, [r0, #0x18]
    ands r0, r0, #0x80
    addeq r1, r6, #0x4c
    ldreq r0, [r1]
    orreq r0, r0, #0x80
    streq r0, [r1]
    ldrb r2, [r5, #2]
    mov r0, #0x1c
    mla r1, r2, r0, sb
    ldrb r1, [r1, #1]
    strb r1, [r5, #0x43]
    ldrb r1, [r5, #2]
    mla r0, r1, r0, sb
    ldrh r0, [r0, #4]
    strh r0, [r5, #0x44]
    ldrsh r0, [sp, #0x1a]
    strh r0, [r5, #0x40]
    ldrb r0, [sp, #0x18]
    strb r0, [r5, #0x42]
    ldrh r1, [sp, #0x1c]
    ldrh r0, [sp, #0x1e]
    strh r1, [r5, #0x46]
    strh r0, [r5, #0x48]
    ldrh r0, [sp, #0x20]
    strh r0, [r5, #0x4a]
    ldr r1, [r5, #0xd4]
    ldr r0, =0x000001ff
    ands r0, r1, r0
    bne L5f900
    add r0, r6, #0x100
    ldrsh r0, [r0, #0x38]
    cmp r0, #0
    bgt L5f900
    add r0, r8, r7
    ldrb r0, [r0, #0x54]
    cmp r0, #1
    bne L5f93c
L5f900:
    ldrb r2, [r6, #2]
    mov r1, #0x1c
    and r0, r7, #0xff
    mla r1, r2, r1, sb
    add r2, r1, #0x18
    ldr r1, [r2]
    orr r1, r1, #0x40
    str r1, [r2]
    bl func_ov002_0207bd24
    cmp r11, #0
    ldreqb r2, [r6, #2]
    moveq r0, #0x1c
    mlaeq r1, r2, r0, sb
    ldreq r0, [sp, #0x14]
    streqb r0, [r1, #0xf]
L5f93c:
    and r0, r7, #0xff
    bl func_ov002_02059000
L5f944:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #4
    blo L5f600
    ldr r0, [sp, #4]
    ldrb r0, [r0, #0xc4]
    cmp r0, #0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [sp, #8]
    ldr r0, [r0]
    ands r0, r0, #0x30
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [sp, #4]
    ldr r1, =0xffffe7f7
    add r2, r0, #0x28
    ldr r0, [r2]
    bic r0, r0, #2
    str r0, [r2]
    ldr r0, [sp, #8]
    ldr r0, [r0]
    and r1, r0, r1
    ldr r0, [sp, #8]
    str r1, [r0]
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}