#include "types.h"

extern u8 data_0203d908[];
extern u32 func_02021dc4();
extern u32 func_02021de8();
extern u32 func_02021f98();
extern u32 func_02021fd8();
extern u32 func_02022048();
extern u32 func_020220c0();
extern u32 func_02022144();
extern u32 func_0202216c();
asm void func_ov002_02069ecc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    mov r4, r3
    mov r3, r0, asr #4
    mov r0, r4
    mov r6, r1
    mov r5, r2
    mov r7, r3, lsl #1
    bl func_0202216c
    add r0, r7, #1
    ldr r2, =data_0203d908
    mov r1, r7, lsl #1
    ldrsh r1, [r2, r1]
    mov r0, r0, lsl #1
    ldrsh r7, [r2, r0]
    mov r2, #0x3000
    mov r3, r6
    mov r0, r4
    mov r8, r1, asr #0x1f
    mov r12, #0
    mov r6, #0x800
    mov lr, r7, asr #0x1f
    umull r10, sb, r1, r2
    mla sb, r1, r12, sb
    mla sb, r8, r2, sb
    adds r1, r10, r6
    adc r8, sb, #0
    mov r1, r1, lsr #0xc
    orr r1, r1, r8, lsl #20
    umull sb, r8, r7, r2
    mla r8, r7, r12, r8
    mla r8, lr, r2, r8
    adds r2, sb, r6
    adc r6, r8, #0
    mov r2, r2, lsr #0xc
    orr r2, r2, r6, lsl #20
    bl func_02022048
    mov r1, r5
    mov r0, r4
    bl func_020220c0
    mov r0, r4
    mov r1, #1
    bl func_02021de8
    mov r0, r4
    mov r1, #0
    mov r2, r1
    bl func_02021fd8
    mov r0, r4
    mvn r1, #0x198
    mov r2, #0
    mov r3, #0x3000
    rsb r3, r3, #0
    bl func_02021f98
    mov r0, r4
    mov r1, #0x20000
    mov r2, #0
    bl func_02021fd8
    mov r0, r4
    ldr r1, =0x00000199
    mov r2, #0
    mov r3, #0x3000
    rsb r3, r3, #0
    bl func_02021f98
    mov r0, r4
    mov r1, #0x20000
    mov r2, r1
    bl func_02021fd8
    mov r0, r4
    ldr r1, =0x00000199
    mov r2, #0
    mov r3, #0x3000
    bl func_02021f98
    mov r0, r4
    mov r1, #0
    mov r2, #0x20000
    bl func_02021fd8
    mov r0, r4
    mvn r1, #0x198
    mov r2, #0
    mov r3, #0x3000
    bl func_02021f98
    mov r0, r4
    bl func_02021dc4
    mov r0, r4
    mov r1, #1
    bl func_02022144
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}