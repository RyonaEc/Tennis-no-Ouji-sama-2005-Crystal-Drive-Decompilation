#include "types.h"

extern u8 data_0203d908[];
extern u8 data_ov008_0204f2a8[];
extern u8 data_ov008_0204f2b4[];
extern u8 data_ov008_0204f440[];
extern u32 func_0201fce4();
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
extern u32 func_02022084();
extern u32 func_020220c0();
extern u32 func_020220e0();
extern u32 func_02022100();
extern u32 func_02022144();
extern u32 func_0202216c();
extern u32 func_02022190();
extern u32 func_02022994();
extern u32 func_02022e28();
extern u32 func_ov008_0204c7c0();
asm void func_ov008_0204d41c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x114
    ldr r0, =data_ov008_0204f2b4
    ldr r3, =data_ov008_0204f440
    add r4, sp, #0xc8
    ldmia r0, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    ldr r0, [r3]
    add r2, sp, #0xd4
    mov r1, #0
    str r1, [r2]
    str r0, [sp, #0x14]
    str r1, [r2, #4]
    ldr r0, =data_ov008_0204f2a8
    str r1, [r2, #8]
    add r3, sp, #0xe0
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, [sp, #0x14]
    ldr r4, =0x0002576c
    ldr r1, [r0, #0x2c]
    mov r0, #0x190000
    str r0, [sp]
    ldr r0, [sp, #0x14]
    mov r3, #0x1000
    add r6, r0, r4
    ldr r2, =0x00010018
    mov r5, r1, lsl #0x10
    add r10, r6, r2
    str r3, [sp, #4]
    mov r1, #1
    str r1, [sp, #8]
    add r4, sp, #0x58
    str r4, [sp, #0xc]
    ldr r0, =0x000002c7
    ldr r1, =0x00000fc2
    ldr r2, =0x00001555
    mov r4, r5, lsr #0x10
    bl func_02022e28
    add r1, sp, #0x98
    str r1, [sp]
    add r0, sp, #0xc8
    add r1, sp, #0xe0
    add r2, sp, #0xd4
    mov r3, #1
    bl func_02022994
    mov r0, r10
    mov r1, #0
    bl func_02022190
    mov r0, r10
    add r1, sp, #0x58
    bl func_02022100
    mov r0, r10
    mov r1, #2
    bl func_02022190
    mov r0, r10
    add r1, sp, #0x98
    bl func_020220e0
    mov sb, #0
    mov r0, r4, asr #4
    mov r1, r0, lsl #1
    add r0, r1, #1
    str r0, [sp, #0x18]
    mov r0, r1, lsl #1
    str r0, [sp, #0x34]
    mov r0, #0xc00
    str r0, [sp, #0x38]
    mov r0, #5
    str r0, [sp, #0x1c]
    mov r0, #0x1f
    str r0, [sp, #0x24]
    mov r0, #2
    ldr r11, =0x0007efff
    mov r8, sb
    mov r7, sb
    mov r4, #0x1000
    mov r6, #1
    str sb, [sp, #0x4c]
    str sb, [sp, #0x50]
    str sb, [sp, #0x54]
    str sb, [sp, #0x3c]
    str sb, [sp, #0x40]
    str sb, [sp, #0x44]
    str sb, [sp, #0x48]
    str sb, [sp, #0x20]
    mov r5, #4
    str sb, [sp, #0x28]
    str r0, [sp, #0x2c]
    str sb, [sp, #0x30]
L4d580:
    ldr r0, [sp, #0x1c]
    mov r1, r5
    str r0, [sp]
    ldr r0, [sp, #0x20]
    mov r2, r6
    str r0, [sp, #4]
    str r0, [sp, #8]
    str r6, [sp, #0xc]
    mov r0, r10
    mov r3, r5
    str r8, [sp, #0x10]
    bl func_02021ec4
    mov r0, r10
    mov r1, r7
    mov r2, r5
    bl func_02021e88
    bl func_ov008_0204c7c0
    str r0, [sp]
    ldr r0, [sp, #0x24]
    ldr r1, [sp, #0x28]
    str r0, [sp, #4]
    ldr r0, [sp, #0x28]
    ldr r3, [sp, #0x2c]
    str r0, [sp, #8]
    mov r0, r10
    mov r2, r1
    bl func_02021f1c
    ldr r1, =0x00007fff
    mov r0, r10
    bl func_02022020
    mov r0, r10
    bl func_0202216c
    ldr r1, [sp, #0x14]
    ldr r2, [sp, #0x30]
    ldr r1, [r1, #0x28]
    ldr r3, =0xffffdb34
    mov r0, r10
    bl func_02022048
    cmp sb, #2
    bge L4d650
    ldr r2, =data_0203d908
    ldr r1, [sp, #0x34]
    add r0, sp, #0xec
    ldrsh r1, [r2, r1]
    ldr r2, [sp, #0x18]
    mov r3, r2, lsl #1
    ldr r2, =data_0203d908
    ldrsh r2, [r2, r3]
    bl func_0201fce4
    mov r0, r10
    add r1, sp, #0xec
    bl func_020220c0
L4d650:
    ldr r1, [sp, #0x38]
    mov r0, r10
    mov r2, r1
    mov r3, r4
    bl func_02022084
    cmp sb, #1
    bne L4d708
    mov r0, r10
    mov r1, r6
    bl func_02021de8
    mov r0, r10
    mov r1, r11
    mov r2, r4
    bl func_02021fd8
    ldr r1, [sp, #0x3c]
    ldr r2, =0x00000b5e
    mov r0, r10
    mov r3, r1
    bl func_02021f98
    ldr r1, [sp, #0x40]
    mov r0, r10
    mov r2, r4
    bl func_02021fd8
    ldr r1, =0x0000103c
    ldr r2, =0x00000b5e
    mov r0, r10
    bl func_02021f60
    ldr r1, [sp, #0x44]
    ldr r2, =0x000b0fff
    mov r0, r10
    bl func_02021fd8
    ldr r1, =0x0000103c
    ldr r2, =0xfffff484
    mov r0, r10
    bl func_02021f60
    ldr r2, =0x000b0fff
    mov r0, r10
    mov r1, r11
    bl func_02021fd8
    ldr r1, [sp, #0x48]
    ldr r2, =0xfffff484
    mov r0, r10
    bl func_02021f60
    mov r0, r10
    bl func_02021dc4
    b L4d7a0
L4d708:
    mov r0, r10
    mov r1, r6
    bl func_02021de8
    mov r0, r10
    mov r1, r11
    mov r2, r4
    bl func_02021fd8
    ldr r1, =0x00001064
    ldr r2, =0x00000b5e
    ldr r3, [sp, #0x4c]
    mov r0, r10
    bl func_02021f98
    ldr r1, =0x00000fff
    mov r0, r10
    mov r2, r4
    bl func_02021fd8
    ldr r1, [sp, #0x50]
    ldr r2, =0x00000b5e
    mov r0, r10
    bl func_02021f60
    ldr r1, =0x00000fff
    ldr r2, =0x000b0fff
    mov r0, r10
    bl func_02021fd8
    ldr r1, [sp, #0x54]
    ldr r2, =0xfffff484
    mov r0, r10
    bl func_02021f60
    ldr r2, =0x000b0fff
    mov r0, r10
    mov r1, r11
    bl func_02021fd8
    ldr r1, =0x00001064
    ldr r2, =0xfffff484
    mov r0, r10
    bl func_02021f60
    mov r0, r10
    bl func_02021dc4
L4d7a0:
    mov r0, r10
    mov r1, r6
    bl func_02022144
    add r8, r8, #0x8000
    add r7, r7, #0x200
    add sb, sb, #1
    cmp sb, #3
    blt L4d580
    add sp, sp, #0x114
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}