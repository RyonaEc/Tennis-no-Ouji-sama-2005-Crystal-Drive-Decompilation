#include "types.h"

extern u8 data_ov003_020e5318[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02008c60();
extern u32 func_02015574();
extern u32 func_02023e58();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
asm void func_ov003_0204eeb8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    ldr r1, =data_ov003_020eb720
    ldr r0, =data_ov003_020eb724
    ldr r10, [r1]
    ldr r5, [r0]
    bl func_02008c60
    add r1, r10, #0x100
    ldr r3, =0x000089e8
    mov r2, r0, lsl #0x10
    ldr r0, =0x00019060
    ldrh r4, [r1, #0x24]
    mov r6, #0
    ldr r7, =data_ov003_020e5318
    add r3, r10, r3
    str r7, [sp, #0x20]
    add r0, r5, r0
    mov r1, #0x20
    str r3, [sp, #0x1c]
    strh r6, [sp, #0x10]
    strh r6, [sp, #0x12]
    mov r7, r2, lsr #0x10
    bl func_02025c94
    ldr r0, =0x00019060
    mov r1, #0x1e0
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x00019f80
    mov r1, #0x140
    mla r0, r4, r1, r0
    add r4, r5, r0
    mov r0, r4
    bl func_02025c94
    ldr r1, =0x0000fc80
    mov r0, r4
    mov r2, #0x140
    bl func_02023e58
    ldr r0, =data_ov003_020e5318
    ldr r8, =0x000007e4
    str r0, [sp, #0x20]
    mov r0, #0x1e
    strh r0, [sp, #0x24]
    mov r0, #0xd0
    str r0, [sp]
    mov r0, #8
    str r0, [sp, #4]
    mov r0, #0x90
    str r0, [sp, #8]
    mov r0, #0xf
    strh r6, [sp, #0x10]
    strh r6, [sp, #0x12]
    strh r6, [sp, #0x26]
    mov sb, #0x7a
    add r5, sp, #0x10
    mov r4, #0xc0
    mov r11, #0x40
    str r0, [sp, #0xc]
L4efa0:
    cmp r7, #0
    bne L4f004
    bl func_02015574
    cmp r0, #1
    bne L4efdc
    ldr r0, [sp]
    ldr r1, [sp, #4]
    mov r2, sb
    mov r3, r5
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r2, sb, r1, r10
    add r1, r2, #0x9000
    str r0, [r1, #0x1f8]
    b L4f02c
L4efdc:
    mov r0, r6
    mov r1, r4
    mov r2, sb
    mov r3, r5
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r2, sb, r1, r10
    add r1, r2, #0x9000
    str r0, [r1, #0x1f8]
    b L4f02c
L4f004:
    mov r0, r6
    mov r1, r4
    strh r6, [r10, #0x48]
    mov r2, sb
    mov r3, r5
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r2, sb, r1, r10
    add r1, r2, #0x9000
    str r0, [r1, #0x1f8]
L4f02c:
    ldrsh r3, [sp, #0x14]
    add r1, r2, #0x9000
    add r2, r2, #0x9200
    str r3, [r1, #0x1f0]
    ldrsh r12, [sp, #0x16]
    mov r3, r8, lsl #0xf
    mov r3, r3, lsr #0x10
    str r12, [r1, #0x1f4]
    ldr r12, [sp, #8]
    str r11, [r1, #0x1e8]
    str r12, [r1, #0x1ec]
    strh r3, [r2, #2]
    ldr r1, [sp, #0xc]
    mov r2, r6
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x26]
    ldrh r2, [sp, #0x24]
    add r1, sb, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x24]
    mov r0, r1, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x7c
    blo L4efa0
    mov r0, #0
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}