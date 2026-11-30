#include "types.h"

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
extern u32 func_ov002_0204e004();
asm void func_ov002_0204e17c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xac
    ldr r0, =data_ov002_02102070
    ldr r1, =0x00001e34
    ldr r0, [r0]
    ldr r2, =0x001a89a4
    add r10, r0, r1
    ldr r3, [r10, #0x34]
    str r0, [sp, #0x14]
    ldr r1, =0x00010018
    add r0, r0, r2
    add sb, r0, r1
    ands r0, r3, #8
    addne sp, sp, #0xac
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r1, =0x00007fff
    mov r0, sb
    bl func_02022020
    mov r0, #2
    str r0, [sp]
    mov r0, #0
    str r0, [sp, #4]
    str r0, [sp, #8]
    mov r2, #1
    ldr r4, =0x00010040
    str r2, [sp, #0xc]
    mov r0, sb
    mov r1, #4
    mov r3, #5
    str r4, [sp, #0x10]
    bl func_02021ec4
    mov r0, sb
    mov r1, #0x520
    mov r2, #4
    bl func_02021e88
    mov r0, #0
    str r0, [sp, #0x18]
    str r0, [sp, #0x38]
    str r0, [sp, #0x3c]
    str r0, [sp, #0x24]
    str r0, [sp, #0x2c]
    str r0, [sp, #0x48]
    str r0, [sp, #0x54]
    str r0, [sp, #0x60]
    str r0, [sp, #0x6c]
    str r0, [sp, #0x70]
    mov r0, #0x22
    str r0, [sp, #0x1c]
    mov r0, #0xa
    str r0, [sp, #0x34]
    mov r0, #0x20000
    str r0, [sp, #0x30]
    mov r0, #0x1f
    str r0, [sp, #0x20]
    mov r0, #0x800
    str r0, [sp, #0x28]
    mov r0, #0x10000
    str r0, [sp, #0x40]
    mov r0, #0x200
    str r0, [sp, #0x44]
    mov r0, #0x18000
    str r0, [sp, #0x4c]
    mov r0, #0x300
    str r0, [sp, #0x50]
    mov r0, #0xe8000
    str r0, [sp, #0x58]
    mov r0, #0x1d00
    str r0, [sp, #0x5c]
    mov r0, #0xf0000
    str r0, [sp, #0x64]
    mov r0, #0x1e00
    str r0, [sp, #0x68]
    ldr r0, [sp, #0x18]
    mov r6, #3
    str r0, [sp, #0x74]
    str r0, [sp, #0x78]
    str r0, [sp, #0x7c]
    mov r0, #0x8000
    str r0, [sp, #0x80]
    mov r0, #0x100
    str r0, [sp, #0x84]
    ldr r0, [sp, #0x18]
    mov r5, #0x400
    str r0, [sp, #0x88]
    mov r0, #0xf8000
    str r0, [sp, #0x8c]
    mov r0, #0x1f00
    str r0, [sp, #0x90]
    ldr r0, [sp, #0x18]
    mov r4, #0x80000
    str r0, [sp, #0x94]
    mov r0, #0x100000
    str r0, [sp, #0x98]
    mov r0, #0x2000
    str r0, [sp, #0x9c]
    ldr r0, [sp, #0x18]
    mov r11, #0x1000
    str r0, [sp, #0xa0]
    mov r0, #1
    str r0, [sp, #0xa4]
L4e310:
    mov r0, sb
    bl func_0202216c
    ldr r0, [sp, #0x18]
    cmp r0, #0
    bne L4e380
    ldr r0, [sp, #0x1c]
    ldr r1, [sp, #0x24]
    str r0, [sp]
    ldr r0, [sp, #0x20]
    mov r2, r1
    str r0, [sp, #4]
    ldr r0, [sp, #0x24]
    mov r3, r6
    str r0, [sp, #8]
    mov r0, sb
    bl func_02021f1c
    ldrh r1, [r10, #2]
    ldrh r2, [r10, #4]
    ldr r3, [sp, #0x28]
    mov r1, r1, lsl #5
    rsb r2, r2, #0x60
    mov r0, sb
    rsb r1, r1, #0
    mov r2, r2, lsl #5
    bl func_02022048
    ldr r8, [sp, #0x2c]
    ldr r7, [sp, #0x30]
    b L4e3e4
L4e380:
    bl func_ov002_0204e004
    cmp r0, #1
    bne L4e6cc
    ldr r0, [sp, #0x1c]
    ldr r1, [sp, #0x38]
    str r0, [sp]
    ldr r0, [sp, #0x34]
    mov r2, r1
    str r0, [sp, #4]
    ldr r0, [sp, #0x38]
    mov r3, r6
    str r0, [sp, #8]
    mov r0, sb
    bl func_02021f1c
    ldrh r1, [r10, #2]
    ldrh r2, [r10, #4]
    ldr r3, =0x00000e02
    mov r1, r1, lsl #5
    rsb r2, r2, #0x7f
    mov r0, sb
    rsb r1, r1, #0
    mov r2, r2, lsl #5
    bl func_02022048
    ldr r8, [sp, #0x30]
    ldr r7, [sp, #0x3c]
L4e3e4:
    ldr r0, [sp, #0x14]
    ldrb r0, [r0, #0x8c]
    cmp r0, #0
    bne L4e55c
    mov r0, sb
    mov r1, r6
    bl func_02021de8
    ldr r1, [sp, #0x40]
    mov r0, sb
    mov r2, r8
    bl func_02021fd8
    ldr r2, [sp, #0x48]
    ldr r1, [sp, #0x44]
    mov r0, sb
    mov r3, r2
    bl func_02021f98
    ldr r1, [sp, #0x40]
    mov r0, sb
    mov r2, r7
    bl func_02021fd8
    ldr r1, [sp, #0x44]
    mov r0, sb
    mov r2, r5
    bl func_02021f60
    ldr r1, [sp, #0x4c]
    mov r0, sb
    mov r2, r8
    bl func_02021fd8
    ldr r1, [sp, #0x50]
    ldr r2, [sp, #0x54]
    mov r0, sb
    bl func_02021f60
    ldr r1, [sp, #0x4c]
    mov r0, sb
    mov r2, r7
    bl func_02021fd8
    ldr r1, [sp, #0x50]
    mov r0, sb
    mov r2, r5
    bl func_02021f60
    mov r0, sb
    mov r1, r4
    mov r2, r8
    bl func_02021fd8
    ldrsh r2, [r10, #0x30]
    mov r0, sb
    mov r1, r11
    bl func_02021f60
    mov r0, sb
    mov r1, r4
    mov r2, r7
    bl func_02021fd8
    ldrsh r2, [r10, #0x30]
    mov r0, sb
    mov r1, r11
    add r2, r2, #0x400
    mov r2, r2, lsl #0x10
    mov r2, r2, asr #0x10
    bl func_02021f60
    ldr r1, [sp, #0x58]
    mov r0, sb
    mov r2, r8
    bl func_02021fd8
    ldr r1, [sp, #0x5c]
    ldr r2, [sp, #0x60]
    mov r0, sb
    bl func_02021f60
    ldr r1, [sp, #0x58]
    mov r0, sb
    mov r2, r7
    bl func_02021fd8
    ldr r1, [sp, #0x5c]
    mov r0, sb
    mov r2, r5
    bl func_02021f60
    ldr r1, [sp, #0x64]
    mov r2, r8
    mov r0, sb
    bl func_02021fd8
    ldr r1, [sp, #0x68]
    ldr r2, [sp, #0x6c]
    mov r0, sb
    bl func_02021f60
    ldr r1, [sp, #0x64]
    mov r2, r7
    mov r0, sb
    bl func_02021fd8
    ldr r1, [sp, #0x68]
    mov r0, sb
    mov r2, r5
    bl func_02021f60
    mov r0, sb
    bl func_02021dc4
    b L4e6c0
L4e55c:
    mov r0, sb
    mov r1, r6
    bl func_02021de8
    ldr r1, [sp, #0x70]
    mov r0, sb
    mov r2, r8
    bl func_02021fd8
    ldr r1, [sp, #0x74]
    mov r0, sb
    mov r2, r1
    mov r3, r1
    bl func_02021f98
    ldr r1, [sp, #0x78]
    mov r0, sb
    mov r2, r7
    bl func_02021fd8
    ldr r1, [sp, #0x7c]
    mov r0, sb
    mov r2, r5
    bl func_02021f60
    ldr r1, [sp, #0x80]
    mov r0, sb
    mov r2, r8
    bl func_02021fd8
    ldr r1, [sp, #0x84]
    ldr r2, [sp, #0x88]
    mov r0, sb
    bl func_02021f60
    ldr r1, [sp, #0x80]
    mov r0, sb
    mov r2, r7
    bl func_02021fd8
    ldr r1, [sp, #0x84]
    mov r0, sb
    mov r2, r5
    bl func_02021f60
    mov r0, sb
    mov r1, r4
    mov r2, r8
    bl func_02021fd8
    ldrsh r2, [r10, #0x30]
    mov r0, sb
    mov r1, r11
    bl func_02021f60
    mov r0, sb
    mov r1, r4
    mov r2, r7
    bl func_02021fd8
    ldrsh r2, [r10, #0x30]
    mov r0, sb
    mov r1, r11
    add r2, r2, #0x400
    mov r2, r2, lsl #0x10
    mov r2, r2, asr #0x10
    bl func_02021f60
    ldr r1, [sp, #0x8c]
    mov r0, sb
    mov r2, r8
    bl func_02021fd8
    ldr r1, [sp, #0x90]
    ldr r2, [sp, #0x94]
    mov r0, sb
    bl func_02021f60
    ldr r1, [sp, #0x8c]
    mov r0, sb
    mov r2, r7
    bl func_02021fd8
    ldr r1, [sp, #0x90]
    mov r0, sb
    mov r2, r5
    bl func_02021f60
    ldr r1, [sp, #0x98]
    mov r2, r8
    mov r0, sb
    bl func_02021fd8
    ldr r1, [sp, #0x9c]
    ldr r2, [sp, #0xa0]
    mov r0, sb
    bl func_02021f60
    ldr r1, [sp, #0x98]
    mov r2, r7
    mov r0, sb
    bl func_02021fd8
    ldr r1, [sp, #0x9c]
    mov r0, sb
    mov r2, r5
    bl func_02021f60
    mov r0, sb
    bl func_02021dc4
L4e6c0:
    ldr r1, [sp, #0xa4]
    mov r0, sb
    bl func_02022144
L4e6cc:
    ldr r0, [sp, #0x18]
    add r0, r0, #1
    str r0, [sp, #0x18]
    cmp r0, #2
    blt L4e310
    mov r0, #0x22
    mov r1, #0
    str r0, [sp]
    mov r0, #0x1f
    str r0, [sp, #4]
    mov r0, sb
    mov r2, r1
    mov r3, #3
    str r1, [sp, #8]
    bl func_02021f1c
    mov r0, #2
    str r0, [sp]
    mov r0, #0
    str r0, [sp, #4]
    str r0, [sp, #8]
    mov r2, #1
    ldr r4, =0x00012040
    str r2, [sp, #0xc]
    mov r0, sb
    mov r1, #4
    mov r3, #5
    str r4, [sp, #0x10]
    bl func_02021ec4
    mov r0, sb
    mov r1, #0x720
    mov r2, #4
    bl func_02021e88
    mov r0, sb
    bl func_0202216c
    mov r0, sb
    ldrh r1, [r10, #2]
    ldrh r2, [r10, #4]
    ldr r3, =0x000001fe
    mov r1, r1, lsl #5
    rsb r1, r1, #0
    rsb r2, r2, #0xe0
    mov r2, r2, lsl #5
    bl func_02022048
    mov r0, sb
    mov r1, #1
    bl func_02021de8
    mov r0, sb
    mov r1, #0
    mov r2, r1
    bl func_02021fd8
    mov r0, sb
    mov r1, #0
    mov r2, r1
    mov r3, r1
    bl func_02021f98
    mov r0, sb
    mov r1, #0x100000
    mov r2, #0
    bl func_02021fd8
    mov r0, sb
    mov r1, #0x2000
    mov r2, #0
    bl func_02021f60
    mov r0, sb
    mov r1, #0x100000
    mov r2, #0x20000
    bl func_02021fd8
    mov r0, sb
    mov r1, #0x2000
    mov r2, #0x400
    bl func_02021f60
    mov r0, sb
    mov r1, #0
    mov r2, #0x20000
    bl func_02021fd8
    mov r0, sb
    mov r1, #0
    mov r2, #0x400
    bl func_02021f60
    mov r0, sb
    bl func_02021dc4
    mov r0, sb
    mov r1, #1
    bl func_02022144
    add sp, sp, #0xac
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}