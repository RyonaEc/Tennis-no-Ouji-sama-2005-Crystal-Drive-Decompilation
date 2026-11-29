#include "types.h"

extern u8 data_ov003_020dbbb8[];
extern u8 data_ov003_020dbc48[];
extern u8 data_ov003_020e2fd8[];
extern u8 data_ov003_020eb720[];
extern u32 func_02008a60();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_02089b64();
asm void func_ov003_0204cf9c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    ldr r0, =data_ov003_020eb720
    mov r8, #0
    ldr r10, [r0]
    ldr r0, =0x00008de8
    ldr r2, =data_ov003_020e2fd8
    add r3, r10, r0
    str r3, [sp, #0x24]
    mov r1, r8
    mov r0, #1
    str r3, [sp, #0x24]
    str r2, [sp, #0x28]
    strh r8, [sp, #0x18]
    strh r8, [sp, #0x1a]
    bl func_ov003_02089b64
    add r1, r10, #0x100
    ldrh r3, [r1, #0x3c]
    str r0, [sp]
    ldrh r1, [r1, #0x42]
    cmp r3, #0
    bne L4cffc
    cmp r1, #1
    bne L4d008
L4cffc:
    mov r7, #0x18
    mov r1, #4
    b L4d02c
L4d008:
    cmp r1, #2
    bne L4d020
    cmp r1, r0
    mov r7, #0x30
    movhs r1, r0
    b L4d02c
L4d020:
    cmp r1, r0
    mov r7, r8
    movhs r1, r0
L4d02c:
    ldr r2, =0x66666667
    and r3, r3, #1
    smull r0, r5, r2, r1
    mov r4, r3, lsl #0x10
    mov r5, r5, asr #1
    mov r0, r1, lsr #0x1f
    ldr r3, =0x00000005
    add r5, r0, r5
    smull r0, r2, r3, r5
    sub r5, r1, r0
    mov r1, r5, lsl #0x10
    mov r2, r4, lsr #0x10
    mov r0, #0xc
    mul r0, r2, r0
    mov r1, r1, lsr #0x10
    mov r6, #0
L4d06c:
    add r2, r6, r0
    add r5, r10, r2, lsl #1
    ldrh r3, [r5, #0x6c]
    add r4, r10, r6, lsl #1
    add r2, r6, #1
    strh r3, [r4, #0x54]
    ldrh r3, [r5, #0x6c]
    mov r2, r2, lsl #0x10
    mov r6, r2, lsr #0x10
    strh r3, [r4, #0x54]
    ldrh r2, [r5, #0x6c]
    cmp r6, #0xc
    strh r2, [r4, #0x54]
    ldrh r2, [r5, #0x6c]
    strh r2, [r4, #0x54]
    blo L4d06c
    mov r0, #3
    mul r0, r1, r0
    mov r1, #7
    strh r1, [sp, #0x2c]
    add r6, r0, #0x64
    mov r5, #0x64
    mov r4, #0
    mov r11, #0xc0
    mov r0, #0xe
    str r0, [sp, #4]
L4d0d4:
    cmp r5, r6
    sub r0, r5, #0x64
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    bge L4d174
    add r0, r10, sb, lsl #1
    ldrh r0, [r0, #0x54]
    cmp r0, #1
    ldreq r8, =0x00000591
    beq L4d12c
    cmp r0, #2
    ldreq r8, =0x00000593
    beq L4d12c
    cmp r0, #3
    ldreq r8, =0x00000595
    beq L4d12c
    cmp r0, #4
    ldreq r8, =0x00000596
    beq L4d12c
    cmp r0, #5
    ldreq r8, =0x00000598
    ldrne r8, =0x000007ee
L4d12c:
    mov r0, sb, lsl #1
    add r0, r0, #1
    add r0, r7, r0
    mov r1, r0, lsl #1
    ldr r0, =data_ov003_020dbc48
    add r3, sp, #0x18
    ldrh r1, [r0, r1]
    add r0, r7, sb, lsl #1
    mov r2, r0, lsl #1
    ldr r0, =data_ov003_020dbc48
    ldrh r0, [r0, r2]
    mov r2, r5
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r12, r5, r1, r10
    add r1, r12, #0x9000
    str r0, [r1, #0xff8]
    b L4d198
L4d174:
    mov r0, r4
    mov r1, r11
    mov r2, r5
    add r3, sp, #0x18
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r12, r5, r1, r10
    add r1, r12, #0x9000
    str r0, [r1, #0xff8]
L4d198:
    ldrsh r2, [sp, #0x1c]
    add r1, r12, #0x9000
    cmp r5, r6
    str r2, [r1, #0xff0]
    ldrsh r2, [sp, #0x1e]
    str r2, [r1, #0xff4]
    strge r4, [r1, #0xfe8]
    strge r11, [r1, #0xfec]
    bge L4d1e4
    mov r3, sb, lsl #1
    mov sb, r3, lsl #1
    ldr r2, =data_ov003_020dbc48
    add r3, r3, #1
    ldrh r2, [r2, sb]
    mov r3, r3, lsl #1
    str r2, [r1, #0xfe8]
    ldr r2, =data_ov003_020dbc48
    ldrh r2, [r2, r3]
    str r2, [r1, #0xfec]
L4d1e4:
    mov r1, r8, lsl #0xf
    mov r3, r1, lsr #0x10
    add r2, r12, #0xa000
    strh r3, [r2, #2]
    ldr r1, [sp, #4]
    mov r2, r4
    bl func_ov003_020520a0
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x70
    blo L4d0d4
    add r0, sp, #0x10
    bl func_02008a60
    add r0, r10, #0x100
    ldrh r1, [r0, #0x3c]
    ldrh r4, [r0, #0x42]
    cmp r1, #0
    bne L4d238
    cmp r4, #1
    bne L4d244
L4d238:
    mov r8, #0x10
    mov r4, #1
    b L4d274
L4d244:
    cmp r4, #2
    bne L4d264
    ldr r0, [sp]
    mov r4, #2
    cmp r0, #2
    mov r8, #8
    movls r4, r0
    b L4d274
L4d264:
    ldr r0, [sp]
    mov r8, #0
    cmp r4, r0
    movhs r4, r0
L4d274:
    ldr r1, =0x66666667
    ldrb r5, [sp, #0x13]
    smull r0, r3, r1, r4
    mov r3, r3, asr #1
    mov r0, r4, lsr #0x1f
    ldr r2, =0x00000005
    add r3, r0, r3
    smull r0, r1, r2, r3
    mov r1, #0xc
    strh r1, [sp, #0x2c]
    sub r3, r4, r0
    cmp r5, #1
    mov r0, r3, lsl #0x10
    mov r4, r0, lsr #0x10
    add sb, r4, #0x70
    mov r1, #0
    cmp r5, #2
    moveq r1, #2
    cmp r5, #3
    moveq r1, #4
    cmp r5, #4
    moveq r1, #6
    cmp r5, #5
    ldr r0, =0x0000059a
    moveq r1, #8
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x11
    mov r0, #0xc0
    str r0, [sp, #8]
    mov r0, #0xe
    mov r6, #0x70
    mov r5, #0
    mov r4, #0x3d
    mov r11, #0x11
    str r0, [sp, #0xc]
L4d304:
    sub r0, r6, #0x70
    mov r0, r0, lsl #0x10
    cmp r6, sb
    mov r0, r0, lsr #0x10
    bge L4d360
    mov r2, r0, lsl #1
    add r0, r8, r0, lsl #1
    mov r1, r0, lsl #1
    ldr r0, =data_ov003_020dbbb8
    add r3, sp, #0x18
    ldrh r0, [r0, r1]
    add r1, r2, #1
    add r1, r8, r1
    mov r2, r1, lsl #1
    ldr r1, =data_ov003_020dbbb8
    ldrh r1, [r1, r2]
    mov r2, r6
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r2, r6, r1, r10
    add r1, r2, #0x9000
    str r0, [r1, #0xff8]
    b L4d384
L4d360:
    ldr r1, [sp, #8]
    mov r0, r5
    mov r2, r6
    add r3, sp, #0x18
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r2, r6, r1, r10
    add r1, r2, #0x9000
    str r0, [r1, #0xff8]
L4d384:
    ldrsh r3, [sp, #0x1c]
    add r1, r2, #0x9000
    add r2, r2, #0xa000
    str r3, [r1, #0xff0]
    ldrsh r12, [sp, #0x1e]
    mov r3, r7, lsl #0x10
    mov r3, r3, lsr #0x10
    str r12, [r1, #0xff4]
    str r4, [r1, #0xfe8]
    str r11, [r1, #0xfec]
    strh r3, [r2, #2]
    ldr r1, [sp, #0xc]
    mov r2, r5
    bl func_ov003_020520a0
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x74
    blo L4d304
    mov r0, #0
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}