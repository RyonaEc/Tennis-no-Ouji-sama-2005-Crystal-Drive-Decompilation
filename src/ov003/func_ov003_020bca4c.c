#include "types.h"

extern u8 data_ov003_020e87e4[];
extern u8 data_ov003_020e87f0[];
extern u8 data_ov003_020eb720[];
extern u32 func_02006504();
extern u32 func_02026a04();
extern u32 func_ov003_0204c8a0();
extern u32 func_ov003_0204f2b0();
extern u32 func_ov003_020504bc();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_02052100();
extern u32 func_ov003_02053ccc();
extern u8 func_ov003_020baf6c[];
extern u32 func_ov003_020bbbe4();
extern u32 func_ov003_020bef64();
asm void func_ov003_020bca4c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x6c
    ldr r0, [pc, #0xd64]
    mov r5, #0
    ldr r7, [r0]
    add r1, sp, #0x60
    strh r5, [r1]
    add r2, r7, #0x8600
    strh r5, [r1, #2]
    ldrh r1, [r2, #0xc2]
    ldr r4, [pc, #0xd48]
    ldr r8, [pc, #0xd48]
    strh r1, [r7, #0x32]
    ldrh r3, [r4]
    ldr sb, [pc, #0xd40]
    ldr r0, [pc, #0xd40]
    bic r3, r3, #3
    orr r3, r3, #2
    strh r3, [r4]
    ldrh r6, [r8]
    add r1, r7, #0xad00
    add r3, r7, #0xb600
    bic r6, r6, #3
    strh r6, [r8]
    ldrh r8, [sb]
    add r6, r7, r0
    mov r4, r5
    bic r0, r8, #3
    orr r0, r0, #3
    strh r0, [sb]
    strh r5, [r1, #0xf4]
    ldrh r1, [r2, #0xd6]
    ldrh r0, [r3, #0xc]
    orrs r0, r1, r0
    bne Lbcadc
    bl func_ov003_020bbbe4
Lbcadc:
    add r0, r7, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    bne Lbcee8
    mov r0, #6
    bl func_ov003_0204c8a0
    add r1, r7, #0x100
    strh r0, [r1, #0xae]
    ldrh r2, [r1, #0xae]
    cmp r2, #0
    beq Lbcee8
    cmp r2, #1
    bne Lbcb80
    add r0, r7, #0x200
    ldrh r1, [r0, #0x62]
    cmp r1, #0
    bne Lbcee8
    ldrh r1, [r0, #0x5e]
    mov r2, #0x1200
    cmp r1, #0
    movne r1, #0
    strneh r1, [r0, #0x5e]
    moveq r1, #1
    streqh r1, [r0, #0x5e]
    mov r0, #0
    str r0, [sp, #0x64]
    ldr r0, [sp, #0x64]
    ldr r1, [pc, #0xc84]
    bl func_02026a04
    bl func_ov003_0204f2b0
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    add r0, r7, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    strh r1, [r0, #0x64]
    add r0, r7, #0xb600
    mov r1, #0xe
    strh r1, [r0, #0xc]
    b Lbcee8
Lbcb80:
    cmp r2, #2
    bne Lbcc14
    add r0, r7, #0x200
    ldrh r0, [r0, #0x62]
    cmp r0, #0
    bne Lbcee8
    ldrh r0, [r6, #0xc]
    cmp r0, #1
    bne Lbcbd8
    mov r2, #3
    mov r0, #1
    mov r1, #0xd
    strh r2, [r6, #0xc]
    bl func_02006504
    add r0, r7, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    strh r1, [r0, #0x64]
    add r0, r7, #0xb600
    mov r1, #0xe
    strh r1, [r0, #0xc]
    b Lbcee8
Lbcbd8:
    cmp r0, #2
    bne Lbcee8
    mov r2, #4
    mov r0, #1
    mov r1, #0xd
    strh r2, [r6, #0xc]
    bl func_02006504
    add r0, r7, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    strh r1, [r0, #0x64]
    add r0, r7, #0xb600
    mov r1, #0xe
    strh r1, [r0, #0xc]
    b Lbcee8
Lbcc14:
    cmp r2, #3
    bne Lbcc94
    add r0, r7, #0x200
    ldrh r0, [r0, #0x62]
    cmp r0, #0
    bne Lbcee8
    ldrh r0, [r6, #0xc]
    cmp r0, #2
    bne Lbcee8
    ldrh r1, [r6]
    cmp r1, #4
    bhi Lbcee8
    ldrh r0, [r6, #4]
    add r0, r6, r0, lsl #4
    add r0, r0, r1, lsl #1
    ldrh r0, [r0, #0x58]
    cmp r0, #0
    beq Lbcc68
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
Lbcc68:
    ldrh r1, [r6, #4]
    ldrh r0, [r6]
    mov r2, #0
    add r1, r6, r1, lsl #4
    add r0, r1, r0, lsl #1
    strh r2, [r0, #0x58]
    add r0, r7, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    strh r1, [r0, #0x64]
    b Lbcee8
Lbcc94:
    cmp r2, #4
    bne Lbcd14
    add r0, r7, #0x200
    ldrh r0, [r0, #0x62]
    cmp r0, #0
    bne Lbcee8
    ldrh r0, [r6, #0xc]
    cmp r0, #2
    bne Lbcee8
    ldrh r1, [r6]
    cmp r1, #4
    bhi Lbcee8
    ldrh r0, [r6, #4]
    add r0, r6, r0, lsl #4
    add r0, r0, r1, lsl #1
    ldrh r0, [r0, #0x58]
    cmp r0, #1
    beq Lbcce8
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
Lbcce8:
    ldrh r1, [r6, #4]
    ldrh r0, [r6]
    mov r2, #1
    add r1, r6, r1, lsl #4
    add r0, r1, r0, lsl #1
    strh r2, [r0, #0x58]
    add r0, r7, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    strh r1, [r0, #0x64]
    b Lbcee8
Lbcd14:
    cmp r2, #5
    bne Lbcd94
    add r0, r7, #0x200
    ldrh r0, [r0, #0x62]
    cmp r0, #0
    bne Lbcee8
    ldrh r0, [r6, #0xc]
    cmp r0, #2
    bne Lbcee8
    ldrh r1, [r6]
    cmp r1, #4
    bhi Lbcee8
    ldrh r0, [r6, #4]
    add r0, r6, r0, lsl #4
    add r0, r0, r1, lsl #1
    ldrh r0, [r0, #0x58]
    cmp r0, #2
    beq Lbcd68
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
Lbcd68:
    ldrh r1, [r6, #4]
    ldrh r0, [r6]
    mov r2, #2
    add r1, r6, r1, lsl #4
    add r0, r1, r0, lsl #1
    strh r2, [r0, #0x58]
    add r0, r7, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    strh r1, [r0, #0x64]
    b Lbcee8
Lbcd94:
    cmp r2, #6
    bne Lbce24
    add r0, r7, #0x200
    ldrh r0, [r0, #0x62]
    cmp r0, #0
    bne Lbcee8
    ldrh r0, [r6, #0xc]
    cmp r0, #2
    bne Lbcee8
    ldrh r1, [r6]
    cmp r1, #0
    beq Lbcdd4
    cmp r1, #1
    beq Lbcdd4
    cmp r1, #4
    bne Lbcee8
Lbcdd4:
    ldrh r0, [r6, #4]
    add r0, r6, r0, lsl #4
    add r0, r0, r1, lsl #1
    ldrh r0, [r0, #0x58]
    cmp r0, #3
    beq Lbcdf8
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
Lbcdf8:
    ldrh r1, [r6, #4]
    ldrh r0, [r6]
    mov r2, #3
    add r1, r6, r1, lsl #4
    add r0, r1, r0, lsl #1
    strh r2, [r0, #0x58]
    add r0, r7, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    strh r1, [r0, #0x64]
    b Lbcee8
Lbce24:
    cmp r2, #7
    bne Lbcea8
    add r0, r7, #0x200
    ldrh r0, [r0, #0x62]
    cmp r0, #0
    bne Lbcee8
    ldrh r0, [r6, #0xc]
    cmp r0, #2
    bne Lbcee8
    ldrh r1, [r6]
    cmp r1, #1
    beq Lbce5c
    cmp r1, #4
    bne Lbcee8
Lbce5c:
    ldrh r0, [r6, #4]
    add r0, r6, r0, lsl #4
    add r0, r0, r1, lsl #1
    ldrh r0, [r0, #0x58]
    cmp r0, #4
    beq Lbce80
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
Lbce80:
    ldrh r1, [r6, #4]
    ldrh r0, [r6]
    mov r2, #4
    add r1, r6, r1, lsl #4
    add r0, r1, r0, lsl #1
    strh r2, [r0, #0x58]
    add r0, r7, #0x200
    strh r2, [r0, #0x62]
    strh r2, [r0, #0x64]
    b Lbcee8
Lbcea8:
    cmp r2, #0xb
    addeq r0, r7, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x64]
    cmp r2, #0xc
    addeq r0, r7, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x64]
    ldr r0, [pc, #0x908]
    add r0, r2, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #4
    addls r0, r7, #0x200
    movls r1, #4
    strlsh r1, [r0, #0x64]
Lbcee8:
    add r0, r7, #0x8600
    add r1, r7, #0x100
    add r2, r7, #0x200
    ldrh r0, [r0, #0xc2]
    ldrh r1, [r1, #0xae]
    ldrh r2, [r2, #0x64]
    bl func_ov003_020504bc
    ldr r0, [pc, #0x8d0]
    bl func_ov003_02053ccc
    ldr r1, [pc, #0x8cc]
    ldrh r0, [r1]
    bic r0, r0, #0x3f
    orr r0, r0, #0x1b
    orr r0, r0, #0x20
    strh r0, [r1]
    ldrh r0, [r6, #0xc]
    cmp r0, #6
    addls pc, pc, r0, lsl #2
    b Lbd1f0
    b Lbcf50
    b Lbd1f0
    b Lbd1f0
    b Lbcf68
    b Lbd0a8
    b Lbd1e8
    b Lbd1f0
Lbcf50:
    add r0, r7, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    moveq r0, #1
    streqh r0, [r6, #0xc]
    b Lbd1f0
Lbcf68:
    ldrh r0, [r6, #0xe]
    cmp r0, #0xc
    bhs Lbd094
    ldr r0, [pc, #0x868]
    mov r3, #0
    add r2, r7, r0
    add r1, r7, #0xad00
Lbcf84:
    ldrh r0, [r1, #0xfe]
    cmp r0, #0x88
    ldrloh r0, [r2]
    addlo r0, r0, #1
    strloh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0x20
    blo Lbcf84
    ldr r0, [pc, #0x834]
    ldr r2, [pc, #0x834]
    mov r8, #0
    add r3, r7, r0
    add r1, r7, #0xae00
Lbcfc0:
    ldrh r0, [r1, #2]
    cmp r0, r2
    ldrloh r0, [r3]
    addlo r0, r0, #1
    strloh r0, [r3]
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x20
    blo Lbcfc0
    mov r2, #0
    add r1, r6, #0x12
Lbcff0:
    ldrsh r0, [r6, #0x12]
    cmp r0, #0x80
    ldrltsh r0, [r1]
    addlt r0, r0, #1
    strlth r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #0x20
    blo Lbcff0
    ldr r0, [pc, #0x7d0]
    mov r3, #0
    add r2, r7, r0
    add r1, r7, #0xae00
Lbd028:
    ldrh r0, [r1, #6]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0x20
    blo Lbd028
    mov r2, #0
    add r1, r6, #0x10
Lbd058:
    ldrsh r0, [r6, #0x10]
    cmp r0, #0
    ldrnesh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #0x20
    blo Lbd058
    add r1, r6, #0xe
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b Lbd1f0
Lbd094:
    mov r0, #2
    strh r0, [r6, #0xc]
    mov r0, #0
    strh r0, [r6, #0xe]
    b Lbd1f0
Lbd0a8:
    ldrh r0, [r6, #0xe]
    cmp r0, #0xc
    bhs Lbd1d4
    ldr r0, [pc, #0x728]
    mov r3, #0
    add r2, r7, r0
    add r1, r7, #0xad00
Lbd0c4:
    ldrh r0, [r1, #0xfe]
    cmp r0, #4
    ldrhih r0, [r2]
    subhi r0, r0, #1
    strhih r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0x20
    blo Lbd0c4
    ldr r0, [pc, #0x6f4]
    ldr r2, [pc, #0x6fc]
    mov r8, #0
    add r3, r7, r0
    add r1, r7, #0xae00
Lbd100:
    ldrh r0, [r1, #2]
    cmp r0, r2
    ldrhih r0, [r3]
    subhi r0, r0, #1
    strhih r0, [r3]
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x20
    blo Lbd100
    mov r2, #0
    add r1, r6, #0x12
Lbd130:
    ldrsh r0, [r6, #0x12]
    cmp r0, #0
    ldrnesh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #0x20
    blo Lbd130
    ldr r0, [pc, #0x690]
    mov r3, #0
    add r2, r7, r0
    add r1, r7, #0xae00
Lbd168:
    ldrh r0, [r1, #6]
    cmp r0, #0x88
    ldrloh r0, [r2]
    addlo r0, r0, #1
    strloh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0x20
    blo Lbd168
    mov r2, #0
    add r1, r6, #0x10
Lbd198:
    ldrsh r0, [r6, #0x10]
    cmp r0, #0x80
    ldrltsh r0, [r1]
    addlt r0, r0, #1
    strlth r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #0x20
    blo Lbd198
    add r1, r6, #0xe
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b Lbd1f0
Lbd1d4:
    mov r0, #1
    strh r0, [r6, #0xc]
    mov r0, #0
    strh r0, [r6, #0xe]
    b Lbd1f0
Lbd1e8:
    mov r0, #6
    strh r0, [r6, #0xc]
Lbd1f0:
    ldrh r0, [r6, #0xc]
    cmp r0, #0
    bne Lbd268
    add r0, r7, #0x8800
    ldrh r1, [r0, #8]
    mov r0, r1, lsl #6
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #4
    add r0, r1, r0, lsr #27
    mov r0, r0, lsl #0xb
    mov r1, r0, asr #0x10
    cmp r1, #0x100
    movgt r1, #0x100
    strh r1, [r6, #0x10]
    add r0, r7, #0xad00
    strh r1, [r0, #0xf0]
    add r0, r7, #0x8800
    ldrh r1, [r0, #8]
    mov r0, r1, lsl #6
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #4
    add r0, r1, r0, lsr #27
    mov r0, r0, lsl #0xb
    mov r4, r0, asr #0x10
    cmp r4, #0x100
    movgt r4, #0x100
Lbd268:
    mov r0, #0
    bl func_ov003_020bef64
    mov r8, #0
    str r8, [sp, #0x20]
    str r8, [sp, #0x1c]
    str r8, [sp, #0x18]
    mov r0, #0xf
    str r0, [sp]
    mov r0, #0x10
    str r0, [sp, #4]
    mov r0, #0x11
    str r0, [sp, #8]
    mov r0, #0x13
    str r0, [sp, #0xc]
    mov r0, #0x12
    str r0, [sp, #0x10]
    mov r11, #0xa
    mov r0, #6
    str r0, [sp, #0x14]
Lbd2b4:
    mov r0, r8, lsr #1
    mov r0, r0, lsl #0x10
    movs sb, r0, lsr #0x10
    addeq r0, r6, sb, lsl #1
    ldreqh r5, [r0, #0x58]
    beq Lbd35c
    cmp sb, #1
    bne Lbd2ec
    add r0, r6, sb, lsl #1
    ldrh r0, [r0, #0x58]
    add r0, r0, #4
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    b Lbd35c
Lbd2ec:
    cmp sb, #2
    bne Lbd30c
    add r0, r6, sb, lsl #1
    ldrh r0, [r0, #0x58]
    add r0, r0, #9
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    b Lbd35c
Lbd30c:
    cmp sb, #3
    bne Lbd32c
    add r0, r6, sb, lsl #1
    ldrh r0, [r0, #0x58]
    add r0, r0, #0xc
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    b Lbd35c
Lbd32c:
    add r0, r6, sb, lsl #1
    ldrh r0, [r0, #0x58]
    cmp r0, #0
    ldreq r5, [sp]
    cmp r0, #1
    ldreq r5, [sp, #4]
    cmp r0, #2
    ldreq r5, [sp, #8]
    cmp r0, #3
    ldreq r5, [sp, #0xc]
    cmp r0, #4
    ldreq r5, [sp, #0x10]
Lbd35c:
    ldr r0, [pc, #0x494]
    add r1, r7, r0
    mov r0, #0x1c
    mul r0, r8, r0
    add r10, r1, r0
    ldr r2, [r1, r0]
    ldr r1, [r10, #8]
    ldr r3, [r10, #4]
    add r1, r2, r1
    ldr r2, [r10, #0xc]
    sub r1, r1, r4
    sub r1, r1, #2
    add r2, r3, r2
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r10, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r0, [r6, #4]
    cmp r0, #0
    bne Lbd410
    ldrh r0, [r6]
    cmp r0, sb
    bne Lbd3e8
    ldrh sb, [r10, #0x1a]
    mov r3, #6
    ldr r0, [r10, #0x10]
    mla r3, r5, r3, sb
    mov r3, r3, lsl #0x10
    ldr r1, [sp, #0x14]
    ldr r2, [sp, #0x18]
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Lbd434
Lbd3e8:
    ldrh sb, [r10, #0x1a]
    mov r3, #6
    ldr r0, [r10, #0x10]
    mla r3, r5, r3, sb
    mov r3, r3, lsl #0x10
    ldr r2, [sp, #0x1c]
    mov r1, r11
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Lbd434
Lbd410:
    ldrh sb, [r10, #0x1a]
    mov r3, #6
    ldr r0, [r10, #0x10]
    mla r3, r5, r3, sb
    mov r3, r3, lsl #0x10
    ldr r2, [sp, #0x20]
    mov r1, r11
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
Lbd434:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0xa
    blo Lbd2b4
    mov r0, #0xf
    str r0, [sp, #0x24]
    mov r0, #0x10
    str r0, [sp, #0x28]
    mov r0, #0x11
    mov r8, #0xa
    str r0, [sp, #0x2c]
    mov r0, #0x13
    str r0, [sp, #0x30]
    mov r0, #0x12
    str r0, [sp, #0x34]
    mov r0, #6
    str r8, [sp, #0x40]
    str r8, [sp, #0x3c]
    mov r11, #0
    str r0, [sp, #0x38]
Lbd488:
    ldr r0, [pc, #0x368]
    add r1, r7, r0
    mov r0, #0x1c
    mla r10, r8, r0, r1
    sub r0, r8, #0xa
    add r0, r0, r0, lsr #31
    mov r0, r0, asr #1
    mov r0, r0, lsl #0x10
    movs sb, r0, lsr #0x10
    addeq r0, r6, sb, lsl #1
    ldreqh r5, [r0, #0x68]
    beq Lbd548
    cmp sb, #1
    bne Lbd4d8
    add r0, r6, sb, lsl #1
    ldrh r0, [r0, #0x68]
    add r0, r0, #4
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    b Lbd548
Lbd4d8:
    cmp sb, #2
    bne Lbd4f8
    add r0, r6, sb, lsl #1
    ldrh r0, [r0, #0x68]
    add r0, r0, #9
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    b Lbd548
Lbd4f8:
    cmp sb, #3
    bne Lbd518
    add r0, r6, sb, lsl #1
    ldrh r0, [r0, #0x68]
    add r0, r0, #0xc
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    b Lbd548
Lbd518:
    add r0, r6, sb, lsl #1
    ldrh r0, [r0, #0x68]
    cmp r0, #0
    ldreq r5, [sp, #0x24]
    cmp r0, #1
    ldreq r5, [sp, #0x28]
    cmp r0, #2
    ldreq r5, [sp, #0x2c]
    cmp r0, #3
    ldreq r5, [sp, #0x30]
    cmp r0, #4
    ldreq r5, [sp, #0x34]
Lbd548:
    ldr r0, [r10, #0x10]
    ldr r2, [r10]
    ldr r1, [r10, #8]
    ldr r3, [r10, #4]
    add r1, r2, r1
    sub r1, r1, r4
    sub r1, r1, #2
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    ldr r2, [r10, #0xc]
    add r2, r3, r2
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r0, [r6, #4]
    cmp r0, #1
    bne Lbd5e8
    ldrh r0, [r6]
    cmp r0, sb
    bne Lbd5c0
    ldrh sb, [r10, #0x1a]
    mov r3, #6
    ldr r0, [r10, #0x10]
    mla r3, r5, r3, sb
    mov r3, r3, lsl #0x10
    ldr r1, [sp, #0x38]
    mov r2, r11
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Lbd60c
Lbd5c0:
    ldrh sb, [r10, #0x1a]
    mov r3, #6
    ldr r0, [r10, #0x10]
    mla r3, r5, r3, sb
    mov r3, r3, lsl #0x10
    ldr r1, [sp, #0x3c]
    mov r2, r11
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Lbd60c
Lbd5e8:
    ldrh sb, [r10, #0x1a]
    mov r3, #6
    ldr r0, [r10, #0x10]
    mla r3, r5, r3, sb
    mov r3, r3, lsl #0x10
    ldr r1, [sp, #0x40]
    mov r2, r11
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
Lbd60c:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x14
    blo Lbd488
    mov r0, #0xf
    str r0, [sp, #0x44]
    mov r0, #0x10
    str r0, [sp, #0x48]
    mov r0, #0x11
    str r0, [sp, #0x4c]
    mov r0, #0x13
    str r0, [sp, #0x50]
    mov r0, #0x12
    str r0, [sp, #0x54]
    mov r0, #0xa
    str r0, [sp, #0x5c]
    mov r0, #6
    mov r8, #0x14
    mov r11, #0
    str r0, [sp, #0x58]
Lbd660:
    ldr r0, [pc, #0x190]
    add r1, r7, r0
    mov r0, #0x1c
    mla r10, r8, r0, r1
    sub r0, r8, #0x14
    add r0, r0, r0, lsr #31
    mov r0, r0, asr #1
    mov r0, r0, lsl #0x10
    movs sb, r0, lsr #0x10
    addeq r0, r6, sb, lsl #1
    ldreqh r5, [r0, #0x78]
    beq Lbd720
    cmp sb, #1
    bne Lbd6b0
    add r0, r6, sb, lsl #1
    ldrh r0, [r0, #0x78]
    add r0, r0, #4
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    b Lbd720
Lbd6b0:
    cmp sb, #2
    bne Lbd6d0
    add r0, r6, sb, lsl #1
    ldrh r0, [r0, #0x78]
    add r0, r0, #9
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    b Lbd720
Lbd6d0:
    cmp sb, #3
    bne Lbd6f0
    add r0, r6, sb, lsl #1
    ldrh r0, [r0, #0x78]
    add r0, r0, #0xc
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    b Lbd720
Lbd6f0:
    add r0, r6, sb, lsl #1
    ldrh r0, [r0, #0x78]
    cmp r0, #0
    ldreq r5, [sp, #0x44]
    cmp r0, #1
    ldreq r5, [sp, #0x48]
    cmp r0, #2
    ldreq r5, [sp, #0x4c]
    cmp r0, #3
    ldreq r5, [sp, #0x50]
    cmp r0, #4
    ldreq r5, [sp, #0x54]
Lbd720:
    ldr r0, [r10, #0x10]
    ldr r2, [r10]
    ldr r1, [r10, #8]
    ldr r3, [r10, #4]
    add r1, r2, r1
    sub r1, r1, r4
    sub r1, r1, #2
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    ldr r2, [r10, #0xc]
    add r2, r3, r2
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r0, [r6, #4]
    cmp r0, #2
    bne Lbd810
    ldrh r0, [r6]
    cmp r0, sb
    bne Lbd798
    ldrh sb, [r10, #0x1a]
    mov r3, #6
    ldr r0, [r10, #0x10]
    mla r3, r5, r3, sb
    mov r3, r3, lsl #0x10
    ldr r1, [sp, #0x58]
    mov r2, r11
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Lbd834
Lbd798:
    ldrh sb, [r10, #0x1a]
    mov r3, #6
    ldr r0, [r10, #0x10]
    mla r3, r5, r3, sb
    mov r3, r3, lsl #0x10
    ldr r1, [sp, #0x5c]
    mov r2, r11
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Lbd834
    dcd data_ov003_020eb720
    dcd 0x04000008
    dcd 0x0400000a
    dcd 0x0400000e
    dcd 0x0000b8dc
    dcd 0x0660c800
    dcd 0x0000fff3
    dcd 0x000001f9
    dcd 0x04000048
    dcd 0x0000adfe
    dcd 0x0000ae02
    dcd 0x0000027e
    dcd 0x0000ae06
    dcd 0x000001fe
    dcd 0x000091e8
    dcd data_ov003_020e87e4
    dcd 0x00009878
    dcd data_ov003_020e87f0
    dcd 0x00009aa8
    dcd 0x00009ac4
Lbd810:
    ldrh sb, [r10, #0x1a]
    mov r3, #6
    ldr r0, [r10, #0x10]
    mla r3, r5, r3, sb
    mov r3, r3, lsl #0x10
    ldr r1, [sp, #0x5c]
    mov r2, r11
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
Lbd834:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x1e
    blo Lbd660
    ldr r0, [pc, #-0x58]
    ldr r5, [pc, #-0x58]
    mov sb, #0x43
    add r8, r7, r0
    mov r10, #0x1c
Lbd85c:
    mla r0, sb, r10, r8
    ldrh r2, [r6, #8]
    ldr r3, [r0, #8]
    ldr r1, [r0, #0xc]
    mov r2, r2, lsl #1
    mov r12, r2, lsl #1
    add r2, r2, #1
    mov r11, r2, lsl #1
    ldrh r2, [r5, r12]
    ldrh r11, [r5, r11]
    ldr r0, [r0, #0x10]
    add r2, r3, r2
    sub r3, r2, r4
    add r2, r1, r11
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x46
    blo Lbd85c
    ldrh r2, [r6, #8]
    ldr r0, [pc, #-0xc8]
    ldr r1, [pc, #-0xd0]
    mov r3, r2, lsl #1
    mov r2, r3, lsl #1
    add r5, r7, r0
    add r0, r3, #1
    mov r0, r0, lsl #1
    ldrh r2, [r1, r2]
    ldr r3, [r5, #8]
    ldrh r0, [r1, r0]
    ldr r1, [r5, #0xc]
    add r2, r3, r2
    sub r2, r2, #6
    add r0, r1, r0
    sub r1, r2, r4
    add r0, r0, #7
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r5, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r7, #0xb600
    ldrh r0, [r0, #0x5c]
    cmp r0, #0
    bne Lbd93c
    ldrh r3, [r5, #0x1a]
    ldr r0, [r5, #0x10]
    mov r1, #1
    mov r2, #0
    bl func_ov003_020520a0
Lbd93c:
    add r0, r7, #0xb600
    ldrh r0, [r0, #0x5c]
    cmp r0, #1
    bne Lbd96c
    ldrh r2, [r5, #0x1a]
    ldr r0, [r5, #0x10]
    mov r1, #1
    add r2, r2, #2
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    mov r2, #0
    bl func_ov003_020520a0
Lbd96c:
    add r0, r7, #0xb600
    ldrh r0, [r0, #0x5c]
    cmp r0, #2
    bne Lbd99c
    ldrh r2, [r5, #0x1a]
    ldr r0, [r5, #0x10]
    mov r1, #1
    add r2, r2, #4
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    mov r2, #0
    bl func_ov003_020520a0
Lbd99c:
    ldr r0, [pc, #-0x1ac]
    ldr sb, [pc, #-0x1a4]
    mov r5, #0x3d
    add r10, r7, r0
    mov r8, #0x1c
Lbd9b0:
    ldrh r3, [r6]
    ldrh r2, [r6, #4]
    mov r1, #5
    mla r0, r5, r8, r10
    mla r1, r2, r1, r3
    mov r1, r1, lsl #1
    mov r2, r1, lsl #1
    add r1, r1, #1
    mov r1, r1, lsl #1
    ldrsh r2, [sb, r2]
    ldr r3, [r0, #8]
    ldrsh r1, [sb, r1]
    add r3, r3, r2
    ldr r2, [r0, #0xc]
    sub r3, r3, #0xe
    sub r3, r3, r4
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
    cmp r5, #0x40
    blo Lbd9b0
    ldrh r3, [r6]
    ldrh r2, [r6, #4]
    mov r1, #5
    ldr r0, [pc, #-0x22c]
    mla r1, r2, r1, r3
    mov r3, r1, lsl #1
    add r1, r3, #1
    add r0, r7, r0
    ldr r2, [pc, #-0x244]
    mov r3, r3, lsl #1
    mov r1, r1, lsl #1
    ldrsh r3, [r2, r3]
    ldr r5, [r0, #8]
    ldrsh r1, [r2, r1]
    ldr r2, [r0, #0xc]
    add r3, r5, r3
    sub r3, r3, #0xc
    add r1, r2, r1
    add r2, r1, #4
    sub r3, r3, r4
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldr r0, [pc, #-0x284]
    ldrh r5, [r6]
    ldrh r3, [r6, #4]
    mov r1, #5
    ldr r2, [pc, #-0x29c]
    mla r1, r3, r1, r5
    mov r1, r1, lsl #1
    mov r3, r1, lsl #1
    add r1, r1, #1
    add r0, r7, r0
    mov r1, r1, lsl #1
    ldrsh r3, [r2, r3]
    ldr r5, [r0, #8]
    ldrsh r1, [r2, r1]
    ldr r2, [r0, #0xc]
    add r3, r5, r3
    add r3, r3, #0x30
    add r1, r2, r1
    add r2, r1, #4
    sub r3, r3, r4
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r7, #0xad00
    mov r1, #0
    strh r1, [r0, #0xe8]
    strh r1, [r0, #0xea]
    ldrh r0, [r0, #0xee]
    mov r3, #0
    cmp r0, #0
    ldrne r0, [pc, #0x180]
    addne r1, r7, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r1, r7, #0x8600
    ldrh r0, [r1, #0xd6]
    cmp r0, #0xa
    addhi r0, r7, #0x8700
    movhi r2, #0
    strhih r2, [r0, #0x36]
    movhi r0, #0x63
    strhih r0, [r1, #0xc2]
    add r0, r7, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    ldrne r0, [pc, #0x144]
    addne r1, r7, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    add r0, r7, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    ldrne r0, [pc, #0x128]
    addne r1, r7, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r0, [pc, #0x118]
    add r1, r7, #0x8800
    add r2, r7, r0
Lbdb8c:
    ldrh r0, [r1, #8]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #2
    blo Lbdb8c
    add r0, r7, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, [pc, #0xe0]
    ldr r2, [pc, #0xe0]
    smull r0, r4, r1, r3
    mov r4, r4, asr #2
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    bne Lbdc18
    ldr r0, [pc, #0xc0]
    ldr r1, [pc, #0xc0]
    add r5, r7, r0
    ldrh r0, [r5]
    ldr r2, [pc, #0xb8]
    add r0, r0, #1
    strh r0, [r5]
    ldrh r3, [r5]
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    strh r4, [r5]
Lbdc18:
    add r0, r7, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, [pc, #0x88]
    ldr r2, [pc, #0x88]
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    ldreq r0, [pc, #0x74]
    addeq r1, r7, r0
    ldreqh r0, [r1]
    addeq r0, r0, #1
    streqh r0, [r1]
    ldr r0, [pc, #0x64]
    add r1, r7, #0x200
    add r2, r7, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1, #0x64]
    cmp r0, #0
    addne r1, r7, #0x264
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r0, [pc, #0x38]
    str r0, [r7, #4]
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
    dcd 0x0000adee
    dcd 0x000086d6
    dcd 0x0000b60c
    dcd 0x00008808
    dcd 0x66666667
    dcd 0x0000000a
    dcd 0x0000b65c
    dcd 0x55555556
    dcd 0x00000003
    dcd 0x0000b664
    dcd 0x0000b636
    dcd func_ov003_020baf6c
}