#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_020065b0();
extern u32 func_02006d00();
extern u32 func_0200800c();
extern u32 func_020080d0();
extern u32 func_02008104();
extern u32 func_02021af0();
extern u32 func_020269b8();
extern u32 func_ov003_02054190();
extern u32 func_ov003_020555d0();
extern u32 func_ov003_0209d640();
extern u32 func_ov003_0209ebd4();
extern u32 func_ov003_0209ed4c();
extern u32 func_ov003_020a0c24();
extern u32 func_ov003_020a0c3c();
extern u32 func_ov003_020a20f4();
asm void func_ov003_020a0574(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0xc
    ldr r0, =data_ov003_020eb720
    mov r5, #0
    ldr r7, [r0]
    add r0, r7, #0x8600
    ldrh r1, [r0, #0xcc]
    cmp r1, #6
    addls pc, pc, r1, lsl #2
    b La0bc8
    b La05b8
    b La0988
    b La099c
    b La0a1c
    b La0a4c
    b La0a58
    b La0a64
La05b8:
    add r0, r7, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo La0624
    add r0, r7, #0x8900
    strh r5, [r0, #0x8c]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r7, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x3e8
    movlo r1, #0x4000000
    ldrlo r0, [r1]
    biclo r0, r0, #0x1f00
    orrlo r0, r0, #0x1800
    strlo r0, [r1]
    blo La061c
    mov r1, #0x4000000
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x400
    str r0, [r1]
La061c:
    bl func_ov003_020555d0
    b La06a0
La0624:
    add r0, r7, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
    add r0, r7, #0x8900
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04001050
    mov r1, #0x3f
    bl func_02021af0
    ldr r4, =0x04000048
    ldr r3, =0x04001048
    ldrh r0, [r4]
    mov r2, #0x4000000
    ldr r1, =0x04001000
    bic r0, r0, #0x3f
    orr r0, r0, #0x20
    strh r0, [r4]
    ldrh r0, [r3]
    bic r0, r0, #0x3f
    orr r0, r0, #0x20
    strh r0, [r3]
    ldr r0, [r2]
    bic r0, r0, #0x1f00
    str r0, [r2]
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    str r0, [r1]
    bl func_ov003_020555d0
La06a0:
    add r0, r7, #0x200
    mov r3, #0
    strh r3, [r0, #0x5c]
    add r0, r7, #0x8700
    add r1, r7, #0xad00
    ldrh r6, [r0, #0x18]
    ldrh r4, [r1, #0xf4]
    ldr r1, =0x000086c0
    ldr r2, =0x0000521c
    strh r3, [sp]
    ldrh r0, [sp]
    add r1, r7, r1
    bl func_020269b8
    add r0, r7, #0xad00
    ldr r1, =0x0000029e
    ldr r3, =0x000002a2
    strh r4, [r0, #0xf4]
    add r0, r7, #0x8700
    strh r6, [r0, #0x18]
    add r0, r7, #0x8600
    mov r2, #1
    strh r2, [r0, #0xcc]
    mov r4, #0
    add r0, r7, #0x29c
    add r1, r7, r1
    add r2, r7, #0x2a0
    add r3, r7, r3
    str r4, [r7, #4]
    bl func_02008104
    add r0, r7, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #0
    beq La0730
    cmp r0, #1
    moveq r5, r4
    movne r5, #1
La0730:
    add r0, r7, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne La0878
    add r0, r7, #0x348
    add r1, r7, #0x354
    bl func_02006d00
    add r0, r7, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #1
    bne La0784
    cmp r5, #0
    bne La0774
    add r1, sp, #2
    mov r0, #0
    bl func_020080d0
    b La07a8
La0774:
    add r1, sp, #2
    mov r0, #1
    bl func_020080d0
    b La07a8
La0784:
    cmp r5, #0
    bne La079c
    add r1, sp, #2
    mov r0, #0
    bl func_020080d0
    b La07a8
La079c:
    ldr r0, [r7, #0x348]
    add r1, sp, #2
    bl func_0200800c
La07a8:
    ldrb r2, [sp, #7]
    add r0, r7, #0x100
    add r1, r7, #0x200
    strh r2, [r0, #0x28]
    ldrb r2, [sp, #2]
    add r0, r7, #0x300
    strh r2, [r1, #0x74]
    ldrb r2, [sp, #3]
    strh r2, [r1, #0x76]
    ldrb r2, [sp, #4]
    strh r2, [r1, #0x78]
    ldrb r2, [sp, #5]
    strh r2, [r1, #0x7a]
    ldrb r2, [sp, #6]
    strh r2, [r1, #0x7c]
    ldrh r0, [r0, #0x50]
    cmp r0, #1
    bne La0818
    cmp r5, #0
    bne La0808
    add r1, sp, #2
    mov r0, #1
    bl func_020080d0
    b La083c
La0808:
    add r1, sp, #2
    mov r0, #0
    bl func_020080d0
    b La083c
La0818:
    cmp r5, #0
    bne La0830
    ldr r0, [r7, #0x348]
    add r1, sp, #2
    bl func_0200800c
    b La083c
La0830:
    add r1, sp, #2
    mov r0, #0
    bl func_020080d0
La083c:
    ldrb r2, [sp, #7]
    add r0, r7, #0x100
    add r1, r7, #0x200
    strh r2, [r0, #0x2a]
    ldrb r0, [sp, #2]
    strh r0, [r1, #0x7e]
    ldrb r0, [sp, #3]
    strh r0, [r1, #0x80]
    ldrb r0, [sp, #4]
    strh r0, [r1, #0x82]
    ldrb r0, [sp, #5]
    strh r0, [r1, #0x84]
    ldrb r0, [sp, #6]
    strh r0, [r1, #0x86]
    b La0bd8
La0878:
    add r0, r7, #0x348
    add r1, r7, #0x354
    bl func_02006d00
    add r0, r7, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #1
    bne La08bc
    cmp r5, #0
    bne La08ac
    add r1, sp, #2
    mov r0, #0
    bl func_020080d0
    b La08e0
La08ac:
    add r1, sp, #2
    mov r0, #1
    bl func_020080d0
    b La08e0
La08bc:
    cmp r5, #0
    bne La08d4
    add r1, sp, #2
    mov r0, #0
    bl func_020080d0
    b La08e0
La08d4:
    ldr r0, [r7, #0x348]
    add r1, sp, #2
    bl func_0200800c
La08e0:
    ldrb r2, [sp, #4]
    add r0, r7, #0x200
    add r1, r7, #0x300
    strh r2, [r0, #0x74]
    ldrb r2, [sp, #3]
    strh r2, [r0, #0x76]
    ldrb r2, [sp, #2]
    strh r2, [r0, #0x78]
    ldrb r2, [sp, #6]
    strh r2, [r0, #0x7a]
    ldrh r0, [r1, #0x50]
    cmp r0, #1
    bne La093c
    cmp r5, #0
    bne La092c
    add r1, sp, #2
    mov r0, #1
    bl func_020080d0
    b La0960
La092c:
    add r1, sp, #2
    mov r0, #0
    bl func_020080d0
    b La0960
La093c:
    cmp r5, #0
    bne La0954
    ldr r0, [r7, #0x348]
    add r1, sp, #2
    bl func_0200800c
    b La0960
La0954:
    add r1, sp, #2
    mov r0, #0
    bl func_020080d0
La0960:
    ldrb r1, [sp, #4]
    add r0, r7, #0x200
    strh r1, [r0, #0x7e]
    ldrb r1, [sp, #3]
    strh r1, [r0, #0x80]
    ldrb r1, [sp, #2]
    strh r1, [r0, #0x82]
    ldrb r1, [sp, #6]
    strh r1, [r0, #0x84]
    b La0bd8
La0988:
    bl func_ov003_020a0c24
    add r0, r7, #0x8600
    mov r1, #2
    strh r1, [r0, #0xcc]
    b La0bd8
La099c:
    add r0, r7, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x3e8
    blo La09c0
    ldr r0, =0x04000050
    mov r1, #4
    mov r2, #1
    bl func_02021af0
    b La09ec
La09c0:
    cmp r0, #0x1f4
    bhs La09dc
    ldr r0, =0x04000050
    mov r1, #0xa
    mov r2, #1
    bl func_02021af0
    b La09ec
La09dc:
    ldr r0, =0x04000050
    mov r2, r5
    mov r1, #0xa
    bl func_02021af0
La09ec:
    mov r0, #0
    bl func_ov003_0209ebd4
    mov r0, #1
    bl func_ov003_0209ebd4
    mov r0, #0
    bl func_ov003_020a20f4
    mov r0, #1
    bl func_ov003_020a20f4
    add r0, r7, #0x8600
    mov r1, #3
    strh r1, [r0, #0xcc]
    b La0bd8
La0a1c:
    mov r0, r5
    bl func_ov003_0209d640
    mov r0, #1
    bl func_ov003_0209d640
    mov r0, r5
    bl func_ov003_020a0c3c
    mov r0, #1
    bl func_ov003_020a0c3c
    add r0, r7, #0x8600
    mov r1, #5
    strh r1, [r0, #0xcc]
    b La0bd8
La0a4c:
    mov r1, #4
    strh r1, [r0, #0xcc]
    b La0bd8
La0a58:
    mov r1, #6
    strh r1, [r0, #0xcc]
    b La0bd8
La0a64:
    mov r1, #5
    strh r1, [r0, #0xc4]
    add r0, r7, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs La0a80
    bl func_ov003_02054190
La0a80:
    add r0, r7, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs La0acc
    add r0, r7, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    mov r1, #0xff
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
    add r0, r7, #0x8900
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04001050
    mov r1, #0x3f
    bl func_02021af0
    b La0b04
La0acc:
    add r0, r7, #0x8900
    mov r1, #0
    strh r1, [r0, #0x8c]
    mov r1, #0xff
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
    add r0, r7, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x3e8
    movhs r0, #0x12
    strhsh r0, [r7, #0x16]
La0b04:
    add r2, r7, #0x8900
    mov r1, #0x10
    strh r1, [r2, #0x7c]
    mov r0, #0
    strh r0, [r2, #0x84]
    ldrh r5, [r2, #0x84]
    ldrh r4, [r2, #0x7c]
    ldr r2, =0x04000052
    add r3, r7, #0x8600
    orr r4, r5, r4, lsl #8
    strh r4, [r2]
    strh r0, [r3, #0xcc]
    mov r4, #0x4000000
    ldr r2, [r4]
    ldr r5, =0x04001000
    bic r2, r2, #0x1f00
    orr r2, r2, #0x1800
    str r2, [r4]
    ldr r4, [r5]
    add r2, r7, #0xb600
    bic r4, r4, #0x1f00
    orr r4, r4, #0x1100
    str r4, [r5]
    mov r4, #0x20
    strh r4, [r2, #0xe]
    ldr r4, =func_ov003_0209ed4c
    strh r0, [r2, #0x26]
    str r4, [r7]
    str r0, [r7, #4]
    strh r0, [r7, #0x12]
    add r2, r7, #0x8800
    mov r4, #0x1e
    strh r4, [r2, #8]
    strh r4, [r2, #0xa]
    strh r4, [r2, #0xc]
    strh r4, [r2, #0xe]
    strh r4, [r2, #0x10]
    strh r1, [r2, #0x12]
    strh r1, [r2, #0x14]
    strh r0, [r2, #0x16]
    strh r0, [r2, #0x18]
    add r1, r7, #0x300
    mov r0, #1
    strh r0, [r1, #0x58]
    mov r2, #7
    mov r1, #0x310
    strh r2, [r3, #0xcc]
    bl func_020065b0
    b La0bd8
La0bc8:
    add sp, sp, #0xc
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
La0bd8:
    add r0, r7, #0x8600
    mov r1, #0x2f
    strh r1, [r0, #0xc2]
    mov r0, #0
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}