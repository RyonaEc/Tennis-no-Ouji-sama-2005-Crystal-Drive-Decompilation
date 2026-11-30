#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov004_02063af0[];
extern u8 data_ov004_02063af4[];
extern u8 data_ov004_02063af8[];
extern u8 data_ov004_02063b14[];
extern u8 data_ov004_02063b1c[];
extern u8 data_ov004_02063b24[];
extern u8 data_ov004_02063b28[];
extern u8 data_ov004_02063b30[];
extern u8 data_ov004_02063b38[];
extern u8 data_ov004_02063b40[];
extern u8 data_ov004_02063b48[];
extern u8 data_ov004_02063ba8[];
extern u8 data_ov004_02063bec[];
extern u8 data_ov004_02063bf4[];
extern u8 data_ov004_020690a0[];
extern u8 data_ov004_020690a8[];
extern u32 func_02006504();
extern u32 func_020065b0();
extern u32 func_0200f28c();
extern u32 func_0200fcac();
extern u32 func_0200fd40();
extern u32 func_0200fe1c();
extern u32 func_02010198();
extern u32 func_02017720();
extern u32 func_0201779c();
extern u32 func_02034560();
extern u32 func_ov004_0204da0c();
extern u32 func_ov004_0204e874();
extern u8 *func_ov004_0204e8a4(s32, s32);
extern u32 func_ov004_02050068();
extern u32 func_ov004_020500cc();
extern u32 func_ov004_02050154();
extern u32 func_ov004_02050af0();
extern u32 func_ov004_020520b8();
extern u32 func_ov004_020523f8();
extern u32 func_ov004_0205240c();
extern u32 func_ov004_0205245c();
extern u32 func_ov004_02052464();
extern u32 func_ov004_020528c0();
extern u32 func_ov004_020528c8();
extern u32 func_ov004_02053518();
extern u32 func_ov004_020548e4();
extern u32 func_ov004_02055978();
extern u32 func_ov004_02055980();
extern u32 func_ov004_0205863c();
extern u32 func_ov004_02058cb4();
extern u32 func_ov004_02059fc4();
extern u32 func_ov004_0205a220();
extern u32 func_ov004_0205a238();
extern u32 func_ov004_0205a4a8();
extern u32 func_ov004_0205a4bc();
extern u32 func_ov004_0205a4d0();
extern u32 func_ov004_0205a57c();
extern u32 func_ov004_0205a63c();
extern u32 func_ov004_0205a744();
extern u32 func_ov004_0205a75c();
extern u32 func_ov004_0205a7b4();
extern u32 func_ov004_0205a81c();
extern u32 func_ov004_0205a850();
extern u32 func_ov004_0205a8cc();
extern u32 func_ov004_0206248c();
extern u32 func_ov004_020624bc();
extern u32 func_ov004_020624e0();
extern u32 func_ov004_0206256c();
asm void func_ov004_02058eac(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x84
    ldr r1, [pc, #0xee8]
    ldr r0, [pc, #0xee8]
    ldr r8, [r1, #0xc]
    ldr sb, [r0]
    ldrh r3, [r8, #0xc]
    ldr r0, [pc, #0xedc]
    ldr r1, [pc, #0xedc]
    ldr r2, [sb, #8]
    add r7, sb, r0
    and r0, r3, #2
    str r0, [sp, #0x18]
    and r0, r3, #1
    ldr r4, [r1]
    cmp r2, #0x19
    and r6, r3, #4
    and r5, r3, #8
    str r0, [sp, #0x1c]
    addls pc, pc, r2, lsl #2
    b L59f14
    b L58f68
    b L58f7c
    b L590ac
    b L59444
    b L594b4
    b L59568
    b L595d8
    b L59614
    b L59684
    b L59718
    b L59748
    b L5977c
    b L597a0
    b L597d8
    b L59810
    b L59944
    b L59978
    b L599e8
    b L59a84
    b L59bdc
    b L59cd8
    b L59d1c
    b L59d28
    b L59d54
    b L59d88
    b L59e04
L58f68:
    bl func_ov004_0205863c
    cmp r0, #0
    movne r0, #1
    strne r0, [sb, #8]
    b L59f14
L58f7c:
    ldr r0, [pc, #0xe30]
    add r0, r4, r0
    bl func_ov004_0205245c
    cmp r0, #0
    bne L59f14
    mov r2, #0xf
    ldr r0, [pc, #0xe1c]
    ldr r1, [pc, #0xe1c]
    str r2, [sp]
    mov r5, #1
    str r5, [sp, #4]
    mov r2, r1
    add r0, r4, r0
    mov r3, #0x1f
    str r5, [sp, #8]
    bl func_ov004_020520b8
    add r1, sb, #0x1000
    ldr r1, [r1, #0x3e4]
    cmp r1, #0
    bne L58fec
    ldr r1, [r7, #0x3c4]
    cmp r1, #0
    bne L58fec
    bl func_ov004_0205a7b4
    ldr r1, [r7]
    ldr r0, [pc, #0xdd8]
    ldr r0, [r0, r1, lsl #2]
    bl func_ov004_0205a8cc
L58fec:
    cmp r0, #0
    beq L5908c
    bl func_ov004_0205a744
    ldr r1, [r7]
    cmp r1, #5
    addls pc, pc, r1, lsl #2
    b L59084
    b L59084
    b L59034
    b L59020
    b L59084
    b L59084
    b L59084
L59020:
    add r0, r7, #0xd8
    str r0, [r7, #0x33c]
    mov r0, #3
    str r0, [sb, #8]
    b L5908c
L59034:
    cmp r0, #9
    beq L59044
    cmp r0, #0x4c
    bne L59054
L59044:
    add r0, sb, #0x1000
    ldr r0, [r0, #0x3e4]
    cmp r0, #0
    beq L59078
L59054:
    bl func_ov004_0205a7b4
    bl func_ov004_0205a4bc
    cmp r0, #0
    bne L59070
    mov r0, #7
    bl func_ov004_0205a8cc
    b L59078
L59070:
    mov r0, #2
    bl func_ov004_0205a8cc
L59078:
    mov r0, #2
    str r0, [sb, #8]
    b L5908c
L59084:
    mov r0, #2
    str r0, [sb, #8]
L5908c:
    add r2, r7, #0x3c4
    ldr r1, [r2]
    add r0, sb, #0x1000
    add r1, r1, #1
    str r1, [r2]
    mov r1, #0
    str r1, [r0, #0x3e4]
    b L59f14
L590ac:
    cmp r0, #0
    mov r11, #0
    beq L591e4
    ldr r0, [r8, #0x14]
    cmp r0, #0
    blt L591e4
    add r1, r7, r0, lsl #2
    ldr r0, [sp, #0x1c]
    ldr r10, [r1, #0x70]
    cmp r0, #0
    beq L591b0
    cmp r10, #0
    blt L591b0
    ldr r0, [pc, #0xcdc]
    add r1, sp, #0x24
    add r0, r4, r0
    str r11, [sp, #0x20]
    bl func_ov004_02050154
    cmp r0, #0
    beq L59120
    ldr r0, [sp, #0x24]
    cmp r0, #0
    blt L5912c
    cmp r0, r10
    beq L5912c
    ldr r0, [pc, #0xcac]
    add r0, r4, r0
    bl func_ov004_02050068
    b L5912c
L59120:
    cmp r10, #0
    movge r0, #1
    strge r0, [sp, #0x20]
L5912c:
    ldr r0, [sp, #0x20]
    cmp r0, #0
    beq L59214
    cmp r10, #0
    beq L59154
    cmp r10, #1
    beq L59160
    cmp r10, #2
    beq L59168
    b L59174
L59154:
    ldr r0, [pc, #0xc6c]
    add r11, r4, r0
    b L59190
L59160:
    add r11, r4, #0x7e0
    b L59190
L59168:
    ldr r0, [pc, #0xc5c]
    add r11, r4, r0
    b L59190
L59174:
    sub r0, r10, #3
    mov r1, r0, lsl #0x10
    add r0, r7, #0x32c
    mov r1, r1, lsr #0x10
    bl func_02017720
    cmp r0, #0
    ldrne r11, [r0, #8]
L59190:
    cmp r11, #0
    beq L59214
    ldr r0, [pc, #0xc24]
    mov r1, r11
    mov r2, r10
    add r0, r4, r0
    bl func_ov004_020500cc
    b L59214
L591b0:
    ldr r0, [pc, #0xc0c]
    add r1, sp, #0x24
    add r0, r4, r0
    bl func_ov004_02050154
    cmp r0, #0
    beq L59214
    ldr r0, [sp, #0x24]
    cmp r0, #0
    blt L59214
    ldr r0, [pc, #0xbe8]
    add r0, r4, r0
    bl func_ov004_02050068
    b L59214
L591e4:
    ldr r0, [pc, #0xbd8]
    add r1, sp, #0x24
    add r0, r4, r0
    bl func_ov004_02050154
    cmp r0, #0
    beq L59214
    ldr r0, [sp, #0x24]
    cmp r0, #0
    blt L59214
    ldr r0, [pc, #0xbb4]
    add r0, r4, r0
    bl func_ov004_02050068
L59214:
    cmp r6, #0
    bne L59224
    cmp r5, #0
    beq L592d0
L59224:
    ldr r0, [r8, #0x14]
    cmp r0, #0
    blt L592d0
    add r0, r7, r0, lsl #2
    ldr r0, [r0, #0x70]
    cmp r0, #0
    beq L59254
    cmp r0, #1
    beq L592ac
    cmp r0, #2
    beq L592ac
    b L59274
L59254:
    cmp r6, #0
    bne L59264
    cmp r5, #0
    beq L592ac
L59264:
    ldr r0, [pc, #0xb5c]
    add r0, r4, r0
    str r0, [r7, #0x3d8]
    b L592ac
L59274:
    cmp r6, #0
    bne L59284
    cmp r5, #0
    beq L592ac
L59284:
    sub r0, r0, #3
    mov r1, r0, lsl #0x10
    add r0, r7, #0x32c
    mov r1, r1, lsr #0x10
    bl func_02017720
    cmp r0, #0
    beq L592ac
    ldr r0, [r0, #8]
    cmp r0, #0
    strne r0, [r7, #0x3d8]
L592ac:
    ldr r0, [r7, #0x3d8]
    cmp r0, #0
    beq L592d0
    mov r4, #0x14
    mov r1, #0
    mov r2, #1
    mov r3, #0xd
    str r4, [sp]
    bl func_ov004_02050af0
L592d0:
    cmp r6, #0
    bne L592f8
    ldr r0, [sp, #0x18]
    cmp r0, #0
    bne L592f8
    cmp r5, #0
    bne L592f8
    ldr r0, [sp, #0x1c]
    cmp r0, #0
    beq L59f14
L592f8:
    ldr r0, [r8, #0x14]
    cmp r0, #0
    blt L59f14
    add r0, r7, r0, lsl #2
    ldr r0, [r0, #0x70]
    str r0, [r7, #4]
    ldr r0, [r7, #4]
    cmp r0, #0
    beq L59330
    cmp r0, #1
    beq L5935c
    cmp r0, #2
    beq L59374
    b L5938c
L59330:
    cmp r6, #0
    bne L59340
    cmp r5, #0
    beq L59f14
L59340:
    mov r0, #0
    mov r1, #2
    bl func_02006504
    bl func_ov004_0205a7b4
    mov r0, #0x16
    str r0, [sb, #8]
    b L59f14
L5935c:
    mov r0, #0
    mov r1, #5
    bl func_02006504
    mov r0, #0xc
    str r0, [sb, #8]
    b L59f14
L59374:
    mov r0, #0
    mov r1, #5
    bl func_02006504
    mov r0, #0xd
    str r0, [sb, #8]
    b L59f14
L5938c:
    cmp r6, #0
    bne L5939c
    cmp r5, #0
    beq L59f14
L5939c:
    mov r0, #0
    mov r1, #1
    bl func_02006504
    ldr r2, [r7, #0xd4]
    ldr r1, [r7, #4]
    add r0, r7, #0xd8
    add r1, r2, r1
    sub r4, r1, #3
    add r0, r0, r4, lsl #3
    str r0, [r7, #0x33c]
    ldr r0, [r7, #0x2e0]
    cmp r0, #0
    beq L59438
    bl func_ov004_0205a7b4
    add r0, r7, r4, lsl #3
    ldr r0, [r0, #0xdc]
    ldr r1, [r7]
    ldr r2, [r7, #0x2e0]
    ldr r0, [r0, #8]
    cmp r1, #0
    ldr r0, [r2, r0, lsl #2]
    beq L59408
    cmp r1, #1
    beq L59410
    cmp r1, #3
    beq L59410
    b L59438
L59408:
    bl func_ov004_0205a8cc
    b L59438
L59410:
    bl func_ov004_0205a81c
    ldr r2, [r7, #0x33c]
    ldr r1, [pc, #0x9b0]
    ldr r2, [r2, #4]
    mov r3, r0
    ldr r2, [r2]
    add r0, r7, #0x340
    bl func_02034560
    add r0, r7, #0x340
    bl func_ov004_0205a850
L59438:
    mov r0, #0xf
    str r0, [sb, #8]
    b L59f14
L59444:
    bl func_ov004_0205a75c
    cmp r0, #0
    bne L59f14
    ldr r0, [pc, #0x97c]
    add r3, sp, #0x28
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    mov r2, #0
    strh r1, [sp, #0x28]
    strh r0, [sp, #0x2a]
    str r3, [sp]
    mov r1, #4
    str r1, [sp, #4]
    mov r1, #7
    str r1, [sp, #8]
    ldr r0, [pc, #0x950]
    str r2, [sp, #0xc]
    mov r1, #2
    mov r3, r2
    str r1, [sp, #0x10]
    add r5, r4, #0xf0
    add r0, r4, r0
    str r5, [sp, #0x14]
    bl func_ov004_020548e4
    cmp r0, #0
    movne r0, #4
    strne r0, [sb, #8]
    b L59f14
L594b4:
    ldr r0, [pc, #0x91c]
    add r0, r4, r0
    bl func_ov004_02055978
    cmp r0, #0
    bne L59f14
    ldr r0, [pc, #0x908]
    add r1, r7, #4
    add r0, r4, r0
    bl func_ov004_02055980
    cmp r0, #0
    beq L59f14
    ldr r0, [r7, #4]
    cmp r0, #0
    beq L594f8
    cmp r0, #1
    beq L59558
    b L59f14
L594f8:
    bl func_ov004_0205a7b4
    ldr r0, [r7, #0x33c]
    ldr r0, [r0, #4]
    ldr r4, [r0, #4]
    bl func_0200fd40
    subs r0, r0, r4
    bpl L59528
    mov r0, #0xa
    bl func_ov004_0205a8cc
    mov r0, #5
    str r0, [sb, #8]
    b L59f14
L59528:
    rsb r0, r4, #0
    bl func_0200fcac
    mov r0, #1
    mov r1, #0xa
    bl func_02006504
    bl func_ov004_0205a4d0
    mov r0, #0x25
    bl func_ov004_0205a8cc
    bl func_ov004_0205a63c
    mov r0, #7
    str r0, [sb, #8]
    b L59f14
L59558:
    bl func_ov004_0205a7b4
    mov r0, #0x17
    str r0, [sb, #8]
    b L59f14
L59568:
    bl func_ov004_0205a75c
    cmp r0, #0
    bne L59f14
    ldr r0, [pc, #0x860]
    add r3, sp, #0x2c
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    mov r2, #0
    strh r1, [sp, #0x2c]
    strh r0, [sp, #0x2e]
    str r3, [sp]
    mov r1, #4
    str r1, [sp, #4]
    mov r1, #7
    str r1, [sp, #8]
    ldr r0, [pc, #0x82c]
    str r2, [sp, #0xc]
    mov r1, #3
    str r1, [sp, #0x10]
    add r5, r4, #0xf0
    mov r3, r2
    add r0, r4, r0
    mov r1, #5
    str r5, [sp, #0x14]
    bl func_ov004_020548e4
    mov r0, #6
    str r0, [sb, #8]
    b L59f14
L595d8:
    ldr r0, [pc, #0x7f8]
    add r0, r4, r0
    bl func_ov004_02055978
    cmp r0, #0
    bne L59f14
    ldr r0, [pc, #0x7e4]
    add r1, r7, #4
    add r0, r4, r0
    bl func_ov004_02055980
    cmp r0, #0
    beq L59f14
    bl func_ov004_0205a7b4
    mov r0, #0x17
    str r0, [sb, #8]
    b L59f14
L59614:
    bl func_ov004_0205a75c
    cmp r0, #0
    bne L59f14
    ldr r0, [pc, #0x7b8]
    add r3, sp, #0x30
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    mov r2, #0
    strh r1, [sp, #0x30]
    strh r0, [sp, #0x32]
    str r3, [sp]
    mov r1, #4
    str r1, [sp, #4]
    mov r1, #7
    str r1, [sp, #8]
    ldr r0, [pc, #0x780]
    str r2, [sp, #0xc]
    mov r1, #2
    str r1, [sp, #0x10]
    add r5, r4, #0xf0
    mov r3, r2
    add r0, r4, r0
    mov r1, #3
    str r5, [sp, #0x14]
    bl func_ov004_020548e4
    mov r0, #8
    str r0, [sb, #8]
    b L59f14
L59684:
    ldr r0, [pc, #0x74c]
    add r0, r4, r0
    bl func_ov004_02055978
    cmp r0, #0
    bne L59f14
    ldr r0, [pc, #0x738]
    add r1, r7, #4
    add r0, r4, r0
    bl func_ov004_02055980
    cmp r0, #0
    beq L59f14
    bl func_ov004_0205a7b4
    ldr r0, [r7, #4]
    cmp r0, #0
    beq L596cc
    cmp r0, #1
    beq L596e8
    b L59f14
L596cc:
    mov r0, #1
    str r0, [r7, #0x3c8]
    mov r0, #0xa
    str r0, [r7, #0x3c0]
    mov r0, #0x17
    str r0, [sb, #8]
    b L59f14
L596e8:
    mov r5, #0
    add r4, sp, #0x40
L596f0:
    mov r0, r4
    bl func_0200f28c
    add r5, r5, #1
    cmp r5, #5
    blt L596f0
    mov r0, #0x26
    bl func_ov004_0205a8cc
    mov r0, #1
    str r0, [sb, #8]
    b L59f14
L59718:
    mov r0, #9
    bl func_ov004_0206256c
    cmp r0, #0
    movne r0, #0xa
    strne r0, [sb, #8]
    bne L59f14
    bl func_ov004_0205a7b4
    mov r0, #0x36
    bl func_ov004_0205a8cc
    mov r0, #0xb
    str r0, [sb, #8]
    b L59f14
L59748:
    ldr r0, [r7, #0x33c]
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    and r0, r0, #0xff
    bl func_ov004_020624bc
    bl func_ov004_0206248c
    mov r1, r0
    mov r0, #0
    bl func_020065b0
    bl func_ov004_02059fc4
    mov r0, #1
    str r0, [sb, #8]
    b L59f14
L5977c:
    bl func_ov004_0205a75c
    cmp r0, #0
    bne L59f14
    mov r0, #7
    mov r1, #1
    bl func_ov004_020624e0
    mov r0, #0x12
    str r0, [sb, #8]
    b L59f14
L597a0:
    ldr r1, [r7, #0xd4]
    mov r0, #0
    sub r1, r1, #1
    add r1, r7, r1, lsl #3
    ldr r1, [r1, #0xdc]
    bl func_ov004_02058cb4
    add r0, r7, #0x300
    mov r1, #4
    strh r1, [r0, #0x38]
    mov r1, #0
    strh r1, [r0, #0x3a]
    mov r0, #0xe
    str r0, [sb, #8]
    b L59f14
L597d8:
    ldr r1, [r7, #0xd4]
    mov r0, #1
    add r1, r1, #4
    add r1, r7, r1, lsl #3
    ldr r1, [r1, #0xdc]
    bl func_ov004_02058cb4
    add r0, r7, #0x300
    mvn r1, #3
    strh r1, [r0, #0x38]
    mov r1, #0
    strh r1, [r0, #0x3a]
    mov r0, #0xe
    str r0, [sb, #8]
    b L59f14
L59810:
    add r0, r7, #0x300
    ldrsh r0, [r0, #0x3a]
    cmp r0, #0
    rsblt r0, r0, #0
    cmp r0, #0x24
    blt L59f14
    add r0, r7, #0x300
    ldrsh r0, [r0, #0x38]
    mov r5, #2
    cmp r0, #0
    ble L59864
    add r0, r7, #0x32c
    mov r1, #4
    bl func_02017720
    movs r1, r0
    add r2, r7, #0xd4
    ldr r0, [r2]
    ldrne r10, [r1, #8]
    sub r0, r0, #1
    str r0, [r2]
    b L59888
L59864:
    add r0, r7, #0x32c
    mov r1, #0
    bl func_02017720
    movs r1, r0
    add r2, r7, #0xd4
    ldr r0, [r2]
    ldrne r10, [r1, #8]
    add r0, r0, #1
    str r0, [r2]
L59888:
    add r0, r7, #0x32c
    bl func_0201779c
    cmp r10, #0
    beq L598a0
    mov r0, r10
    bl func_ov004_020528c8
L598a0:
    ldrh r1, [r8, #0xc]
    ands r0, r1, #4
    beq L598b8
    ldr r0, [r8, #0x14]
    cmp r0, #0
    bge L598cc
L598b8:
    ands r0, r1, #8
    beq L598f8
    ldr r0, [r8, #0x14]
    cmp r0, #0
    blt L598f8
L598cc:
    add r0, r7, r0, lsl #2
    ldr r1, [r7, #4]
    ldr r0, [r0, #0x70]
    cmp r1, r0
    bne L598f8
    cmp r1, #1
    beq L598f4
    cmp r1, #2
    moveq r5, #0xd
    b L598f8
L598f4:
    mov r5, #0xc
L598f8:
    bl func_ov004_02059fc4
    add r0, r7, #0x300
    mov r1, #0
    strh r1, [r0, #0x38]
    cmp r5, #0xc
    beq L5991c
    cmp r5, #0xd
    beq L5992c
    b L59938
L5991c:
    ldr r0, [r4, #0x850]
    cmp r0, #0
    beq L59938
    b L597a0
L5992c:
    ldr r0, [r4, #0x8fc]
    cmp r0, #0
    bne L597d8
L59938:
    mov r0, #2
    str r0, [sb, #8]
    b L59f14
L59944:
    ldr r0, [r7, #0x3d8]
    cmp r0, #0
    beq L5995c
    ldr r0, [r0, #0x98]
    cmp r0, #0
    bne L59f14
L5995c:
    ldr r0, [r7]
    cmp r0, #4
    moveq r0, #9
    streq r0, [sb, #8]
    movne r0, #0x10
    strne r0, [sb, #8]
    b L59f14
L59978:
    bl func_ov004_0205a75c
    cmp r0, #0
    bne L59f14
    ldr r0, [pc, #0x458]
    add r3, sp, #0x34
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    mov r2, #0
    strh r1, [sp, #0x34]
    strh r0, [sp, #0x36]
    str r3, [sp]
    mov r1, #4
    str r1, [sp, #4]
    mov r1, #7
    str r1, [sp, #8]
    ldr r0, [pc, #0x41c]
    str r2, [sp, #0xc]
    mov r1, #2
    mov r3, r2
    str r1, [sp, #0x10]
    add r5, r4, #0xf0
    add r0, r4, r0
    str r5, [sp, #0x14]
    bl func_ov004_020548e4
    cmp r0, #0
    movne r0, #0x11
    strne r0, [sb, #8]
    b L59f14
L599e8:
    ldr r0, [pc, #0x3e8]
    add r0, r4, r0
    bl func_ov004_02055978
    cmp r0, #0
    bne L59f14
    ldr r0, [pc, #0x3d4]
    add r1, r7, #4
    add r0, r4, r0
    bl func_ov004_02055980
    cmp r0, #0
    beq L59f14
    ldr r0, [r7, #4]
    cmp r0, #0
    beq L59a2c
    cmp r0, #1
    beq L59a68
    b L59f14
L59a2c:
    bl func_0200fd40
    ldr r1, [r7, #0x33c]
    ldr r1, [r1, #4]
    ldr r1, [r1, #4]
    subs r0, r0, r1
    movpl r0, #0x12
    strpl r0, [sb, #8]
    bpl L59f14
    bl func_ov004_02059fc4
    bl func_ov004_0205a7b4
    mov r0, #9
    bl func_ov004_0205a8cc
    mov r0, #0x15
    str r0, [sb, #8]
    b L59f14
L59a68:
    bl func_ov004_02059fc4
    bl func_ov004_0205a7b4
    mov r0, #5
    bl func_ov004_0205a8cc
    mov r0, #1
    str r0, [sb, #8]
    b L59f14
L59a84:
    ldr r0, [r7]
    cmp r0, #1
    bne L59aa0
    ldr r1, [r7, #0x33c]
    add r0, sb, #0x1000
    str r1, [r0, #0x3e0]
    b L59ac8
L59aa0:
    ldr r0, [r7, #0x33c]
    ldr r0, [r0, #4]
    ldr r0, [r0, #4]
    rsb r0, r0, #0
    bl func_0200fcac
    mov r0, #1
    mov r1, #0xa
    bl func_02006504
    bl func_ov004_0205a4d0
    bl func_ov004_0205a63c
L59ac8:
    ldr r0, [r7]
    cmp r0, #0
    beq L59ae0
    cmp r0, #3
    beq L59af8
    b L59b0c
L59ae0:
    ldr r0, [r7, #0x33c]
    mov r1, #4
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    bl func_0200fe1c
    b L59b0c
L59af8:
    ldr r0, [r7, #0x33c]
    mov r1, #3
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    bl func_02010198
L59b0c:
    ldr r0, [r7]
    cmp r0, #1
    bne L59b6c
    bl func_ov004_0205a7b4
    mov r0, #0x53
    bl func_ov004_0205a81c
    mov r4, r0
    mov r0, #0x54
    bl func_ov004_0205a81c
    mov r2, r4
    str r0, [sp]
    add r0, r7, #0x340
    ldr r1, [pc, #0x2a4]
    ldr r3, [r7, #0x33c]
    ldr r3, [r3, #4]
    ldr r3, [r3]
    bl func_02034560
    add r0, r7, #0x340
    bl func_ov004_0205a850
    mov r0, #9
    str r0, [r7, #0x3c0]
    mov r0, #0x17
    str r0, [sb, #8]
    b L59f14
L59b6c:
    mov r1, #0x1f
    ldr r0, [pc, #0x240]
    str r1, [sp]
    mov r3, #0
    str r3, [sp, #4]
    mov r5, #0x14
    ldr r1, [pc, #0x260]
    ldr r2, [pc, #0x260]
    add r0, r4, r0
    mov r3, #0xf
    str r5, [sp, #8]
    bl func_ov004_020520b8
    mov r1, #0x1f
    ldr r0, [pc, #0x210]
    str r1, [sp]
    mov r3, #1
    str r3, [sp, #4]
    ldr r1, [pc, #0x23c]
    ldr r2, [pc, #0x23c]
    add r0, r4, r0
    mov r3, #0xf
    str r5, [sp, #8]
    bl func_ov004_020520b8
    mov r0, #0
    str r0, [r7, #0x3d0]
    mov r0, #0x13
    str r0, [sb, #8]
    b L59f14
L59bdc:
    ldr r0, [pc, #0x1d4]
    mov r1, #0
    add r0, r4, r0
    bl func_ov004_0205240c
    cmp r0, #0
    bne L59f14
    add r1, r7, #0x3d0
    ldr r0, [r1]
    ldr r2, [r7, #0x3d0]
    add r0, r0, #1
    str r0, [r1]
    cmp r2, #0
    mov r5, #6
    beq L59c20
    cmp r2, #0xa
    beq L59c6c
    b L59f14
L59c20:
    ldr r0, [r7]
    ldr r1, [r7, #8]
    bl func_ov004_0205a238
    bl func_ov004_0205a57c
    bl func_ov004_02059fc4
    bl func_ov004_0205a4bc
    cmp r0, #0
    bne L59c50
    mov r5, #7
    bl func_ov004_0205a4a8
    cmp r0, #0
    movne r5, #8
L59c50:
    ldr r0, [r7]
    cmp r0, #4
    beq L59f14
    bl func_ov004_0205a7b4
    mov r0, r5
    bl func_ov004_0205a8cc
    b L59f14
L59c6c:
    mov r3, #0
    ldr r0, [pc, #0x140]
    str r3, [r7, #0x3d0]
    mov r1, #0x1f
    str r1, [sp]
    str r3, [sp, #4]
    mov r5, #0x14
    ldr r1, [pc, #0x160]
    ldr r2, [pc, #0x158]
    add r0, r4, r0
    mov r3, #0xf
    str r5, [sp, #8]
    bl func_ov004_020520b8
    mov r1, #0x1f
    ldr r0, [pc, #0x10c]
    str r1, [sp]
    mov r3, #1
    str r3, [sp, #4]
    ldr r1, [pc, #0x13c]
    ldr r2, [pc, #0x134]
    add r0, r4, r0
    mov r3, #0xf
    str r5, [sp, #8]
    bl func_ov004_020520b8
    mov r0, r5
    str r0, [sb, #8]
    b L59f14
L59cd8:
    ldr r0, [pc, #0xd8]
    mov r1, #0
    add r0, r4, r0
    bl func_ov004_0205240c
    cmp r0, #0
    bne L59f14
    ldr r0, [pc, #0xc0]
    mov r1, #0
    add r0, r4, r0
    bl func_ov004_020523f8
    ldr r0, [pc, #0xb0]
    mov r1, #1
    add r0, r4, r0
    bl func_ov004_020523f8
    mov r0, #1
    str r0, [sb, #8]
    b L59f14
L59d1c:
    mov r0, #1
    str r0, [sb, #8]
    b L59f14
L59d28:
    ldr r0, [r7, #0x3d8]
    cmp r0, #0
    beq L59d48
    ldr r0, [r0, #0x98]
    cmp r0, #0
    moveq r0, #0x17
    streq r0, [sb, #8]
    b L59f14
L59d48:
    mov r0, #0x17
    str r0, [sb, #8]
    b L59f14
L59d54:
    ldr r0, [pc, #0x5c]
    mov r1, #1
    add r0, r4, r0
    bl func_ov004_020523f8
    ldr r0, [pc, #0x48]
    mov r1, #0
    add r0, r4, r0
    mvn r2, #0xf
    mov r3, #0x1e
    bl func_ov004_02052464
    mov r0, #0x18
    str r0, [sb, #8]
    b L59f14
L59d88:
    ldr r0, [pc, #0x24]
    add r0, r4, r0
    bl func_ov004_0205245c
    cmp r0, #0
    moveq r0, #0x19
    streq r0, [sb, #8]
    b L59f14
    dcd data_02042a68
    dcd data_ov004_020690a0
    dcd 0x00000944
    dcd data_ov004_020690a8
    dcd 0x000035f0
    dcd 0x00003630
    dcd data_ov004_02063b28
    dcd data_ov004_02063ba8
    dcd 0x000038b4
    dcd 0x00000734
    dcd 0x0000088c
    dcd data_ov004_02063bec
    dcd data_ov004_02063af0
    dcd 0x00003710
    dcd data_ov004_02063af4
    dcd data_ov004_02063af8
    dcd data_ov004_02063b24
    dcd data_ov004_02063bf4
    dcd data_ov004_02063b30
    dcd data_ov004_02063b40
    dcd data_ov004_02063b38
    dcd data_ov004_02063b48
    dcd data_ov004_02063b14
    dcd data_ov004_02063b1c
L59e04:
    ldr r1, [pc, #-0x10]
    ldr r0, [pc, #-0x10]
    mov r2, #0x4000000
    ldr r2, [r2]
    ldrh r8, [r1]
    ldrh r6, [r1, #2]
    ldrh r5, [r0]
    ldrh r4, [r0, #2]
    and r0, r2, #0x1f00
    mov r10, r0, lsr #8
    strh r4, [sp, #0x3a]
    add r3, sp, #0x3c
    add r2, sp, #0x38
    mov r0, #0
    mov r1, #3
    strh r8, [sp, #0x3c]
    strh r6, [sp, #0x3e]
    strh r5, [sp, #0x38]
    bic r4, r10, #2
    bl func_ov004_0204da0c
    mov r0, #0
    mov r1, #1
    bl func_ov004_0204e8a4
    cmp r0, #0
    beq L59e6c
    bl func_ov004_02053518
L59e6c:
    mov r0, #0
    mov r1, #2
    bl func_ov004_0204e8a4
    cmp r0, #0
    beq L59e84
    bl func_ov004_02053518
L59e84:
    mov r0, #3
    bl func_ov004_0204e874
    cmp r0, #0
    beq L59e98
    bl func_ov004_020528c8
L59e98:
    mov r0, #4
    bl func_ov004_0204e874
    cmp r0, #0
    beq L59eac
    bl func_ov004_020528c8
L59eac:
    mov r0, #5
    bl func_ov004_0204e874
    cmp r0, #0
    beq L59ec0
    bl func_ov004_020528c8
L59ec0:
    mov r5, #0
L59ec4:
    add r0, r5, #6
    bl func_ov004_0204e874
    cmp r0, #0
    beq L59ed8
    bl func_ov004_020528c8
L59ed8:
    add r5, r5, #1
    cmp r5, #5
    ble L59ec4
    mov r2, #0x4000000
    ldr r0, [r2]
    mov r1, #0
    bic r0, r0, #0x1f00
    orr r0, r0, r4, lsl #8
    str r0, [r2]
    ldr r0, [r7, #0x3c0]
    str r0, [sb, #4]
    str r1, [sb, #8]
    ldr r0, [sb, #4]
    cmp r0, #0
    streq r1, [r7, #0x3c4]
L59f14:
    add r0, r7, #0x300
    ldrsh r0, [r0, #0x38]
    cmp r0, #0
    addeq sp, sp, #0x84
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r5, #0
    bl func_ov004_0205a220
    cmp r0, #0
    ble L59f98
    add r4, r7, #0x32c
    add r6, r7, #0x300
L59f44:
    mov r1, r5, lsl #0x10
    mov r0, r4
    mov r1, r1, lsr #0x10
    bl func_02017720
    cmp r0, #0
    beq L59f88
    ldr r8, [r0, #8]
    cmp r8, #0
    beq L59f88
    mov r0, r8
    bl func_ov004_020528c0
    cmp r0, #0
    addne r2, r8, #0x78
    ldrnesh r0, [r6, #0x38]
    ldrne r1, [r2]
    addne r0, r1, r0, lsl #12
    strne r0, [r2]
L59f88:
    add r5, r5, #1
    bl func_ov004_0205a220
    cmp r5, r0
    blt L59f44
L59f98:
    ldr r0, [pc, #0x20]
    add r1, r7, #0x300
    add r3, r7, r0
    ldrsh r2, [r3]
    ldrsh r0, [r1, #0x38]
    add r0, r2, r0
    strh r0, [r3]
    add sp, sp, #0x84
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
    dcd 0x0000033a
}