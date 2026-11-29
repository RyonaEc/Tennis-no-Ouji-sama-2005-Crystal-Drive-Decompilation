#include "types.h"

extern u8 data_ov004_02063164[];
extern u8 data_ov004_02063174[];
extern u8 data_ov004_020647c8[];
extern u8 data_ov004_020647d0[];
extern u8 data_ov004_020647d4[];
extern u8 data_ov004_020647d8[];
extern u8 data_ov004_020647ec[];
extern u8 data_ov004_020647f0[];
extern u8 data_ov004_020647f8[];
extern u8 data_ov004_02064824[];
extern u8 data_ov004_02064844[];
extern u8 data_ov004_0206488c[];
extern u8 data_ov004_020649ac[];
extern u8 data_ov004_020649bc[];
extern u8 data_ov004_02064a08[];
extern u8 data_ov004_02064a10[];
extern u8 data_ov004_02064a18[];
extern u8 data_ov004_020690a8[];
extern u32 func_02026af4();
extern u32 func_ov004_02051a24();
extern u32 func_ov004_02051cbc();
extern u32 func_ov004_02052464();
extern u32 func_ov004_0205289c();
extern u32 func_ov004_020528c0();
extern u32 func_ov004_02052940();
extern u32 func_ov004_02053510();
extern u32 func_ov004_02053518();
extern u32 func_ov004_02053a00();
extern u32 func_ov004_02053da4();
extern u32 func_ov004_0205a6b0();
extern u32 func_ov004_02060030();
asm void func_ov004_0205fa58(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0x5c
    ldr r1, =data_ov004_020690a8
    ldr r4, [r1]
    bl func_ov004_02060030
    add r5, r4, #0x178
    mov r0, r5
    bl func_ov004_02053510
    cmp r0, #0
    bne L5fb08
    ldr r7, =0x0400000a
    ldr r0, =data_ov004_02064844
    ldrh r1, [r7]
    mov r2, #0
    add r3, sp, #0x28
    and r1, r1, #0x43
    orr r1, r1, #0x18c
    strh r1, [r7]
    ldrh r6, [r7]
    add r8, sp, #0x2c
    mov r1, #1
    bic r6, r6, #0x40
    strh r6, [r7]
    ldrh r7, [r0]
    ldrh r6, [r0, #2]
    mov r0, #3
    strh r7, [sp, #0x2c]
    strh r6, [sp, #0x2e]
    strh r2, [r3]
    strh r2, [r3, #2]
    str r3, [sp]
    str r8, [sp, #4]
    str r1, [sp, #8]
    str r2, [sp, #0xc]
    str r0, [sp, #0x10]
    str r1, [sp, #0x14]
    str r2, [sp, #0x18]
    str r2, [sp, #0x1c]
    str r1, [sp, #0x20]
    str r5, [sp, #0x24]
    ldr r1, [r4, #0xa8]
    ldr r0, =data_ov004_02064a08
    mov r3, r2
    bl func_ov004_02053a00
L5fb08:
    add r5, r4, #0x200
    mov r0, r5
    bl func_ov004_02053510
    cmp r0, #0
    bne L5fbb0
    ldr r7, =0x0400000c
    ldr r1, =data_ov004_020647d4
    ldrh r3, [r7]
    ldr r0, =data_ov004_020647f8
    add r2, sp, #0x30
    and r3, r3, #0x43
    orr r3, r3, #0x318
    strh r3, [r7]
    ldrh r6, [r7]
    add r8, sp, #0x34
    mov r3, #2
    bic r6, r6, #0x40
    strh r6, [r7]
    ldrh r7, [r1]
    ldrh r6, [r1, #2]
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    strh r7, [sp, #0x34]
    strh r6, [sp, #0x36]
    strh r0, [sp, #0x32]
    strh r1, [sp, #0x30]
    str r2, [sp]
    str r8, [sp, #4]
    str r3, [sp, #8]
    mov r2, #0
    str r2, [sp, #0xc]
    str r3, [sp, #0x10]
    str r2, [sp, #0x14]
    str r2, [sp, #0x18]
    str r2, [sp, #0x1c]
    mov r0, #1
    str r0, [sp, #0x20]
    str r5, [sp, #0x24]
    ldr r1, [r4, #0xcc]
    ldr r0, =data_ov004_020649ac
    mov r3, #0x30
    bl func_ov004_02053a00
L5fbb0:
    add r5, r4, #0x398
    mov r0, r5
    bl func_ov004_02053510
    cmp r0, #0
    bne L5fc5c
    ldr r1, =0x0400100a
    ldr r3, =data_ov004_020647d8
    ldrh r0, [r1]
    mov r2, #0
    add r8, sp, #0x38
    and r0, r0, #0x43
    orr r0, r0, #0x18c
    strh r0, [r1]
    ldrh r0, [r1]
    add r12, sp, #0x3c
    mov r7, #1
    bic r0, r0, #3
    orr r0, r0, #3
    strh r0, [r1]
    ldrh sb, [r1]
    mov r6, #3
    ldr r0, =data_ov004_020649bc
    bic sb, sb, #0x40
    strh sb, [r1]
    ldrh sb, [r3]
    ldrh r1, [r3, #2]
    mov r3, r2
    strh sb, [sp, #0x3c]
    strh r1, [sp, #0x3e]
    strh r2, [r8]
    strh r2, [r8, #2]
    str r8, [sp]
    str r12, [sp, #4]
    str r7, [sp, #8]
    str r7, [sp, #0xc]
    str r6, [sp, #0x10]
    str r7, [sp, #0x14]
    str r2, [sp, #0x18]
    str r2, [sp, #0x1c]
    str r7, [sp, #0x20]
    str r5, [sp, #0x24]
    ldr r1, [r4, #0xbc]
    bl func_ov004_02053a00
L5fc5c:
    add r5, r4, #0x420
    mov r0, r5
    bl func_ov004_02053510
    cmp r0, #0
    bne L5fd14
    ldr r1, =0x0400100c
    ldr r12, =data_ov004_020647f0
    ldrh r0, [r1]
    ldr r3, =data_ov004_020647ec
    add r7, sp, #0x40
    and r0, r0, #0x43
    orr r0, r0, #0x314
    strh r0, [r1]
    ldrh r2, [r1]
    add r0, sp, #0x44
    mov r6, #2
    bic r2, r2, #3
    orr r2, r2, #2
    strh r2, [r1]
    ldrh r8, [r1]
    mov lr, #1
    mov r2, #0
    bic r8, r8, #0x40
    strh r8, [r1]
    ldrh sb, [r12]
    ldrh r8, [r12, #2]
    ldrh r12, [r3]
    ldrh r1, [r3, #2]
    strh sb, [sp, #0x44]
    strh r8, [sp, #0x46]
    strh r12, [sp, #0x40]
    strh r1, [sp, #0x42]
    str r7, [sp]
    str r0, [sp, #4]
    str r6, [sp, #8]
    str lr, [sp, #0xc]
    str lr, [sp, #0x10]
    str r2, [sp, #0x14]
    str r2, [sp, #0x18]
    str r2, [sp, #0x1c]
    str lr, [sp, #0x20]
    str r5, [sp, #0x24]
    ldr r1, [r4, #0xc8]
    ldr r0, =data_ov004_02064a10
    mov r3, #0xc
    bl func_ov004_02053a00
L5fd14:
    mov r0, #4
    mov r1, #5
    mov r2, #6
    mov r3, #7
    bl func_ov004_0205a6b0
    ldr r2, =0x04001008
    ldr r0, =0x00003414
    ldrh r1, [r2]
    add r5, r4, r0
    mov r0, r5
    bic r1, r1, #3
    orr r1, r1, #2
    strh r1, [r2]
    ldrh r1, [r2]
    bic r1, r1, #0x40
    strh r1, [r2]
    bl func_ov004_02053510
    cmp r0, #0
    beq L5fd68
    mov r0, r5
    bl func_ov004_02053518
L5fd68:
    mov r0, r5
    bl func_ov004_02053510
    cmp r0, #0
    bne L5fe24
    mov r0, r5
    mov r1, #0
    mov r2, #0x88
    bl func_02026af4
    ldr r1, =data_ov004_020647c8
    ldr r0, =data_ov004_020647d0
    ldrh lr, [r1]
    ldrh r12, [r1, #2]
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    add r3, sp, #0x48
    strh r1, [sp, #0x48]
    strh r0, [sp, #0x4a]
    strh lr, [sp, #0x4c]
    strh r12, [sp, #0x4e]
    add r0, sp, #0x4c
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
    str r5, [sp, #0x24]
    ldr r3, [r4, #8]
    ldr r0, =data_ov004_02063164
    ldr r1, [r4, #0x8c]
    ldr r0, [r0, r3, lsl #2]
    mov r3, r2
    bl func_ov004_02053a00
    mov r0, #0x4000
    str r0, [r5, #0x74]
    mov r1, #0x800
    str r1, [r5, #0x78]
    mov r1, #0x1f
    mov r0, r5
    str r1, [r5, #0x58]
    bl func_ov004_02053da4
L5fe24:
    ldr r0, =0x0000338c
    add r5, r4, r0
    mov r0, r5
    bl func_ov004_02053510
    cmp r0, #0
    beq L5fe44
    mov r0, r5
    bl func_ov004_02053518
L5fe44:
    mov r0, r5
    bl func_ov004_02053510
    cmp r0, #0
    bne L5fee0
    mov r0, r5
    mov r1, #0
    mov r2, #0x88
    bl func_02026af4
    ldr r1, =data_ov004_0206488c
    ldr r0, =data_ov004_02064824
    ldrh lr, [r1]
    ldrh r12, [r1, #2]
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    add r3, sp, #0x50
    strh r1, [sp, #0x50]
    strh r0, [sp, #0x52]
    strh lr, [sp, #0x54]
    strh r12, [sp, #0x56]
    add r0, sp, #0x54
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
    str r5, [sp, #0x24]
    ldr r3, [r4, #8]
    ldr r0, =data_ov004_02063174
    ldr r1, [r4, #0x88]
    ldr r0, [r0, r3, lsl #2]
    mov r3, r2
    bl func_ov004_02053a00
L5fee0:
    add r5, r4, #0x530
    mov r0, r5
    bl func_ov004_020528c0
    cmp r0, #0
    bne L5ff38
    mov r2, #0
    str r2, [sp]
    mov r0, #3
    str r0, [sp, #4]
    str r2, [sp, #8]
    str r2, [sp, #0xc]
    mov r0, #0x20
    str r0, [sp, #0x10]
    str r5, [sp, #0x14]
    ldr r1, [r4, #0xd4]
    ldr r0, =data_ov004_02064a18
    mov r3, r2
    bl func_ov004_02052940
    mov r0, r5
    mov r1, #4
    mvn r2, #0xef
    bl func_ov004_0205289c
L5ff38:
    bl func_ov004_02051cbc
    ldr r0, =0x00002570
    mov r1, #0xc
    add r0, r4, r0
    mov r2, #3
    mov r3, #1
    bl func_ov004_02051a24
    mov r2, #0x4000000
    ldr r1, [r2]
    ldr r0, =0x000035f0
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1200
    ldr r3, =0x04001000
    str r1, [r2]
    ldr r1, [r3]
    add r0, r4, r0
    bic r1, r1, #0x1f00
    orr r5, r1, #0x1f00
    mvn r1, #0xf
    mov r2, #0
    str r5, [r3]
    mov r3, #0x1e
    bl func_ov004_02052464
    ldr r0, =0x00003610
    mvn r1, #0xf
    add r0, r4, r0
    mov r2, #0
    mov r3, #0x1e
    bl func_ov004_02052464
    mov r0, #1
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}