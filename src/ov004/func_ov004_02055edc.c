#include "types.h"

extern u8 data_ov004_020625b4[];
extern u8 data_ov004_020625b8[];
extern u8 data_ov004_0206315c[];
extern u8 data_ov004_02063164[];
extern u8 data_ov004_02063174[];
extern u8 data_ov004_020638e8[];
extern u8 data_ov004_020638ec[];
extern u8 data_ov004_020638f4[];
extern u8 data_ov004_020638f8[];
extern u8 data_ov004_020638fc[];
extern u8 data_ov004_02063900[];
extern u8 data_ov004_02063904[];
extern u8 data_ov004_02063908[];
extern u8 data_ov004_0206390c[];
extern u8 data_ov004_02063910[];
extern u8 data_ov004_0206392c[];
extern u8 data_ov004_02063a78[];
extern u8 data_ov004_02063a84[];
extern u8 data_ov004_02063a90[];
extern u8 data_ov004_02063a9c[];
extern u8 data_ov004_02063aa8[];
extern u8 data_ov004_020690a0[];
extern u8 data_ov004_020690a8[];
extern u32 func_020051a0();
extern u32 func_020065b0();
extern u32 func_0200fd40();
extern u32 func_020240b4();
extern u32 func_02025c94();
extern u32 func_020269b8();
extern u32 func_02026af4();
extern u8 *func_ov004_0204e8a4(s32, s32);
extern u32 func_ov004_02052464();
extern u32 func_ov004_0205289c();
extern u32 func_ov004_020528c0();
extern u32 func_ov004_020528c8();
extern u32 func_ov004_02052940();
extern u32 func_ov004_020534cc();
extern u32 func_ov004_02053510();
extern u32 func_ov004_02053518();
extern u32 func_ov004_02053a00();
extern u32 func_ov004_02053da4();
extern u32 func_ov004_0205671c();
extern u32 func_ov004_020576bc();
extern u32 func_ov004_02057864();
extern u32 func_ov004_0205a6b0();
extern u32 func_ov004_0206248c();
asm void func_ov004_02055edc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0x64
    ldr r0, =data_ov004_020690a0
    ldr r1, =data_ov004_020690a8
    ldr r2, [r0]
    ldr r0, =0x00000814
    ldr r4, [r1]
    mov r5, #1
    add r6, r2, r0
    bl func_ov004_0206248c
    mov r1, r0
    mov r0, r5
    bl func_020065b0
    ldr r0, [r4, #8]
    cmp r0, #0
    beq L55f38
    cmp r0, #1
    ldreq r0, =data_ov004_020625b8
    ldreqh r1, [r0]
    ldreqh r0, [r0, #2]
    streqh r1, [r6, #0xc]
    streqh r0, [r6, #0xe]
    b L55f4c
L55f38:
    ldr r0, =data_ov004_020625b4
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    strh r1, [r6, #0xc]
    strh r0, [r6, #0xe]
L55f4c:
    add r0, r4, #0xf0
    bl func_ov004_02053510
    cmp r0, #0
    bne L55f80
    ldr r2, =0x04000008
    ldr r0, =0x0000441c
    ldrh r1, [r2]
    and r1, r1, #0x43
    orr r0, r1, r0
    strh r0, [r2]
    ldrh r0, [r2]
    bic r0, r0, #0x40
    strh r0, [r2]
L55f80:
    add r0, r4, #0x178
    bl func_ov004_02053510
    cmp r0, #0
    bne L5601c
    ldr r8, =0x0400000a
    ldr r0, =0x0000418c
    ldrh r2, [r8]
    ldr r1, =data_ov004_02063904
    add r7, sp, #0x2a
    and r2, r2, #0x43
    orr r0, r2, r0
    strh r0, [r8]
    ldrh r0, [r8]
    mov r3, #0
    add sb, sp, #0x2e
    bic r0, r0, #0x40
    strh r0, [r8]
    ldrh r8, [r1]
    ldrh r0, [r1, #2]
    mov r2, #1
    strh r8, [sp, #0x2e]
    strh r0, [sp, #0x30]
    strh r3, [r7]
    strh r3, [r7, #2]
    str r7, [sp]
    str sb, [sp, #4]
    str r2, [sp, #8]
    str r3, [sp, #0xc]
    mov r0, #2
    str r0, [sp, #0x10]
    str r2, [sp, #0x14]
    str r3, [sp, #0x18]
    str r3, [sp, #0x1c]
    str r2, [sp, #0x20]
    add r0, r4, #0x178
    str r0, [sp, #0x24]
    ldr r1, [r4, #0xc]
    ldr r0, =data_ov004_02063a78
    bl func_ov004_02053a00
L5601c:
    add r0, r4, #0x200
    bl func_ov004_02053510
    cmp r0, #0
    bne L560cc
    ldr r8, =0x0400000c
    ldr r1, =data_ov004_020638f4
    ldrh r3, [r8]
    ldr r0, =data_ov004_02063910
    add sb, sp, #0x36
    and r3, r3, #0x43
    orr r3, r3, #0x31c
    strh r3, [r8]
    ldrh r7, [r8]
    add r3, sp, #0x32
    mov r2, #0
    bic r7, r7, #0x40
    strh r7, [r8]
    ldrh r8, [r1]
    ldrh r7, [r1, #2]
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    strh r8, [sp, #0x36]
    strh r7, [sp, #0x38]
    strh r0, [sp, #0x34]
    strh r1, [sp, #0x32]
    str r3, [sp]
    str sb, [sp, #4]
    mov r0, #2
    str r0, [sp, #8]
    str r2, [sp, #0xc]
    mov r0, #3
    str r0, [sp, #0x10]
    str r2, [sp, #0x14]
    mov r0, #0x2000
    str r0, [sp, #0x18]
    mov r0, #1
    str r0, [sp, #0x1c]
    str r0, [sp, #0x20]
    add r0, r4, #0x200
    str r0, [sp, #0x24]
    ldr r1, [r4, #0x10]
    ldr r0, =data_ov004_02063a84
    mov r3, r2
    bl func_ov004_02053a00
L560cc:
    add r0, r4, #0x420
    bl func_ov004_02053510
    cmp r0, #0
    bne L56180
    ldr r0, =0x0400100c
    ldr r1, =data_ov004_020638e8
    ldrh r3, [r0]
    mov r2, #0
    add r8, sp, #0x3a
    and r3, r3, #0x43
    orr r3, r3, #0x10c
    strh r3, [r0]
    ldrh r3, [r0]
    add r12, sp, #0x3e
    mov r7, #2
    bic r3, r3, #3
    orr r3, r3, #3
    strh r3, [r0]
    ldrh sb, [r0]
    mov r5, #1
    mov r3, #3
    bic sb, sb, #0x40
    strh sb, [r0]
    ldrh sb, [r1]
    ldrh r1, [r1, #2]
    add r0, r4, #0x420
    strh sb, [sp, #0x3e]
    strh r1, [sp, #0x40]
    strh r2, [r8]
    strh r2, [r8, #2]
    str r8, [sp]
    str r12, [sp, #4]
    str r7, [sp, #8]
    str r5, [sp, #0xc]
    str r3, [sp, #0x10]
    str r2, [sp, #0x14]
    str r2, [sp, #0x18]
    str r5, [sp, #0x1c]
    str r5, [sp, #0x20]
    str r0, [sp, #0x24]
    ldr r1, [r4, #0x80]
    ldr r0, =data_ov004_02063a90
    mov r3, r2
    bl func_ov004_02053a00
    mov r5, #0
L56180:
    add r0, r4, #0x398
    bl func_ov004_02053510
    cmp r0, #0
    bne L56240
    ldr r1, =0x0400100a
    ldr r12, =data_ov004_020638fc
    ldrh r2, [r1]
    ldr r7, =data_ov004_02063900
    add r0, sp, #0x42
    and r2, r2, #0x43
    orr r2, r2, #0x210
    strh r2, [r1]
    ldrh r2, [r1]
    add r3, sp, #0x46
    mov r8, #1
    bic r2, r2, #3
    orr r2, r2, #1
    strh r2, [r1]
    ldrh sb, [r1]
    mov r2, #0
    mov lr, #2
    bic sb, sb, #0x40
    strh sb, [r1]
    ldrh r1, [r12]
    ldrh sb, [r12, #2]
    ldrh r12, [r7]
    ldrh r7, [r7, #2]
    strh r1, [sp, #0x46]
    strh sb, [sp, #0x48]
    strh r12, [sp, #0x42]
    strh r7, [sp, #0x44]
    str r0, [sp]
    str r3, [sp, #4]
    str r8, [sp, #8]
    str r8, [sp, #0xc]
    str r8, [sp, #0x10]
    str r2, [sp, #0x14]
    str r2, [sp, #0x18]
    str lr, [sp, #0x1c]
    str r8, [sp, #0x20]
    add r0, r4, #0x398
    str r0, [sp, #0x24]
    ldr r3, [r4, #8]
    ldr r0, =data_ov004_0206315c
    ldr r1, [r4, #0x84]
    ldr r0, [r0, r3, lsl #2]
    mov r3, #0xc
    bl func_ov004_02053a00
L56240:
    mov r0, #3
    mov r1, #4
    mov r2, #5
    mov r3, #6
    bl func_ov004_0205a6b0
    ldr r2, =0x04001008
    ldr r0, =0x00003414
    ldrh r1, [r2]
    add r7, r4, r0
    mov r0, r7
    bic r1, r1, #3
    orr r1, r1, #2
    strh r1, [r2]
    ldrh r1, [r2]
    bic r1, r1, #0x40
    strh r1, [r2]
    bl func_ov004_02053510
    cmp r0, #0
    beq L56294
    mov r0, r7
    bl func_ov004_02053518
L56294:
    mov r0, r7
    bl func_ov004_02053510
    cmp r0, #0
    bne L56350
    mov r0, r7
    mov r1, #0
    mov r2, #0x88
    bl func_02026af4
    ldr r1, =data_ov004_0206390c
    ldr r0, =data_ov004_020638f8
    ldrh lr, [r1]
    ldrh r12, [r1, #2]
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    add r3, sp, #0x4a
    strh r1, [sp, #0x4a]
    strh r0, [sp, #0x4c]
    strh lr, [sp, #0x4e]
    strh r12, [sp, #0x50]
    add r0, sp, #0x4e
    str r3, [sp]
    str r0, [sp, #4]
    mov r2, #0
    str r2, [sp, #8]
    mov r1, #1
    str r1, [sp, #0xc]
    mov r0, #2
    str r0, [sp, #0x10]
    str r1, [sp, #0x14]
    str r2, [sp, #0x18]
    str r2, [sp, #0x1c]
    str r2, [sp, #0x20]
    str r7, [sp, #0x24]
    ldr r3, [r4, #8]
    ldr r0, =data_ov004_02063164
    ldr r1, [r4, #0x8c]
    ldr r0, [r0, r3, lsl #2]
    mov r3, r2
    bl func_ov004_02053a00
    mov r0, #0x4000
    str r0, [r7, #0x74]
    mov r1, #0x800
    str r1, [r7, #0x78]
    mov r1, #0x1f
    mov r0, r7
    str r1, [r7, #0x58]
    bl func_ov004_02053da4
L56350:
    ldr r0, =0x0000338c
    add r7, r4, r0
    mov r0, r7
    bl func_ov004_02053510
    cmp r0, #0
    beq L56370
    mov r0, r7
    bl func_ov004_02053518
L56370:
    mov r0, r7
    bl func_ov004_02053510
    cmp r0, #0
    bne L5640c
    mov r0, r7
    mov r1, #0
    mov r2, #0x88
    bl func_02026af4
    ldr r1, =data_ov004_020638ec
    ldr r0, =data_ov004_02063908
    ldrh lr, [r1]
    ldrh r12, [r1, #2]
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    add r3, sp, #0x52
    strh r1, [sp, #0x52]
    strh r0, [sp, #0x54]
    strh lr, [sp, #0x56]
    strh r12, [sp, #0x58]
    add r0, sp, #0x56
    str r3, [sp]
    str r0, [sp, #4]
    mov r2, #0
    str r2, [sp, #8]
    mov r1, #1
    str r1, [sp, #0xc]
    mov r0, #2
    str r0, [sp, #0x10]
    str r1, [sp, #0x14]
    str r2, [sp, #0x18]
    str r2, [sp, #0x1c]
    str r1, [sp, #0x20]
    str r7, [sp, #0x24]
    ldr r3, [r4, #8]
    ldr r0, =data_ov004_02063174
    ldr r1, [r4, #0x88]
    ldr r0, [r0, r3, lsl #2]
    mov r3, r2
    bl func_ov004_02053a00
L5640c:
    add r7, r4, #0x530
    mov r0, r7
    bl func_ov004_020528c0
    cmp r0, #0
    bne L56464
    mov r2, #0
    str r2, [sp]
    mov r0, #3
    str r0, [sp, #4]
    str r2, [sp, #8]
    str r2, [sp, #0xc]
    mov r0, #0x20
    str r0, [sp, #0x10]
    str r7, [sp, #0x14]
    ldr r1, [r4, #0x90]
    ldr r0, =data_ov004_02063a9c
    mov r3, r2
    bl func_ov004_02052940
    mov r0, r7
    mov r1, #4
    mvn r2, #0xef
    bl func_ov004_0205289c
L56464:
    ldr r0, =0x000005dc
    add r7, r4, r0
    mov r0, r7
    bl func_ov004_020528c0
    cmp r0, #0
    bne L564c4
    mov r2, #0
    str r2, [sp]
    mov r1, #1
    str r1, [sp, #4]
    mov r0, #0x54
    str r0, [sp, #8]
    str r1, [sp, #0xc]
    mov r0, #0x10
    str r0, [sp, #0x10]
    str r7, [sp, #0x14]
    ldr r1, [r4, #0x90]
    ldr r0, =data_ov004_02063aa8
    mov r3, r2
    bl func_ov004_02052940
    mov r0, r7
    mov r1, #0x10
    mov r2, #0xa0
    bl func_ov004_0205289c
L564c4:
    ldr r0, =0x00000688
    add r7, r4, r0
    mov r0, r7
    bl func_ov004_020528c0
    cmp r0, #0
    bne L56520
    mov r2, #0
    str r2, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r0, #0x78
    str r0, [sp, #8]
    mov r0, #2
    str r0, [sp, #0xc]
    mov r0, #0x10
    str r0, [sp, #0x10]
    str r7, [sp, #0x14]
    ldr r3, [r4, #8]
    ldr r0, =data_ov004_0206392c
    ldr r1, [r4, #0x94]
    ldr r0, [r0, r3, lsl #2]
    mov r3, r2
    bl func_ov004_02052940
L56520:
    ldrsh r3, [r6, #0xc]
    ldrsh r1, [r6, #8]
    ldrsh r2, [r6, #0xe]
    mov r0, r7
    sub r1, r3, r1
    bl func_ov004_0205289c
    add r7, r4, #0x22c0
    mov r0, r7
    bl func_ov004_020528c0
    cmp r0, #0
    beq L56554
    mov r0, r7
    bl func_ov004_020528c8
L56554:
    mov r0, r7
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    mov r1, r7
    mov r0, #0x340
    bl func_ov004_02057864
    bl func_0200fd40
    mov r1, r0
    mov r0, #0x340
    bl func_ov004_020576bc
    mov r0, #0
    strh r0, [sp, #0x28]
    ldrh r0, [sp, #0x28]
    add r1, r6, #0x100
    mov r2, #0x20
    bl func_020269b8
    add r0, r6, #0x100
    mov r1, #0x20
    bl func_02025c94
    add r0, r6, #0x100
    mov r1, #0
    mov r2, #0x20
    bl func_020240b4
    ldr r0, =0x000035f0
    mvn r1, #0xf
    add r0, r4, r0
    mov r2, #0
    mov r3, #0x1e
    bl func_ov004_02052464
    cmp r5, #0
    bne L565ec
    ldr r0, =0x00003610
    mvn r1, #0xf
    add r0, r4, r0
    mov r2, #0
    mov r3, #0x1e
    bl func_ov004_02052464
L565ec:
    mov r0, #2
    mov r1, #0x12
    bl func_020051a0
    ldr r0, [r6]
    cmp r0, #0
    bne L5664c
    add r0, sp, #0x5a
    mov r4, #0
    strh r4, [r0]
    strh r4, [r0, #2]
    ldrh r3, [sp, #0x5a]
    ldrh r2, [sp, #0x5c]
    mov r1, #0xa0
    mov r0, #0x100
    strh r3, [r6, #8]
    strh r2, [r6, #0xa]
    strh r4, [r6, #0x28]
    strh r1, [r6, #0x2a]
    strh r0, [r6, #0x2c]
    mov r0, #0xc0
    strh r0, [r6, #0x2e]
    mov r0, #1
    str r0, [r6]
    b L56664
L5664c:
    mov r0, #0
    mov r1, #1
    bl func_ov004_0204e8a4
    ldrsh r1, [r6, #8]
    ldrsh r2, [r6, #0xa]
    bl func_ov004_020534cc
L56664:
    bl func_ov004_0205671c
    mov r0, #0
    str r0, [r6, #0x10]
    str r0, [r6, #4]
    mov r0, #1
    add sp, sp, #0x64
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}