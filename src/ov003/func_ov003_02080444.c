#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020208b0();
extern u32 func_020209c8(u32);
extern u32 func_02023df8();
extern u32 func_02023f7c();
extern u32 func_ov003_0204cf9c();
extern u32 func_ov003_0204e46c();
extern u32 func_ov003_02052258();
extern u32 func_ov003_020ce31c();
extern u32 func_ov003_020ce384();
asm void func_ov003_02080444(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    cmp r0, #0
    ldr r4, [r2]
    ldr r5, [r1]
    bne L80608
    mov r0, #8
    bl func_020209c8
    mov r0, #0x100
    bl func_020208b0
    ldr r3, =0x04001000
    ldr r0, =0xffcfffef
    ldr r2, [r3]
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r8, #0
    mov r7, r8
    mov r3, #0x200
L80498:
    add r6, r4, r8, lsl #1
    mov r2, r8, lsr #0x1f
    add r0, r6, #0x8d00
    rsb r1, r2, r8, lsl #30
    strh r7, [r0, #0xe8]
    adds r0, r2, r1, ror #30
    addeq r0, r6, #0x8000
    streq r3, [r0, #0xde8]
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x200
    blo L80498
    add r0, r4, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne L80784
    ldr r0, =0x00019060
    mov r1, #0x1e0
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023f7c
    add r0, r4, #0x200
    ldrh r1, [r0, #0x9c]
    cmp r1, #0
    beq L80784
    ldrh r0, [r0, #0xa2]
    cmp r0, #0
    beq L80784
    ldr r0, =0x00019780
    mov r1, #0x1900
    add r0, r5, r0
    mov r2, #0x200
    bl func_02023df8
    add r0, r4, #0x200
    ldrh r0, [r0, #0xd4]
    mov r2, #0
    mov r1, #0x1b00
    cmp r0, #0
    addne r0, r2, #4
    movne r0, r0, lsl #0x10
    movne r2, r0, lsr #0x10
    ldr r0, =0x00017e60
    add r0, r0, r2, lsl #9
    add r6, r5, r0
    mov r0, r6
    mov r2, #0x200
    bl func_02023df8
    mov r0, r6
    mov r1, #0x1d00
    mov r2, #0x200
    bl func_02023df8
    mov r0, r6
    mov r1, #0x1f00
    mov r2, #0x200
    bl func_02023df8
    mov r0, r6
    mov r1, #0x2100
    mov r2, #0x200
    bl func_02023df8
    ldr r0, =0x00019980
    mov r1, #0x2300
    add r0, r5, r0
    mov r2, #0x200
    bl func_02023df8
    add r0, r4, #0x200
    ldrh r0, [r0, #0xd6]
    mov r2, #1
    mov r1, #0x2500
    cmp r0, #0
    addne r0, r2, #4
    movne r0, r0, lsl #0x10
    movne r2, r0, lsr #0x10
    ldr r0, =0x00017e60
    add r0, r0, r2, lsl #9
    add r4, r5, r0
    mov r0, r4
    mov r2, #0x200
    bl func_02023df8
    mov r0, r4
    mov r1, #0x2700
    mov r2, #0x200
    bl func_02023df8
    mov r0, r4
    mov r1, #0x2900
    mov r2, #0x200
    bl func_02023df8
    mov r0, r4
    mov r1, #0x2b00
    mov r2, #0x200
    bl func_02023df8
    b L80784
L80608:
    ldr r0, =0x00008de8
    mov r7, #0
    mov r6, #8
    add r5, r4, r0
L80618:
    add r0, r4, r7, lsl #2
    add r0, r0, #0x8000
    str r6, [r0, #0x740]
    add r1, r4, r7, lsl #1
    ldr r2, [r0, #0x740]
    add r0, r1, #0x8700
    mov r1, r2, lsl #0x10
    mov r2, r1, lsr #0x10
    ldrsh r1, [r0, #0xc8]
    mov r3, r2
    add r0, r5, r7, lsl #5
    bl func_ov003_02052258
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0xb
    blo L80618
    ldr r0, =0x00008de8
    ldr r8, =0x66666667
    ldr sb, =0x800003c0
    mov r5, #0x3c
    mov r1, #0
    add r3, r4, r0
    mov r6, #0x1c
L80678:
    mla r7, r5, r6, r4
    sub lr, r5, #0x3c
    mov r2, r5, lsl #2
    smull r10, r0, r8, lr
    mov r10, lr, lsl #0x10
    add r5, r5, #1
    mov r10, r10, lsr #4
    mov r5, r5, lsl #0x10
    mov r5, r5, lsr #0x10
    add r12, r3, r2, lsl #1
    add r7, r7, #0x9000
    orr r10, r10, lr, lsl #3
    mov lr, lr, lsr #0x1f
    str r12, [r7, #0xff8]
    str r1, [r7, #0xfe8]
    str r1, [r7, #0xfec]
    mov r0, r0, asr #1
    add r0, lr, r0
    orr r0, sb, r0, lsl #25
    str r0, [r3, r2, lsl #1]
    strh r10, [r12, #4]
    cmp r5, #0x46
    blo L80678
    ldr r0, =0x00008de8
    ldr r1, =0x920003c0
    add r5, r4, r0
    mov r7, #0x46
    mov r0, #0
    mov r8, #0x1c
L806ec:
    mla r2, r7, r8, r4
    mov r3, r7, lsl #2
    sub r6, r7, #0x46
    mov r6, r6, lsl #0x10
    mov r10, r6, lsr #0xc
    add r6, r5, r3, lsl #1
    add sb, r2, #0x9000
    str r6, [sb, #0xff8]
    str r0, [sb, #0xfe8]
    add r7, r7, #1
    mov r7, r7, lsl #0x10
    mov r7, r7, lsr #0x10
    str r0, [sb, #0xfec]
    add sb, r10, #0xc8
    add r2, r2, #0xa000
    strh sb, [r2, #2]
    ldrh r2, [r2, #2]
    cmp r7, #0x50
    mov r2, r2, lsr #1
    str r1, [r5, r3, lsl #1]
    orr r2, r2, #0xf000
    strh r2, [r6, #4]
    blo L806ec
    add r1, r4, #0x300
    add r3, r4, #0x200
    ldrh r2, [r1, #0x52]
    ldrh r1, [r3, #0x6c]
    mov r3, r2
    bl func_ov003_020ce384
    add r0, r4, #0x300
    ldrh r0, [r0, #0x52]
    bl func_ov003_020ce31c
    mov r0, #0
    mov r1, #4
    bl func_ov003_0204cf9c
    add r0, r4, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204e46c
L80784:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}