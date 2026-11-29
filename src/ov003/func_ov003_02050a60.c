#include "types.h"

extern u8 data_ov003_020e5258[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02023df8();
extern u32 func_02023f7c();
extern u32 func_02025c94();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_02052100();
asm void func_ov003_02050a60(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    ldr r1, =data_ov003_020eb720
    ldr r3, =data_ov003_020eb724
    ldr r1, [r1]
    ldr r5, [r3]
    mov r6, #0
    ldr r3, =data_ov003_020e5258
    ldr r2, =0x00008de8
    str r1, [sp]
    add r1, r1, r2
    str r1, [sp, #0x1c]
    str r3, [sp, #0x20]
    strh r6, [sp, #0x10]
    strh r6, [sp, #0x12]
    cmp r0, #0x4d
    add r4, r5, #0x50000
    bgt L50ae4
    cmp r0, #0x4a
    blt L50ac4
    cmp r0, #0x4a
    beq L50b54
    cmp r0, #0x4d
    beq L50b34
    b L50b60
L50ac4:
    cmp r0, #0x13
    bgt L50ad8
    cmp r0, #0x13
    beq L50b04
    b L50b60
L50ad8:
    cmp r0, #0x1f
    beq L50b14
    b L50b60
L50ae4:
    cmp r0, #0x61
    bgt L50af8
    cmp r0, #0x61
    beq L50b34
    b L50b60
L50af8:
    cmp r0, #0x64
    beq L50b44
    b L50b60
L50b04:
    mov r8, #3
    mov r7, #1
    mov r6, #4
    b L50b68
L50b14:
    ldr r0, [sp]
    mov r8, #3
    add r0, r0, #0x200
    ldrh r0, [r0, #0x50]
    mov r7, #1
    cmp r0, #0
    movne r6, r8
    b L50b68
L50b34:
    mov r8, #3
    mov r7, #1
    mov r6, #2
    b L50b68
L50b44:
    mov r8, #3
    mov r7, #1
    mov r6, #5
    b L50b68
L50b54:
    mov r8, #3
    mov r7, #1
    b L50b68
L50b60:
    mov r8, #3
    mov r7, #1
L50b68:
    cmp r8, #0
    beq L50c98
    ldr r0, =0x0001f120
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0001f120
    mov r1, #0x1a0
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023f7c
    cmp r7, #0
    beq L50bcc
    sub r0, r7, #1
    ldr r1, =0x0001f140
    mov r0, r0, lsl #0x10
    add r0, r1, r0, lsr #5
    add r7, r5, r0
    mov r0, r7
    mov r1, #0x800
    bl func_02025c94
    ldr r1, =0x0000e740
    mov r0, r7
    mov r2, #0x800
    bl func_02023df8
L50bcc:
    cmp r6, #0
    beq L50c10
    cmp r6, #5
    bhs L50c10
    sub r0, r6, #1
    ldr r1, =0x0001f140
    mov r0, r0, lsl #0x10
    add r0, r1, r0, lsr #5
    add r4, r5, r0
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    ldr r1, =0x0000ef40
    mov r0, r4
    mov r2, #0x800
    bl func_02023df8
    b L50c98
L50c10:
    cmp r6, #0
    beq L50c98
    cmp r6, #6
    bhs L50c98
    cmp r6, #0
    subne r0, r6, #1
    movne r0, r0, lsl #0x10
    movne r6, r0, lsr #0x10
    cmp r6, #0
    subne r0, r6, #1
    movne r0, r0, lsl #0x10
    movne r6, r0, lsr #0x10
    cmp r6, #0
    subne r0, r6, #1
    movne r0, r0, lsl #0x10
    movne r6, r0, lsr #0x10
    cmp r6, #0
    subne r0, r6, #1
    movne r0, r0, lsl #0x10
    movne r6, r0, lsr #0x10
    cmp r6, #0
    subne r0, r6, #1
    movne r0, r0, lsl #0x10
    movne r6, r0, lsr #0x10
    ldr r0, =0x0004fae0
    mov r1, #0x800
    add r0, r0, r6, lsl #11
    add r4, r4, r0
    mov r0, r4
    bl func_02025c94
    ldr r1, =0x0000ef40
    mov r0, r4
    mov r2, #0x800
    bl func_02023df8
L50c98:
    ldr r0, =data_ov003_020e5258
    mov r6, #0
    str r0, [sp, #0x20]
    and r0, r8, #1
    str r0, [sp, #4]
    and r0, r8, #2
    str r0, [sp, #8]
    mov r0, #0xd
    ldr sb, =0x0000073a
    strh r6, [sp, #0x10]
    strh r6, [sp, #0x12]
    strh r6, [sp, #0x24]
    strh r6, [sp, #0x26]
    mov r10, #0x7c
    mov r5, #0xc0
    mov r4, #0x88
    str r0, [sp, #0xc]
L50cdc:
    mov r0, r6
    mov r1, r5
    mov r2, r10
    add r3, sp, #0x10
    bl func_ov003_02051fb4
    ldr r1, [sp]
    mov r2, #0x1c
    mla r7, r10, r2, r1
    mov r11, r0
    add r0, r7, #0x9000
    str r11, [r0, #0xff8]
    str r6, [r0, #0xff0]
    str r6, [r0, #0xff4]
    cmp r10, #0x7c
    streq r6, [r0, #0xfe8]
    streq r4, [r0, #0xfec]
    strne r5, [r0, #0xfe8]
    strne r4, [r0, #0xfec]
    cmp r8, #0
    beq L50d9c
    ldr r0, [sp, #4]
    cmp r0, #0
    beq L50d64
    cmp r10, #0x7c
    bne L50d64
    add r1, r7, #0x9000
    ldr r0, [r1, #0xff8]
    ldr r3, [r1, #0xfe8]
    ldr r2, [r1, #0xfec]
    mov r1, r3, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
L50d64:
    ldr r0, [sp, #8]
    cmp r0, #0
    beq L50d9c
    cmp r10, #0x7d
    bne L50d9c
    add r1, r7, #0x9000
    ldr r0, [r1, #0xff8]
    ldr r3, [r1, #0xfe8]
    ldr r2, [r1, #0xfec]
    mov r1, r3, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
L50d9c:
    mov r0, sb, lsl #0xf
    mov r3, r0, lsr #0x10
    add r0, r7, #0xa000
    strh r3, [r0, #2]
    ldr r1, [sp, #0xc]
    mov r0, r11
    mov r2, r6
    bl func_ov003_020520a0
    add r0, r10, #1
    mov r1, r0, lsl #0x10
    ldrh r2, [sp, #0x26]
    mov r10, r1, lsr #0x10
    cmp r10, #0x7e
    add r0, sb, r2
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    blo L50cdc
    mov r0, #0
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}