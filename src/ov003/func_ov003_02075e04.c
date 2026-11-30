#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02006584();
extern u32 func_020080d0();
extern u32 func_02008a60();
extern u32 func_02008c60();
extern u32 func_0200e8f4();
extern void func_ov003_0204f0c8(u32 a0);
extern u32 func_ov003_02051638();
extern u32 func_ov003_02052100();
extern u32 func_ov003_0207af64();
asm void func_ov003_02075e04(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    ldr r0, =data_ov003_020eb720
    mov r3, #0x17
    ldr r10, [r0]
    mov r2, #0x40
    mov r0, #0x2f
    mov r4, #0
    ldr r1, =0x0000b8dc
    strb r3, [sp, #4]
    strb r3, [sp, #5]
    strb r3, [sp, #6]
    strb r3, [sp, #7]
    strb r2, [sp, #8]
    strb r0, [sp, #9]
    strb r4, [sp, #0xa]
    add r3, r10, #0x8700
    ldrh r2, [r3, #0x36]
    add sb, r10, r1
    cmp r2, #0x20
    bhs L76450
    cmp r2, #3
    bhs L75e68
    ldrh r0, [r10, #0x32]
    bl func_ov003_0204f0c8
L75e68:
    bl func_ov003_02051638
    mov r0, #0
    bl func_ov003_0207af64
    mov r6, #0x28
    mov r5, #0
    mov r4, #0xc0
    mov r7, #0x1c
L75e84:
    mla r0, r6, r7, r10
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x2e
    blo L75e84
    ldrh r1, [sb, #0xcc]
    mov r5, #0xa
    mov r0, r1, lsl #4
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #5
    add r0, r1, r0, lsr #26
    mov r0, r0, lsl #0xa
    mov r6, r0, asr #0x10
    ldr r0, =0x000091e8
    add r4, r10, r0
    mov r7, #0x1c
L75ee4:
    mla r0, r5, r7, r4
    ldr r2, [r0, #8]
    ldr r1, [r0, #0xc]
    add r2, r2, #0xb8
    add r3, r2, r6
    add r2, r1, #0x14
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0xd
    blo L75ee4
    ldrh r1, [sb, #0xce]
    mov r6, #0xd
    mov r0, r1, lsl #4
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #5
    add r0, r1, r0, lsr #26
    mov r0, r0, lsl #0xa
    mov r4, r0, asr #0x10
    ldr r0, =0x000091e8
    add r5, r10, r0
    mov r7, #0x1c
L75f5c:
    mla r0, r6, r7, r5
    ldr r2, [r0, #8]
    ldr r1, [r0, #0xc]
    add r2, r2, #0xa4
    add r3, r2, r4
    add r2, r1, #0x24
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x10
    blo L75f5c
    mov r7, #0x14
    mov r6, #0
    mov r5, #0xc0
    mov r8, #0x1c
L75fb0:
    mla r0, r7, r8, r10
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x17
    blo L75fb0
    ldr r0, =0x000091e8
    mov r6, #0x1e
    add r5, r10, r0
    mov r7, #0x1c
L75fec:
    mla r0, r6, r7, r5
    ldr r2, [r0, #8]
    ldr r1, [r0, #0xc]
    add r2, r2, #0xb8
    add r3, r2, r4
    add r2, r1, #0x24
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x20
    blo L75fec
    add r0, r10, #0x8800
    ldrh r1, [r0, #0x14]
    mov r5, #0x2e
    mov r7, #0x1c
    mov r0, r1, lsl #4
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #3
    add r0, r1, r0, lsr #28
    mov r0, r0, lsl #0xc
    mov r6, r0, asr #0x10
    ldr r0, =0x000091e8
    cmp r6, #0x80
    movgt r6, #0x80
    add r4, r10, r0
L76070:
    mul r1, r5, r7
    add r0, r4, r1
    ldr r8, [r4, r1]
    ldr r3, [r0, #8]
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    add r3, r8, r3
    sub r3, r3, r6
    add r2, r2, r1
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x30
    blo L76070
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne L76170
    ldr r0, =0x000091e8
    mov r7, #0x46
    add r6, r10, r0
    mov r0, #0x1c
    mov r5, #0
    mov r4, #0xc0
    add r11, r10, #0x8800
    str r0, [sp]
L760f0:
    ldr r0, [sp]
    ldrh r1, [r11, #0x14]
    mla r8, r7, r0, r6
    cmp r1, #0
    bne L76148
    ldr r3, [r8]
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
    ldr r0, [r8, #0x10]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
    b L76158
L76148:
    ldr r0, [r8, #0x10]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
L76158:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x4a
    blo L760f0
    b L761ac
L76170:
    mov r6, #0x46
    mov r5, #0
    mov r4, #0xc0
    mov r7, #0x1c
L76180:
    mla r0, r6, r7, r10
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x4a
    blo L76180
L761ac:
    ldr r1, =0x00008808
    mov r3, #0
L761b4:
    add r2, r10, r3, lsl #1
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
    blo L761b4
    ldr r1, =0x00008808
    mov r3, #7
L761ec:
    add r2, r10, r3, lsl #1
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
    blo L761ec
    add r0, r10, #0x8800
    ldrh r0, [r0, #0x14]
    mov r2, #0
    cmp r0, #0x20
    ldrlo r0, =0x00008814
    addlo r1, r10, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r1, sb, #0xcc
L76244:
    ldrh r0, [sb, #0xcc]
    cmp r0, #0x20
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #2
    blo L76244
    mov r2, #0
    add r1, sb, #0xce
L76274:
    ldrh r0, [sb, #0xce]
    cmp r0, #0x20
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #2
    blo L76274
    add r0, r10, #0x8600
    ldrh r0, [r0, #0xce]
    cmp r0, #1
    bne L7655c
    add r0, r10, #0x8700
    ldrh r0, [r0, #0x36]
    cmp r0, #0xf
    bne L7655c
    bl func_02008c60
    cmp r0, #0
    bne L7655c
    add r0, r10, #0x300
    ldrh r1, [r0, #0x52]
    ldr r0, =0x0000fffe
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L76384
    add r1, sp, #4
    mov r0, #0
    bl func_020080d0
    add r2, r10, #0x200
    ldrh r0, [r2, #0x76]
    mov r3, #0x2f
    add r1, sp, #4
    strb r0, [sp, #4]
    ldrh r4, [r2, #0x78]
    mov r0, #0
    strb r4, [sp, #5]
    ldrh r4, [r2, #0x7a]
    strb r4, [sp, #6]
    ldrh r2, [r2, #0x74]
    strb r3, [sp, #9]
    strb r2, [sp, #8]
    ldrb r2, [r10, #0x178]
    strb r2, [sp, #0xa]
    bl func_0200e8f4
    add r1, sp, #4
    mov r0, #1
    bl func_020080d0
    add r2, r10, #0x200
    ldrh r0, [r2, #0x80]
    mov r3, #0x2f
    add r1, sp, #4
    strb r0, [sp, #4]
    ldrh r4, [r2, #0x82]
    mov r0, #1
    strb r4, [sp, #5]
    ldrh r4, [r2, #0x84]
    strb r4, [sp, #6]
    ldrh r2, [r2, #0x7e]
    strb r3, [sp, #9]
    strb r2, [sp, #8]
    ldrb r2, [r10, #0x179]
    strb r2, [sp, #0xa]
    bl func_0200e8f4
    b L7655c
L76384:
    cmp r1, #4
    bne L7655c
    add r1, sp, #4
    mov r0, #0
    bl func_020080d0
    add r0, r10, #0x200
    ldrh r1, [r0, #0x76]
    strb r1, [sp, #4]
    ldrh r1, [r0, #0x78]
    strb r1, [sp, #5]
    ldrh r1, [r0, #0x7a]
    strb r1, [sp, #6]
    ldrh r1, [r0, #0x7c]
    strb r1, [sp, #7]
    ldrh r0, [r0, #0x74]
    add r1, sp, #4
    strb r0, [sp, #8]
    ldrh r0, [sb, #0x9a]
    cmp r0, #0
    addeq r0, r10, #0x100
    ldreqh r0, [r0, #0x28]
    streqb r0, [sp, #9]
    ldrb r2, [r10, #0x178]
    mov r0, #0
    strb r2, [sp, #0xa]
    bl func_0200e8f4
    add r1, sp, #4
    mov r0, #1
    bl func_020080d0
    add r0, r10, #0x200
    ldrh r1, [r0, #0x80]
    strb r1, [sp, #4]
    ldrh r1, [r0, #0x82]
    strb r1, [sp, #5]
    ldrh r1, [r0, #0x84]
    strb r1, [sp, #6]
    ldrh r1, [r0, #0x86]
    strb r1, [sp, #7]
    ldrh r0, [r0, #0x7e]
    add r1, sp, #4
    strb r0, [sp, #8]
    ldrh r0, [sb, #0x9a]
    cmp r0, #0
    addeq r0, r10, #0x100
    ldreqh r0, [r0, #0x2a]
    streqb r0, [sp, #9]
    ldrb r2, [r10, #0x179]
    mov r0, #1
    strb r2, [sp, #0xa]
    bl func_0200e8f4
    b L7655c
L76450:
    mov r1, #0x3e8
    strh r1, [r3, #0x18]
    strh r4, [r10, #0x16]
    mov r4, #0x1f4
    strh r4, [r3, #0x18]
    add r2, r10, #0x8600
    ldrh r1, [r2, #0xce]
    cmp r1, #1
    bne L76500
    mov r1, #1
    strh r1, [r2, #0xc2]
    add r1, r10, #0x300
    ldrh r3, [r1, #0x50]
    cmp r3, #0
    bne L764a8
    ldrh r0, [sb, #0x9a]
    cmp r0, #0
    movne r0, #0x38
    strneh r0, [r2, #0xc0]
    moveq r0, #0x5d
    streqh r0, [r2, #0xc0]
    b L764e0
L764a8:
    cmp r3, #1
    bne L764e0
    ldrh r3, [r1, #0x52]
    ldr r1, =0x0000fffe
    add r1, r3, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    strlsh r0, [r2, #0xc0]
    bls L764e0
    cmp r3, #4
    streqh r0, [r2, #0xc0]
    movne r0, #0x13
    strneh r0, [r2, #0xc0]
L764e0:
    add r0, sp, #0xc
    bl func_02008a60
    mov r0, #0x20
    bl func_02006584
    add r0, r10, #0x8700
    mov r1, #1
    strh r1, [r0, #0x18]
    b L7654c
L76500:
    strh r4, [r3, #0x18]
    add r0, r10, #0x300
    ldrh r1, [r0, #0x52]
    ldr r0, =0x0000fffe
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    movls r0, #0x19
    strlsh r0, [r2, #0xc0]
    bls L76540
    cmp r1, #4
    moveq r0, #0x29
    streqh r0, [r2, #0xc0]
    movne r0, #0x13
    strneh r0, [r2, #0xc0]
L76540:
    add r0, r10, #0x8600
    mov r1, #0
    strh r1, [r0, #0xc2]
L7654c:
    add sp, sp, #0x14
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L7655c:
    ldr r1, =0x00008736
    mov r0, #0
    add r2, r10, r1
    ldrh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}