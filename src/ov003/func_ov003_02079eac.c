#include "types.h"

extern u8 data_ov003_020dcee4[];
extern u8 data_ov003_020dd128[];
extern u8 data_ov003_020eb720[];
extern u32 func_ov003_02052100();
asm void func_ov003_02079eac(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r0, =data_ov003_020eb720
    ldr r1, =0x0000b8dc
    ldr r0, [r0]
    mov r8, #0
    str r0, [sp]
    add r0, r0, #0x300
    ldrh r2, [r0, #0x52]
    ldr r0, [sp]
    add r10, r0, r1
    cmp r2, #4
    bne L7a284
    add r0, r0, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #0
    beq L79f20
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #1
    movhs r8, #1
    cmp r2, #3
    moveq r0, r8, lsl #0x13
    moveq r8, r0, lsr #0x10
    movne r0, #0xa
    mulne r0, r8, r0
    movne r0, r0, lsl #0x10
    movne r8, r0, lsr #0x10
L79f20:
    ldr r1, =0x00009fe8
    ldr r0, [sp]
    ldr r11, =data_ov003_020dd128
    mov sb, #0x3c
    mov r6, #0
    mov r5, #0xc0
    mov r4, #0x1c
    add r7, r0, r1
L79f40:
    sub r0, sb, #0x3c
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r10, r2, lsl #1
    ldrh r1, [r0, #0x40]
    mla r0, sb, r4, r7
    cmp r1, #5
    mov r2, r2, lsl #1
    bls L79f98
    cmp r1, #0xfe
    beq L79f98
    add r2, r8, r2
    add r1, r2, #1
    ldr r3, [r11, r2, lsl #2]
    ldr r2, [r11, r1, lsl #2]
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L79fa8
L79f98:
    ldr r0, [r0, #0x10]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
L79fa8:
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x41
    blo L79f40
    ldr r0, [sp]
    add r0, r0, #0x200
    ldrh r0, [r0, #0xa2]
    cmp r0, #0
    beq L7a00c
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    ldr r0, [sp]
    cmp r8, #1
    add r0, r0, #0x300
    ldrh r0, [r0, #0x52]
    movhs r8, #1
    cmp r0, #3
    moveq r0, r8, lsl #0x13
    moveq r8, r0, lsr #0x10
    movne r0, #0xa
    mulne r0, r8, r0
    movne r0, r0, lsl #0x10
    movne r8, r0, lsr #0x10
L7a00c:
    ldr r1, =0x00009fe8
    ldr r0, [sp]
    ldr r11, =data_ov003_020dd128
    mov sb, #0x41
    mov r6, #0
    mov r5, #0xc0
    mov r4, #0x1c
    add r7, r0, r1
L7a02c:
    sub r0, sb, #0x3c
    mov r0, r0, lsl #0x10
    add r0, r10, r0, lsr #15
    ldrh r2, [r0, #0x40]
    sub r0, sb, #0x41
    mov r1, r0, lsl #0x10
    mla r0, sb, r4, r7
    cmp r2, #5
    mov r1, r1, lsr #0x10
    bls L7a088
    cmp r2, #0xfe
    beq L7a088
    add r2, r8, r1, lsl #1
    add r1, r2, #1
    ldr r3, [r11, r2, lsl #2]
    ldr r2, [r11, r1, lsl #2]
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L7a098
L7a088:
    ldr r0, [r0, #0x10]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
L7a098:
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x46
    blo L7a02c
    ldr r0, [sp]
    add r0, r0, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #0
    beq L7a0fc
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    ldr r0, [sp]
    cmp r8, #1
    add r0, r0, #0x300
    ldrh r0, [r0, #0x52]
    movhs r8, #1
    cmp r0, #3
    moveq r0, r8, lsl #0x13
    moveq r8, r0, lsr #0x10
    movne r0, #0xa
    mulne r0, r8, r0
    movne r0, r0, lsl #0x10
    movne r8, r0, lsr #0x10
L7a0fc:
    ldr r1, =0x00009fe8
    ldr r0, [sp]
    ldr r11, =data_ov003_020dd128
    mov sb, #0x46
    mov r6, #0
    mov r5, #0xc0
    mov r4, #0x1c
    add r7, r0, r1
L7a11c:
    sub r0, sb, #0x46
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r10, r2, lsl #1
    ldrh r1, [r0, #0x40]
    mla r0, sb, r4, r7
    cmp r1, #0
    mov r1, r2, lsl #1
    bne L7a16c
    add r2, r8, r1
    add r1, r2, #1
    ldr r3, [r11, r2, lsl #2]
    ldr r2, [r11, r1, lsl #2]
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L7a17c
L7a16c:
    ldr r0, [r0, #0x10]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
L7a17c:
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x4b
    blo L7a11c
    ldr r0, [sp]
    add r0, r0, #0x200
    ldrh r0, [r0, #0xa2]
    cmp r0, #0
    beq L7a1e0
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    ldr r0, [sp]
    cmp r8, #1
    add r0, r0, #0x300
    ldrh r0, [r0, #0x52]
    movhs r8, #1
    cmp r0, #3
    moveq r0, r8, lsl #0x13
    moveq r8, r0, lsr #0x10
    movne r0, #0xa
    mulne r0, r8, r0
    movne r0, r0, lsl #0x10
    movne r8, r0, lsr #0x10
L7a1e0:
    ldr r1, =0x00009fe8
    ldr r0, [sp]
    ldr r11, =data_ov003_020dd128
    mov sb, #0x4b
    add r7, r0, r1
    mov r6, #0
    mov r5, #0xc0
    mov r4, #0x1c
L7a200:
    sub r0, sb, #0x46
    mov r0, r0, lsl #0x10
    add r0, r10, r0, lsr #15
    ldrh r2, [r0, #0x40]
    sub r0, sb, #0x4b
    mov r1, r0, lsl #0x10
    mla r0, sb, r4, r7
    cmp r2, #0
    mov r1, r1, lsr #0x10
    bne L7a254
    add r2, r8, r1, lsl #1
    add r1, r2, #1
    ldr r3, [r11, r2, lsl #2]
    ldr r2, [r11, r1, lsl #2]
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L7a264
L7a254:
    ldr r0, [r0, #0x10]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
L7a264:
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x50
    blo L7a200
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L7a284:
    add r0, r0, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #0
    beq L7a2b8
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #1
    movhs r8, #1
    mov r0, #0xa
    mul r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
L7a2b8:
    ldr r1, =0x00009fe8
    ldr r0, [sp]
    ldr r11, =data_ov003_020dcee4
    mov sb, #0x3c
    mov r6, #0
    mov r5, #0xc0
    mov r4, #0x1c
    add r7, r0, r1
L7a2d8:
    sub r0, sb, #0x3c
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r10, r2, lsl #1
    ldrh r1, [r0, #0x40]
    mla r0, sb, r4, r7
    cmp r1, #5
    mov r2, r2, lsl #1
    bls L7a330
    cmp r1, #0xfe
    beq L7a330
    add r2, r8, r2
    add r1, r2, #1
    ldr r3, [r11, r2, lsl #2]
    ldr r2, [r11, r1, lsl #2]
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L7a340
L7a330:
    ldr r0, [r0, #0x10]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
L7a340:
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x41
    blo L7a2d8
    ldr r0, [sp]
    add r0, r0, #0x200
    ldrh r0, [r0, #0xa2]
    cmp r0, #0
    beq L7a38c
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #1
    movhs r8, #1
    mov r0, #0xa
    mul r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
L7a38c:
    ldr r1, =0x00009fe8
    ldr r0, [sp]
    ldr r11, =data_ov003_020dcee4
    mov sb, #0x41
    mov r6, #0
    mov r5, #0xc0
    mov r4, #0x1c
    add r7, r0, r1
L7a3ac:
    sub r0, sb, #0x3c
    mov r0, r0, lsl #0x10
    add r0, r10, r0, lsr #15
    ldrh r2, [r0, #0x40]
    sub r0, sb, #0x41
    mov r1, r0, lsl #0x10
    mla r0, sb, r4, r7
    cmp r2, #5
    mov r1, r1, lsr #0x10
    bls L7a408
    cmp r2, #0xfe
    beq L7a408
    add r2, r8, r1, lsl #1
    add r1, r2, #1
    ldr r3, [r11, r2, lsl #2]
    ldr r2, [r11, r1, lsl #2]
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L7a418
L7a408:
    ldr r0, [r0, #0x10]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
L7a418:
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x46
    blo L7a3ac
    ldr r0, [sp]
    add r0, r0, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #0
    beq L7a464
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #1
    movhs r8, #1
    mov r0, #0xa
    mul r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
L7a464:
    ldr r1, =0x00009fe8
    ldr r0, [sp]
    ldr r11, =data_ov003_020dcee4
    mov sb, #0x46
    mov r6, #0
    mov r5, #0xc0
    mov r4, #0x1c
    add r7, r0, r1
L7a484:
    sub r0, sb, #0x46
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r10, r2, lsl #1
    ldrh r1, [r0, #0x40]
    mla r0, sb, r4, r7
    cmp r1, #0
    mov r1, r2, lsl #1
    bne L7a4d4
    add r2, r8, r1
    add r1, r2, #1
    ldr r3, [r11, r2, lsl #2]
    ldr r2, [r11, r1, lsl #2]
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L7a4e4
L7a4d4:
    ldr r0, [r0, #0x10]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
L7a4e4:
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x4b
    blo L7a484
    ldr r0, [sp]
    add r0, r0, #0x200
    ldrh r0, [r0, #0xa2]
    cmp r0, #0
    beq L7a530
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #1
    movhs r8, #1
    mov r0, #0xa
    mul r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
L7a530:
    ldr r1, =0x00009fe8
    ldr r0, [sp]
    ldr r11, =data_ov003_020dcee4
    mov sb, #0x4b
    add r7, r0, r1
    mov r6, #0
    mov r5, #0xc0
    mov r4, #0x1c
L7a550:
    sub r0, sb, #0x46
    mov r0, r0, lsl #0x10
    add r0, r10, r0, lsr #15
    ldrh r2, [r0, #0x40]
    sub r0, sb, #0x4b
    mov r1, r0, lsl #0x10
    mla r0, sb, r4, r7
    cmp r2, #0
    mov r1, r1, lsr #0x10
    bne L7a5a4
    add r2, r8, r1, lsl #1
    add r1, r2, #1
    ldr r3, [r11, r2, lsl #2]
    ldr r2, [r11, r1, lsl #2]
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L7a5b4
L7a5a4:
    ldr r0, [r0, #0x10]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
L7a5b4:
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x50
    blo L7a550
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}