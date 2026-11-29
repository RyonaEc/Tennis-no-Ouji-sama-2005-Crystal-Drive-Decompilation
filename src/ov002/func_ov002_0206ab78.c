#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_0203d908[];
extern u8 data_ov002_02102070[];
extern u32 func_0201fcc8();
extern u32 func_0201fce4();
extern u32 func_0201fd00();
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
extern u32 func_020220c0();
extern u32 func_02022144();
extern u32 func_0202216c();
extern u32 func_ov002_0206a91c();
asm void func_ov002_0206ab78(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x5c
    ldr r0, =data_ov002_02102070
    ldr r1, =0x001ddbfc
    ldr r4, [r0]
    ldr r0, =0x001a89a4
    add sb, r4, r1
    ldrb r3, [sb, #8]
    ldr r2, =0x00001e6c
    ldr r1, =0x00010018
    add r0, r4, r0
    add r10, r0, r1
    add r0, r4, r2
    cmp r3, #0
    str r0, [sp, #0x14]
    bne L6abe0
    ldrb r0, [sb, #9]
    cmp r0, #0
    bne L6abd8
    mov r1, #1
    mov r0, #0x20
    strb r1, [sb, #9]
    bl func_ov002_0206a91c
    b L6abe0
L6abd8:
    mov r0, #1
    bl func_ov002_0206a91c
L6abe0:
    ldrsh r1, [sb, #0xa]
    ldr r0, =0xfffffccd
    bl _s32_div_f
    ldrb r1, [sb, #8]
    sub r0, r0, #1
    mov r3, #2
    cmp r1, r0
    movge r0, #0
    addlt r1, sb, #8
    strgeb r0, [sb, #8]
    ldrltb r0, [r1]
    mov r2, #1
    ldr r4, =0x0000dc40
    addlt r0, r0, #1
    strltb r0, [r1]
    str r3, [sp]
    mov r0, #0
    str r0, [sp, #4]
    str r0, [sp, #8]
    str r2, [sp, #0xc]
    mov r0, r10
    mov r1, #3
    str r4, [sp, #0x10]
    bl func_02021ec4
    mov r0, r10
    mov r1, #0x4c0
    mov r2, #3
    bl func_02021e88
    ldr r1, =0x00007fff
    mov r0, r10
    bl func_02022020
    mov r0, #0x21
    str r0, [sp]
    mov r0, #0x1f
    mov r1, #0
    str r0, [sp, #4]
    mov r0, r10
    mov r2, r1
    mov r3, #3
    str r1, [sp, #8]
    bl func_02021f1c
    mov r0, #0
    mov r4, #0x400
    str r0, [sp, #0x18]
    ldr r7, =data_0203d908
    str r0, [sp, #0x20]
    str r0, [sp, #0x24]
    str r0, [sp, #0x28]
    str r0, [sp, #0x2c]
    str r0, [sp, #0x30]
    mov r0, #1
    add r8, sb, #0x14
    add r11, sp, #0x34
    rsb r6, r4, #0
    str r0, [sp, #0x1c]
    mov r5, #0x20000
L6acc0:
    ldr r0, [r8]
    cmp r0, #0
    beq L6aec4
    mov r0, r10
    bl func_0202216c
    ldr r1, [sp, #0x14]
    ldr r2, [r8, #0xc]
    add r1, r1, #0x500
    ldrsb r3, [r1, #0xbb]
    ldr r1, [r8, #8]
    mov r0, r10
    rsb r1, r1, #0
    mul r1, r3, r1
    ldr r3, [r8, #0x10]
    bl func_02022048
    ldrh r1, [r8, #0x14]
    mov r0, r11
    mov r1, r1, asr #4
    mov r2, r1, lsl #1
    mov r1, r2, lsl #1
    add r2, r2, #1
    mov r2, r2, lsl #1
    ldrsh r1, [r7, r1]
    ldrsh r2, [r7, r2]
    bl func_0201fcc8
    mov r0, r10
    mov r1, r11
    bl func_020220c0
    ldrh r1, [r8, #0x16]
    mov r0, r11
    mov r1, r1, asr #4
    mov r2, r1, lsl #1
    mov r1, r2, lsl #1
    add r2, r2, #1
    mov r2, r2, lsl #1
    ldrsh r1, [r7, r1]
    ldrsh r2, [r7, r2]
    bl func_0201fce4
    mov r0, r10
    mov r1, r11
    bl func_020220c0
    ldrh r1, [r8, #0x18]
    mov r0, r11
    mov r1, r1, asr #4
    mov r2, r1, lsl #1
    mov r1, r2, lsl #1
    add r2, r2, #1
    mov r2, r2, lsl #1
    ldrsh r1, [r7, r1]
    ldrsh r2, [r7, r2]
    bl func_0201fd00
    mov r0, r10
    mov r1, r11
    bl func_020220c0
    ldr r1, [sp, #0x1c]
    mov r0, r10
    bl func_02021de8
    ldr r1, [sp, #0x20]
    mov r0, r10
    mov r2, r1
    bl func_02021fd8
    ldr r3, [sp, #0x24]
    mov r0, r10
    mov r1, r6
    mov r2, r6
    bl func_02021f98
    ldr r2, [sp, #0x28]
    mov r0, r10
    mov r1, r5
    bl func_02021fd8
    mov r0, r10
    mov r1, r4
    mov r2, r6
    bl func_02021f60
    mov r0, r10
    mov r1, r5
    mov r2, r5
    bl func_02021fd8
    mov r0, r10
    mov r1, r4
    mov r2, r4
    bl func_02021f60
    ldr r1, [sp, #0x2c]
    mov r0, r10
    mov r2, r5
    bl func_02021fd8
    mov r0, r10
    mov r1, r6
    mov r2, r4
    bl func_02021f60
    mov r0, r10
    bl func_02021dc4
    ldr r1, [sp, #0x1c]
    mov r0, r10
    bl func_02022144
    ldr r0, [r8, #4]
    cmp r0, #0x64
    ldrhs r0, [sp, #0x30]
    strhs r0, [r8]
    bhs L6aec4
    add r2, r8, #4
    ldr r1, [r2]
    add r0, r8, #8
    add r1, r1, #1
    str r1, [r2]
    ldr r3, [r0]
    ldrsh r1, [sb, #0xa]
    add lr, r8, #0xc
    add r2, r8, #0x14
    add r1, r3, r1
    str r1, [r0]
    ldr r12, [lr]
    ldrsh r3, [sb, #0xc]
    add r1, r8, #0x16
    add r0, r8, #0x18
    sub r3, r12, r3
    str r3, [lr]
    ldrh r12, [r2]
    ldrsh r3, [r8, #0x1a]
    add r3, r12, r3
    strh r3, [r2]
    ldrh r3, [r1]
    ldrsh r2, [r8, #0x1c]
    add r2, r3, r2
    strh r2, [r1]
    ldrh r2, [r0]
    ldrsh r1, [r8, #0x1e]
    add r1, r2, r1
    strh r1, [r0]
L6aec4:
    ldr r0, [sp, #0x18]
    add r8, r8, #0x20
    add r0, r0, #1
    str r0, [sp, #0x18]
    cmp r0, #0x40
    blt L6acc0
    add r2, sb, #0xa
    ldrsh r1, [r2]
    mvn r0, #0xcb
    add r1, r1, #0x14
    strh r1, [r2]
    ldrsh r1, [sb, #0xa]
    add r2, sb, #0xc
    cmp r1, r0
    strgth r0, [sb, #0xa]
    ldrsh r1, [r2]
    mvn r0, #0xfe
    add r1, r1, #0x19
    strh r1, [r2]
    ldrsh r1, [sb, #0xc]
    cmp r1, r0
    strgth r0, [sb, #0xc]
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}