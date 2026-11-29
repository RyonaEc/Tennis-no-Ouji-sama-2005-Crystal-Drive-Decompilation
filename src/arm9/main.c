#include "types.h"

extern u32 VBlankIntrWait();
extern u8 data_0203b828[];
extern u8 data_0203b850[];
extern u8 data_0203b878[];
extern u8 data_02042240[];
extern u8 data_02042a68[];
extern u32 func_02004e4c();
extern u32 func_020051e8();
extern u32 func_020052ec();
extern u32 func_02005300();
extern u32 func_02005418();
extern u32 func_0200543c();
extern u32 func_02006640();
extern u32 func_02006710();
extern u32 func_0200eac4();
extern u32 func_020146e0();
extern u32 func_02014780();
extern u32 func_02014934();
extern u32 func_02014ca0();
extern u32 func_020153ec();
extern u32 func_0201550c();
extern u32 func_02015524();
extern u32 func_0201564c();
extern u32 func_0201bd80();
extern u32 func_02020220();
extern u32 func_02020358();
extern u32 func_020203b8();
extern u32 func_02022738();
extern u32 func_020227c0();
extern u32 func_02024910();
extern u32 func_02024a54();
extern u32 func_02025cd8();
extern u32 func_020263cc();
extern u32 func_02029cc4();
extern u32 func_02029fb0();
extern u32 func_0202a004();
extern u32 func_0202bb44();
extern u32 func_0202cb38();
asm void main(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    bl func_02025cd8
    bl func_02020220
    bl func_020203b8
    ldr r1, =func_02005418
    mov r0, #1
    bl func_02024a54
    ldr r0, =0x00040001
    bl func_02024910
    ldr r2, =0x04000208
    mov r0, #1
    ldrh r1, [r2]
    strh r0, [r2]
    bl func_02020358
    bl func_020227c0
    bl func_0202cb38
    mov r0, #2
    bl func_02029cc4
    ldr r1, =0x04000204
    ldrh r0, [r1]
    orr r0, r0, #0x8000
    strh r0, [r1]
    bl func_02005300
    bl func_0200eac4
    bl func_0200543c
    bl func_02006640
    bl func_020051e8
    bl func_02004e4c
    mov r0, #0
    mov r1, #1
    bl func_020052ec
    ldr r4, =data_02042a68
    ldr r11, =data_0203b828
    ldr r7, =data_02042240
    mov r10, #7
    mov sb, #2
    mov r5, #0xc
    mov r8, #0
    mov r6, #1
L04bc4:
    bl func_0201bd80
    bl VBlankIntrWait
    bl func_02014ca0
    cmp r0, #0
    beq L04c18
    cmp r0, #1
    beq L04bec
    cmp r0, #2
    beq L04bfc
    b L04c18
L04bec:
    mov r0, r10
    mov r1, sb
    bl func_020052ec
    b L04c1c
L04bfc:
    bl func_02015524
    cmp r0, #0
    beq L04bc4
    mov r0, r10
    mov r1, sb
    bl func_020052ec
    b L04bc4
L04c18:
    bl func_0201550c
L04c1c:
    bl func_02014934
    ldrh r1, [r4, #0x26]
    ldrh r0, [r4, #0x28]
    cmp r0, r1
    beq L04cc8
    cmp r1, #9
    bhs L04c5c
    ldr r0, [r11, r1, lsl #2]
    blx r0
    mov r0, r8
    ldrh r1, [r4, #0x26]
    ldr r1, [r7, r1, lsl #2]
    bl func_02029fb0
    cmp r0, #0
    bne L04c5c
    bl func_020263cc
L04c5c:
    bl func_02022738
    ldr r0, =0x04000540
    str r6, [r0]
    ldrh r0, [r4, #0x28]
    cmp r0, #3
    bne L04c80
    mov r0, sb
    bl func_02006710
    b L04c88
L04c80:
    mov r0, r6
    bl func_02006710
L04c88:
    ldrh r0, [r4, #0x28]
    cmp r0, #9
    bhs L04cbc
    ldr r1, [r7, r0, lsl #2]
    mov r0, r8
    bl func_0202a004
    cmp r0, #0
    bne L04cac
    bl func_020263cc
L04cac:
    ldrh r1, [r4, #0x28]
    ldr r0, =data_0203b878
    ldr r0, [r0, r1, lsl #2]
    blx r0
L04cbc:
    ldrh r0, [r4, #0x28]
    strh r0, [r4, #0x26]
    b L04bc4
L04cc8:
    bl func_02014780
    bl func_020051e8
    bl func_02004e4c
    ldr r0, =0x027fffa8
    ldrh r0, [r0]
    and r0, r0, #0x8000
    movs r0, r0, asr #0xf
    beq L04d2c
    bl func_0201564c
    cmp r0, #0
    beq L04d1c
    bl func_020153ec
    cmp r0, #0
    bne L04d10
L04d00:
    bl VBlankIntrWait
    bl func_020153ec
    cmp r0, #0
    beq L04d00
L04d10:
    mov r0, r10
    mov r1, sb
    bl func_020052ec
L04d1c:
    mov r0, r5
    mov r1, r8
    mov r2, r8
    bl func_0202bb44
L04d2c:
    ldrh r1, [r4, #0x26]
    ldr r0, =data_0203b850
    ldr r0, [r0, r1, lsl #2]
    blx r0
    bl func_020146e0
    ldr r0, [r4, #0x20]
    add r0, r0, #1
    str r0, [r4, #0x20]
    b L04bc4
}