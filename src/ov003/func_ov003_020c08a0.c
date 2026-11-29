#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02021114(u32);
extern u32 func_02023e58();
extern u32 func_02023fe4();
asm void func_ov003_020c08a0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    cmp r0, #0
    ldr r5, [r2]
    ldr r4, [r1]
    bne Lc0950
    mov r0, #0x10
    bl func_02021114
    mov r3, #0x4000000
    ldr r2, [r3]
    ldr r0, =0xffcfffef
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r8, #0
    mov r7, r8
    mov r3, #0x200
Lc08f0:
    add r6, r5, r8, lsl #1
    mov r2, r8, lsr #0x1f
    add r0, r6, #0x8900
    rsb r1, r2, r8, lsl #30
    strh r7, [r0, #0xe8]
    adds r0, r2, r1, ror #30
    addeq r0, r6, #0x8000
    streq r3, [r0, #0x9e8]
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x200
    blo Lc08f0
    ldr r0, =0x0001f080
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x0001f0a0
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x80
    bl func_02023e58
    b Lc09bc
Lc0950:
    ldr r0, =0x000089e8
    ldr r7, =0x400000c0
    mov r3, #0x64
    add r2, r5, r0
    mov r8, #0xa8
    mov r6, #0
    mov r4, #0x1c
    mov r12, #0xb
Lc0970:
    sub r0, r3, #0x64
    mul lr, r0, r12
    mla r0, r3, r4, r5
    mov r1, r3, lsl #2
    add lr, lr, #0x3f
    mov lr, lr, lsl #0x10
    add r3, r3, #1
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    add sb, r2, r1, lsl #1
    add r0, r0, #0x9000
    str sb, [r0, #0x1f8]
    mov lr, lr, lsr #0x10
    str lr, [r0, #0x1e8]
    str r8, [r0, #0x1ec]
    str r7, [r2, r1, lsl #1]
    strh r6, [sb, #4]
    cmp r3, #0x70
    blo Lc0970
Lc09bc:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}