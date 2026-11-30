#include "types.h"

extern u8 data_ov003_020ead64[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020297bc();
extern u32 func_02029828();
extern u32 func_020298e4();
extern u32 func_02029930();
extern u32 func_02029c8c();
asm void func_ov003_0204dcf4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x9c
    ldr r1, =data_ov003_020eb720
    ldr r6, =data_ov003_020ead64
    ldr sb, [r1]
    add r5, sp, #0x1c
    mov r10, r0
    mov r4, #7
L4dd14:
    ldmia r6!, {r0, r1, r2, r3}
    stmia r5!, {r0, r1, r2, r3}
    subs r4, r4, #1
    bne L4dd14
    ldmia r6, {r0, r1, r2}
    stmia r5, {r0, r1, r2}
    add r0, sp, #0x1c
    ldr r0, [r0, r10, lsl #2]
    add r11, r10, #1
    cmp r10, r11
    str r0, [sp]
    bge L4e3a8
    mov r0, #8
    str r0, [sp, #0xc]
    mov r0, #4
    str r0, [sp, #0x10]
    mov r0, #7
    str r0, [sp, #0x18]
    mov r0, #6
    str r0, [sp, #0x14]
    mov r0, #2
    str r0, [sp, #8]
    mov r0, #1
    ldr r4, =data_ov003_020eb724
    add r7, sb, #0x37c
    mov r6, #0
    mov r5, #0x10000
    str r0, [sp, #4]
L4dd84:
    add r2, sb, #0x300
    ldrh r0, [r2, #0x60]
    cmp r0, #0
    bne L4dde8
    add r0, sb, #0x37c
    bl func_02029c8c
    ldr r1, [sp]
    add r0, sb, #0x37c
    bl func_02029930
    add r1, sb, #0x300
    strh r0, [r1, #0x5e]
    ldr r0, [sp, #4]
    strh r0, [r1, #0x60]
    ldrh r0, [r1, #0x5e]
    cmp r0, #0
    bne L4e39c
    add r0, sb, #0x37c
    bl func_020298e4
    add r0, sb, #0x300
    mov r1, #0
    strh r1, [r0, #0x60]
    add sp, sp, #0x9c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L4dde8:
    cmp r0, #2
    ldreq r0, [sp, #8]
    streqh r0, [r2, #0x60]
    beq L4e39c
    cmp r0, #3
    bne L4de7c
    ldrh r0, [r2, #0x5e]
    cmp r0, #0
    beq L4de5c
    mov r0, r7
    mov r1, r6
    mov r2, r6
    bl func_020297bc
    ldr r1, [sp, #0xc]
    mov r0, r7
    mov r2, r6
    bl func_020297bc
    add r0, sb, #0x37c
    mov r1, r6
    mov r2, r6
    bl func_020297bc
    add r0, sb, #0x37c
    mov r1, r6
    mov r2, r6
    bl func_020297bc
    ldr r0, [sp, #0x10]
    add r1, sb, #0x300
    strh r0, [r1, #0x60]
    b L4de74
L4de5c:
    mov r0, #0
    strh r0, [r2, #0x60]
    add sp, sp, #0x9c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L4de74:
    str r6, [sb, #0x368]
    b L4e39c
L4de7c:
    cmp r0, #1
    bne L4deb4
    ldr r3, [sb, #0x3a0]
    ldr r1, [sb, #0x39c]
    add r0, sb, #0x37c
    sub r1, r3, r1
    str r1, [sb, #0x36c]
    ldr r1, [sp, #0x14]
    strh r1, [r2, #0x60]
    mov r1, r6
    mov r2, r6
    str r6, [sb, #0x374]
    bl func_020297bc
    b L4e39c
L4deb4:
    cmp r0, #6
    bne L4e370
    cmp r10, #0
    ldr r0, [sb, #0x374]
    mov r8, r0, lsl #0xe
    bne L4dee4
    add r0, sb, #0x37c
    ldr r1, [r4]
    mov r2, r5
    add r1, r1, r8, lsl #2
    bl func_02029828
    str r0, [sb, #0x368]
L4dee4:
    cmp r10, #1
    bne L4df08
    add r0, sb, #0x37c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x368]
L4df08:
    cmp r10, #2
    bne L4df2c
    add r0, sb, #0x37c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x368]
L4df2c:
    cmp r10, #3
    bne L4df50
    add r0, sb, #0x37c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x368]
L4df50:
    cmp r10, #4
    bne L4df74
    add r0, sb, #0x37c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x368]
L4df74:
    cmp r10, #5
    bne L4df98
    add r0, sb, #0x37c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x368]
L4df98:
    cmp r10, #6
    bne L4dfb8
    add r0, sb, #0x37c
    ldr r1, [r4]
    mov r2, r5
    add r1, r1, r8, lsl #2
    bl func_02029828
    str r0, [sb, #0x368]
L4dfb8:
    cmp r10, #7
    bne L4dfdc
    add r0, sb, #0x37c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x368]
L4dfdc:
    cmp r10, #8
    bne L4e000
    add r0, sb, #0x37c
    ldr r2, [r4]
    add r1, r8, #0x30000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x368]
L4e000:
    cmp r10, #9
    bne L4e024
    add r0, sb, #0x37c
    ldr r2, [r4]
    add r1, r8, #0x30000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x368]
L4e024:
    cmp r10, #0xa
    bne L4e048
    add r0, sb, #0x37c
    ldr r2, [r4]
    add r1, r8, #0x5c000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x368]
L4e048:
    cmp r10, #0xb
    bne L4e06c
    add r0, sb, #0x37c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x368]
L4e06c:
    cmp r10, #0xc
    bne L4e090
    add r0, sb, #0x37c
    ldr r2, [r4]
    add r1, r8, #0x32000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x368]
L4e090:
    cmp r10, #0xd
    bne L4e0b4
    add r0, sb, #0x37c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x368]
L4e0b4:
    cmp r10, #0xe
    bne L4e0d8
    add r0, sb, #0x37c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x368]
L4e0d8:
    cmp r10, #0xf
    bne L4e0fc
    add r0, sb, #0x37c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x368]
L4e0fc:
    cmp r10, #0x10
    bne L4e120
    add r0, sb, #0x37c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x368]
L4e120:
    cmp r10, #0x11
    bne L4e144
    add r0, sb, #0x37c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x368]
L4e144:
    cmp r10, #0x12
    bne L4e168
    add r0, sb, #0x37c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x368]
L4e168:
    cmp r10, #0x13
    bne L4e18c
    add r0, sb, #0x37c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x368]
L4e18c:
    cmp r10, #0x14
    bne L4e1b0
    add r0, sb, #0x37c
    ldr r2, [r4]
    add r1, r8, #0x30000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x368]
L4e1b0:
    cmp r10, #0x15
    bne L4e1d4
    add r0, sb, #0x37c
    ldr r2, [r4]
    add r1, r8, #0x30000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x368]
L4e1d4:
    cmp r10, #0x16
    bne L4e1f8
    add r0, sb, #0x37c
    ldr r2, [r4]
    add r1, r8, #0x32000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x368]
L4e1f8:
    cmp r10, #0x17
    bne L4e21c
    add r0, sb, #0x37c
    ldr r2, [r4]
    add r1, r8, #0x30000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x368]
L4e21c:
    cmp r10, #0x18
    bne L4e23c
    add r0, sb, #0x37c
    ldr r1, [r4]
    mov r2, r5
    add r1, r1, r8, lsl #2
    bl func_02029828
    str r0, [sb, #0x368]
L4e23c:
    cmp r10, #0x19
    bne L4e260
    add r0, sb, #0x37c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x368]
L4e260:
    cmp r10, #0x1a
    bne L4e284
    add r0, sb, #0x37c
    ldr r2, [r4]
    add r1, r8, #0x27000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x368]
L4e284:
    cmp r10, #0x1b
    bne L4e2a8
    add r0, sb, #0x37c
    ldr r2, [r4]
    add r1, r8, #0x30000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x368]
L4e2a8:
    cmp r10, #0x1c
    bne L4e2cc
    add r0, sb, #0x37c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x368]
L4e2cc:
    cmp r10, #0x1d
    bne L4e2f0
    add r0, sb, #0x37c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x368]
L4e2f0:
    cmp r10, #0x1e
    bne L4e314
    add r1, r8, #0x40000
    add r0, sb, #0x37c
    ldr r3, [r4]
    mov r2, r5
    add r1, r3, r1, lsl #2
    bl func_02029828
    str r0, [sb, #0x368]
L4e314:
    ldr r1, [sb, #0x370]
    ldr r0, [sb, #0x36c]
    cmp r1, r0
    ble L4e33c
    ldr r0, [sp, #0x18]
    add r1, sb, #0x300
    strh r0, [r1, #0x60]
    str r6, [sb, #0x374]
    str r6, [sb, #0x370]
    b L4e39c
L4e33c:
    add r1, sb, #0x370
    ldr r0, [r1]
    add r2, sb, #0x374
    add r0, r0, #0x10000
    str r0, [r1]
    ldr r0, [r2]
    add r1, sb, #0x8700
    add r0, r0, #1
    str r0, [r2]
    ldr r0, =0x04000006
    ldrh r0, [r0]
    strh r0, [r1, #0xe]
    b L4e39c
L4e370:
    cmp r0, #7
    bne L4e39c
    add r0, sb, #0x37c
    bl func_020298e4
    add r0, sb, #0x300
    mov r1, #0
    strh r1, [r0, #0x60]
    add sp, sp, #0x9c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L4e39c:
    add r10, r10, #1
    cmp r10, r11
    blt L4dd84
L4e3a8:
    mov r0, #0
    add sp, sp, #0x9c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}