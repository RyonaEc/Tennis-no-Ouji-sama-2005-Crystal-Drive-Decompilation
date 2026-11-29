#include "types.h"

extern u8 data_0203d908[];
extern u8 data_ov002_02102070[];
extern u32 func_02021dc4();
extern u32 func_02021de8();
extern u32 func_02021e88();
extern u32 func_02021ec4();
extern u32 func_02021f1c();
extern u32 func_02021f60();
extern u32 func_02021f98();
extern u32 func_02021fd8();
extern u32 func_02022020();
extern u32 func_02022048();
extern u32 func_02022144();
extern u32 func_0202216c();
extern u32 func_ov002_0206d5e0();
asm void func_ov002_0206c5c8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    ldr r0, =data_ov002_02102070
    ldr r1, =0x001dd20c
    ldr r0, [r0]
    ldr r3, =0x001a89a4
    add r1, r0, r1
    ldr r5, [r1, #4]
    str r1, [sp, #0x24]
    ldr r1, =0x00001e34
    ldr r2, =0x00001824
    add r1, r0, r1
    str r1, [sp, #0x1c]
    add r1, r0, r2
    str r1, [sp, #0x20]
    ldr r1, [sp, #0x24]
    ldr r4, =0x00010018
    add r3, r0, r3
    add r1, r1, #8
    cmp r5, #0
    add r4, r3, r4
    str r1, [sp, #0x28]
    bne L6c7c8
    ldr r1, [sp, #0x24]
    mov r2, #1
    str r2, [r1, #4]
    str r2, [sp, #0x18]
    ldr r1, [sp, #0x28]
    mov r2, #0x19
    strh r2, [r1, #0x10]
    ldr r1, [sp, #0x20]
    ldrb r0, [r0, #0x8c]
    ldr r1, [r1]
    mov r3, #0
    cmp r1, #0
    mvnle r1, #0
    strle r1, [sp, #0x18]
    cmp r0, #0
    moveq r0, #0x74
    streq r0, [sp, #0x14]
    movne r0, #0x80
    strne r0, [sp, #0x14]
    ldr r0, [sp, #0x14]
    ldr r1, [sp, #0x24]
    sub r0, r0, #0xf
    str r0, [sp, #0x34]
    ldr r0, [sp, #0x14]
    mov r2, r3
    mov r0, r0, asr #0x1f
    str r0, [sp, #0x30]
    ldr r0, [sp, #0x34]
    mov r0, r0, asr #0x1f
    str r0, [sp, #0x38]
L6c69c:
    mov r0, r2, asr #2
    add r5, r2, r0, lsr #29
    ldr r0, =0x0000ffff
    add r7, r1, #0x800
    and r0, r0, r5, asr #3
    mov r0, r0, asr #4
    mov r6, r0, lsl #1
    add r0, r6, #1
    mov r5, r0, lsl #1
    ldr r0, =data_0203d908
    ldr r8, [sp, #0x14]
    ldrsh r10, [r0, r5]
    mvn r0, #0x4f
    str r0, [sp, #0x40]
    umull r12, r0, r8, r10
    mov lr, r6, lsl #1
    mov r6, #0x800
    adds r8, r12, r6
    ldr r12, [sp, #0x14]
    mov sb, r10, asr #0x1f
    mla r0, r12, sb, r0
    ldr r12, [sp, #0x30]
    mov r8, r8, lsr #0xc
    mla r0, r12, r10, r0
    adc r0, r0, #0
    orr r8, r8, r0, lsl #20
    ldr r0, [sp, #0x18]
    ldr r12, [sp, #0x34]
    mul r8, r0, r8
    mov r0, r8, lsl #5
    strh r0, [r7, #8]
    ldr r0, =data_0203d908
    mvn r5, #0
    ldrsh r0, [r0, lr]
    umull lr, r8, r12, r10
    mla r8, r12, sb, r8
    ldr sb, [sp, #0x38]
    str lr, [sp, #0x3c]
    mla r8, sb, r10, r8
    ldr sb, [sp, #0x40]
    ldr r12, [sp, #0x40]
    umull sb, lr, r0, sb
    adds sb, sb, r6
    mla lr, r0, r5, lr
    mov r10, r0, asr #0x1f
    mla lr, r10, r12, lr
    mov sb, sb, lsr #0xc
    adc r12, lr, #0
    orr sb, sb, r12, lsl #20
    mov sb, sb, lsl #5
    strh sb, [r7, #0xa]
    ldr sb, [sp, #0x3c]
    mvn r11, #0x40
    adds sb, sb, r6
    adc r8, r8, #0
    mov sb, sb, lsr #0xc
    orr sb, sb, r8, lsl #20
    ldr r8, [sp, #0x18]
    add r3, r3, #1
    mul sb, r8, sb
    mov r8, sb, lsl #5
    strh r8, [r7, #0xe]
    umull sb, r8, r0, r11
    mla r8, r0, r5, r8
    adds r5, sb, r6
    mla r8, r10, r11, r8
    adc r0, r8, #0
    mov r5, r5, lsr #0xc
    orr r5, r5, r0, lsl #20
    mov r0, r5, lsl #5
    add r2, r2, #0x8000
    add r1, r1, #0x36
    strh r0, [r7, #0x10]
    cmp r3, #9
    blt L6c69c
L6c7c8:
    ldr r0, [sp, #0x24]
    ldr r2, [r0, #4]
    cmp r2, #8
    bhs L6c870
    add r0, r0, #0x800
    ldrsh r0, [r0, #8]
    cmp r0, #0
    bge L6c82c
    ldr r0, [sp, #0x24]
    mov r1, #0x36
    mla r1, r2, r1, r0
    ldr r0, [sp, #0x20]
    ldrsh r2, [r0, #0x54]
    add r0, r1, #0x800
    ldrsh r0, [r0, #0xe]
    sub r1, r2, #0x80
    mov r1, r1, lsl #5
    cmp r1, r0
    ble L6c8b4
    ldr r0, [sp, #0x24]
    add r1, r0, #4
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    b L6c8b4
L6c82c:
    ldr r0, [sp, #0x24]
    mov r1, #0x36
    mla r1, r2, r1, r0
    ldr r0, [sp, #0x20]
    ldrsh r2, [r0, #0x54]
    add r0, r1, #0x800
    ldrsh r0, [r0, #0xe]
    sub r1, r2, #0x80
    mov r1, r1, lsl #5
    cmp r1, r0
    bge L6c8b4
    ldr r0, [sp, #0x24]
    add r1, r0, #4
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    b L6c8b4
L6c870:
    ldr r0, [sp, #0x28]
    ldrh r0, [r0, #0x10]
    cmp r0, #0
    beq L6c8b4
    ldr r0, [sp, #0x28]
    add r1, r0, #0x10
    ldrh r0, [r1]
    sub r0, r0, #1
    strh r0, [r1]
    ldr r0, [sp, #0x28]
    ldrh r0, [r0, #0x10]
    cmp r0, #0
    bne L6c8b4
    bl func_ov002_0206d5e0
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L6c8b4:
    mov r0, #0x20
    str r0, [sp]
    ldr r0, [sp, #0x28]
    mov r1, #0
    ldrh r2, [r0, #0x10]
    mov r0, r4
    mov r3, #3
    str r2, [sp, #4]
    mov r2, r1
    str r1, [sp, #8]
    bl func_02021f1c
    ldr r1, =0x00007fff
    mov r0, r4
    bl func_02022020
    mov r3, #0
    str r3, [sp]
    str r3, [sp, #4]
    str r3, [sp, #8]
    mov r2, #1
    ldr r0, =0x0000cc20
    str r2, [sp, #0xc]
    str r0, [sp, #0x10]
    mov r0, r4
    mov r1, #3
    bl func_02021ec4
    mov r0, r4
    mov r1, #0x480
    mov r2, #3
    bl func_02021e88
    mov r0, r4
    bl func_0202216c
    ldr r1, [sp, #0x1c]
    ldr r3, =0x00000a0a
    ldrh r2, [r1, #4]
    ldrh r5, [r1, #2]
    mov r0, r4
    rsb r2, r2, #0x80
    rsb r1, r5, #0x80
    mov r1, r1, lsl #5
    mov r2, r2, lsl #5
    bl func_02022048
    mov r0, r4
    mov r1, #3
    bl func_02021de8
    mov r1, #0
    mov r0, r4
    mov r2, r1
    bl func_02021fd8
    ldr r1, [sp, #0x24]
    mov r0, r4
    add r2, r1, #0x800
    ldrsh r1, [r2, #8]
    ldrsh r2, [r2, #0xa]
    mov r3, #0
    bl func_02021f98
    mov r0, r4
    mov r1, #0x8000
    mov r2, #0
    bl func_02021fd8
    ldr r1, [sp, #0x24]
    mov r0, r4
    add r2, r1, #0x800
    ldrsh r1, [r2, #0xe]
    ldrsh r2, [r2, #0x10]
    bl func_02021f60
    ldr r0, [sp, #0x24]
    mov r7, #1
    ldr r0, [r0, #4]
    cmp r0, #1
    blo L6ca50
    ldr r0, [sp, #0x24]
    mov r5, #0x8000
    add r8, r0, #0x36
    mov r6, #0
L6c9dc:
    mov r1, r7, lsr #0x1f
    rsb r0, r1, r7, lsl #31
    adds r0, r1, r0, ror #31
    moveq sb, r6
    movne sb, r5
    mov r0, r4
    mov r1, r6
    mov r2, sb
    bl func_02021fd8
    add r0, r8, #0x800
    ldrsh r1, [r0, #8]
    ldrsh r2, [r0, #0xa]
    mov r0, r4
    bl func_02021f60
    mov r0, r4
    mov r2, sb
    mov r1, r5
    bl func_02021fd8
    add r2, r8, #0x800
    ldrsh r1, [r2, #0xe]
    ldrsh r2, [r2, #0x10]
    mov r0, r4
    bl func_02021f60
    ldr r0, [sp, #0x24]
    add r7, r7, #1
    ldr r0, [r0, #4]
    add r8, r8, #0x36
    cmp r7, r0
    bls L6c9dc
L6ca50:
    mov r0, r4
    bl func_02021dc4
    mov r0, r4
    mov r1, #1
    bl func_02022144
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}