#include "types.h"

extern u8 data_ov004_02063804[];
extern u8 data_ov004_0206382c[];
extern u8 data_ov004_02063854[];
extern u8 data_ov004_0206387c[];
extern u8 data_ov004_020638a4[];
extern u8 data_ov004_020638a6[];
extern u8 data_ov004_020638cc[];
extern u8 data_ov004_020638d8[];
extern u8 data_ov004_020690a0[];
extern u8 data_ov004_020690a8[];
extern u32 func_020048e8();
extern u32 func_020269d0();
extern u32 func_02026af4();
extern u32 func_ov004_020501e8();
extern u32 func_ov004_02050c08();
extern u32 func_ov004_02050c98();
extern void func_ov004_02050cbc(void);
extern u32 func_ov004_020520b8();
extern u32 func_ov004_0205289c();
extern u32 func_ov004_020528b0();
extern u32 func_ov004_020528c0();
extern u32 func_ov004_020528c8();
extern u32 func_ov004_02052a00(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7);
extern u32 func_ov004_02052bd8();
extern u32 func_ov004_02053014();
extern u32 func_ov004_02053264();
extern u32 func_ov004_02053314();
extern u32 func_ov004_02053510();
extern u32 func_ov004_02053a00();
extern u32 func_ov004_02055850();
asm void func_ov004_020548e4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x54
    ldr r5, =data_ov004_020690a0
    ldr r8, =data_ov004_020690a8
    mov r7, #0
    mov r4, r0
    ldr r0, [sp, #0x8c]
    ldr sb, [sp, #0x7c]
    cmp r0, #0
    ldr r10, [sp, #0x80]
    ldr r5, [r5]
    ldr r8, [r8]
    mov r11, r1
    str r2, [sp, #0x28]
    str r3, [sp, #0x2c]
    str r7, [sp, #0x30]
    mov r6, r7
    addeq sp, sp, #0x54
    moveq r0, r7
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    bl func_ov004_02053510
    cmp r0, #0
    addne sp, sp, #0x54
    movne r0, r7
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, r7
    str r0, [sp, #0x50]
    ldr r0, [sp, #0x50]
    mov r1, r4
    mov r2, #0x114
    bl func_020048e8
    mov r3, #1
    str r3, [r4]
    ldr r0, [sp, #0x28]
    str r11, [r4, #4]
    str r0, [r4, #8]
    ldr r0, [sp, #0x2c]
    ldr r1, [sp, #0x78]
    strh r0, [r4, #0xc]
    ldrh r11, [r1]
    ldrh r1, [r1, #2]
    ldr r0, [sp, #0x8c]
    mov r2, r7
    strh r11, [r4, #0x14]
    strh r1, [r4, #0x16]
    str r0, [r4, #0x30]
    mvn r12, #0
    strh r2, [r4, #0x10]
    strh r12, [r4, #0x12]
    str r2, [r4, #0x44]
    mov r1, #0xa
    ldr r11, =func_ov004_02050c08
    str r1, [sp]
    str r11, [sp, #4]
    ldr r0, =func_ov004_02050c98
    ldr r11, =func_ov004_02050cbc
    str r0, [sp, #8]
    add r0, r4, #0x54
    str r11, [sp, #0xc]
    bl func_ov004_020501e8
    mov r0, r7
    str r0, [r4, #0x24]
    ldr r1, [r5, #4]
    cmp r1, #0xb
    beq L54ab8
    ldr r1, [r4, #4]
    cmp r1, #9
    addls pc, pc, r1, lsl #2
    b L54aac
    b L54a4c
    b L54a60
    b L54a74
    b L54a88
    b L54a2c
    b L54a38
    b L54a9c
    b L54a28
    b L54a28
    b L54a28
L54a28:
    b L54aac
L54a2c:
    str r0, [sp, #0x30]
    ldr r7, [r8, #0x28]
    b L54aac
L54a38:
    mov r1, #1
    str r1, [r4, #0x24]
    str r0, [sp, #0x30]
    ldr r7, [r8, #0xe4]
    b L54aac
L54a4c:
    mov r1, #1
    str r1, [r4, #0x24]
    str r0, [sp, #0x30]
    ldr r7, [r8, #0xdc]
    b L54aac
L54a60:
    mov r1, #1
    str r1, [r4, #0x24]
    str r0, [sp, #0x30]
    ldr r7, [r8, #0xe8]
    b L54aac
L54a74:
    mov r1, #1
    str r1, [r4, #0x24]
    str r0, [sp, #0x30]
    ldr r7, [r8, #0xd8]
    b L54aac
L54a88:
    mov r1, #1
    str r1, [r4, #0x24]
    str r0, [sp, #0x30]
    ldr r7, [r8, #0xe0]
    b L54aac
L54a9c:
    mov r1, #1
    str r1, [r4, #0x24]
    ldr r7, [r8, #0xec]
    str r0, [sp, #0x30]
L54aac:
    ldr r0, =data_ov004_02063804
    ldr r2, =data_ov004_0206382c
    b L54b14
L54ab8:
    ldr r1, [r4, #4]
    cmp r1, #9
    addls pc, pc, r1, lsl #2
    b L54b0c
    b L54b00
    b L54b00
    b L54b00
    b L54b00
    b L54af4
    b L54af4
    b L54b00
    b L54af0
    b L54af0
    b L54af0
L54af0:
    b L54b0c
L54af4:
    str r0, [sp, #0x30]
    ldr r7, [r8, #0x1c]
    b L54b0c
L54b00:
    mov r0, #0xe
    ldr r7, [r8, #0x20]
    str r0, [sp, #0x30]
L54b0c:
    ldr r0, =data_ov004_02063854
    ldr r2, =data_ov004_0206387c
L54b14:
    mov r3, #0x4000000
    ldr r1, [r3]
    and r1, r1, #0x1f00
    mov r1, r1, lsr #8
    str r1, [r4, #0x18]
    ldr r1, [r3]
    and r1, r1, #0x1f00
    mov r1, r1, lsr #8
    str r1, [r4, #0x20]
    ldr r1, [r4, #0x24]
    cmp r1, #0
    ldreq r1, [r4, #0x20]
    biceq r1, r1, #0x10
    streq r1, [r4, #0x20]
    cmp r7, #0
    beq L54ca0
    ldr r1, [r4, #8]
    mov r3, #1
    mov r1, r3, lsl r1
    str r1, [r4, #0x1c]
    ldr r1, [r4, #0x24]
    cmp r1, #0
    addeq r3, r4, #0x1c
    ldreq r1, [r3]
    orreq r1, r1, #0x10
    streq r1, [r3]
    ldr r1, [r4, #0x24]
    cmp r1, #0
    ldr r1, [sp, #0x28]
    movne r6, #1
    cmp r1, #3
    addls pc, pc, r1, lsl #2
    b L54c3c
    b L54ba8
    b L54c14
    b L54bd4
    b L54bf4
L54ba8:
    ldr r1, =0x04000008
    ldrh r3, [r1]
    and r3, r3, #0x43
    orr r3, r3, r6, lsl #7
    orr r3, r3, sb, lsl #8
    orr r3, r3, r10, lsl #2
    strh r3, [r1]
    ldrh r3, [r1]
    bic r3, r3, #0x40
    strh r3, [r1]
    b L54c3c
L54bd4:
    ldr r3, =0x0400000c
    ldrh r1, [r3]
    and r1, r1, #0x43
    orr r1, r1, r6, lsl #7
    orr r1, r1, sb, lsl #8
    orr r1, r1, r10, lsl #2
    strh r1, [r3]
    b L54c3c
L54bf4:
    ldr r3, =0x0400000e
    ldrh r1, [r3]
    and r1, r1, #0x43
    orr r1, r1, r6, lsl #7
    orr r1, r1, sb, lsl #8
    orr r1, r1, r10, lsl #2
    strh r1, [r3]
    b L54c3c
L54c14:
    ldr r1, =0x0400000a
    ldrh r3, [r1]
    and r3, r3, #0x43
    orr r3, r3, r6, lsl #7
    orr r3, r3, sb, lsl #8
    orr r3, r3, r10, lsl #2
    strh r3, [r1]
    ldrh r3, [r1]
    bic r3, r3, #0x40
    strh r3, [r1]
L54c3c:
    ldr r3, [r4, #4]
    add r1, r4, #0x14
    str r1, [sp]
    add r1, r2, r3, lsl #2
    str r1, [sp, #4]
    ldr r1, [r4, #8]
    mov r2, #0
    str r1, [sp, #8]
    str r2, [sp, #0xc]
    ldrsh r10, [r4, #0xc]
    ldr sb, [sp, #0x84]
    ldr r1, [sp, #0x88]
    str r10, [sp, #0x10]
    str r6, [sp, #0x14]
    str sb, [sp, #0x18]
    str r1, [sp, #0x1c]
    mov r1, #1
    str r1, [sp, #0x20]
    ldr r6, [r4, #0x30]
    mov r1, r7
    str r6, [sp, #0x24]
    ldr r0, [r0, r3, lsl #2]
    ldr r3, [sp, #0x30]
    bl func_ov004_02053a00
    b L54ca8
L54ca0:
    mov r0, #0x10
    str r0, [r4, #0x1c]
L54ca8:
    ldr r0, [r4, #4]
    cmp r0, #9
    addls pc, pc, r0, lsl #2
    b L55724
    b L551f8
    b L551f8
    b L551f8
    b L551f8
    b L55050
    b L55050
    b L55564
    b L54ce0
    b L54e58
    b L54ce0
L54ce0:
    ldr r0, =0x000024c4
    add r0, r8, r0
    str r0, [r4, #0x4c]
    ldr r5, [r4, #0x4c]
    mov r0, r5
    bl func_ov004_020528c0
    cmp r0, #0
    beq L54d08
    mov r0, r5
    bl func_ov004_020528c8
L54d08:
    mov r0, r5
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    mov r2, #0
    str r2, [sp]
    str r5, [sp, #4]
    ldr r1, [r8, #0xd4]
    ldr r0, =data_ov004_020638cc
    mov r3, #9
    bl func_ov004_02053314
    mov r1, #0
    str r1, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r2, #0x20
    str r2, [sp, #8]
    mov r2, r1
    str r5, [sp, #0xc]
    mov r3, r1
    bl func_ov004_02052a00
    mov r0, r5
    mov r1, #0
    bl func_ov004_020528b0
    mov r2, r5
    mov r0, #0
    mov r1, #2
    bl func_ov004_02053014
    ldr r0, =0x00001a04
    add r5, r8, r0
    mov r0, r5
    bl func_ov004_020528c0
    cmp r0, #0
    beq L54d98
    mov r0, r5
    bl func_ov004_020528c8
L54d98:
    mov r0, r5
    bl func_ov004_020528c0
    cmp r0, #0
    bne L54e18
    mov r0, r5
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    ldr r1, [r4, #0x4c]
    mov r0, r5
    bl func_ov004_02053264
    ldr r1, [r4, #4]
    mov r2, #0
    str r2, [sp]
    str r2, [sp, #4]
    mov r0, #0x20
    str r0, [sp, #8]
    ldr r0, =data_ov004_020638a4
    mov r6, r1, lsl #2
    str r5, [sp, #0xc]
    ldrsh r0, [r0, r6]
    ldr r1, =data_ov004_020638a6
    mov r3, r2
    ldrsh r1, [r1, r6]
    bl func_ov004_02052a00
    mov r0, r5
    ldrsh r1, [r4, #0x14]
    ldrsh r2, [r4, #0x16]
    bl func_ov004_0205289c
    mov r0, r5
    mov r1, #0x3f0
    bl func_ov004_02052bd8
L54e18:
    ldr r1, =0x00001a04
    mov r5, #1
    mov r2, #0x40
    mov r0, r4
    mov r3, r2
    str r5, [sp]
    add r1, r8, r1
    bl func_ov004_02055850
    ldrsh r1, [r4, #0x14]
    mov r0, #0x40
    strh r1, [r4, #0x28]
    ldrsh r1, [r4, #0x16]
    strh r1, [r4, #0x2a]
    strh r0, [r4, #0x2c]
    strh r0, [r4, #0x2e]
    b L55724
L54e58:
    ldr r0, =0x000024c4
    add r0, r8, r0
    str r0, [r4, #0x4c]
    ldr r5, [r4, #0x4c]
    mov r0, r5
    bl func_ov004_020528c0
    cmp r0, #0
    beq L54e80
    mov r0, r5
    bl func_ov004_020528c8
L54e80:
    mov r0, r5
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    mov r2, #0
    str r2, [sp]
    str r5, [sp, #4]
    ldr r1, [r8, #0xd4]
    ldr r0, =data_ov004_020638cc
    mov r3, #9
    bl func_ov004_02053314
    mov r1, #0
    str r1, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r2, #0x20
    str r2, [sp, #8]
    mov r2, r1
    str r5, [sp, #0xc]
    mov r3, r1
    bl func_ov004_02052a00
    mov r0, r5
    mov r1, #0
    bl func_ov004_020528b0
    mov r2, r5
    mov r0, #0
    mov r1, #2
    bl func_ov004_02053014
    mov r10, #0
    mov sb, r10
    str r10, [sp, #0x34]
    mov r6, r10
    mov r11, #0xac
    mov r5, #0x20
    mov r0, #0x3f0
    str r0, [sp, #0x3c]
    mov r0, #0x3e0
    str r0, [sp, #0x38]
L54f18:
    ldr r0, =0x000014d4
    add r1, r8, #0x530
    add r0, sb, r0
    add r7, r1, r0
    mov r0, r7
    bl func_ov004_020528c0
    cmp r0, #0
    beq L54f40
    mov r0, r7
    bl func_ov004_020528c8
L54f40:
    mov r0, r7
    bl func_ov004_020528c0
    cmp r0, #0
    bne L54ffc
    ldr r1, [sp, #0x34]
    mov r0, r7
    mov r2, r11
    bl func_02026af4
    ldr r1, [r4, #0x4c]
    mov r0, r7
    bl func_ov004_02053264
    ldr r1, [r4, #4]
    ldr r0, =data_ov004_020638a4
    str r6, [sp]
    str r6, [sp, #4]
    str r5, [sp, #8]
    str r7, [sp, #0xc]
    mov r3, r1, lsl #2
    ldrsh r0, [r0, r3]
    ldr r3, =data_ov004_020638a4
    mov r2, r6
    add r1, r3, r1, lsl #2
    ldrsh r1, [r1, #2]
    mov r3, r6
    add r1, r10, r1
    bl func_ov004_02052a00
    cmp r10, #0
    beq L54fbc
    cmp r10, #1
    beq L54fdc
    b L54ffc
L54fbc:
    ldrsh r1, [r4, #0x14]
    ldrsh r2, [r4, #0x16]
    mov r0, r7
    bl func_ov004_0205289c
    ldr r1, [sp, #0x38]
    mov r0, r7
    bl func_ov004_02052bd8
    b L54ffc
L54fdc:
    ldrsh r1, [r4, #0x14]
    ldrsh r2, [r4, #0x16]
    mov r0, r7
    add r1, r1, #0x70
    bl func_ov004_0205289c
    ldr r1, [sp, #0x3c]
    mov r0, r7
    bl func_ov004_02052bd8
L54ffc:
    add r10, r10, #1
    cmp r10, #2
    add sb, sb, #0xac
    blt L54f18
    ldr r1, =0x00001a04
    mov r5, #2
    mov r2, #0x40
    mov r0, r4
    mov r3, r2
    str r5, [sp]
    add r1, r8, r1
    bl func_ov004_02055850
    ldrsh r2, [r4, #0x14]
    mov r1, #0xa0
    mov r0, #0x40
    strh r2, [r4, #0x28]
    ldrsh r2, [r4, #0x16]
    strh r2, [r4, #0x2a]
    strh r1, [r4, #0x2c]
    strh r0, [r4, #0x2e]
    b L55724
L55050:
    ldr r0, =0x000024c4
    add r0, r8, r0
    str r0, [r4, #0x4c]
    ldr r5, [r4, #0x4c]
    mov r0, r5
    bl func_ov004_020528c0
    cmp r0, #0
    beq L55078
    mov r0, r5
    bl func_ov004_020528c8
L55078:
    mov r0, r5
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    mov r2, #0
    str r2, [sp]
    str r5, [sp, #4]
    ldr r1, [r8, #0x90]
    ldr r0, =data_ov004_020638d8
    mov r3, #9
    bl func_ov004_02053314
    ldr r6, [r5, #0x30]
    mov r1, #1
    mov r0, r6
    str r1, [r4, #0x48]
    add r1, r4, #0xd4
    mov r2, #0x40
    bl func_020269d0
    ldr r0, =0x000043f0
    mov r1, #0
    strh r0, [r6, #0x2a]
    str r1, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r2, #0x20
    str r2, [sp, #8]
    str r5, [sp, #0xc]
    mov r2, r1
    mov r3, r1
    bl func_ov004_02052a00
    mov r0, r5
    mov r1, #0
    bl func_ov004_020528b0
    mov r2, r5
    mov r0, #0
    mov r1, #2
    bl func_ov004_02053014
    ldr r0, =0x00001a04
    add r5, r8, r0
    mov r0, r5
    bl func_ov004_020528c0
    cmp r0, #0
    bne L551a0
    mov r0, r5
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    ldr r1, [r4, #0x4c]
    mov r0, r5
    bl func_ov004_02053264
    ldr r0, [r4, #4]
    mov r2, #0
    str r2, [sp]
    ldrsh r1, [r4, #0xc]
    mov r6, r0, lsl #2
    mov r0, #0x10
    str r1, [sp, #4]
    str r0, [sp, #8]
    ldr r0, =data_ov004_020638a4
    str r5, [sp, #0xc]
    ldrsh r0, [r0, r6]
    ldr r1, =data_ov004_020638a6
    mov r3, r2
    ldrsh r1, [r1, r6]
    bl func_ov004_02052a00
    mov r0, r5
    mov r1, #0x3f0
    bl func_ov004_02052bd8
    mov r0, r5
    ldrsh r1, [r4, #0x14]
    ldrsh r2, [r4, #0x16]
    add r1, r1, #0x98
    add r2, r2, #0x14
    bl func_ov004_0205289c
L551a0:
    ldr r0, =0x00001a04
    mov r1, #0
    add r0, r8, r0
    bl func_ov004_020528b0
    ldr r1, =0x00001a04
    mov r5, #1
    mov r2, #0x40
    mov r0, r4
    mov r3, r2
    str r5, [sp]
    add r1, r8, r1
    bl func_ov004_02055850
    ldrsh r1, [r4, #0x14]
    mov r0, #0x40
    rsb r1, r1, #0
    strh r1, [r4, #0x28]
    ldrsh r1, [r4, #0x16]
    rsb r1, r1, #0
    strh r1, [r4, #0x2a]
    strh r0, [r4, #0x2c]
    strh r0, [r4, #0x2e]
    b L55724
L551f8:
    ldr r0, =0x000024c4
    add r0, r8, r0
    str r0, [r4, #0x4c]
    ldr r6, [r4, #0x4c]
    mov r0, r6
    bl func_ov004_020528c0
    cmp r0, #0
    beq L55220
    mov r0, r6
    bl func_ov004_020528c8
L55220:
    mov r0, r6
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    mov r2, #0
    str r2, [sp]
    str r6, [sp, #4]
    ldr r1, [r8, #0x90]
    ldr r0, =data_ov004_020638d8
    mov r3, #9
    bl func_ov004_02053314
    ldr r7, [r6, #0x30]
    mov r0, #1
    str r0, [r4, #0x48]
    mov r0, r7
    add r1, r4, #0xd4
    mov r2, #0x40
    bl func_020269d0
    ldr r0, =0x00007fff
    mov r1, #0
    strh r0, [r7, #0x2a]
    str r1, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r2, #0x20
    str r2, [sp, #8]
    str r6, [sp, #0xc]
    mov r2, r1
    mov r3, r1
    bl func_ov004_02052a00
    mov r0, r6
    mov r1, #0
    bl func_ov004_020528b0
    mov r2, r6
    mov r0, #0
    mov r1, #2
    bl func_ov004_02053014
    ldr r0, =0x00001a04
    add r6, r8, r0
    mov r0, r6
    bl func_ov004_020528c0
    cmp r0, #0
    bne L55360
    mov r0, r6
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    ldr r1, [r4, #0x4c]
    mov r0, r6
    bl func_ov004_02053264
    mov r2, #0
    str r2, [sp]
    ldrsh r3, [r4, #0xc]
    mov r1, #0x10
    mov r0, #1
    str r3, [sp, #4]
    str r1, [sp, #8]
    str r6, [sp, #0xc]
    mov r1, #0x13
    mov r3, r2
    bl func_ov004_02052a00
    mov r0, r6
    mov r1, #0x3f0
    bl func_ov004_02052bd8
    ldr r0, [r5, #4]
    cmp r0, #0xb
    beq L55348
    ldrsh r1, [r4, #0x14]
    ldrsh r2, [r4, #0x16]
    mov r0, r6
    rsb r1, r1, #0x10
    rsb r2, r2, #8
    bl func_ov004_0205289c
    b L55360
L55348:
    ldrsh r1, [r4, #0x14]
    ldrsh r2, [r4, #0x16]
    mov r0, r6
    rsb r1, r1, #7
    rsb r2, r2, #8
    bl func_ov004_0205289c
L55360:
    ldr r0, =0x00001ab0
    add r6, r8, r0
    mov r0, r6
    bl func_ov004_020528c0
    cmp r0, #0
    bne L5540c
    mov r0, r6
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    ldr r1, [r4, #0x4c]
    mov r0, r6
    bl func_ov004_02053264
    mov r2, #0
    str r2, [sp]
    ldrsh r3, [r4, #0xc]
    mov r1, #0x10
    mov r0, #1
    str r3, [sp, #4]
    str r1, [sp, #8]
    str r6, [sp, #0xc]
    mov r1, #0x14
    mov r3, r2
    bl func_ov004_02052a00
    mov r0, r6
    mov r1, #0x3f8
    bl func_ov004_02052bd8
    ldr r0, [r5, #4]
    cmp r0, #0xb
    beq L553f4
    ldrsh r1, [r4, #0x14]
    ldrsh r2, [r4, #0x16]
    mov r0, r6
    rsb r1, r1, #0x50
    rsb r2, r2, #8
    bl func_ov004_0205289c
    b L5540c
L553f4:
    ldrsh r1, [r4, #0x14]
    ldrsh r2, [r4, #0x16]
    mov r0, r6
    rsb r1, r1, #0x48
    rsb r2, r2, #8
    bl func_ov004_0205289c
L5540c:
    ldr r0, [r4, #0x24]
    cmp r0, #0
    bne L554d4
    ldr r0, =0x00001b5c
    add r6, r8, r0
    mov r0, r6
    bl func_ov004_020528c0
    cmp r0, #0
    bne L554d4
    mov r0, r6
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    ldr r1, [r4, #0x4c]
    mov r0, r6
    bl func_ov004_02053264
    ldr r0, [r4, #4]
    mov r2, #0
    mov r7, r0, lsl #2
    str r2, [sp]
    ldrsh r3, [r4, #0xc]
    mov r1, #0x10
    ldr r0, =data_ov004_020638a4
    str r3, [sp, #4]
    str r1, [sp, #8]
    str r6, [sp, #0xc]
    ldrsh r0, [r0, r7]
    ldr r1, =data_ov004_020638a6
    mov r3, r2
    ldrsh r1, [r1, r7]
    bl func_ov004_02052a00
    mov r0, r6
    mov r1, #0x3ec
    bl func_ov004_02052bd8
    ldr r0, [r5, #4]
    cmp r0, #0xb
    beq L554bc
    ldrsh r1, [r4, #0x14]
    ldrsh r2, [r4, #0x16]
    mov r0, r6
    rsb r1, r1, #0x2f
    rsb r2, r2, #0x14
    bl func_ov004_0205289c
    b L554d4
L554bc:
    ldrsh r1, [r4, #0x14]
    ldrsh r2, [r4, #0x16]
    mov r0, r6
    rsb r1, r1, #0x28
    rsb r2, r2, #0x14
    bl func_ov004_0205289c
L554d4:
    ldr r0, =0x00001a04
    mov r1, #0
    add r0, r8, r0
    bl func_ov004_020528b0
    ldr r0, =0x00001ab0
    mov r1, #0
    add r0, r8, r0
    bl func_ov004_020528b0
    ldr r0, =0x00001b5c
    add r0, r8, r0
    bl func_ov004_020528c0
    cmp r0, #0
    beq L55518
    ldr r0, =0x00001b5c
    mov r1, #0
    add r0, r8, r0
    bl func_ov004_020528b0
L55518:
    ldr r1, =0x00001a04
    mov r5, #2
    mov r2, #0x20
    mov r0, r4
    mov r3, r2
    str r5, [sp]
    add r1, r8, r1
    bl func_ov004_02055850
    ldrsh r2, [r4, #0x14]
    mov r1, #0x80
    mov r0, #0x38
    rsb r2, r2, #0
    strh r2, [r4, #0x28]
    ldrsh r2, [r4, #0x16]
    rsb r2, r2, #0
    strh r2, [r4, #0x2a]
    strh r1, [r4, #0x2c]
    strh r0, [r4, #0x2e]
    b L55724
L55564:
    ldr r0, =0x000024c4
    add r0, r8, r0
    str r0, [r4, #0x4c]
    ldr r6, [r4, #0x4c]
    mov r0, r6
    bl func_ov004_020528c0
    cmp r0, #0
    beq L5558c
    mov r0, r6
    bl func_ov004_020528c8
L5558c:
    mov r0, r6
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    mov r2, #0
    str r2, [sp]
    str r6, [sp, #4]
    ldr r1, [r8, #0x90]
    ldr r0, =data_ov004_020638d8
    mov r3, #9
    bl func_ov004_02053314
    ldr r7, [r6, #0x30]
    mov r0, #1
    str r0, [r4, #0x48]
    mov r0, r7
    add r1, r4, #0xd4
    mov r2, #0x40
    bl func_020269d0
    ldr r0, =0x00007fff
    mov r1, #0
    strh r0, [r7, #0x2a]
    str r1, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r2, #0x20
    str r2, [sp, #8]
    str r6, [sp, #0xc]
    mov r2, r1
    mov r3, r1
    bl func_ov004_02052a00
    mov r0, r6
    mov r1, #0
    bl func_ov004_020528b0
    mov r2, r6
    mov r0, #0
    mov r1, #2
    bl func_ov004_02053014
    ldr r0, =0x00001a04
    add r6, r8, r0
    mov r0, r6
    bl func_ov004_020528c0
    cmp r0, #0
    bne L556cc
    mov r0, r6
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    ldr r1, [r4, #0x4c]
    mov r0, r6
    bl func_ov004_02053264
    mov r2, #0
    str r2, [sp]
    ldrsh r3, [r4, #0xc]
    mov r1, #0x10
    mov r0, #1
    str r3, [sp, #4]
    str r1, [sp, #8]
    str r6, [sp, #0xc]
    mov r1, #0x13
    mov r3, r2
    bl func_ov004_02052a00
    mov r0, r6
    mov r1, #0x3f0
    bl func_ov004_02052bd8
    ldr r0, [r5, #4]
    cmp r0, #0xb
    beq L556b4
    ldrsh r1, [r4, #0x14]
    ldrsh r2, [r4, #0x16]
    mov r0, r6
    rsb r1, r1, #0x30
    rsb r2, r2, #8
    bl func_ov004_0205289c
    b L556cc
L556b4:
    ldrsh r1, [r4, #0x14]
    ldrsh r2, [r4, #0x16]
    mov r0, r6
    rsb r1, r1, #0x27
    rsb r2, r2, #8
    bl func_ov004_0205289c
L556cc:
    ldr r0, =0x00001a04
    mov r1, #0
    add r0, r8, r0
    bl func_ov004_020528b0
    ldr r1, =0x00001a04
    mov r5, #1
    mov r2, #0x20
    mov r0, r4
    mov r3, r2
    str r5, [sp]
    add r1, r8, r1
    bl func_ov004_02055850
    ldrsh r2, [r4, #0x14]
    mov r1, #0x80
    mov r0, #0x38
    rsb r2, r2, #0
    strh r2, [r4, #0x28]
    ldrsh r2, [r4, #0x16]
    rsb r2, r2, #0
    strh r2, [r4, #0x2a]
    strh r1, [r4, #0x2c]
    strh r0, [r4, #0x2e]
L55724:
    ldr r0, [r4, #0x24]
    mov r5, #0
    cmp r0, #0
    addeq r1, r4, #0x1c
    ldreq r0, [r1]
    mov r3, #0xa
    orreq r0, r0, #0x10
    streq r0, [r1]
    ldrsh r1, [r4, #0x28]
    ldr r0, =0x00003630
    strh r1, [sp, #0x48]
    ldrsh r6, [r4, #0x2a]
    ldrsh r2, [r4, #0x2e]
    add r1, sp, #0x40
    add r0, r8, r0
    add r2, r6, r2
    strh r2, [sp, #0x4a]
    ldrsh r7, [r4, #0x28]
    ldrsh r6, [r4, #0x2c]
    add r2, sp, #0x48
    add r6, r7, r6
    strh r6, [sp, #0x4c]
    ldrsh r7, [r4, #0x2a]
    ldrsh r6, [r4, #0x2e]
    add r6, r7, r6
    strh r6, [sp, #0x4e]
    ldrsh r6, [r4, #0x28]
    strh r6, [sp, #0x40]
    ldrsh r6, [r4, #0x2a]
    strh r6, [sp, #0x42]
    ldrsh r7, [r4, #0x28]
    ldrsh r6, [r4, #0x2c]
    add r6, r7, r6
    strh r6, [sp, #0x44]
    ldrsh r7, [r4, #0x2a]
    ldrsh r6, [r4, #0x2e]
    add r6, r7, r6
    strh r6, [sp, #0x46]
    ldr r7, [r4, #0x18]
    ldr r6, [r4, #0x1c]
    orr r6, r7, r6
    str r6, [sp]
    str r5, [sp, #4]
    str r3, [sp, #8]
    ldr r3, [r4, #0x20]
    bl func_ov004_020520b8
    mov r0, #1
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}