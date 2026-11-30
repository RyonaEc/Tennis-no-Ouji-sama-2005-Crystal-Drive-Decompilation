#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov004_020690a8[];
extern u32 func_02017b20();
extern u32 func_ov004_0204e034();
extern u32 func_ov004_020528c0();
extern u32 func_ov004_020528c8();
extern u32 func_ov004_02053510();
extern u32 func_ov004_02053518();
extern u32 func_ov004_0205acfc();
asm void func_ov004_0204eb08(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    ldr r0, =data_ov004_020690a8
    ldr r4, [r0]
    bl func_ov004_0204e034
    bl func_ov004_0205acfc
    add r7, r4, #0xf0
    mov sb, #0
    mov r5, sb
L4eb2c:
    mov r8, r5
    mov r6, r7
L4eb34:
    mov r0, r6
    bl func_ov004_02053518
    add r8, r8, #1
    cmp r8, #4
    add r6, r6, #0x88
    blt L4eb34
    add sb, sb, #1
    cmp sb, #2
    add r7, r7, #0x220
    blt L4eb2c
    add r6, r4, #0x530
    mov r5, #0
L4eb64:
    mov r0, r6
    bl func_ov004_020528c8
    add r5, r5, #1
    cmp r5, #0x30
    add r6, r6, #0xac
    blt L4eb64
    ldr r1, [r4, #0xc]
    cmp r1, #0
    beq L4eb94
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4eb94:
    ldr r1, [r4, #0x14]
    cmp r1, #0
    beq L4ebac
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ebac:
    ldr r1, [r4, #0x18]
    cmp r1, #0
    beq L4ebc4
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ebc4:
    ldr r1, [r4, #0x80]
    cmp r1, #0
    beq L4ebdc
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ebdc:
    ldr r1, [r4, #0x84]
    cmp r1, #0
    beq L4ebf4
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ebf4:
    ldr r1, [r4, #0x88]
    cmp r1, #0
    beq L4ec0c
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ec0c:
    ldr r1, [r4, #0x8c]
    cmp r1, #0
    beq L4ec24
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ec24:
    ldr r1, [r4, #0x10]
    cmp r1, #0
    beq L4ec3c
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ec3c:
    ldr r1, [r4, #0x1c]
    cmp r1, #0
    beq L4ec54
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ec54:
    ldr r1, [r4, #0x20]
    cmp r1, #0
    beq L4ec6c
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ec6c:
    ldr r1, [r4, #0x24]
    cmp r1, #0
    beq L4ec84
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ec84:
    ldr r1, [r4, #0x28]
    cmp r1, #0
    beq L4ec9c
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ec9c:
    ldr r1, [r4, #0x2c]
    cmp r1, #0
    beq L4ecb4
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ecb4:
    ldr r1, [r4, #0x30]
    cmp r1, #0
    beq L4eccc
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4eccc:
    ldr r1, [r4, #0xd8]
    cmp r1, #0
    beq L4ece4
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ece4:
    ldr r1, [r4, #0xdc]
    cmp r1, #0
    beq L4ecfc
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ecfc:
    ldr r1, [r4, #0xe0]
    cmp r1, #0
    beq L4ed14
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ed14:
    ldr r1, [r4, #0xe4]
    cmp r1, #0
    beq L4ed2c
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ed2c:
    ldr r1, [r4, #0xe8]
    cmp r1, #0
    beq L4ed44
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ed44:
    ldr r1, [r4, #0xec]
    cmp r1, #0
    beq L4ed5c
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ed5c:
    ldr r5, =data_02042a68
    mov r6, #0
L4ed64:
    add r0, r4, r6, lsl #2
    ldr r1, [r0, #0x34]
    cmp r1, #0
    beq L4ed7c
    ldr r0, [r5]
    bl func_02017b20
L4ed7c:
    add r6, r6, #1
    cmp r6, #9
    blt L4ed64
    ldr r5, =data_02042a68
    mov r6, #0
L4ed90:
    add r0, r4, r6, lsl #2
    ldr r1, [r0, #0x58]
    cmp r1, #0
    beq L4eda8
    ldr r0, [r5]
    bl func_02017b20
L4eda8:
    add r6, r6, #1
    cmp r6, #6
    blt L4ed90
    ldr r1, [r4, #0x70]
    cmp r1, #0
    beq L4edcc
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4edcc:
    ldr r5, =data_02042a68
    mov r6, #0
L4edd4:
    add r0, r4, r6, lsl #2
    ldr r1, [r0, #0x74]
    cmp r1, #0
    beq L4edec
    ldr r0, [r5]
    bl func_02017b20
L4edec:
    add r6, r6, #1
    cmp r6, #3
    blt L4edd4
    ldr r1, [r4, #0x90]
    cmp r1, #0
    beq L4ee10
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ee10:
    ldr r1, [r4, #0x98]
    cmp r1, #0
    beq L4ee28
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ee28:
    ldr r1, [r4, #0x94]
    cmp r1, #0
    beq L4ee40
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ee40:
    ldr r1, [r4, #0x9c]
    cmp r1, #0
    beq L4ee58
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ee58:
    ldr r1, [r4, #0xa0]
    cmp r1, #0
    beq L4ee70
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ee70:
    ldr r1, [r4, #0xa4]
    cmp r1, #0
    beq L4ee88
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ee88:
    ldr r1, [r4, #0xa8]
    cmp r1, #0
    beq L4eea0
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4eea0:
    ldr r1, [r4, #0xac]
    cmp r1, #0
    beq L4eeb8
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4eeb8:
    ldr r1, [r4, #0xb0]
    cmp r1, #0
    beq L4eed0
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4eed0:
    ldr r1, [r4, #0xb4]
    cmp r1, #0
    beq L4eee8
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4eee8:
    ldr r1, [r4, #0xbc]
    cmp r1, #0
    beq L4ef00
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ef00:
    ldr r1, [r4, #0xc0]
    cmp r1, #0
    beq L4ef18
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ef18:
    ldr r1, [r4, #0xc4]
    cmp r1, #0
    beq L4ef30
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ef30:
    ldr r1, [r4, #0xc8]
    cmp r1, #0
    beq L4ef48
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ef48:
    ldr r1, [r4, #0xb8]
    cmp r1, #0
    beq L4ef60
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ef60:
    ldr r1, [r4, #0xd0]
    cmp r1, #0
    beq L4ef78
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ef78:
    ldr r1, [r4, #0xcc]
    cmp r1, #0
    beq L4ef90
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4ef90:
    ldr r1, [r4, #0xd4]
    cmp r1, #0
    beq L4efa8
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L4efa8:
    ldr r0, =0x00002570
    add r5, r4, r0
    mov r0, r5
    bl func_ov004_020528c0
    cmp r0, #0
    beq L4efc8
    mov r0, r5
    bl func_ov004_020528c8
L4efc8:
    ldr r0, =0x0000261c
    add r5, r4, r0
    mov r0, r5
    bl func_ov004_020528c0
    cmp r0, #0
    beq L4efe8
    mov r0, r5
    bl func_ov004_020528c8
L4efe8:
    ldr r0, =0x000026c8
    add r5, r4, r0
    mov r0, r5
    bl func_ov004_020528c0
    cmp r0, #0
    beq L4f008
    mov r0, r5
    bl func_ov004_020528c8
L4f008:
    ldr r0, =0x00002774
    add r5, r4, r0
    mov r0, r5
    bl func_ov004_020528c0
    cmp r0, #0
    beq L4f028
    mov r0, r5
    bl func_ov004_020528c8
L4f028:
    ldr r0, =0x000030dc
    add r5, r4, r0
    mov r0, r5
    bl func_ov004_020528c0
    cmp r0, #0
    beq L4f048
    mov r0, r5
    bl func_ov004_020528c8
L4f048:
    ldr r0, =0x00003188
    add r5, r4, r0
    mov r0, r5
    bl func_ov004_020528c0
    cmp r0, #0
    beq L4f068
    mov r0, r5
    bl func_ov004_020528c8
L4f068:
    ldr r0, =0x00002f84
    ldr r1, =0x00003234
    add r7, r4, r0
    add r6, r4, r1
    mov r5, #0
L4f07c:
    mov r0, r7
    bl func_ov004_020528c0
    cmp r0, #0
    beq L4f094
    mov r0, r7
    bl func_ov004_020528c8
L4f094:
    mov r0, r6
    bl func_ov004_020528c0
    cmp r0, #0
    beq L4f0ac
    mov r0, r6
    bl func_ov004_020528c8
L4f0ac:
    add r5, r5, #1
    cmp r5, #2
    add r7, r7, #0xac
    add r6, r6, #0xac
    blt L4f07c
    ldr r0, =0x00002820
    mov r5, #0
    add r6, r4, r0
L4f0cc:
    mov r0, r6
    bl func_ov004_020528c0
    cmp r0, #0
    beq L4f0e4
    mov r0, r6
    bl func_ov004_020528c8
L4f0e4:
    add r5, r5, #1
    cmp r5, #8
    add r6, r6, #0xac
    blt L4f0cc
    add r6, r4, #0x2d80
    mov r5, #0
L4f0fc:
    mov r0, r6
    bl func_ov004_020528c0
    cmp r0, #0
    beq L4f114
    mov r0, r6
    bl func_ov004_020528c8
L4f114:
    add r5, r5, #1
    cmp r5, #3
    add r6, r6, #0xac
    blt L4f0fc
    ldr r0, =0x0000338c
    mov r5, #0
    add r4, r4, r0
L4f130:
    mov r0, r4
    bl func_ov004_02053510
    cmp r0, #0
    beq L4f148
    mov r0, r4
    bl func_ov004_02053518
L4f148:
    add r5, r5, #1
    cmp r5, #2
    add r4, r4, #0x88
    blt L4f130
    ldr r0, =0x04000010
    mov r2, #0
    ldr r1, =0x04000014
    str r2, [r0]
    ldr r0, =0x04000018
    str r2, [r1]
    ldr r1, =0x0400001c
    str r2, [r0]
    ldr r0, =0x04001010
    str r2, [r1]
    ldr r1, =0x04001014
    str r2, [r0]
    ldr r0, =0x04001018
    str r2, [r1]
    ldr r1, =0x0400101c
    str r2, [r0]
    ldr r0, =data_02042a68
    str r2, [r1]
    ldr r1, =data_ov004_020690a8
    ldr r0, [r0]
    ldr r1, [r1]
    bl func_02017b20
    ldr r0, =data_ov004_020690a8
    mov r2, #0
    ldr r1, =0x04000304
    str r2, [r0]
    ldrh r0, [r1]
    orr r0, r0, #0x8000
    strh r0, [r1]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}