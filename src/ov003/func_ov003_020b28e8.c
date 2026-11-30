#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02006504();
extern u32 func_02006c40();
extern u32 func_02008c60();
extern u32 func_02013278();
extern u32 func_02013384();
extern u32 func_020135cc();
extern u32 func_02021b14();
extern u32 func_02026a04();
extern u32 func_ov003_0204c8a0();
extern u32 func_ov003_0204eeb8();
extern u32 func_ov003_0204f2b0();
extern u32 func_ov003_02050460();
extern u32 func_ov003_020504bc();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_02052100();
extern u32 func_ov003_02053ccc();
extern u32 func_ov003_020b1128();
extern u32 func_ov003_020b51bc();
asm void func_ov003_020b28e8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    ldr r1, =data_ov003_020eb720
    ldr r0, =0x0000b8dc
    ldr sb, [r1]
    add r8, sb, r0
    bl func_02008c60
    add r2, sp, #8
    mov r1, #0
    strh r1, [r2]
    strh r1, [r2, #2]
    add r1, sb, #0x8600
    ldrh r1, [r1, #0xc2]
    ldr r4, =0x04000048
    ldr r3, =0x04001048
    strh r1, [sb, #0x32]
    ldrh r2, [r4]
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    bic r2, r2, #0x3f
    orr r2, r2, #0x14
    orr r2, r2, #0x20
    strh r2, [r4]
    ldrh r2, [r3]
    str r0, [sp, #4]
    add r1, sb, #0xad00
    bic r0, r2, #0x3f
    orr r0, r0, #0x12
    orr r0, r0, #0x20
    strh r0, [r3]
    ldrh r0, [r1, #0xfe]
    cmp r0, #0x80
    blo Lb29c4
    ldrh r0, [r8, #0x78]
    cmp r0, #0
    bne Lb2990
    ldr r1, =0x04001000
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1700
    str r0, [r1]
    b Lb29c4
Lb2990:
    ldrh r0, [r8, #0x74]
    cmp r0, #0
    ldrne r1, =0x04001000
    ldrne r0, [r1]
    bicne r0, r0, #0x1f00
    orrne r0, r0, #0x1f00
    strne r0, [r1]
    bne Lb29c4
    ldr r1, =0x04001000
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1700
    str r0, [r1]
Lb29c4:
    add r2, sb, #0x8900
    ldrh r3, [r2, #0x84]
    mov r1, #9
    ldr r0, =0x04000050
    str r3, [sp]
    ldrh r3, [r2, #0x7c]
    mov r2, r1
    bl func_02021b14
    ldrh r0, [r8, #0x74]
    cmp r0, #0
    bne Lb2a10
    add r2, sb, #0x8900
    ldrh r3, [r2, #0x86]
    mov r1, #4
    ldr r0, =0x04001050
    str r3, [sp]
    ldrh r3, [r2, #0x7e]
    mov r2, r1
    bl func_02021b14
Lb2a10:
    add r0, sb, #0x8800
    ldrh r0, [r0, #8]
    cmp r0, #0
    bne Lb2af4
    ldrh r0, [r8, #0x78]
    cmp r0, #0
    bne Lb2af4
    ldrh r0, [r8, #0x3c]
    cmp r0, #0
    beq Lb2aa8
    add r0, sb, #0x8900
    ldrh r0, [r0, #0x7c]
    mov r2, #0
    cmp r0, #0x10
    ldrlo r0, =0x0000897c
    addlo r1, sb, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, sb, #0x8900
    ldrh r0, [r0, #0x84]
    cmp r0, #0
    ldrne r0, =0x00008984
    addne r1, sb, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
Lb2a7c:
    add r1, r8, r2, lsl #1
    ldrh r0, [r1, #0x20]
    cmp r0, #0
    ldrneh r0, [r1, #0x20]!
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #8
    blo Lb2a7c
Lb2aa8:
    ldrh r0, [r8, #0x74]
    cmp r0, #0
    bne Lb2af4
    add r0, sb, #0x8900
    ldrh r0, [r0, #0x7e]
    cmp r0, #0x10
    ldrlo r0, =0x0000897e
    addlo r1, sb, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, sb, #0x8900
    ldrh r0, [r0, #0x86]
    cmp r0, #0
    ldrne r0, =0x00008986
    addne r1, sb, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
Lb2af4:
    ldr r2, =0x04000008
    ldr r5, =0x0400000a
    ldrh r1, [r2]
    ldr r4, =0x0400000e
    ldr r0, =0x000001f9
    bic r1, r1, #3
    orr r1, r1, #2
    strh r1, [r2]
    ldrh r3, [r5]
    add r1, sb, #0xad00
    mov r2, #0
    bic r3, r3, #3
    strh r3, [r5]
    ldrh r3, [r4]
    bic r3, r3, #3
    orr r3, r3, #3
    strh r3, [r4]
    strh r2, [r1, #0xf4]
    bl func_ov003_02053ccc
    ldr r1, =0x04000048
    ldrh r0, [r1]
    bic r0, r0, #0x3f
    orr r0, r0, #0x1b
    orr r0, r0, #0x20
    strh r0, [r1]
    ldrh r1, [r8, #0x3c]
    ldrh r0, [r8, #0x3e]
    cmp r1, r0
    bne Lb2b74
    ldrh r0, [r8, #0x2c]
    cmp r0, #0
    beq Lb30c4
Lb2b74:
    ldrh r1, [r8, #0x20]
    mov r5, #0
    mov r0, r1, lsl #4
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #4
    add r0, r1, r0, lsr #27
    mov r0, r0, lsl #0xb
    mov r6, r0, asr #0x10
    ldr r0, =0x000091e8
    mov r10, r5
    add r4, sb, r0
Lb2ba8:
    mov r0, #0x1c
    mul r0, r5, r0
    add r7, r4, r0
    ldr r3, [r4, r0]
    ldr r2, [r7, #8]
    ldr r1, [r7, #4]
    ldr r0, [r7, #0xc]
    add r2, r3, r2
    add r2, r6, r2
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r11, [r7, #0x1a]
    ldrh r3, [r8]
    ldr r0, [r7, #0x10]
    mov r1, r10
    mov r2, r10
    mov r7, #6
    mla r7, r3, r7, r11
    mov r3, r7, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #2
    blo Lb2ba8
    ldrh r1, [r8, #0x22]
    mov r5, #6
    mov r0, r1, lsl #4
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #4
    add r0, r1, r0, lsr #27
    mov r0, r0, lsl #0xb
    mov r7, r0, asr #0x10
    ldr r0, =0x000091e8
    mov r10, #0
    add r4, sb, r0
Lb2c58:
    mov r0, #0x1c
    mul r0, r5, r0
    add r6, r4, r0
    ldr r3, [r4, r0]
    ldr r2, [r6, #8]
    ldr r1, [r6, #4]
    ldr r0, [r6, #0xc]
    add r2, r3, r2
    add r2, r7, r2
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r6, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r11, [r6, #0x1a]
    ldrh r3, [r8, #2]
    ldr r0, [r6, #0x10]
    mov r1, r10
    mov r2, r10
    mov r6, #6
    mla r6, r3, r6, r11
    mov r3, r6, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #8
    blo Lb2c58
    ldrh r1, [r8, #0x24]
    mov r5, #0xc
    mov r0, r1, lsl #4
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #4
    add r0, r1, r0, lsr #27
    mov r0, r0, lsl #0xb
    mov r7, r0, asr #0x10
    ldr r0, =0x000091e8
    mov r10, #0
    add r4, sb, r0
Lb2d08:
    mov r0, #0x1c
    mul r0, r5, r0
    add r6, r4, r0
    ldr r3, [r4, r0]
    ldr r2, [r6, #8]
    ldr r1, [r6, #4]
    ldr r0, [r6, #0xc]
    add r2, r3, r2
    add r2, r7, r2
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r6, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r11, [r6, #0x1a]
    ldrh r3, [r8, #4]
    ldr r0, [r6, #0x10]
    mov r1, r10
    mov r2, r10
    mov r6, #6
    mla r6, r3, r6, r11
    mov r3, r6, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0xe
    blo Lb2d08
    ldrh r1, [r8, #0x26]
    mov r5, #0x12
    mov r0, r1, lsl #4
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #4
    add r0, r1, r0, lsr #27
    mov r0, r0, lsl #0xb
    mov r7, r0, asr #0x10
    ldr r0, =0x000091e8
    mov r10, #0
    add r4, sb, r0
Lb2db8:
    mov r0, #0x1c
    mul r0, r5, r0
    add r6, r4, r0
    ldr r3, [r4, r0]
    ldr r2, [r6, #8]
    ldr r1, [r6, #4]
    ldr r0, [r6, #0xc]
    add r2, r3, r2
    add r2, r7, r2
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r6, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r11, [r6, #0x1a]
    ldrh r3, [r8, #6]
    ldr r0, [r6, #0x10]
    mov r1, r10
    mov r2, r10
    mov r6, #6
    mla r6, r3, r6, r11
    mov r3, r6, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x14
    blo Lb2db8
    ldrh r1, [r8, #0x28]
    mov r5, #0x16
    mov r0, r1, lsl #4
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #4
    add r0, r1, r0, lsr #27
    mov r0, r0, lsl #0xb
    mov r7, r0, asr #0x10
    ldr r0, =0x000091e8
    mov r10, #0
    add r4, sb, r0
Lb2e68:
    mov r0, #0x1c
    mul r0, r5, r0
    add r6, r4, r0
    ldr r3, [r4, r0]
    ldr r2, [r6, #8]
    ldr r1, [r6, #4]
    ldr r0, [r6, #0xc]
    add r2, r3, r2
    add r2, r7, r2
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r6, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r11, [r6, #0x1a]
    ldrh r3, [r8, #8]
    ldr r0, [r6, #0x10]
    mov r1, r10
    mov r2, r10
    mov r6, #6
    mla r6, r3, r6, r11
    mov r3, r6, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x18
    blo Lb2e68
    ldrh r2, [r8, #0x2a]
    ldr r1, =0x000094c0
    mov r0, r2, lsl #4
    mul r0, r2, r0
    add r0, r0, r0, lsr #31
    add r4, sb, r1
    mov r1, r0, asr #1
    mov r0, r1, asr #4
    add r0, r1, r0, lsr #27
    ldr r2, [r4]
    ldr r1, [r4, #8]
    mov r0, r0, lsl #0xb
    add r1, r2, r1
    add r0, r1, r0, asr #16
    add r0, r0, #8
    mov r1, r0, lsl #0x10
    ldr r3, [r4, #4]
    ldr r2, [r4, #0xc]
    ldr r0, [r4, #0x10]
    add r2, r3, r2
    mov r2, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r0, [r8, #0xa]
    mov r1, #0
    ldrh r3, [r4, #0x1a]
    sub r2, r0, #1
    ldr r0, [r4, #0x10]
    add r2, r3, r2, lsl #2
    mov r3, r2, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    ldrh r1, [r8, #0x2c]
    mov r5, #0x20
    mov r0, r1, lsl #4
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #4
    add r0, r1, r0, lsr #27
    mov r0, r0, lsl #0xb
    mov r7, r0, asr #0x10
    ldr r0, =0x000091e8
    mov r10, #0
    add r4, sb, r0
Lb2fa0:
    mov r0, #0x1c
    mul r0, r5, r0
    add r6, r4, r0
    ldr r3, [r4, r0]
    ldr r2, [r6, #8]
    ldr r1, [r6, #4]
    ldr r0, [r6, #0xc]
    add r2, r3, r2
    add r2, r7, r2
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r6, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r11, [r6, #0x1a]
    ldrh r3, [r8, #0xc]
    ldr r0, [r6, #0x10]
    mov r1, r10
    mov r2, r10
    mov r6, #6
    mla r6, r3, r6, r11
    mov r3, r6, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x22
    blo Lb2fa0
    ldrh r1, [r8, #0x20]
    mov r5, #0x32
    mov r0, r1, lsl #4
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #4
    add r0, r1, r0, lsr #27
    mov r0, r0, lsl #0xb
    mov r7, r0, asr #0x10
    ldr r0, =0x000091e8
    mov r10, #5
    add r4, sb, r0
    mov r11, #0
Lb3054:
    mov r0, #0x1c
    mul r0, r5, r0
    add r6, r4, r0
    ldr r3, [r4, r0]
    ldr r2, [r6, #8]
    ldr r1, [r6, #4]
    ldr r0, [r6, #0xc]
    add r2, r3, r2
    add r2, r7, r2
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r6, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r3, [r6, #0x1a]
    ldr r0, [r6, #0x10]
    mov r1, r10
    mov r2, r11
    bl func_ov003_020520a0
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x3a
    blo Lb3054
    ldrh r0, [r8, #0x3c]
    strh r0, [r8, #0x3e]
Lb30c4:
    bl func_02008c60
    cmp r0, #0
    beq Lb30ec
    ldrh r0, [r8, #0x36]
    cmp r0, #0
    bne Lb30ec
    bl func_02006c40
    ldrb r0, [r8, #0x80]
    mov r1, #0
    bl func_020135cc
Lb30ec:
    add r0, sb, #0x8600
    add r1, sb, #0xb600
    ldrh r2, [r0, #0xd6]
    ldrh r0, [r1, #0xc]
    orrs r0, r2, r0
    bne Lb3434
    ldrh r0, [r8, #0x78]
    cmp r0, #0
    bne Lb3434
    mov r0, #2
    bl func_ov003_0204c8a0
    add r1, sb, #0x100
    strh r0, [r1, #0xae]
    ldrh r4, [r1, #0xae]
    cmp r4, #0
    beq Lb3434
    cmp r4, #1
    bne Lb3198
    add r0, sb, #0x200
    ldrh r1, [r0, #0x62]
    cmp r1, #0
    bne Lb3434
    ldrh r1, [r0, #0x5e]
    mov r2, #0x1200
    cmp r1, #0
    movne r1, #0
    strneh r1, [r0, #0x5e]
    moveq r1, #1
    streqh r1, [r0, #0x5e]
    mov r0, #0
    str r0, [sp, #0xc]
    ldr r0, [sp, #0xc]
    ldr r1, =0x0660c800
    bl func_02026a04
    bl func_ov003_0204f2b0
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    add r0, sb, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    strh r1, [r0, #0x64]
    b Lb3434
Lb3198:
    cmp r4, #2
    bne Lb3208
    add r0, sb, #0x200
    ldrh r0, [r0, #0x62]
    cmp r0, #0
    bne Lb3434
    ldrh r0, [sb, #0x48]
    cmp r0, #0
    beq Lb31ec
    mov r2, #0
    mov r0, #1
    mov r1, #0xd
    strh r2, [sb, #0x48]
    bl func_02006504
    mov r0, #1
    strh r0, [sb, #0x4c]
    add r0, sb, #0x200
    mov r1, #4
    strh r1, [r0, #0x64]
    strh r1, [r0, #0x62]
    b Lb3434
Lb31ec:
    ldrh r0, [sb, #0x4a]
    cmp r0, #0
    beq Lb3434
    mov r0, #1
    mov r1, #0xe
    bl func_02006504
    b Lb3434
Lb3208:
    ldr r0, =0x0000fffd
    add r0, r4, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #2
    bhi Lb3414
    ldr r0, [sp, #4]
    cmp r0, #0
    bne Lb3244
    strh r4, [r8, #0x34]
    mov r0, #1
    mov r1, #0xd
    strh r0, [r8, #0x78]
    bl func_02006504
    b Lb3434
Lb3244:
    cmp r0, #1
    bne Lb33e0
    bl func_02006c40
    cmp r0, #0
    bne Lb336c
    ldrh r0, [r8, #0x40]
    cmp r0, #0
    bne Lb32c0
    cmp r4, #3
    bne Lb32c0
    ldrh r0, [r8, #0x60]
    cmp r0, #0
    bne Lb32b0
    ldrh r0, [r8, #0x62]
    cmp r0, #0
    bne Lb32b0
    ldrh r0, [r8, #0x4c]
    cmp r0, #0xb
    bne Lb3434
    sub r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    mov r0, #1
    and r1, r1, #0xff
    strh r0, [r8, #0x36]
    bl func_020135cc
    b Lb3434
Lb32b0:
    mov r0, #1
    mov r1, #0xe
    bl func_02006504
    b Lb3434
Lb32c0:
    ldrh r0, [r8, #0x42]
    cmp r0, #0
    bne Lb331c
    cmp r4, #4
    bne Lb331c
    ldrh r0, [r8, #0x60]
    cmp r0, #0
    bne Lb330c
    ldrh r0, [r8, #0x4c]
    cmp r0, #0xb
    bne Lb3434
    sub r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    mov r0, #1
    and r1, r1, #0xff
    strh r0, [r8, #0x36]
    bl func_020135cc
    b Lb3434
Lb330c:
    mov r0, #1
    mov r1, #0xe
    bl func_02006504
    b Lb3434
Lb331c:
    ldrh r0, [r8, #0x44]
    cmp r0, #0
    bne Lb335c
    cmp r4, #5
    bne Lb335c
    ldrh r0, [r8, #0x4c]
    cmp r0, #0xb
    bne Lb3434
    sub r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    mov r0, #1
    and r1, r1, #0xff
    strh r0, [r8, #0x36]
    bl func_020135cc
    b Lb3434
Lb335c:
    mov r0, #1
    mov r1, #0xe
    bl func_02006504
    b Lb3434
Lb336c:
    ldrh r0, [r8, #0x4c]
    cmp r0, #0x64
    bne Lb3434
    cmp r4, #3
    bne Lb33a4
    mov r0, #1
    strh r0, [r8, #0x4e]
    mov r1, #3
    strh r1, [r8, #0x50]
    mov r2, #0x65
    mov r1, #0xd
    strh r2, [r8, #0x4c]
    bl func_02006504
    b Lb3434
Lb33a4:
    cmp r4, #4
    bne Lb33d0
    mov r0, #1
    strh r0, [r8, #0x4e]
    mov r1, #4
    strh r1, [r8, #0x50]
    mov r2, #0x65
    mov r1, #0xd
    strh r2, [r8, #0x4c]
    bl func_02006504
    b Lb3434
Lb33d0:
    mov r0, #1
    mov r1, #0xe
    bl func_02006504
    b Lb3434
Lb33e0:
    ldrh r0, [r8, #0x7c]
    cmp r0, #0
    beq Lb3434
    sub r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    mov r2, #1
    strh r2, [r8, #0x36]
    and r1, r0, #0xff
    mov r0, #4
    strb r2, [r8, #0x80]
    bl func_020135cc
    b Lb3434
Lb3414:
    cmp r4, #0xb
    addeq r0, sb, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x64]
    cmp r4, #0xc
    addeq r0, sb, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x64]
Lb3434:
    ldrh r0, [r8, #0x38]
    cmp r0, #0
    bne Lb3554
    bl func_02008c60
    cmp r0, #1
    bne Lb3554
    add r0, r8, #0x58
    bl func_02013384
    cmp r0, #4
    addls pc, pc, r0, lsl #2
    b Lb3554
    b Lb3474
    b Lb3554
    b Lb34bc
    b Lb34f0
    b Lb3524
Lb3474:
    ldrh r0, [r8, #0x64]
    cmp r0, #0
    bne Lb3554
    mov r2, #0
    mov r1, #1
Lb3488:
    add r0, r8, r1
    ldrb r0, [r0, #0x58]
    cmp r0, #0
    addne r0, r2, #1
    movne r0, r0, lsl #0x10
    movne r2, r0, lsr #0x10
    add r0, r1, #1
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    cmp r1, #4
    blo Lb3488
    strh r2, [r8, #0x64]
    b Lb3554
Lb34bc:
    mov r0, #3
    strh r0, [r8, #0x34]
    add r1, sb, #0x8600
    mov r0, #1
    strh r0, [r1, #0xd6]
    strh r0, [r8, #0x78]
    add r3, r8, #0x38
    ldrh r2, [r3]
    mov r1, #0xd
    add r2, r2, #1
    strh r2, [r3]
    bl func_02006504
    b Lb3554
Lb34f0:
    mov r0, #4
    strh r0, [r8, #0x34]
    add r1, sb, #0x8600
    mov r0, #1
    strh r0, [r1, #0xd6]
    strh r0, [r8, #0x78]
    add r3, r8, #0x38
    ldrh r2, [r3]
    mov r1, #0xd
    add r2, r2, #1
    strh r2, [r3]
    bl func_02006504
    b Lb3554
Lb3524:
    mov r0, #5
    strh r0, [r8, #0x34]
    add r1, sb, #0x8600
    mov r0, #1
    strh r0, [r1, #0xd6]
    strh r0, [r8, #0x78]
    add r3, r8, #0x38
    ldrh r2, [r3]
    mov r1, #0xd
    add r2, r2, #1
    strh r2, [r3]
    bl func_02006504
Lb3554:
    ldrh r0, [r8, #0x38]
    cmp r0, #0
    bne Lb3634
    bl func_02008c60
    cmp r0, #2
    bne Lb3634
    bl func_02013278
    cmp r0, #4
    addls pc, pc, r0, lsl #2
    b Lb3634
    b Lb3590
    b Lb3634
    b Lb359c
    b Lb35d0
    b Lb3604
Lb3590:
    mov r0, #1
    strb r0, [r8, #0x80]
    b Lb3634
Lb359c:
    mov r0, #3
    strh r0, [r8, #0x34]
    add r1, sb, #0x8600
    mov r0, #1
    strh r0, [r1, #0xd6]
    strh r0, [r8, #0x78]
    add r3, r8, #0x38
    ldrh r2, [r3]
    mov r1, #0xd
    add r2, r2, #1
    strh r2, [r3]
    bl func_02006504
    b Lb3634
Lb35d0:
    mov r0, #4
    strh r0, [r8, #0x34]
    add r1, sb, #0x8600
    mov r0, #1
    strh r0, [r1, #0xd6]
    strh r0, [r8, #0x78]
    add r3, r8, #0x38
    ldrh r2, [r3]
    mov r1, #0xd
    add r2, r2, #1
    strh r2, [r3]
    bl func_02006504
    b Lb3634
Lb3604:
    mov r0, #5
    strh r0, [r8, #0x34]
    add r1, sb, #0x8600
    mov r0, #1
    strh r0, [r1, #0xd6]
    strh r0, [r8, #0x78]
    add r3, r8, #0x38
    ldrh r2, [r3]
    mov r1, #0xd
    add r2, r2, #1
    strh r2, [r3]
    bl func_02006504
Lb3634:
    add r0, sb, #0x8600
    add r2, sb, #0x200
    ldrh r0, [r0, #0xc2]
    ldrh r1, [sb, #0x48]
    ldrh r2, [r2, #0x64]
    bl func_ov003_020504bc
    mov r0, #0
    bl func_ov003_0204eeb8
    add r0, sb, #0x8800
    ldrh r0, [r0, #8]
    cmp r0, #0
    moveq r0, #1
    streqh r0, [r8, #0x3c]
    mov r0, #0
    bl func_ov003_020b51bc
    add r0, sb, #0xad00
    mov r1, #0
    strh r1, [r0, #0xe8]
    strh r1, [r0, #0xea]
    ldrh r0, [r0, #0xee]
    cmp r0, #0
    ldrne r0, =0x0000adee
    addne r1, sb, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    bl func_02008c60
    cmp r0, #0
    bne Lb36b8
    ldrh r1, [r8, #0x78]
    cmp r1, #0x32
    addeq r0, sb, #0x8600
    streqh r1, [r0, #0xd6]
Lb36b8:
    add r0, sb, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0x46
    bls Lb3748
    add r0, sb, #0x8900
    ldrh r0, [r0, #0x7c]
    cmp r0, #0
    ldrne r0, =0x0000897c
    addne r1, sb, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, sb, #0x8900
    ldrh r0, [r0, #0x84]
    cmp r0, #0x10
    ldrlo r0, =0x00008984
    addlo r1, sb, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, sb, #0x8900
    ldrh r0, [r0, #0x7e]
    cmp r0, #0
    ldrne r0, =0x0000897e
    addne r1, sb, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, sb, #0x8900
    ldrh r0, [r0, #0x86]
    cmp r0, #0x10
    ldrlo r0, =0x00008986
    addlo r1, sb, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
Lb3748:
    add r1, sb, #0x8600
    ldrh r0, [r1, #0xd6]
    cmp r0, #0x64
    addhi r0, sb, #0x8700
    movhi r2, #0
    strhih r2, [r0, #0x36]
    movhi r0, #0x43
    strhih r0, [r1, #0xc2]
    add r0, sb, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    ldrne r0, =0x000086d6
    addne r1, sb, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [r8, #0x78]
    cmp r0, #0
    beq Lb37a8
    cmp r0, #0xc8
    addlo r1, r8, #0x78
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
Lb37a8:
    ldrh r0, [r8, #0x4e]
    cmp r0, #0
    beq Lb37d8
    cmp r0, #0xc8
    bhs Lb37d8
    cmp r0, #0x46
    moveq r0, #0x66
    add r1, r8, #0x4e
    streqh r0, [r8, #0x4c]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
Lb37d8:
    add r0, sb, #0xb600
    ldrh r0, [r0, #0x36]
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    ldreq r0, =0x0000b660
    addeq r1, sb, r0
    ldreqh r0, [r1]
    addeq r0, r0, #1
    streqh r0, [r1]
    add r0, sb, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    ldrne r0, =0x0000b60c
    addne r1, sb, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, sb, #0x8800
    ldrh r0, [r0, #8]
    cmp r0, #0
    ldrne r0, =0x00008808
    addne r1, sb, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r0, =0x0000b636
    add r1, sb, #0x200
    add r2, sb, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1, #0x64]
    cmp r0, #0
    addne r1, sb, #0x264
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, sb, #0x8600
    ldrh r1, [r0, #0xd6]
    cmp r1, #0
    beq Lb3894
    add r1, sb, #0x100
    ldrh r0, [r0, #0xc2]
    ldrh r1, [r1, #0xae]
    bl func_ov003_02050460
Lb3894:
    ldr r0, =func_ov003_020b1128
    str r0, [sb, #4]
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}