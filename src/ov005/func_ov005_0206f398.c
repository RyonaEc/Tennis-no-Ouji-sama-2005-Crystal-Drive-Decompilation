#include "types.h"

extern u8 data_ov005_020c9740[];
extern u32 func_ov005_0204f2ac();
extern u32 func_ov005_0204f2e0();
asm void func_ov005_0206f398(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    ldr r1, =data_ov005_020c9740
    ldr r0, =0x0000774c
    ldr r10, [r1]
    ldr r1, =0x66666667
    add r4, r10, r0
    ldrh r2, [r4, #0x62]
    ldr r0, =0x0000000a
    add r3, r2, #1
    smull r5, r2, r1, r3
    smull r5, r7, r1, r3
    mov r2, r2, asr #2
    mov r6, r3, lsr #0x1f
    add r2, r6, r2
    smull r5, r8, r1, r2
    mov r7, r7, asr #2
    add r7, r6, r7
    smull r5, r6, r0, r7
    sub r7, r3, r5
    mov r8, r8, asr #2
    mov r3, r2, lsr #0x1f
    strh r7, [sp, #2]
    add r8, r3, r8
    smull r3, r5, r0, r8
    sub r8, r2, r3
    strh r8, [sp]
    ldrh r3, [r4, #0x64]
    smull r5, r2, r1, r3
    mov r2, r2, asr #2
    mov r6, r3, lsr #0x1f
    add r2, r6, r2
    smull r5, r8, r1, r2
    smull r5, r7, r1, r3
    mov r8, r8, asr #2
    mov r1, r2, lsr #0x1f
    add r8, r1, r8
    smull r1, r5, r0, r8
    sub r8, r2, r1
    strh r8, [sp, #4]
    mov r7, r7, asr #2
    add r7, r6, r7
    smull r1, r2, r0, r7
    sub r7, r3, r1
    strh r7, [sp, #6]
    ldrh r0, [r4, #0x6c]
    cmp r0, #1
    bne L6f610
    ldr r0, =0x00005c58
    mov r5, #0xd
    add r4, r10, r0
    mov r6, #0x1c
L6f468:
    mul r1, r5, r6
    add r0, r4, r1
    ldr r7, [r4, r1]
    ldr r3, [r0, #8]
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    add r3, r7, r3
    add r2, r2, r1
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x10
    blo L6f468
    ldr r0, =0x00005c58
    mov r7, #0x10
    add r4, sp, #0
    add r6, r10, r0
    mov r5, #0
    mov sb, #0x1c
L6f4cc:
    mul r0, r7, sb
    add r8, r6, r0
    ldr r3, [r6, r0]
    ldr r2, [r8, #8]
    ldr r1, [r8, #4]
    ldr r0, [r8, #0xc]
    add r2, r3, r2
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r8, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    sub r0, r7, #0x10
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0xf
    ldrh r3, [r8, #0x1a]
    ldrh r2, [r4, r0]
    ldr r0, [r8, #0x10]
    mov r1, r5
    add r2, r3, r2
    mov r3, r2, lsl #0x10
    mov r2, r5
    mov r3, r3, lsr #0x10
    bl func_ov005_0204f2ac
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x14
    blo L6f4cc
    ldr r0, =0x00005c58
    mov r8, #0x14
    mov r6, #0
    add r7, r10, r0
    mov r11, #1
    add r5, r10, #0x100
    mov r4, #0x1c
L6f564:
    mul r0, r8, r4
    add sb, r7, r0
    ldr r3, [r7, r0]
    ldr r2, [sb, #8]
    ldr r1, [sb, #4]
    ldr r0, [sb, #0xc]
    add r2, r3, r2
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [sb, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    ldrh r0, [r5, #0x24]
    cmp r0, #0
    beq L6f5e8
    ldrh r1, [r10, #0xea]
    sub r0, r8, #7
    cmp r1, r0
    bne L6f5d0
    ldrh r3, [sb, #0x1a]
    ldr r0, [sb, #0x10]
    mov r1, r11
    mov r2, r6
    bl func_ov005_0204f2ac
    b L6f5fc
L6f5d0:
    ldrh r3, [sb, #0x1a]
    ldr r0, [sb, #0x10]
    mov r1, r6
    mov r2, r6
    bl func_ov005_0204f2ac
    b L6f5fc
L6f5e8:
    ldrh r3, [sb, #0x1a]
    ldr r0, [sb, #0x10]
    mov r1, r6
    mov r2, r6
    bl func_ov005_0204f2ac
L6f5fc:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x17
    blo L6f564
L6f610:
    mov r0, #0
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}