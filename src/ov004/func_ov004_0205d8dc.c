#include "types.h"

extern u8 data_ov004_02063df8[];
extern u8 data_ov004_02064728[];
extern u8 data_ov004_020647e4[];
extern u8 data_ov004_020647e8[];
extern u8 data_ov004_02064834[];
extern u8 data_ov004_02064838[];
extern u8 data_ov004_0206483c[];
extern u8 data_ov004_02064840[];
extern u8 data_ov004_0206494c[];
extern u8 data_ov004_02064970[];
extern u8 data_ov004_02064978[];
extern u8 data_ov004_02064980[];
extern u8 data_ov004_0206498c[];
extern u8 data_ov004_02064998[];
extern u8 data_ov004_02064b74[];
extern u8 data_ov004_02068fac[];
extern u8 data_ov004_020690a0[];
extern u8 data_ov004_020690a8[];
extern u32 func_02006c10();
extern u32 func_02026af4();
extern u32 func_02036808();
extern u32 func_ov004_0204dcfc();
extern u32 func_ov004_02050678();
extern u32 func_ov004_0205079c();
extern u32 func_ov004_02051148();
extern u32 func_ov004_02051a24();
extern u32 func_ov004_02051cbc();
extern u32 func_ov004_02052464();
extern void func_ov004_02052808(u32 a0, u8 *p);
extern u32 func_ov004_0205289c();
extern u32 func_ov004_020528b0();
extern u32 func_ov004_020528c0();
extern u32 func_ov004_020528c8();
extern u32 func_ov004_02052a00(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7);
extern u32 func_ov004_02052bd8();
extern u32 func_ov004_02053014();
extern u32 func_ov004_0205312c();
extern u32 func_ov004_02053264();
extern u32 func_ov004_02053314();
extern u32 func_ov004_020534cc();
extern u32 func_ov004_02053510();
extern u32 func_ov004_02053518();
extern u32 func_ov004_02053a00();
extern u32 func_ov004_0205d634();
extern u32 func_ov004_0205e274();
extern u32 func_ov004_02060030();
extern u32 func_ov004_02060720();
asm void func_ov004_0205d8dc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x84
    ldr r0, =data_ov004_020690a0
    ldr r3, =data_ov004_020690a8
    ldr r0, [r0]
    ldr r2, =0x000011f0
    str r0, [sp, #0x30]
    ldr r1, [sp, #0x30]
    mov r0, #1
    add r4, r1, r2
    ldr r7, [r3]
    bl func_ov004_02060030
    add r0, r4, #0x1a4
    bl func_02006c10
    ldrb r1, [r4, #0x1a4]
    add r5, r7, #0x178
    mov r0, r5
    str r1, [r4, #0x170]
    ldrb r1, [r4, #0x1a5]
    str r1, [r4, #0x174]
    ldrb r1, [r4, #0x1a6]
    str r1, [r4, #0x178]
    ldrb r1, [r4, #0x1a7]
    str r1, [r4, #0x17c]
    ldrb r1, [r4, #0x1ac]
    str r1, [r4, #8]
    bl func_ov004_02053510
    cmp r0, #0
    bne L5d9d8
    ldr r8, =0x0400000a
    ldr r0, =data_ov004_020647e8
    ldrh r1, [r8]
    mov r2, #0
    add r3, sp, #0x60
    and r1, r1, #0x43
    orr r1, r1, #0x10c
    strh r1, [r8]
    ldrh r6, [r8]
    add sb, sp, #0x64
    mov r1, #1
    bic r6, r6, #0x40
    strh r6, [r8]
    ldrh r8, [r0]
    ldrh r6, [r0, #2]
    mov r0, #3
    strh r8, [sp, #0x64]
    strh r6, [sp, #0x66]
    strh r2, [r3]
    strh r2, [r3, #2]
    str r3, [sp]
    str sb, [sp, #4]
    str r1, [sp, #8]
    str r2, [sp, #0xc]
    str r0, [sp, #0x10]
    str r2, [sp, #0x14]
    str r2, [sp, #0x18]
    str r2, [sp, #0x1c]
    str r1, [sp, #0x20]
    str r5, [sp, #0x24]
    ldr r1, [r7, #0xb8]
    ldr r0, =data_ov004_02064970
    mov r3, r2
    bl func_ov004_02053a00
L5d9d8:
    add r5, r7, #0x398
    mov r0, r5
    bl func_ov004_02053510
    cmp r0, #0
    beq L5d9f4
    mov r0, r5
    bl func_ov004_02053518
L5d9f4:
    mov r0, r5
    bl func_ov004_02053510
    cmp r0, #0
    bne L5da9c
    ldr r3, =0x0400100a
    ldr r6, =data_ov004_020647e4
    ldrh r0, [r3]
    mov r2, #0
    add r10, sp, #0x68
    and r0, r0, #0x43
    orr r0, r0, #0x18c
    strh r0, [r3]
    ldrh r0, [r3]
    add r1, sp, #0x6c
    mov sb, #1
    bic r0, r0, #3
    orr r0, r0, #3
    strh r0, [r3]
    ldrh r11, [r3]
    mov r8, #3
    ldr r0, =data_ov004_02064978
    bic r11, r11, #0x40
    strh r11, [r3]
    ldrh r11, [r6]
    ldrh r6, [r6, #2]
    mov r3, r2
    strh r11, [sp, #0x6c]
    strh r6, [sp, #0x6e]
    strh r2, [r10]
    strh r2, [r10, #2]
    str r10, [sp]
    str r1, [sp, #4]
    str sb, [sp, #8]
    str sb, [sp, #0xc]
    str r8, [sp, #0x10]
    str sb, [sp, #0x14]
    str r2, [sp, #0x18]
    str r2, [sp, #0x1c]
    str sb, [sp, #0x20]
    str r5, [sp, #0x24]
    ldr r1, [r7, #0xd0]
    bl func_ov004_02053a00
L5da9c:
    add r5, r7, #0x420
    mov r0, r5
    bl func_ov004_02053510
    cmp r0, #0
    beq L5dab8
    mov r0, r5
    bl func_ov004_02053518
L5dab8:
    mov r0, r5
    bl func_ov004_02053510
    cmp r0, #0
    bne L5db50
    ldr r8, =0x0400100c
    ldr r0, =data_ov004_02064838
    ldrh r1, [r8]
    mov r2, #0
    add r3, sp, #0x70
    and r1, r1, #0x43
    orr r1, r1, #0x294
    strh r1, [r8]
    ldrh r6, [r8]
    add sb, sp, #0x74
    mov r1, #2
    bic r6, r6, #0x40
    strh r6, [r8]
    ldrh r8, [r0]
    ldrh r6, [r0, #2]
    mov r0, #1
    strh r8, [sp, #0x74]
    strh r6, [sp, #0x76]
    strh r2, [r3]
    strh r2, [r3, #2]
    str r3, [sp]
    str sb, [sp, #4]
    str r1, [sp, #8]
    str r0, [sp, #0xc]
    str r1, [sp, #0x10]
    str r0, [sp, #0x14]
    str r2, [sp, #0x18]
    str r2, [sp, #0x1c]
    str r0, [sp, #0x20]
    str r5, [sp, #0x24]
    ldr r1, [r7, #0xb4]
    ldr r0, =data_ov004_02064980
    mov r3, r2
    bl func_ov004_02053a00
L5db50:
    ldrb r0, [r4, #0x1ab]
    cmp r0, #1
    beq L5db68
    cmp r0, #2
    beq L5db7c
    b L5db8c
L5db68:
    mov r0, r5
    mov r1, #0x68
    mov r2, #0x88
    bl func_ov004_020534cc
    b L5db8c
L5db7c:
    mov r0, r5
    mov r1, #0xe8
    mov r2, #0x88
    bl func_ov004_020534cc
L5db8c:
    ldr r0, =0x00002820
    mov r10, #0
    add sb, r7, r0
    mov r8, r10
    str r10, [sp, #0x34]
    str r10, [sp, #0x38]
    mov r11, #8
    mov r6, #1
    mov r5, #0x20
L5dbb0:
    mov r0, sb
    bl func_ov004_020528c0
    cmp r0, #0
    beq L5dbc8
    mov r0, sb
    bl func_ov004_020528c8
L5dbc8:
    str r8, [sp]
    str sb, [sp, #4]
    ldr r0, =data_ov004_02064728
    ldr r1, [r7, #0x98]
    ldr r0, [r0, r10, lsl #2]
    mov r2, r8
    mov r3, r11
    bl func_ov004_02053314
    ldr r0, [sp, #0x34]
    str r0, [sp]
    str r6, [sp, #4]
    str r5, [sp, #8]
    mov r1, r0
    mov r2, r0
    mov r3, r0
    str sb, [sp, #0xc]
    bl func_ov004_02052a00
    ldr r1, [sp, #0x38]
    mov r0, sb
    bl func_ov004_020528b0
    cmp r10, #0
    bne L5dc28
    mov r0, sb
    bl func_ov004_0205312c
L5dc28:
    add r10, r10, #1
    cmp r10, #8
    add sb, sb, #0xac
    blt L5dbb0
    mov r0, #0x40
    str r0, [sp, #0x2c]
    mov r0, #0xac
    str r0, [sp, #0x44]
    mov r0, #0x20
    str r0, [sp, #0x4c]
    mvn r0, #0x3c
    mov r6, #0
    str r0, [sp, #0x50]
    mov r0, #0xb1
    str r0, [sp, #0x5c]
    mvn r0, #0x7f
    str r0, [sp, #0x58]
    mov r0, #0x30
    str r0, [sp, #0x54]
    mov r0, #1
    mov r8, r6
    str r6, [sp, #0x28]
    str r6, [sp, #0x40]
    str r6, [sp, #0x48]
    mov r5, #2
    str r0, [sp, #0x3c]
L5dc90:
    add r0, r4, r6, lsl #2
    ldr sb, [r0, #0x170]
    ldr r0, =0x000004b4
    add r1, r7, #0x530
    add r0, r8, r0
    add r10, r1, r0
    mov r0, r10
    ldr r11, [sp, #0x3c]
    bl func_ov004_020528c0
    cmp r0, #0
    beq L5dcc4
    mov r0, r10
    bl func_ov004_020528c8
L5dcc4:
    ldr r1, [sp, #0x40]
    ldr r2, [sp, #0x44]
    mov r0, r10
    bl func_02026af4
    ldr r1, =0x00002820
    ldr r2, =data_ov004_02063df8
    mov r3, sb, lsl #2
    ldrsh r3, [r2, r3]
    add r1, r7, r1
    mov r2, #0xac
    smlabb r1, r3, r2, r1
    mov r0, r10
    bl func_ov004_02053264
    ldr r0, [sp, #0x48]
    ldr r1, =data_ov004_02063df8
    str r0, [sp]
    str r0, [sp, #4]
    ldr r0, [sp, #0x4c]
    ldr r2, [sp, #0x48]
    str r0, [sp, #8]
    str r10, [sp, #0xc]
    add r1, r1, sb, lsl #2
    ldrsh r1, [r1, #2]
    mov r0, r5
    mov r3, r2
    mov r1, r1, lsl #1
    bl func_ov004_02052a00
    ldr r0, =data_ov004_02068fac
    ldr r0, [r0, sb, lsl #2]
    bl func_02036808
    mov r2, r0, lsr #1
    mov r0, #0xa
    mul r1, r2, r0
    ldr r2, =data_ov004_0206494c
    mov r3, r6, lsl #2
    ldrsh r3, [r2, r3]
    ldr r2, [sp, #0x50]
    mov r0, r10
    sub r1, r3, r1, lsr #1
    bl func_ov004_0205289c
    ldr r1, [sp, #0x28]
    mov r0, r10
    bl func_ov004_02052bd8
    cmp r6, #0
    bne L5dd80
    mov r0, r10
    bl func_ov004_0205312c
L5dd80:
    ldr r0, =0x00000b6c
    add r1, r7, #0x530
    add r0, r8, r0
    add r10, r1, r0
    mov r0, r10
    bl func_ov004_020528c0
    cmp r0, #0
    beq L5dda8
    mov r0, r10
    bl func_ov004_020528c8
L5dda8:
    ldrb r0, [r4, #0x1ab]
    ldr r2, [sp, #0x2c]
    add r3, r6, #0xe
    sub r0, r0, #1
    cmp r0, r6
    moveq r11, r5
    str r5, [sp]
    mov r0, sb
    mov r1, r11
    str r10, [sp, #4]
    bl func_ov004_0205079c
    cmp r6, #0
    beq L5dde8
    cmp r6, #1
    beq L5ddfc
    b L5de0c
L5dde8:
    ldr r1, [sp, #0x54]
    ldr r2, [sp, #0x58]
    mov r0, r10
    bl func_ov004_0205289c
    b L5de0c
L5ddfc:
    ldr r1, [sp, #0x5c]
    ldr r2, [sp, #0x58]
    mov r0, r10
    bl func_ov004_0205289c
L5de0c:
    mov r0, sb
    mov r1, r11
    mov r2, r10
    bl func_ov004_02050678
    ldr r0, [sp, #0x28]
    add r6, r6, #1
    add r0, r0, #8
    str r0, [sp, #0x28]
    ldr r0, [sp, #0x2c]
    add r8, r8, #0xac
    add r0, r0, #0x10
    str r0, [sp, #0x2c]
    cmp r6, #2
    blt L5dc90
    ldr r0, =0x00003188
    add r5, r7, r0
    mov r0, r5
    bl func_ov004_020528c0
    cmp r0, #0
    beq L5de64
    mov r0, r5
    bl func_ov004_020528c8
L5de64:
    mov r2, #0
    str r2, [sp]
    str r5, [sp, #4]
    ldr r1, [r7, #0xd4]
    ldr r0, =data_ov004_0206498c
    mov r3, #5
    bl func_ov004_02053314
    mov r0, #0
    str r0, [sp]
    mov r1, #1
    str r1, [sp, #4]
    mov r1, #0x20
    str r1, [sp, #8]
    mov r1, r0
    mov r2, r0
    mov r3, r0
    str r5, [sp, #0xc]
    bl func_ov004_02052a00
    mov r0, r5
    mov r1, #0
    bl func_ov004_020528b0
    mov r0, r5
    bl func_ov004_0205312c
    add r5, r7, #0x530
    mov r0, r5
    bl func_ov004_020528c0
    cmp r0, #0
    beq L5dedc
    mov r0, r5
    bl func_ov004_020528c8
L5dedc:
    mov r0, r5
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    ldr r1, =0x00003188
    mov r0, r5
    add r1, r7, r1
    bl func_ov004_02053264
    mov r2, #0
    str r2, [sp]
    str r2, [sp, #4]
    mov r0, #0x20
    str r0, [sp, #8]
    mov r3, r2
    str r5, [sp, #0xc]
    mov r0, #1
    mov r1, #0x10
    bl func_ov004_02052a00
    mov r0, r5
    mov r1, #0x8a
    mvn r2, #0x3d
    bl func_ov004_0205289c
    mov r0, r5
    mov r1, #0x38
    bl func_ov004_02052bd8
    mov r0, #1
    str r0, [sp]
    mov r0, r5
    ldr r1, =0x00003188
    ldr r2, =data_ov004_02064b74
    add r1, r7, r1
    mov r3, #4
    bl func_ov004_02051148
    ldrb r0, [r4, #0x1ab]
    cmp r0, #1
    beq L5df78
    cmp r0, #2
    beq L5df8c
    b L5df9c
L5df78:
    mov r0, r5
    mov r1, #0x8a
    mvn r2, #0x3d
    bl func_ov004_0205289c
    b L5df9c
L5df8c:
    mov r0, r5
    mov r1, #0xb
    mvn r2, #0x3d
    bl func_ov004_0205289c
L5df9c:
    ldr r0, =0x0000261c
    add r5, r7, r0
    mov r0, r5
    bl func_ov004_020528c0
    cmp r0, #0
    bne L5e018
    mov r0, r5
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    mov r2, #0
    str r2, [sp]
    str r5, [sp, #4]
    ldr r1, [r7, #0x90]
    ldr r0, =data_ov004_02064998
    mov r3, #0xb
    bl func_ov004_02053314
    mov r1, #0
    str r1, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r0, #0x20
    str r0, [sp, #8]
    mov r2, r1
    str r5, [sp, #0xc]
    mov r0, #2
    mov r3, r1
    bl func_ov004_02052a00
    mov r0, r5
    mov r1, #0
    bl func_ov004_020528b0
L5e018:
    mov r0, r5
    bl func_ov004_0205312c
    ldr r0, =0x000011f4
    add r5, r7, r0
    mov r0, r5
    bl func_ov004_020528c0
    cmp r0, #0
    beq L5e040
    mov r0, r5
    bl func_ov004_020528c8
L5e040:
    mov r0, r5
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    ldr r1, =0x0000261c
    mov r0, r5
    add r1, r7, r1
    bl func_ov004_02053264
    ldrb r2, [r4, #0x1ab]
    ldrb r0, [r4, #0x1ad]
    mov r1, #0x29
    cmp r2, r0
    mov r2, #0
    moveq r6, #1
    str r2, [sp]
    movne r6, #0
    cmp r6, #0
    str r2, [sp, #4]
    mov r0, #0x20
    str r0, [sp, #8]
    movne r1, #0x23
    mov r3, r2
    mov r0, #7
    str r5, [sp, #0xc]
    bl func_ov004_02052a00
    mov r0, r5
    mov r1, #0x34
    mvn r2, #0x96
    bl func_ov004_0205289c
    mov r2, #2
    mov r0, r5
    mov r1, #0x60
    str r2, [r5, #0x84]
    bl func_ov004_02052bd8
    cmp r6, #0
    bne L5e0ec
    mov r2, r5
    mov r0, #0
    mov r1, #2
    bl func_ov004_02053014
    mov r1, r5
    mov r0, #0xc
    bl func_ov004_02052808
L5e0ec:
    ldr r1, [r4, #8]
    mvn r0, #0xbf
    mov r2, #0x10
    bl func_ov004_0205d634
    bl func_ov004_0205e274
    bl func_ov004_02051cbc
    ldr r0, =0x00002570
    mov r1, #0xc
    add r0, r7, r0
    mov r2, #3
    mov r3, #1
    bl func_ov004_02051a24
    bl func_ov004_02060720
    mov r1, #0x4000000
    ldr r0, [r1]
    ldr r2, =0x04001000
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1a00
    str r0, [r1]
    ldr r1, [r2]
    ldr r0, =0x000035f0
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1600
    str r1, [r2]
    add r0, r7, r0
    mvn r1, #0xf
    mov r2, #0
    mov r3, #0x1e
    bl func_ov004_02052464
    ldr r0, =0x00003610
    mvn r1, #0xf
    add r0, r7, r0
    mov r2, #0
    mov r3, #0x1e
    bl func_ov004_02052464
    ldr r0, [sp, #0x30]
    add r2, sp, #0x7c
    add r6, r0, #0x1000
    ldr r0, =data_ov004_02064840
    add r5, sp, #0x80
    ldrh r1, [r0, #2]
    ldrh r3, [r0]
    ldr r0, =data_ov004_0206483c
    strh r1, [sp, #0x82]
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    strh r3, [sp, #0x80]
    strh r1, [sp, #0x7c]
    ldr r1, =data_ov004_02064834
    strh r0, [sp, #0x7e]
    ldrh r8, [r1]
    ldrh r7, [r1, #2]
    add r3, sp, #0x78
    strh r8, [sp, #0x78]
    strh r7, [sp, #0x7a]
    str r2, [sp]
    str r5, [sp, #4]
    ldr r2, [r6, #0x434]
    mov r0, #0
    mov r1, #3
    bl func_ov004_0204dcfc
    str r0, [r4, #0x14]
    mov r0, #1
    add sp, sp, #0x84
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}