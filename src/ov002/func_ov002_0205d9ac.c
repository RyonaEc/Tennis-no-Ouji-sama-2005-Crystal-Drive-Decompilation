#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204d1b0();
extern u32 func_ov002_0204d2b4();
extern u32 func_ov002_0204d2f8();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02052650();
extern u32 func_ov002_02057ebc();
extern u32 func_ov002_0205802c();
extern u32 func_ov002_02058638();
extern u32 func_ov002_0205876c();
extern u32 func_ov002_020588dc();
extern u32 func_ov002_020589f4();
extern u32 func_ov002_02058c5c();
extern u32 func_ov002_0205911c();
extern u32 func_ov002_0205958c();
extern u32 func_ov002_0205a670();
extern u32 func_ov002_0205bf7c();
extern u32 func_ov002_0205c6d0();
extern u32 func_ov002_02068488();
extern u32 func_ov002_020766c4();
extern u32 func_ov002_02079b5c();
extern u32 func_ov002_0207a970();
extern u32 func_ov002_0207b648();
extern u32 func_ov002_0207cd24();
extern u32 func_ov002_0207d578();
extern u32 func_ov002_0207d5b4();
extern u32 func_ov002_0207f2e0();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_0208a0b4();
extern u32 func_ov002_0208ba58();
extern u32 func_ov002_0208bee8();
extern u32 func_ov002_0209c200();
extern u32 func_ov002_020ca220();
asm void func_ov002_0205d9ac(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    mov sb, r0
    mov r0, #0x158
    mul r6, sb, r0
    ldr r1, [pc, #0xfec]
    ldr r3, [pc, #0xfec]
    ldr r4, [r1]
    mov r0, #0x34
    add r5, r4, #0x2e4
    ldrb r2, [r5, r6]
    ldr r12, [pc, #0xfdc]
    add r7, r5, r6
    mla r11, r2, r0, r3
    add r0, r4, r6
    ldrb r8, [r0, #0x2e6]
    ldr r3, [pc, #0xfcc]
    ldr r2, [pc, #0xfcc]
    add r3, r4, r3
    str r3, [sp, #4]
    add r3, r4, r12
    ldr r6, [pc, #0xfc0]
    str r3, [sp, #8]
    add r3, r4, r6
    mov r10, r8, lsr #1
    str r3, [sp, #0xc]
    and r3, r10, #0xff
    str r3, [sp, #0x30]
    ldr r1, [pc, #0xfa8]
    add r6, r4, #0x274
    mov r3, #0x1c
    mla r6, r8, r3, r6
    add r5, r4, r1
    ldr r0, [r11, #8]
    add r2, r4, r2
    mov r3, #0x38
    mla r2, sb, r3, r2
    str r2, [sp]
    ldr r2, [r7, #0x84]
    ldr r3, [r11, #0x10]
    str r2, [sp, #0x10]
    mov r2, #3
    mul r2, r3, r2
    add r2, r2, r2, lsr #31
    mov r2, r2, asr #1
    str r2, [sp, #0x14]
    ldr r2, [r11, #0x14]
    ldr r10, [r7, #4]
    str r2, [sp, #0x18]
    ldr r2, [r5]
    ldr r3, [r7, #8]
    sub r2, r10, r2
    ldr r10, [r5, #4]
    str r2, [sp, #0x1c]
    sub r3, r3, r10
    str r3, [sp, #0x20]
    ldr r2, [r7, #0xc]
    ldr r10, [r5, #8]
    add r0, r0, r0, lsr #31
    sub r2, r2, r10
    add r0, r2, r0, asr #1
    add r1, r7, #4
    str r0, [sp, #0x24]
    add r3, r7, #0x10
    ldmia r1, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldrb r0, [r7, #0xd1]
    cmp r0, #0
    bne L5dc44
    ldr r0, [r7, #0x4c]
    ands r1, r0, #4
    beq L5dadc
    ldr r0, [sp]
    ldrb r0, [r0, #0xb]
    cmp r0, #0
    bne L5daf0
L5dadc:
    cmp r1, #0
    bne L5dc44
    ldrh r0, [r7, #0x52]
    ands r0, r0, #3
    beq L5dc44
L5daf0:
    ldrb r0, [r6, #2]
    cmp r0, #0x1f
    bgt L5db24
    cmp r0, #0x1f
    bge L5db40
    cmp r0, #4
    addls pc, pc, r0, lsl #2
    b L5dc44
    b L5db2c
    b L5db2c
    b L5db2c
    b L5db2c
    b L5db2c
L5db24:
    cmp r0, #0x20
    bne L5dc44
L5db2c:
    mov r0, #0
    strh r0, [r7, #0x66]
    mov r0, r7
    bl func_ov002_0205958c
    b L5dc44
L5db40:
    ldrb r0, [r7]
    cmp r0, #0x38
    addls pc, pc, r0, lsl #2
    b L5dc44
    b L5dc44
    b L5dc34
    b L5dc34
    b L5dc44
    b L5dc34
    b L5dc34
    b L5dc34
    b L5dc44
    b L5dc44
    b L5dc34
    b L5dc34
    b L5dc34
    b L5dc44
    b L5dc44
    b L5dc44
    b L5dc44
    b L5dc44
    b L5dc34
    b L5dc44
    b L5dc44
    b L5dc44
    b L5dc44
    b L5dc34
    b L5dc34
    b L5dc34
    b L5dc44
    b L5dc34
    b L5dc44
    b L5dc34
    b L5dc44
    b L5dc34
    b L5dc44
    b L5dc34
    b L5dc44
    b L5dc34
    b L5dc34
    b L5dc44
    b L5dc34
    b L5dc44
    b L5dc34
    b L5dc44
    b L5dc44
    b L5dc44
    b L5dc34
    b L5dc34
    b L5dc34
    b L5dc34
    b L5dc34
    b L5dc34
    b L5dc34
    b L5dc44
    b L5dc44
    b L5dc44
    b L5dc44
    b L5dc34
    b L5dc44
    b L5dc34
L5dc34:
    mov r0, #0
    strh r0, [r7, #0x66]
    mov r0, r7
    bl func_ov002_0205958c
L5dc44:
    ldr r0, [r7, #8]
    mov r10, #0
    bl func_02034148
    cmp r0, #0x300000
    ldr r0, [r7, #0x4c]
    movlt r10, #1
    ands r0, r0, #8
    bne L5dce4
    ldr r0, [sp, #0x1c]
    bl func_02034148
    str r0, [sp, #0x28]
    ldr r0, [sp, #0x20]
    bl func_02034148
    str r0, [sp, #0x2c]
    ldr r0, [sp, #0x24]
    bl func_02034148
    ldr r2, [sp, #0x28]
    ldr r1, [sp, #0x10]
    cmp r2, r1
    bgt L5dcb0
    ldr r2, [sp, #0x2c]
    ldr r1, [sp, #0x14]
    cmp r2, r1
    bgt L5dcb0
    ldr r1, [sp, #0x18]
    cmp r0, r1
    movle r10, #1
L5dcb0:
    ldr r2, [sp, #0x28]
    ldr r1, [sp, #0x10]
    cmp r2, r1
    ble L5dcd0
    ldr r2, [sp, #0x2c]
    ldr r1, [sp, #0x14]
    cmp r2, r1, lsl #1
    movle r10, #2
L5dcd0:
    cmp r10, #0
    bne L5dce4
    ldr r1, [sp, #0x18]
    cmp r0, r1
    movgt r10, #3
L5dce4:
    ldr r0, [r5, #0xb8]
    ands r0, r0, #1
    ldrb r0, [r7, #0xd1]
    moveq r10, #0
    cmp r0, #0
    beq L5dd08
    mov r0, sb
    bl func_ov002_0207d578
    b L5f154
L5dd08:
    ldrb r0, [r7]
    cmp r0, #0x38
    addls pc, pc, r0, lsl #2
    b L5dee8
    b L5dee8
    b L5ddfc
    b L5ddfc
    b L5dee8
    b L5ddfc
    b L5ddfc
    b L5ddfc
    b L5dee8
    b L5dee8
    b L5ddfc
    b L5ddfc
    b L5ddfc
    b L5dee8
    b L5dee8
    b L5dee8
    b L5dee8
    b L5dee8
    b L5ddfc
    b L5dee8
    b L5dee8
    b L5dee8
    b L5dee8
    b L5ddfc
    b L5ddfc
    b L5ddfc
    b L5dee8
    b L5ddfc
    b L5dee8
    b L5ddfc
    b L5dee8
    b L5ddfc
    b L5dee8
    b L5ddfc
    b L5dee8
    b L5ddfc
    b L5ddfc
    b L5dee8
    b L5ddfc
    b L5dee8
    b L5ddfc
    b L5dee8
    b L5dee8
    b L5dee8
    b L5ddfc
    b L5ddfc
    b L5ddfc
    b L5ddfc
    b L5ddfc
    b L5ddfc
    b L5ddfc
    b L5dee8
    b L5dee8
    b L5dee8
    b L5dee8
    b L5ddfc
    b L5dee8
    b L5ddfc
L5ddfc:
    ldrb r0, [r6, #2]
    cmp r0, #0
    beq L5dee8
    mov r0, #0
    strb r0, [r7, #0xd0]
    ldrb r1, [r6, #2]
    cmp r1, #0x1f
    bne L5dee8
    ldr r1, [r7, #0x4c]
    ands r1, r1, #4
    beq L5de4c
    ldrh r1, [r7, #0x50]
    ands r1, r1, #0xf0
    bne L5de44
    ldr r1, [sp]
    ldrb r1, [r1, #0xb]
    cmp r1, #0
    beq L5de7c
L5de44:
    mov r0, #1
    b L5de7c
L5de4c:
    ldrh r1, [r7, #0x50]
    ands r1, r1, #0xf0
    bne L5de78
    ldrh r2, [r7, #0x52]
    ldr r1, [pc, #0xb6c]
    ands r1, r2, r1
    bne L5de78
    ldr r2, [r7, #0x5c]
    ldr r1, [pc, #0xb60]
    ands r1, r2, r1
    beq L5de7c
L5de78:
    mov r0, #1
L5de7c:
    ldr r1, [r6, #0x18]
    ands r1, r1, #4
    beq L5dec4
    ldrb r1, [r7]
    cmp r1, #1
    beq L5dea8
    cmp r1, #0x1a
    beq L5dec4
    cmp r1, #0x2c
    beq L5dec4
    b L5dec0
L5dea8:
    ldr r1, [sp, #4]
    add r1, r1, sb
    ldrb r1, [r1, #0x54]
    cmp r1, #0
    moveq r0, #1
    b L5dec4
L5dec0:
    mov r0, #1
L5dec4:
    ldrh r1, [r4, #6]
    cmp r1, #9
    movhi r0, #1
    cmp r0, #1
    bne L5dee8
    mov r0, r8
    ldrb r1, [r7, #1]
    mov r2, #0
    bl func_ov002_0204d350
L5dee8:
    ldrb r0, [r6, #2]
    cmp r0, #0x54
    addls pc, pc, r0, lsl #2
    b L5ed8c
    b L5e04c
    b L5e04c
    b L5e04c
    b L5e04c
    b L5e04c
    b L5ec20
    b L5ec20
    b L5ec20
    b L5ec20
    b L5ec20
    b L5ec20
    b L5e9d8
    b L5eb24
    b L5ec00
    b L5ec20
    b L5eaec
    b L5e9d8
    b L5e9d8
    b L5ec20
    b L5ec20
    b L5ec20
    b L5ec20
    b L5ec20
    b L5ec20
    b L5ec20
    b L5ec20
    b L5ec20
    b L5ec20
    b L5ec20
    b L5ec94
    b L5ec84
    b L5ed24
    b L5e04c
    b L5ed8c
    b L5ed8c
    b L5ed8c
    b L5ed8c
    b L5ed8c
    b L5ed8c
    b L5ec20
    b L5ec20
    b L5ecf4
    b L5ecf4
    b L5ed8c
    b L5ecf4
    b L5ecc0
    b L5eca4
    b L5ed8c
    b L5ed8c
    b L5ed8c
    b L5ed8c
    b L5ed8c
    b L5ed8c
    b L5ed8c
    b L5ed8c
    b L5ed8c
    b L5ed8c
    b L5ed8c
    b L5ed8c
    b L5ed8c
    b L5ec20
    b L5ec20
    b L5ec20
    b L5ec20
    b L5ed8c
    b L5ed8c
    b L5ecdc
    b L5ecdc
    b L5ecdc
    b L5ecdc
    b L5ed8c
    b L5ed8c
    b L5ed60
    b L5ece8
    b L5ece8
    b L5ece8
    b L5ece8
    b L5ed00
    b L5ed0c
    b L5ed0c
    b L5ecf4
    b L5ed18
    b L5ed18
    b L5ed18
    b L5ed18
L5e04c:
    mov r0, sb
    bl func_ov002_0208a0b4
    cmp r0, #1
    beq L5ed8c
    mov r0, sb
    mov r1, #0
    bl func_ov002_0208bee8
    cmp r0, #1
    beq L5ed8c
    mov r0, sb
    bl func_ov002_0207b648
    cmp r0, #1
    beq L5ed8c
    mov r0, sb
    bl func_ov002_0205876c
    cmp r0, #1
    beq L5ed8c
    cmp r10, #2
    bne L5e1f4
    ldr r0, [r7, #0x4c]
    ands r1, r0, #4
    beq L5e0bc
    ldr r0, [sp]
    ldrb r0, [r0, #0xb]
    cmp r0, #0
    beq L5e0bc
    cmp r0, #8
    bne L5e0e4
L5e0bc:
    cmp r1, #0
    bne L5e1f4
    ldrh r0, [r7, #0x52]
    ands r0, r0, #3
    beq L5e1f4
    ldrh r1, [r7, #0x50]
    ands r0, r1, #0x100
    beq L5e0e4
    ands r0, r1, #0x200
    bne L5e1f4
L5e0e4:
    ldr r0, [sp, #0x1c]
    add r1, r7, #0x4c
    cmp r0, #0
    ldr r0, [r1]
    orr r0, r0, #0x2000000
    str r0, [r1]
    ble L5e170
    ldrh r1, [r7, #0x52]
    add r3, r7, #4
    mov r0, #0x30
    strh r1, [r7, #0x56]
    ldr r2, [r3]
    ldr r1, [r11, #4]
    sub r1, r2, r1
    str r1, [r3]
    strb r0, [r7, #0x64]
    ldrb r0, [r7]
    cmp r0, #0x36
    bne L5e15c
    ldr r1, [sp, #0x1c]
    ldr r0, [sp, #0x10]
    cmp r1, r0, lsl #1
    ble L5e15c
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x2e
    bl func_ov002_0204d350
    mov r0, sb
    bl func_ov002_0205911c
    b L5ed8c
L5e15c:
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x1e
    bl func_ov002_0204d350
    b L5ed8c
L5e170:
    ldr r0, [sp, #0x1c]
    cmp r0, #0
    bge L5e1f4
    ldrh r1, [r7, #0x52]
    add r3, r7, #4
    mov r0, #0x30
    strh r1, [r7, #0x56]
    ldr r2, [r3]
    ldr r1, [r11, #4]
    sub r1, r2, r1
    str r1, [r3]
    strb r0, [r7, #0x64]
    ldrb r0, [r7]
    cmp r0, #0x36
    bne L5e1e0
    ldr r0, [sp, #0x10]
    mov r0, r0, lsl #1
    rsb r1, r0, #0
    ldr r0, [sp, #0x1c]
    cmp r0, r1
    bge L5e1e0
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x2d
    bl func_ov002_0204d350
    mov r0, sb
    bl func_ov002_0205911c
    b L5ed8c
L5e1e0:
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x1d
    bl func_ov002_0204d350
    b L5ed8c
L5e1f4:
    add r1, r7, #0x4c
    ldr r0, [r1]
    cmp r10, #2
    bic r0, r0, #0x200000
    str r0, [r1]
    ldr r0, [r7, #0x4c]
    moveq r10, #0
    ands r0, r0, #4
    beq L5e498
    ldr r0, [sp]
    ldrb r0, [r0, #0xb]
    cmp r0, #8
    bne L5e238
    mov r0, sb
    bl func_ov002_0207d5b4
    cmp r0, #1
    beq L5ed8c
L5e238:
    ldr r0, [sp]
    ldrb r0, [r0, #0xb]
    cmp r0, #7
    bne L5e28c
    add r1, r7, #0x4c
    ldr r0, [r1]
    orr r0, r0, #0x2200000
    str r0, [r1]
    ldrb r0, [r7, #0x7c]
    cmp r0, #0
    bne L5e278
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x27
    bl func_ov002_0204d350
    b L5ed8c
L5e278:
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x28
    bl func_ov002_0204d350
    b L5ed8c
L5e28c:
    cmp r0, #6
    bne L5e2d8
    add r1, r7, #0x4c
    ldr r0, [r1]
    orr r0, r0, #0x2200000
    str r0, [r1]
    ldrb r0, [r7, #0x7d]
    cmp r0, #0
    bne L5e2c4
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x12
    bl func_ov002_0204d350
    b L5ed8c
L5e2c4:
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x13
    bl func_ov002_0204d350
    b L5ed8c
L5e2d8:
    cmp r0, #2
    bne L5e324
    add r1, r7, #0x4c
    ldr r0, [r1]
    orr r0, r0, #0x2200000
    str r0, [r1]
    ldrb r0, [r7, #0x7c]
    cmp r0, #0
    bne L5e310
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #6
    bl func_ov002_0204d350
    b L5ed8c
L5e310:
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x3d
    bl func_ov002_0204d350
    b L5ed8c
L5e324:
    cmp r0, #3
    bne L5e370
    add r1, r7, #0x4c
    ldr r0, [r1]
    orr r0, r0, #0x2200000
    str r0, [r1]
    ldrb r0, [r7, #0x7c]
    cmp r0, #0
    bne L5e35c
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x3c
    bl func_ov002_0204d350
    b L5ed8c
L5e35c:
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #9
    bl func_ov002_0204d350
    b L5ed8c
L5e370:
    cmp r0, #1
    bne L5e400
    cmp r10, #0
    bne L5e3c4
    add r1, r7, #0x4c
    ldr r0, [r1]
    orr r0, r0, #0x2200000
    str r0, [r1]
    ldrb r0, [r7, #0x7c]
    cmp r0, #0
    bne L5e3b0
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #5
    bl func_ov002_0204d350
    b L5ed8c
L5e3b0:
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #8
    bl func_ov002_0204d350
    b L5ed8c
L5e3c4:
    add r2, r7, #0x4c
    ldr r1, [r2]
    mov r0, #3
    orr r1, r1, #0x2000000
    str r1, [r2]
    ldrb r2, [r7, #0x7e]
    ldrb r3, [r7, #0x7f]
    ldrb r1, [r7, #1]
    mul r0, r2, r0
    add r0, r0, #0x14
    add r2, r3, r0
    mov r0, r8
    and r2, r2, #0xff
    bl func_ov002_0204d350
    b L5ed8c
L5e400:
    cmp r0, #4
    bne L5e44c
    add r1, r7, #0x4c
    ldr r0, [r1]
    orr r0, r0, #0x2200000
    str r0, [r1]
    ldrb r0, [r7, #0x7c]
    cmp r0, #0
    bne L5e438
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #7
    bl func_ov002_0204d350
    b L5ed8c
L5e438:
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0xa
    bl func_ov002_0204d350
    b L5ed8c
L5e44c:
    cmp r0, #5
    bne L5e7bc
    add r1, r7, #0x4c
    ldr r0, [r1]
    orr r0, r0, #0x2200000
    str r0, [r1]
    ldrb r0, [r7, #0x7c]
    cmp r0, #0
    bne L5e484
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x3e
    bl func_ov002_0204d350
    b L5ed8c
L5e484:
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x3f
    bl func_ov002_0204d350
    b L5ed8c
L5e498:
    ldrh r1, [r7, #0x52]
    ldr r0, [pc, #0x52c]
    ands r0, r1, r0
    beq L5e4e0
    ldrh r1, [r7, #0x50]
    ands r0, r1, #0x200
    beq L5e4e0
    ands r0, r1, #0x100
    beq L5e4e0
    mov r0, sb
    bl func_ov002_0207d5b4
    cmp r0, #1
    beq L5ed8c
    ldr r1, [sp, #0x30]
    mov r0, sb
    bl func_ov002_02079b5c
    cmp r0, #1
    beq L5ed8c
L5e4e0:
    ldrh r1, [r7, #0x52]
    ands r0, r1, #0x400
    beq L5e548
    mov r1, #0
    mov r0, r7
    strh r1, [r7, #0x66]
    bl func_ov002_0205958c
    add r1, r7, #0x4c
    ldr r0, [r1]
    orr r0, r0, #0x2200000
    str r0, [r1]
    ldrh r0, [r7, #0x50]
    strh r0, [r7, #0x54]
    ldrb r0, [r7, #0x7c]
    cmp r0, #0
    bne L5e534
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x27
    bl func_ov002_0204d350
    b L5ed8c
L5e534:
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x28
    bl func_ov002_0204d350
    b L5ed8c
L5e548:
    ands r0, r1, #1
    beq L5e5b0
    ldr r2, [r7, #0x4c]
    ands r2, r2, #0x20
    bne L5e564
    cmp r10, #3
    bne L5e5b0
L5e564:
    add r1, r7, #0x4c
    ldr r0, [r1]
    orr r0, r0, #0x2200000
    str r0, [r1]
    ldrh r0, [r7, #0x50]
    strh r0, [r7, #0x54]
    ldrb r0, [r7, #0x7d]
    cmp r0, #0
    bne L5e59c
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x12
    bl func_ov002_0204d350
    b L5ed8c
L5e59c:
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x13
    bl func_ov002_0204d350
    b L5ed8c
L5e5b0:
    cmp r0, #0
    beq L5e610
    ldrh r2, [r7, #0x50]
    ands r2, r2, #0x200
    beq L5e610
    add r1, r7, #0x4c
    ldr r0, [r1]
    orr r0, r0, #0x2200000
    str r0, [r1]
    ldrh r0, [r7, #0x50]
    strh r0, [r7, #0x54]
    ldrb r0, [r7, #0x7c]
    cmp r0, #0
    bne L5e5fc
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #6
    bl func_ov002_0204d350
    b L5ed8c
L5e5fc:
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x3d
    bl func_ov002_0204d350
    b L5ed8c
L5e610:
    cmp r0, #0
    beq L5e670
    ldrh r2, [r7, #0x50]
    ands r2, r2, #0x100
    beq L5e670
    add r1, r7, #0x4c
    ldr r0, [r1]
    orr r0, r0, #0x2200000
    str r0, [r1]
    ldrh r0, [r7, #0x50]
    strh r0, [r7, #0x54]
    ldrb r0, [r7, #0x7c]
    cmp r0, #0
    bne L5e65c
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x3c
    bl func_ov002_0204d350
    b L5ed8c
L5e65c:
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #9
    bl func_ov002_0204d350
    b L5ed8c
L5e670:
    cmp r0, #0
    beq L5e708
    ldrh r0, [r7, #0x50]
    cmp r10, #0
    strh r0, [r7, #0x54]
    bne L5e6cc
    add r1, r7, #0x4c
    ldr r0, [r1]
    orr r0, r0, #0x2200000
    str r0, [r1]
    ldrb r0, [r7, #0x7c]
    cmp r0, #0
    bne L5e6b8
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #5
    bl func_ov002_0204d350
    b L5ed8c
L5e6b8:
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #8
    bl func_ov002_0204d350
    b L5ed8c
L5e6cc:
    add r2, r7, #0x4c
    ldr r1, [r2]
    mov r0, #3
    orr r1, r1, #0x2000000
    str r1, [r2]
    ldrb r2, [r7, #0x7e]
    ldrb r3, [r7, #0x7f]
    ldrb r1, [r7, #1]
    mul r0, r2, r0
    add r0, r0, #0x14
    add r2, r3, r0
    mov r0, r8
    and r2, r2, #0xff
    bl func_ov002_0204d350
    b L5ed8c
L5e708:
    ands r1, r1, #2
    beq L5e768
    ldrh r0, [r7, #0x50]
    ands r0, r0, #0x200
    beq L5e768
    add r1, r7, #0x4c
    ldr r0, [r1]
    orr r0, r0, #0x2200000
    str r0, [r1]
    ldrh r0, [r7, #0x50]
    strh r0, [r7, #0x54]
    ldrb r0, [r7, #0x7c]
    cmp r0, #0
    bne L5e754
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x3e
    bl func_ov002_0204d350
    b L5ed8c
L5e754:
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x3f
    bl func_ov002_0204d350
    b L5ed8c
L5e768:
    cmp r1, #0
    beq L5e7bc
    add r1, r7, #0x4c
    ldr r0, [r1]
    orr r0, r0, #0x2200000
    str r0, [r1]
    ldrh r0, [r7, #0x50]
    strh r0, [r7, #0x54]
    ldrb r0, [r7, #0x7c]
    cmp r0, #0
    bne L5e7a8
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #7
    bl func_ov002_0204d350
    b L5ed8c
L5e7a8:
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0xa
    bl func_ov002_0204d350
    b L5ed8c
L5e7bc:
    ldrh r0, [r4, #6]
    cmp r0, #9
    bls L5e908
    ldrb r0, [r4, #0x10e]
    ands r0, r0, #8
    bne L5e7e4
    ldrb r1, [r4, #0x11c]
    ldrb r0, [r4, #0x11b]
    cmp r1, r0
    beq L5e8e0
L5e7e4:
    ldr r0, [sp, #8]
    ldrb r0, [r0, #0x25]
    cmp r0, #0
    bne L5e868
    ldrb r0, [r4, #0x100]
    cmp r0, #2
    bne L5e830
    cmp r8, #2
    bhs L5e81c
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x25
    bl func_ov002_0204d2b4
    b L5ed8c
L5e81c:
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x26
    bl func_ov002_0204d2b4
    b L5ed8c
L5e830:
    cmp r0, #3
    bne L5e908
    cmp r8, #2
    bhs L5e854
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x26
    bl func_ov002_0204d2b4
    b L5ed8c
L5e854:
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x25
    bl func_ov002_0204d2b4
    b L5ed8c
L5e868:
    ldr r0, [sp, #0xc]
    ldrb r0, [r0, #0x20]
    cmp r0, #2
    bne L5e8a8
    cmp r8, #2
    bhs L5e894
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x25
    bl func_ov002_0204d2b4
    b L5ed8c
L5e894:
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x26
    bl func_ov002_0204d2b4
    b L5ed8c
L5e8a8:
    cmp r0, #1
    bne L5e908
    cmp r8, #2
    bhs L5e8cc
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x26
    bl func_ov002_0204d2b4
    b L5ed8c
L5e8cc:
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x25
    bl func_ov002_0204d2b4
    b L5ed8c
L5e8e0:
    ldrb r0, [r4, #0x100]
    add r0, r0, #0xfe
    and r0, r0, #0xff
    cmp r0, #1
    bhi L5e908
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x24
    bl func_ov002_0204d2b4
    b L5ed8c
L5e908:
    mov r0, sb
    bl func_ov002_0207a970
    mov r2, #0
    ldrh r0, [r7, #0x50]
    mov r1, r2
    mov r3, r2
    ands r10, r0, #0x40
    movne r2, #4
    mvnne r1, #0
    ands r10, r0, #0x80
    movne r2, #3
    movne r1, #1
    ands r10, r0, #0x20
    mvnne r3, #0
    movne r2, #1
    ands r0, r0, #0x10
    movne r3, #1
    movne r2, #2
    cmp r3, #0
    bne L5e960
    cmp r1, #0
    beq L5e9a4
L5e960:
    strh r3, [r7, #0x78]
    strh r1, [r7, #0x7a]
    ldrb r0, [r6, #2]
    cmp r0, #0
    beq L5e980
    cmp r0, #0x20
    beq L5e988
    b L5e994
L5e980:
    mov r2, #0x20
    b L5e994
L5e988:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    moveq r2, #0x20
L5e994:
    add r1, r7, #0x4c
    ldr r0, [r1]
    bic r0, r0, #0x30000
    str r0, [r1]
L5e9a4:
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d2f8
    b L5ed8c
    dcd data_ov002_02102070
    dcd data_ov002_020fb544
    dcd 0x000036ac
    dcd 0x00003654
    dcd 0x00001744
    dcd 0x000047ac
    dcd 0x00001824
    dcd 0x00000c03
    dcd 0x00000181
L5e9d8:
    mov r0, sb
    bl func_ov002_0208a0b4
    cmp r0, #1
    beq L5ed8c
    mov r0, sb
    mov r1, #0xb
    bl func_ov002_0208bee8
    cmp r0, #1
    beq L5ed8c
    mov r0, sb
    bl func_ov002_0207b648
    cmp r0, #1
    beq L5ed8c
    ldrh r1, [r7, #0x52]
    ldr r0, [pc, #-0x48]
    ands r0, r1, r0
    beq L5ea54
    ldrh r1, [r7, #0x50]
    ands r0, r1, #0x200
    beq L5ea54
    ands r0, r1, #0x100
    beq L5ea54
    mov r0, sb
    bl func_ov002_0207f2e0
    cmp r0, #1
    beq L5ed8c
    ldr r1, [sp, #0x30]
    mov r0, sb
    bl func_ov002_02079b5c
    cmp r0, #1
    beq L5ed8c
L5ea54:
    ldrh r1, [r7, #0x52]
    mov r2, #0xb
    ands r0, r1, #0x80
    beq L5ea80
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0xf
    bl func_ov002_0204d2b4
    mov r0, #0
    strh r0, [r7, #0x6a]
    b L5ed8c
L5ea80:
    ands r0, r1, #3
    beq L5eaa4
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0xc
    bl func_ov002_0204d2b4
    mov r0, #0
    strh r0, [r7, #0x68]
    b L5ed8c
L5eaa4:
    ldrh r0, [r7, #0x50]
    ands r0, r0, #0x20
    addne r1, r7, #4
    ldrne r0, [r1]
    movne r2, #0x11
    subne r0, r0, #0x10000
    strne r0, [r1]
    ldrh r0, [r7, #0x50]
    ands r0, r0, #0x10
    addne r1, r7, #4
    ldrne r0, [r1]
    movne r2, #0x10
    addne r0, r0, #0x10000
    strne r0, [r1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d2f8
    b L5ed8c
L5eaec:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    beq L5eb18
    ldrsh r0, [r7, #0x6a]
    cmp r0, #0x29
    bne L5eb18
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0xb
    bl func_ov002_0204d350
    b L5ed8c
L5eb18:
    mov r0, sb
    bl func_ov002_02052650
    b L5ed8c
L5eb24:
    ldrsh r0, [r7, #0x68]
    cmp r0, #0x10
    bne L5eb38
    mov r0, sb
    bl func_ov002_0205a670
L5eb38:
    ldrh r0, [r7, #0x52]
    ands r0, r0, #3
    beq L5eb80
    ldrsh r0, [r7, #0x68]
    cmp r0, #0x20
    ble L5eb80
    mov r0, #0
    strh r0, [r7, #0x66]
    ldrh r1, [r7, #0x52]
    mov r0, r8
    mov r2, #0xe
    strh r1, [r7, #0x56]
    ldrb r1, [r7, #1]
    bl func_ov002_0204d350
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    b L5ed8c
L5eb80:
    ldr r0, [r5, #0xb8]
    ands r0, r0, #1
    beq L5ebec
    ldr r1, [r7, #0xc]
    ldr r0, [r11, #8]
    ldr r2, [r5, #8]
    add r0, r1, r0
    cmp r2, r0
    bge L5ebec
    mov r0, #0
    str r0, [r5, #0xb8]
    str r0, [r5, #0xc8]
    ldr r0, [sp, #0x30]
    mov r2, #0xd
    cmp r0, #0
    addeq r1, r5, #0xb8
    ldreq r0, [r1]
    orreq r0, r0, #2
    streq r0, [r1]
    addne r1, r5, #0xb8
    ldrne r0, [r1]
    bicne r0, r0, #2
    strne r0, [r1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d2b4
    b L5ed8c
L5ebec:
    add r1, r7, #0x68
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b L5ed8c
L5ec00:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    beq L5ed8c
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0xb
    bl func_ov002_0204d350
    b L5ed8c
L5ec20:
    ldr r0, [r7, #0x4c]
    ands r0, r0, #0x200000
    beq L5ec54
    ldrsh r0, [r7, #0x66]
    cmp r0, #0xc
    bne L5ec54
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add r1, r7, #0x4c
    ldr r0, [r1]
    bic r0, r0, #0x200000
    str r0, [r1]
L5ec54:
    add r1, r7, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    beq L5ed8c
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0
    bl func_ov002_0204d350
    b L5ed8c
L5ec84:
    mov r0, r7
    mov r1, #0
    bl func_ov002_02058c5c
    b L5ed8c
L5ec94:
    mov r0, r7
    mov r1, #1
    bl func_ov002_02058c5c
    b L5ed8c
L5eca4:
    ldrb r0, [r7]
    cmp r0, #0x36
    bne L5ed8c
    mov r0, r7
    mov r1, #0
    bl func_ov002_02058c5c
    b L5ed8c
L5ecc0:
    ldrb r0, [r7]
    cmp r0, #0x36
    bne L5ed8c
    mov r0, r7
    mov r1, #1
    bl func_ov002_02058c5c
    b L5ed8c
L5ecdc:
    mov r0, r7
    bl func_ov002_020589f4
    b L5ed8c
L5ece8:
    mov r0, sb
    bl func_ov002_020588dc
    b L5ed8c
L5ecf4:
    mov r0, sb
    bl func_ov002_0205802c
    b L5ed8c
L5ed00:
    mov r0, sb
    bl func_ov002_02058638
    b L5ed8c
L5ed0c:
    mov r0, sb
    bl func_ov002_0208ba58
    b L5ed8c
L5ed18:
    mov r0, sb
    bl func_ov002_02057ebc
    b L5ed8c
L5ed24:
    ldrb r0, [r7]
    cmp r0, #0x2c
    bne L5ed8c
    ldrh r0, [r6, #4]
    cmp r0, #2
    bls L5ed8c
    ldrsh r1, [r7, #0x48]
    ldrsh r0, [r7, #0x4a]
    ldrsh r3, [r7, #0x46]
    ldrsh r2, [r7, #0x40]
    sub r1, r1, r0
    add r0, r3, #3
    sub r1, r1, #0x20
    bl func_ov002_02068488
    b L5ed8c
L5ed60:
    ldrb r0, [r7]
    cmp r0, #6
    beq L5ed78
    cmp r0, #0x20
    beq L5ed84
    b L5ed8c
L5ed78:
    mov r0, sb
    bl func_ov002_0209c200
    b L5ed8c
L5ed84:
    mov r0, sb
    bl func_ov002_020ca220
L5ed8c:
    ldrb r0, [r7]
    cmp r0, #0x38
    addls pc, pc, r0, lsl #2
    b L5f088
    b L5f088
    b L5ee80
    b L5ef74
    b L5f088
    b L5ef74
    b L5eeb4
    b L5ef74
    b L5f088
    b L5f088
    b L5ef74
    b L5ef74
    b L5ef74
    b L5f088
    b L5f088
    b L5f088
    b L5f088
    b L5f088
    b L5ef74
    b L5f088
    b L5f088
    b L5f088
    b L5f088
    b L5ef34
    b L5efb0
    b L5efb0
    b L5f088
    b L5eff8
    b L5f088
    b L5ef74
    b L5f088
    b L5ef74
    b L5f088
    b L5ef74
    b L5f088
    b L5ef74
    b L5ef74
    b L5f088
    b L5ef74
    b L5f088
    b L5ef74
    b L5f088
    b L5f088
    b L5f088
    b L5ef74
    b L5f050
    b L5ef74
    b L5ef74
    b L5ef74
    b L5ef74
    b L5ef74
    b L5f088
    b L5f088
    b L5f088
    b L5f088
    b L5ef34
    b L5f088
    b L5ef74
L5ee80:
    ldrb r0, [r6, #2]
    cmp r0, #0
    bne L5f088
    ldr r0, [sp, #4]
    add r0, r0, sb
    ldrb r0, [r0, #0x54]
    cmp r0, #1
    bne L5f088
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x1f
    bl func_ov002_0204d350
    b L5f088
L5eeb4:
    ldr r0, [r7, #0x4c]
    ands r0, r0, #0x200
    beq L5eef8
    ldrb r0, [r6, #2]
    cmp r0, #0
    bne L5f088
    ldr r1, [r5, #0xb8]
    ands r0, r1, #1
    beq L5eee0
    ands r0, r1, #0x10000000
    beq L5f088
L5eee0:
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x1f
    mov r3, #0x32
    bl func_ov002_0204d1b0
    b L5f088
L5eef8:
    ldrb r0, [r6, #2]
    cmp r0, #0
    bne L5f088
    ldrb r0, [r7, #0xd0]
    cmp r0, #0x80
    bls L5ef20
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x1f
    bl func_ov002_0204d350
L5ef20:
    add r1, r7, #0xd0
    ldrb r0, [r1]
    add r0, r0, #1
    strb r0, [r1]
    b L5f088
L5ef34:
    ldrb r0, [r6, #2]
    cmp r0, #0
    bne L5f088
    ldr r0, [r7, #0x4c]
    ands r0, r0, #0x200
    beq L5f088
    ldr r1, [r5, #0xb8]
    ands r0, r1, #1
    beq L5ef60
    ands r0, r1, #0x10000000
    beq L5f088
L5ef60:
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x1f
    bl func_ov002_0204d350
    b L5f088
L5ef74:
    ldrb r0, [r6, #2]
    cmp r0, #0
    bne L5f088
    ldrb r0, [r7, #0xd0]
    cmp r0, #0x80
    bls L5ef9c
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x1f
    bl func_ov002_0204d350
L5ef9c:
    add r1, r7, #0xd0
    ldrb r0, [r1]
    add r0, r0, #1
    strb r0, [r1]
    b L5f088
L5efb0:
    ldrb r0, [r4, #0x8c]
    cmp r0, #1
    bne L5f088
    ldrb r0, [r6, #2]
    cmp r0, #0
    bne L5f088
    ldrb r0, [r7, #0xd0]
    cmp r0, #0x80
    bls L5efe4
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x1f
    bl func_ov002_0204d350
L5efe4:
    add r1, r7, #0xd0
    ldrb r0, [r1]
    add r0, r0, #1
    strb r0, [r1]
    b L5f088
L5eff8:
    ldrb r0, [r6, #2]
    cmp r0, #0
    bne L5f088
    ldr r0, [r7, #0x4c]
    ands r0, r0, #0x1000000
    bne L5f03c
    ldrb r0, [r7, #0xd0]
    cmp r0, #0x80
    bls L5f03c
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x1f
    bl func_ov002_0204d350
    add r1, r7, #0x4c
    ldr r0, [r1]
    orr r0, r0, #0x1000000
    str r0, [r1]
L5f03c:
    add r1, r7, #0xd0
    ldrb r0, [r1]
    add r0, r0, #1
    strb r0, [r1]
    b L5f088
L5f050:
    ldrb r0, [r6, #2]
    cmp r0, #0
    bne L5f088
    ldrb r0, [r7, #0xd0]
    cmp r0, #0x80
    bls L5f078
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x1f
    bl func_ov002_0204d2b4
L5f078:
    add r1, r7, #0xd0
    ldrb r0, [r1]
    add r0, r0, #1
    strb r0, [r1]
L5f088:
    ldrb r0, [r6, #2]
    cmp r0, #4
    bgt L5f0b4
    cmp r0, #0
    addge pc, pc, r0, lsl #2
    b L5f14c
    b L5f0dc
    b L5f0c0
    b L5f0c0
    b L5f0c0
    b L5f0c0
L5f0b4:
    cmp r0, #0x1f
    beq L5f0dc
    b L5f14c
L5f0c0:
    ldr r0, [r7, #0x4c]
    ands r0, r0, #0x400
    movne r0, #8
    strneb r0, [r7, #0xe6]
    moveq r0, #0
    streqb r0, [r7, #0xe6]
    b L5f154
L5f0dc:
    add r1, r7, #0xe6
    ldrsb r0, [r1]
    sub r0, r0, #1
    strb r0, [r1]
    ldrsb r0, [r7, #0xe6]
    cmp r0, #0
    movlt r0, #0
    strltb r0, [r7, #0xe6]
    ldrsb r0, [r7, #0xe6]
    cmp r0, #1
    bne L5f154
    ldrsh r0, [r7, #0x78]
    cmp r0, #0
    bge L5f128
    ldr r1, [r7, #4]
    ldr r2, [r7, #8]
    ldr r3, [r7, #0xc]
    mov r0, #3
    bl func_ov002_020766c4
L5f128:
    ldrsh r0, [r7, #0x78]
    cmp r0, #0
    ble L5f154
    ldr r1, [r7, #4]
    ldr r2, [r7, #8]
    ldr r3, [r7, #0xc]
    mov r0, #4
    bl func_ov002_020766c4
    b L5f154
L5f14c:
    mov r0, #0
    strb r0, [r7, #0xe6]
L5f154:
    ldrb r0, [r7, #0xd1]
    cmp r0, #0
    beq L5f174
    mov r0, sb
    bl func_ov002_0207cd24
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5f174:
    ldrb r1, [r6, #2]
    mov r2, r7
    mov r0, #1
    bl func_ov002_0205bf7c
    mov r0, sb
    bl func_ov002_0205c6d0
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}