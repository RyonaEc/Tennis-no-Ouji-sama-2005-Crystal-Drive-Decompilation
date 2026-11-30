#include "types.h"

extern u8 data_ov003_020eb720[];
extern void func_ov003_0204f0c8(u32 a0);
extern u32 func_ov003_02051638();
extern u32 func_ov003_02052100();
extern u32 func_ov003_02080a64();
extern u32 func_ov003_020ce080();
asm void func_ov003_0207e3a8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    ldr r0, =data_ov003_020eb720
    ldr r4, [r0]
    add r0, r4, #0x8700
    ldrh r0, [r0, #0x36]
    cmp r0, #0x20
    bhs L7e968
    cmp r0, #3
    bhs L7e3d8
    ldrh r0, [r4, #0x32]
    bl func_ov003_0204f0c8
L7e3d8:
    bl func_ov003_02051638
    mov r0, #2
    strh r0, [r4, #0x36]
    mov r7, #0x1e
    ldr r0, =0x000091e8
    add r6, r4, r0
    add r5, r4, #0x8700
    mov sb, #0x1c
L7e3f8:
    mul r0, r7, sb
    add r8, r6, r0
    ldr r1, [r6, r0]
    ldr r0, [r8, #4]
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r8, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r0, [r5, #0x36]
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    bne L7e454
    ldr r0, [r8, #4]
    cmp r0, #0xc0
    addlt r1, r8, #4
    ldrlt r0, [r1]
    addlt r0, r0, #2
    strlt r0, [r1]
    b L7e46c
L7e454:
    ldr r0, [r8, #4]
    cmp r0, #0xc0
    addlt r1, r8, #4
    ldrlt r0, [r1]
    addlt r0, r0, #1
    strlt r0, [r1]
L7e46c:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x20
    blo L7e3f8
    ldr r0, =0x000091e8
    mov r7, #0x14
    add r6, r4, r0
    add r5, r4, #0x8700
    mov sb, #0x1c
L7e494:
    mul r0, r7, sb
    add r8, r6, r0
    ldr r1, [r6, r0]
    ldr r0, [r8, #4]
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r8, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r0, [r5, #0x36]
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    bne L7e4f0
    ldr r0, [r8, #4]
    cmp r0, #0xc0
    addlt r1, r8, #4
    ldrlt r0, [r1]
    addlt r0, r0, #2
    strlt r0, [r1]
    b L7e508
L7e4f0:
    ldr r0, [r8, #4]
    cmp r0, #0xc0
    addlt r1, r8, #4
    ldrlt r0, [r1]
    addlt r0, r0, #1
    strlt r0, [r1]
L7e508:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x16
    blo L7e494
    ldr r0, =0x000091e8
    mov r6, #6
    add r5, r4, r0
    mov r8, #0x1c
L7e52c:
    mul r0, r6, r8
    add r7, r5, r0
    ldr r1, [r5, r0]
    ldr r0, [r7, #4]
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldr r0, [r7, #4]
    cmp r0, #0xc0
    addlt r1, r7, #4
    ldrlt r0, [r1]
    addlt r0, r0, #1
    strlt r0, [r1]
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0xb
    blo L7e52c
    ldr r0, =0x000091e8
    mov r7, #0
    add r6, r4, r0
    add r5, r4, #0x8700
    mov sb, #0x1c
L7e594:
    mul r0, r7, sb
    add r8, r6, r0
    ldr r1, [r6, r0]
    ldr r0, [r8, #4]
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r8, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r0, [r5, #0x36]
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    bne L7e5f0
    ldr r0, [r8, #4]
    cmp r0, #0xc0
    addlt r1, r8, #4
    ldrlt r0, [r1]
    addlt r0, r0, #2
    strlt r0, [r1]
    b L7e608
L7e5f0:
    ldr r0, [r8, #4]
    cmp r0, #0xc0
    addlt r1, r8, #4
    ldrlt r0, [r1]
    addlt r0, r0, #1
    strlt r0, [r1]
L7e608:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #3
    blo L7e594
    ldr r0, =0x00009568
    add r5, r4, r0
    ldr r1, [r5]
    ldr r0, [r5, #4]
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r5, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r4, #0x8700
    ldrh r0, [r0, #0x36]
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    bne L7e67c
    ldr r0, [r5, #4]
    cmp r0, #0xc0
    addlt r1, r5, #4
    ldrlt r0, [r1]
    addlt r0, r0, #2
    strlt r0, [r1]
    b L7e694
L7e67c:
    ldr r0, [r5, #4]
    cmp r0, #0xc0
    addlt r1, r5, #4
    ldrlt r0, [r1]
    addlt r0, r0, #1
    strlt r0, [r1]
L7e694:
    ldr r0, =0x000091e8
    mov r7, #0x46
    add r6, r4, r0
    add r5, r4, #0x8700
    mov sb, #0x1c
L7e6a8:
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
    bl func_ov003_02052100
    ldrh r0, [r5, #0x36]
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    bne L7e714
    ldr r0, [r8, #4]
    cmp r0, #0xc0
    addlt r1, r8, #4
    ldrlt r0, [r1]
    addlt r0, r0, #2
    strlt r0, [r1]
    b L7e72c
L7e714:
    ldr r0, [r8, #4]
    cmp r0, #0xc0
    addlt r1, r8, #4
    ldrlt r0, [r1]
    addlt r0, r0, #1
    strlt r0, [r1]
L7e72c:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x4a
    blo L7e6a8
    mov r8, #0x28
    mov r7, #0
    mov r6, #0xc0
    mov r5, #0x1c
L7e750:
    mla r0, r8, r5, r4
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x2e
    blo L7e750
    mov r8, #0x2e
    mov r7, #0
    mov r6, #0xc0
    mov r5, #0x1c
L7e78c:
    mla r0, r8, r5, r4
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x30
    blo L7e78c
    mov r8, #0x21
    mov r7, #0
    mov r6, #0xc0
    mov r5, #0x1c
L7e7c8:
    mla r0, r8, r5, r4
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x23
    blo L7e7c8
    ldr r1, =0x00008808
    mov r3, #0
L7e7fc:
    add r2, r4, r3, lsl #1
    add r0, r2, #0x8800
    ldrh r0, [r0, #8]
    cmp r0, #0x20
    ldrloh r0, [r2, r1]!
    addlo r0, r0, #1
    strloh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #5
    blo L7e7fc
    ldr r1, =0x00008808
    mov r3, #7
L7e834:
    add r2, r4, r3, lsl #1
    add r0, r2, #0x8800
    ldrh r0, [r0, #8]
    cmp r0, #0x20
    ldrloh r0, [r2, r1]!
    addlo r0, r0, #1
    strloh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0xc
    blo L7e834
    mov r0, #0
    bl func_ov003_02080a64
    add r0, r4, #0x8600
    ldrh r0, [r0, #0xce]
    cmp r0, #2
    bne L7e9e0
    mov r8, #0x3c
    mov r7, #0
    mov r6, #0xc0
    mov r5, #0x1c
L7e88c:
    mla r0, r8, r5, r4
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x46
    blo L7e88c
    mov r8, #0x46
    mov r7, #0
    mov r6, #0xc0
    mov r5, #0x1c
L7e8c8:
    mla r0, r8, r5, r4
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x50
    blo L7e8c8
    mov r1, #0
    mov r3, r1
L7e8fc:
    add r0, r1, #1
    add r2, r4, r1, lsl #1
    mov r1, r0, lsl #0x10
    add r0, r2, #0x200
    mov r1, r1, lsr #0x10
    strh r3, [r0, #0xcc]
    cmp r1, #4
    blo L7e8fc
    add r0, r4, #0x300
    ldrh r0, [r0, #0x52]
    bl func_ov003_020ce080
    mov r8, #0x64
    mov r7, #0
    mov r6, #0xc0
    mov r5, #0x1c
L7e938:
    mla r0, r8, r5, r4
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x7c
    blo L7e938
    b L7e9e0
L7e968:
    add r0, r4, #0x8600
    ldrh r0, [r0, #0xce]
    cmp r0, #2
    ldreq r1, =0x04001000
    ldreq r0, [r1]
    biceq r0, r0, #0x1f00
    orreq r0, r0, #0x100
    streq r0, [r1]
    add r1, r4, #0x8600
    mov r0, #0
    strh r0, [r1, #0xc2]
    ldrh r0, [r1, #0xce]
    cmp r0, #1
    bne L7e9b8
    mov r0, #0x2c
    strh r0, [r1, #0xc0]
    add r0, r4, #0x8700
    mov r1, #0x1f4
    strh r1, [r0, #0x18]
    b L7e9e0
L7e9b8:
    add r0, r4, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0
    movne r0, #0x26
    strneh r0, [r1, #0xc0]
    moveq r0, #0x16
    streqh r0, [r1, #0xc0]
    add r0, r4, #0x8700
    mov r1, #0x1f4
    strh r1, [r0, #0x18]
L7e9e0:
    ldr r1, =0x00008736
    mov r0, #1
    add r2, r4, r1
    ldrh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}