#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02006584();
extern u32 func_02006d00();
extern u32 func_02008150();
extern u32 func_02008c74();
extern u32 func_02021af0();
extern u32 func_02021b14();
extern void func_ov003_0204f0c8(u32 a0);
extern u32 func_ov003_02052100();
extern u32 func_ov003_020af558();
extern u32 func_ov003_020af6cc();
asm void func_ov003_020a8270(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0xc
    ldr r0, =data_ov003_020eb720
    mov r1, #0
    ldr r5, [r0]
    ldr r0, =0x0000b8dc
    str r1, [sp, #4]
    add r2, r5, #0x8700
    ldrh r2, [r2, #0x36]
    add r4, r5, r0
    cmp r2, #0x20
    bhs La86dc
    cmp r2, #3
    bhs La82b0
    ldrh r0, [r5, #0x32]
    bl func_ov003_0204f0c8
La82b0:
    add r0, r4, #0x100
    ldrh r0, [r0, #0x26]
    cmp r0, #0
    bne La82c8
    mov r0, #0
    bl func_ov003_020af6cc
La82c8:
    add r0, r4, #0x100
    ldrh r0, [r0, #0x2a]
    cmp r0, #0
    beq La82e0
    mov r0, #0
    bl func_ov003_020af558
La82e0:
    ldr r0, =0x0000010a
    mov r6, #0
    add r3, r4, #0x108
    add r2, r4, r0
    add r1, r4, #0x100
La82f4:
    ldrsh r0, [r1, #8]
    cmp r0, #0x40
    ldrltsh r0, [r3]
    addlt r0, r0, #1
    strlth r0, [r3]
    ldrsh r0, [r1, #0xa]
    cmp r0, #0x40
    ldrltsh r0, [r2]
    addlt r0, r0, #1
    strlth r0, [r2]
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #4
    blo La82f4
    add r0, r5, #0x8900
    ldrh r0, [r0, #0x7c]
    cmp r0, #0
    beq La8430
    mov r6, #0x12
    mov r0, #0x1c
La8348:
    mla r1, r6, r0, r5
    add r1, r1, #0x9000
    ldr r3, [r1, #0x1f8]
    add r1, r6, #1
    ldr r2, [r3]
    mov r1, r1, lsl #0x10
    orr r2, r2, #0x400
    mov r6, r1, lsr #0x10
    str r2, [r3]
    cmp r6, #0x14
    blo La8348
    add r0, r5, #0x9000
    ldr r1, [r0, #0x428]
    mov r6, #0xe
    ldr r0, [r1]
    orr r0, r0, #0x400
    str r0, [r1]
    mov r0, #0x1c
La8390:
    mla r1, r6, r0, r5
    add r1, r1, #0x9000
    ldr r3, [r1, #0x1f8]
    add r1, r6, #1
    ldr r2, [r3]
    mov r1, r1, lsl #0x10
    orr r2, r2, #0x400
    mov r6, r1, lsr #0x10
    str r2, [r3]
    cmp r6, #0x10
    blo La8390
    mov r6, #0
    mov r0, #0x1c
La83c4:
    mla r1, r6, r0, r5
    add r1, r1, #0x9000
    ldr r3, [r1, #0x1f8]
    add r1, r6, #1
    ldr r2, [r3]
    mov r1, r1, lsl #0x10
    orr r2, r2, #0x400
    mov r6, r1, lsr #0x10
    str r2, [r3]
    cmp r6, #2
    blo La83c4
    mov r8, #0
    mov r7, r8
    mov r6, #0xc0
    mov sb, #0x1c
La8400:
    mla r0, r8, sb, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #2
    blo La8400
    b La85ac
La8430:
    mov r8, #0x12
    mov r7, #0
    mov r6, #0xc0
    mov sb, #0x1c
La8440:
    mla r0, r8, sb, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x14
    blo La8440
    add r0, r5, #0x9000
    ldr r0, [r0, #0x428]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
    mov r8, #0xe
    mov r7, #0
    mov r6, #0xc0
    mov sb, #0x1c
La8490:
    mla r0, r8, sb, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x10
    blo La8490
    mov r8, #0
    mov r7, r8
    mov r6, #0xc0
    mov sb, #0x1c
La84cc:
    mla r0, r8, sb, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #2
    blo La84cc
    mov r8, #0x32
    mov r7, #0
    mov r6, #0xc0
    mov sb, #0x1c
La8508:
    mla r0, r8, sb, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x68
    blo La8508
    mov r8, #0xa
    mov r7, #0
    mov r6, #0xc0
    mov sb, #0x1c
La8544:
    mla r0, r8, sb, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0xe
    blo La8544
    mov r8, #0x10
    mov r7, #0
    mov r6, #0xc0
    mov sb, #0x1c
La8580:
    mla r0, r8, sb, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x12
    blo La8580
La85ac:
    ldr r0, =0x04000050
    mov r1, #0x1f
    mvn r2, #0xf
    bl func_02021af0
    add r2, r5, #0x8900
    ldrh r3, [r2, #0x84]
    mov r1, #9
    ldr r0, =0x04000050
    str r3, [sp]
    ldrh r3, [r2, #0x7c]
    mov r2, r1
    bl func_02021b14
    mov r1, #0
    ldr r0, =0x0000897c
    ldr r2, =0x00008984
    add r0, r5, r0
    add r6, r5, r2
    add r2, r5, #0x8900
La85f4:
    ldrh r3, [r2, #0x7c]
    add r1, r1, #1
    mov r1, r1, lsl #0x10
    cmp r3, #0
    ldrneh r3, [r0]
    mov r1, r1, lsr #0x10
    subne r3, r3, #1
    strneh r3, [r0]
    ldrh r3, [r2, #0x84]
    cmp r3, #0x10
    ldrloh r3, [r6]
    addlo r3, r3, #1
    strloh r3, [r6]
    cmp r1, #4
    blo La85f4
    add r0, r4, #0x100
    ldrh r0, [r0, #0x26]
    cmp r0, #0
    beq La86a0
    add r2, r5, #0x8900
    ldrh r3, [r2, #0x88]
    ldr r0, =0x04001050
    mov r1, #0xe
    str r3, [sp]
    ldrh r3, [r2, #0x80]
    mov r2, #0x24
    bl func_02021b14
    add r0, r5, #0x8900
    ldrh r0, [r0, #0x88]
    cmp r0, #0x10
    ldrlo r0, =0x00008988
    addlo r1, r5, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r5, #0x8900
    ldrh r0, [r0, #0x80]
    cmp r0, #0
    ldrne r0, =0x00008980
    addne r1, r5, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
La86a0:
    ldr r1, =0x00008808
    mov r3, #0
La86a8:
    add r2, r5, r3, lsl #1
    add r0, r2, #0x8800
    ldrh r0, [r0, #8]
    cmp r0, #0x20
    ldrloh r0, [r2, r1]!
    addlo r0, r0, #1
    strloh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #3
    blo La86a8
    b La8e74
La86dc:
    add r0, r5, #0x200
    ldr r3, =0x04001000
    strh r1, [r0, #0x50]
    ldr r2, [r3]
    ldr r0, =0x04001050
    bic r2, r2, #0x1f00
    orr r6, r2, #0x1b00
    mov r2, r1
    str r6, [r3]
    mov r3, #8
    str r3, [sp]
    bl func_02021b14
    ldr r0, =0x04001010
    mov r1, #0x1fc0000
    str r1, [r0]
    add r7, r5, #0x8600
    mov r0, #0
    strh r0, [r7, #0xc2]
    mov r1, #1
    strh r1, [r7, #0xc2]
    add r6, r5, #0x8700
    strh r0, [r6, #0x18]
    ldrh r1, [r7, #0xce]
    cmp r1, #1
    bne La8e6c
    mov r1, #0x13
    strh r1, [r7, #0xc0]
    mov r1, #0x1f4
    strh r1, [r6, #0x18]
    add r3, r5, #0x300
    ldrh r2, [r3, #0x50]
    cmp r2, #1
    bne La88c4
    ldrh r1, [r3, #0x52]
    cmp r1, #0
    bne La8784
    mov r1, r0
    bl func_02008c74
    mov r0, r7
    mov r1, #0x41
    strh r1, [r0, #0xc0]
    b La8e74
La8784:
    cmp r1, #1
    bne La87a4
    mov r1, r0
    bl func_02008c74
    mov r0, r7
    mov r1, #0x41
    strh r1, [r0, #0xc0]
    b La8e74
La87a4:
    cmp r1, #2
    bne La87cc
    mov r1, r0
    bl func_02008c74
    mov r0, #0
    str r0, [r5, #0x354]
    mov r0, r7
    mov r1, #0x41
    strh r1, [r0, #0xc0]
    b La8e74
La87cc:
    cmp r1, #3
    bne La884c
    add r0, r4, #0x100
    ldrh r1, [r0, #0x2c]
    cmp r1, #3
    bhs La87f0
    ldrh r0, [r0, #0x2e]
    cmp r0, #3
    blo La8814
La87f0:
    mov r0, #0
    str r0, [r5, #0x354]
    ldr r0, [r5, #0x348]
    ldr r1, [r5, #0x354]
    bl func_02008c74
    add r0, r5, #0x8600
    mov r1, #0x41
    strh r1, [r0, #0xc0]
    b La8e74
La8814:
    add r1, r5, #0x354
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    ldr r0, [r5, #0x348]
    ldr r1, [r5, #0x354]
    bl func_02008c74
    mov r0, r7
    mov r1, #0x32
    strh r1, [r0, #0xc0]
    mov r0, r6
    mov r1, #0
    strh r1, [r0, #0x18]
    b La8e74
La884c:
    add r0, r4, #0x100
    ldrh r1, [r0, #0x2c]
    cmp r1, #2
    bhs La8868
    ldrh r0, [r0, #0x2e]
    cmp r0, #2
    blo La888c
La8868:
    mov r0, #0
    str r0, [r5, #0x354]
    ldr r0, [r5, #0x348]
    ldr r1, [r5, #0x354]
    bl func_02008c74
    add r0, r5, #0x8600
    mov r1, #0x41
    strh r1, [r0, #0xc0]
    b La8e74
La888c:
    add r1, r5, #0x354
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    ldr r0, [r5, #0x348]
    ldr r1, [r5, #0x354]
    bl func_02008c74
    mov r0, r7
    mov r1, #0x32
    strh r1, [r0, #0xc0]
    mov r0, r6
    mov r1, #0
    strh r1, [r0, #0x18]
    b La8e74
La88c4:
    strh r1, [r6, #0x18]
    add r2, r4, #0x100
    ldrh r4, [r2, #0x28]
    cmp r4, #0
    beq La8d34
    ldrh r3, [r3, #0x52]
    cmp r3, #0
    bne La89b4
    strh r0, [r6, #0x18]
    bl func_02008150
    cmp r0, #0xb
    bne La892c
    mov r0, r7
    mov r1, #0x47
    strh r1, [r0, #0xc0]
    ldr r1, [r5, #0x348]
    ldr r0, =0x000003e6
    cmp r1, r0
    addlo r1, r5, #0x348
    ldrlo r0, [r1]
    addlo r0, r0, #1
    strlo r0, [r1]
    add r0, r5, #0x8700
    mov r1, #0x1f4
    strh r1, [r0, #0x18]
    b La8990
La892c:
    ldr r0, [r5, #0x348]
    cmp r0, #3
    bhs La8958
    mov r0, r7
    mov r1, #0x38
    strh r1, [r0, #0xc0]
    add r1, r5, #0x348
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    b La8990
La8958:
    mov r1, r7
    mov r2, #0x59
    mov r0, #0x20
    strh r2, [r1, #0xc0]
    bl func_02006584
    mov r0, r7
    mov r1, #0x5a
    strh r1, [r0, #0xc0]
    mov r1, #0
    strh r1, [r0, #0xc2]
    add r1, r5, #0x348
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
La8990:
    mov r0, #0
    str r0, [r5, #0x354]
    ldr r0, [r5, #0x348]
    ldr r1, [r5, #0x354]
    bl func_02008c74
    add r1, sp, #4
    add r0, r5, #0x348
    bl func_02006d00
    b La8d24
La89b4:
    cmp r3, #1
    bne La8a3c
    ldr r0, [r5, #0x348]
    cmp r0, #3
    bhs La89e4
    mov r0, #0x38
    strh r0, [r7, #0xc0]
    add r1, r5, #0x348
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    b La8a18
La89e4:
    mov r1, #0x59
    mov r0, #0x20
    strh r1, [r7, #0xc0]
    bl func_02006584
    mov r0, r7
    mov r1, #0x5a
    strh r1, [r0, #0xc0]
    mov r1, #0
    strh r1, [r0, #0xc2]
    add r1, r5, #0x348
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
La8a18:
    mov r0, #0
    str r0, [r5, #0x354]
    ldr r0, [r5, #0x348]
    ldr r1, [r5, #0x354]
    bl func_02008c74
    add r0, r5, #0x8700
    mov r1, #0
    strh r1, [r0, #0x18]
    b La8d24
La8a3c:
    cmp r3, #2
    bne La8ab4
    strh r0, [r6, #0x18]
    ldr r2, [r5, #0x348]
    cmp r2, #3
    bhs La8a7c
    mov r0, #0x32
    strh r0, [r7, #0xc0]
    mov r0, #0x2c
    strh r0, [r7, #0xc0]
    strh r1, [r6, #0x18]
    add r1, r5, #0x348
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    b La8aa4
La8a7c:
    mov r1, #0x59
    strh r1, [r7, #0xc0]
    mov r1, #0x5a
    strh r1, [r7, #0xc0]
    strh r0, [r7, #0xc2]
    str r0, [r5, #0x354]
    add r1, r5, #0x348
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
La8aa4:
    ldr r0, [r5, #0x348]
    ldr r1, [r5, #0x354]
    bl func_02008c74
    b La8d24
La8ab4:
    cmp r3, #3
    bne La8bf8
    ldr r3, [r5, #0x348]
    cmp r3, #3
    bhs La8b58
    ldr r3, [r5, #0x354]
    cmp r3, #6
    bhs La8b2c
    ldrh r2, [r2, #0x2e]
    cmp r2, #3
    blo La8b0c
    mov r2, #0x38
    strh r2, [r7, #0xc0]
    mov r2, #0x2c
    strh r2, [r7, #0xc0]
    strh r1, [r6, #0x18]
    str r0, [r5, #0x354]
    add r1, r5, #0x348
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    b La8bdc
La8b0c:
    mov r1, #0x32
    strh r1, [r7, #0xc0]
    add r2, r5, #0x354
    ldr r1, [r2]
    add r1, r1, #1
    str r1, [r2]
    strh r0, [r6, #0x18]
    b La8bdc
La8b2c:
    mov r2, #0x38
    strh r2, [r7, #0xc0]
    mov r2, #0x2c
    strh r2, [r7, #0xc0]
    strh r1, [r6, #0x18]
    str r0, [r5, #0x354]
    add r1, r5, #0x348
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    b La8bdc
La8b58:
    ldr r1, [r5, #0x354]
    cmp r1, #2
    bhs La8bb8
    ldrh r1, [r2, #0x2e]
    cmp r1, #3
    blo La8b98
    mov r1, #0x5a
    strh r1, [r7, #0xc0]
    strh r0, [r7, #0xc2]
    str r0, [r5, #0x354]
    add r2, r5, #0x348
    ldr r1, [r2]
    add r1, r1, #1
    str r1, [r2]
    strh r0, [r6, #0x18]
    b La8bdc
La8b98:
    mov r1, #0x32
    strh r1, [r7, #0xc0]
    add r2, r5, #0x354
    ldr r1, [r2]
    add r1, r1, #1
    str r1, [r2]
    strh r0, [r6, #0x18]
    b La8bdc
La8bb8:
    mov r1, #0x5a
    strh r1, [r7, #0xc0]
    strh r0, [r7, #0xc2]
    str r0, [r5, #0x354]
    add r2, r5, #0x348
    ldr r1, [r2]
    add r1, r1, #1
    str r1, [r2]
    strh r0, [r6, #0x18]
La8bdc:
    ldr r0, [r5, #0x348]
    ldr r1, [r5, #0x354]
    bl func_02008c74
    add r0, r5, #0x8700
    mov r1, #0
    strh r1, [r0, #0x18]
    b La8d24
La8bf8:
    strh r1, [r6, #0x18]
    ldr r1, [r5, #0x348]
    cmp r1, #3
    bhs La8c94
    ldr r1, [r5, #0x354]
    cmp r1, #2
    bhs La8c68
    ldrh r1, [r2, #0x2e]
    cmp r1, #2
    blo La8c4c
    mov r1, #0x38
    strh r1, [r7, #0xc0]
    mov r1, #0x2c
    strh r1, [r7, #0xc0]
    strh r0, [r6, #0x18]
    str r0, [r5, #0x354]
    add r1, r5, #0x348
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    b La8d0c
La8c4c:
    mov r0, #0x32
    strh r0, [r7, #0xc0]
    add r1, r5, #0x354
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    b La8d0c
La8c68:
    mov r1, #0x38
    strh r1, [r7, #0xc0]
    mov r1, #0x2c
    strh r1, [r7, #0xc0]
    strh r0, [r6, #0x18]
    str r0, [r5, #0x354]
    add r1, r5, #0x348
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    b La8d0c
La8c94:
    ldr r1, [r5, #0x354]
    cmp r1, #2
    bhs La8cec
    ldrh r1, [r2, #0x2e]
    cmp r1, #2
    blo La8cd0
    mov r1, #0x5a
    strh r1, [r7, #0xc0]
    strh r0, [r7, #0xc2]
    str r0, [r5, #0x354]
    add r1, r5, #0x348
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    b La8d0c
La8cd0:
    mov r0, #0x32
    strh r0, [r7, #0xc0]
    add r1, r5, #0x354
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    b La8d0c
La8cec:
    mov r1, #0x5a
    strh r1, [r7, #0xc0]
    strh r0, [r7, #0xc2]
    str r0, [r5, #0x354]
    add r1, r5, #0x348
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
La8d0c:
    add r0, r5, #0x8700
    mov r1, #0
    strh r1, [r0, #0x18]
    ldr r0, [r5, #0x348]
    ldr r1, [r5, #0x354]
    bl func_02008c74
La8d24:
    add r0, r5, #0x348
    add r1, r5, #0x354
    bl func_02006d00
    b La8e74
La8d34:
    strh r1, [r6, #0x18]
    ldrh r1, [r3, #0x52]
    cmp r1, #0
    bne La8d7c
    bl func_02008150
    cmp r0, #0xb
    movne r0, r7
    movne r1, #0x41
    strneh r1, [r0, #0xc0]
    bne La8e5c
    mov r1, r7
    mov r0, #0x44
    strh r0, [r1, #0xc0]
    mov r0, r6
    mov r2, #0
    strh r2, [r0, #0x18]
    strh r2, [r1, #0xc2]
    b La8e5c
La8d7c:
    cmp r1, #1
    moveq r0, #0x41
    streqh r0, [r7, #0xc0]
    beq La8e5c
    cmp r1, #2
    streq r0, [r5, #0x354]
    moveq r0, #0x41
    streqh r0, [r7, #0xc0]
    beq La8e5c
    cmp r1, #3
    bne La8e04
    ldrh r1, [r2, #0x2c]
    cmp r1, #3
    bhs La8dc0
    ldrh r1, [r2, #0x2e]
    cmp r1, #3
    blo La8dd8
La8dc0:
    mov r0, #0
    str r0, [r5, #0x354]
    add r0, r5, #0x8600
    mov r1, #0x41
    strh r1, [r0, #0xc0]
    b La8df4
La8dd8:
    add r3, r5, #0x354
    ldr r2, [r3]
    mov r1, #0x32
    add r2, r2, #1
    str r2, [r3]
    strh r1, [r7, #0xc0]
    strh r0, [r6, #0x18]
La8df4:
    ldr r0, [r5, #0x348]
    ldr r1, [r5, #0x354]
    bl func_02008c74
    b La8e5c
La8e04:
    ldrh r1, [r2, #0x2c]
    cmp r1, #2
    bhs La8e1c
    ldrh r1, [r2, #0x2e]
    cmp r1, #2
    blo La8e34
La8e1c:
    add r0, r5, #0x8600
    mov r1, #0x41
    strh r1, [r0, #0xc0]
    mov r0, #0
    str r0, [r5, #0x354]
    b La8e50
La8e34:
    mov r1, #0x32
    strh r1, [r7, #0xc0]
    add r2, r5, #0x354
    ldr r1, [r2]
    add r1, r1, #1
    str r1, [r2]
    strh r0, [r6, #0x18]
La8e50:
    ldr r0, [r5, #0x348]
    ldr r1, [r5, #0x354]
    bl func_02008c74
La8e5c:
    add r0, r5, #0x348
    add r1, r5, #0x354
    bl func_02006d00
    b La8e74
La8e6c:
    mov r0, #0x13
    strh r0, [r7, #0xc0]
La8e74:
    ldr r1, =0x00008736
    mov r0, #1
    add r2, r5, r1
    ldrh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}