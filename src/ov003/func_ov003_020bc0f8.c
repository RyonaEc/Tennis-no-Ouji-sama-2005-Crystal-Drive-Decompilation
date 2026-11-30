#include "types.h"

extern u8 data_ov003_020dc6d4[];
extern u8 data_ov003_020e882c[];
extern u8 data_ov003_020eb580[];
extern u8 data_ov003_020eb584[];
extern u8 data_ov003_020eb588[];
extern u8 data_ov003_020eb58c[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020217e8();
extern u32 func_02023c78();
extern u32 func_02023df8();
extern u32 func_02023eb8();
extern u32 func_02023f7c();
extern u32 func_0202404c();
extern u32 func_02025c94();
extern u32 func_020269b8();
extern u32 func_020269d0();
extern u32 func_020269ec();
extern u32 func_02026a50();
extern void func_ov003_020540fc(void);
asm void func_ov003_020bc0f8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    ldr r1, =data_ov003_020eb720
    ldr r0, =data_ov003_020eb724
    ldr r7, [r1]
    ldr r3, [r0]
    add r0, r7, #0x8600
    ldrh r2, [r0, #0xc2]
    ldr r1, =0x0000ff9e
    ldr r0, =0x0000b8dc
    add r1, r2, r1
    mov r2, r1, lsl #0x10
    ldr r1, =0x0000ae08
    mov r2, r2, lsr #0x10
    cmp r2, #1
    add r6, r7, r0
    add r5, r3, #0x50000
    add r4, r7, r1
    mov r8, #0
    bhi Lbc714
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, r7, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, r7, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, =0x00008de8
    mov r1, #0x400
    add r0, r7, r0
    bl func_02025c94
    ldr r0, =0x00008de8
    mov r1, r8
    add r0, r7, r0
    mov r2, #0x400
    bl func_02023eb8
    ldrh r2, [r6, #4]
    ldrh r3, [r6]
    ldr r0, =data_ov003_020e882c
    add r2, r6, r2, lsl #4
    cmp r3, #0
    cmp r3, #1
    moveq r8, #4
    add r2, r2, r3, lsl #1
    cmp r3, #2
    moveq r8, #9
    cmp r3, #3
    moveq r8, #0xc
    cmp r3, #4
    ldrh r2, [r2, #0x58]
    moveq r8, #0xf
    mov r1, #0x2400
    add r2, r8, r2
    ldr r0, [r0, r2, lsl #2]
    add r0, r5, r0
    bl func_02025c94
    ldrh r2, [r6, #4]
    ldrh r1, [r6]
    ldr r0, =data_ov003_020e882c
    add r2, r6, r2, lsl #4
    add r1, r2, r1, lsl #1
    ldrh r3, [r1, #0x58]
    ldr r1, =0x0621c020
    mov r2, #0x2400
    add r3, r8, r3
    ldr r0, [r0, r3, lsl #2]
    add r0, r5, r0
    bl func_020269d0
    add r0, r7, #0xb600
    ldrh r3, [r0, #0x64]
    ldr r1, =0x88888889
    ldr r2, =0x0000001e
    smull r0, r8, r1, r3
    add r8, r3, r8
    mov r8, r8, asr #4
    mov r0, r3, lsr #0x1f
    add r8, r0, r8
    smull r0, r1, r2, r8
    sub r8, r3, r0
    mov r0, r8, lsl #0x10
    mov r2, r0, lsr #0xf
    ldr r1, =data_ov003_020dc6d4
    add r0, r6, #0x88
    ldrh r2, [r1, r2]
    mov r1, #0x20
    mov r8, r2, lsl #3
    add sb, r0, r8, lsl #2
    mov r0, sb
    bl func_02025c94
    ldr r1, =0x050002c0
    mov r0, sb
    mov r2, #0x20
    bl func_020269ec
    ldr r0, =0x00000a08
    mov r1, #0x20
    add r0, r6, r0
    add r8, r0, r8, lsl #2
    mov r0, r8
    bl func_02025c94
    ldr r1, =0x050002e0
    mov r0, r8
    mov r2, #0x20
    bl func_020269ec
    ldrh r1, [r6]
    cmp r1, #0
    bne Lbc308
    ldrh r0, [r6, #4]
    add r0, r6, r0, lsl #4
    add r0, r0, r1, lsl #1
    ldrh r0, [r0, #0x58]
    cmp r0, #1
    bhi Lbc2e0
    add r0, r5, #0x4c000
    mov r1, #0x20
    bl func_02025c94
    mov r1, #0x20
    mov r2, r1
    add r0, r5, #0x4c000
    bl func_02023f7c
    b Lbc334
Lbc2e0:
    ldr r0, =0x0004c020
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0004c020
    mov r1, #0x20
    mov r2, r1
    add r0, r5, r0
    bl func_02023f7c
    b Lbc334
Lbc308:
    cmp r1, #1
    bne Lbc334
    ldr r0, =0x0004bfe0
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0004bfe0
    mov r1, #0x20
    mov r2, r1
    add r0, r5, r0
    bl func_02023f7c
Lbc334:
    ldrh r0, [r6, #0x16]
    cmp r0, #0
    bne Lbc368
    ldr r0, =0x0004cc40
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0004cc40
    mov r1, #0x60
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023f7c
    b Lbc3bc
Lbc368:
    cmp r0, #1
    bne Lbc398
    ldr r0, =0x0004cc60
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0004cc60
    mov r1, #0x60
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023f7c
    b Lbc3bc
Lbc398:
    ldr r0, =0x0004cc80
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0004cc80
    mov r1, #0x60
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023f7c
Lbc3bc:
    ldrh r2, [r6]
    ldrh r0, [r6, #2]
    cmp r0, r2
    bne Lbc3dc
    ldrh r1, [r6, #6]
    ldrh r0, [r6, #4]
    cmp r1, r0
    beq Lbc714
Lbc3dc:
    ldrh r1, [r6, #4]
    ldrh r0, [r6, #6]
    cmp r0, r1
    beq Lbc430
    mov r0, #5
    mla r2, r1, r0, r2
    ldr r0, =data_ov003_020eb58c
    mov r1, #0x20
    ldr r0, [r0, r2, lsl #4]
    add r0, r5, r0
    bl func_02025c94
    ldrh r3, [r6]
    ldrh r2, [r6, #4]
    mov r0, #5
    ldr r1, =data_ov003_020eb58c
    mla r0, r2, r0, r3
    ldr r0, [r1, r0, lsl #4]
    mov r1, #0x1c0
    add r0, r5, r0
    mov r2, #0x20
    bl func_0202404c
Lbc430:
    ldrh r3, [r6]
    ldrh r0, [r6, #2]
    cmp r0, r3
    beq Lbc554
    ldrh r2, [r6, #4]
    mov r0, #5
    ldr r1, =data_ov003_020eb580
    mla r0, r2, r0, r3
    ldr r0, [r1, r0, lsl #4]
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldrh r3, [r6]
    ldrh r2, [r6, #4]
    mov r0, #5
    ldr r1, =data_ov003_020eb580
    mla r8, r2, r0, r3
    ldr r0, =data_ov003_020eb588
    ldr r3, [r1, r8, lsl #4]
    ldr r2, [r0, r8, lsl #4]
    ldr r1, =0x06214000
    add r0, r5, r3
    bl func_020269d0
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    mov r1, r4
    mov r2, #0x800
    bl func_020269b8
    mov r0, r4
    mov r1, #0x800
    mov r2, r1
    bl func_02023c78
    ldrh r3, [r6]
    ldrh r2, [r6, #4]
    mov r0, #5
    ldr r1, =data_ov003_020eb584
    mla r0, r2, r0, r3
    ldr r0, [r1, r0, lsl #4]
    mov r3, #0
    add r8, r5, r0
    mov r1, r3
    mov r0, r3
    mov lr, #0xe000
Lbc4ec:
    mov r2, r0
Lbc4f0:
    cmp r3, #0x11
    addge r12, r2, r1
    movge r12, r12, lsl #1
    strgeh lr, [r4, r12]
    bge Lbc518
    add sb, r2, r1
    mov sb, sb, lsl #1
    ldrh r12, [r8, sb]
    add r12, r12, #0xe000
    strh r12, [r4, sb]
Lbc518:
    add r2, r2, #1
    cmp r2, #0x20
    blt Lbc4f0
    add r3, r3, #1
    cmp r3, #0x20
    add r1, r1, #0x20
    blt Lbc4ec
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    bl func_020217e8
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269d0
Lbc554:
    ldrh r1, [r6]
    ldrh r0, [r6, #2]
    cmp r0, r1
    beq Lbc704
    cmp r1, #0
    bne Lbc5b8
    ldr r0, =0x00047e40
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x00047e40
    mov r1, #0
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00047e60
    mov r1, #0xd00
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x00047e60
    mov r1, #0x1800
    add r0, r5, r0
    mov r2, #0xd00
    bl func_02023df8
    b Lbc704
Lbc5b8:
    cmp r1, #1
    bne Lbc60c
    ldr r0, =0x00048b60
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x00048b60
    mov r1, #0
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00048b80
    mov r1, #0x1040
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x00048b80
    mov r1, #0x1800
    add r0, r5, r0
    mov r2, #0x1040
    bl func_02023df8
    b Lbc704
Lbc60c:
    cmp r1, #2
    bne Lbc660
    ldr r0, =0x00049bc0
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x00049bc0
    mov r1, #0
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x00049be0
    mov r1, #0x9c0
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x00049be0
    mov r1, #0x1800
    add r0, r5, r0
    mov r2, #0x9c0
    bl func_02023df8
    b Lbc704
Lbc660:
    cmp r1, #3
    bne Lbc6b4
    ldr r0, =0x0004a5a0
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0004a5a0
    mov r1, #0
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x0004a5c0
    mov r1, #0x9c0
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0004a5c0
    mov r1, #0x1800
    add r0, r5, r0
    mov r2, #0x9c0
    bl func_02023df8
    b Lbc704
Lbc6b4:
    cmp r1, #4
    bne Lbc704
    ldr r0, =0x0004af80
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0004af80
    mov r1, #0
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x0004afa0
    mov r1, #0x1040
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0004afa0
    mov r1, #0x1800
    add r0, r5, r0
    mov r2, #0x1040
    bl func_02023df8
Lbc704:
    ldrh r0, [r6]
    strh r0, [r6, #2]
    ldrh r0, [r6, #4]
    strh r0, [r6, #6]
Lbc714:
    add r0, r7, #0xad00
    ldrh r4, [r0, #0xec]
    ldr r1, =0x000001ff
    ldrh r3, [r0, #0xee]
    ldr r2, =0x01ff0000
    and r5, r4, r1
    and r4, r2, r3, lsl #16
    ldr r3, =0x04000014
    orr r4, r5, r4
    str r4, [r3]
    ldrh r5, [r0, #0xf0]
    ldrh r4, [r0, #0xf2]
    ldr r3, =0x04000018
    and r5, r5, r1
    and r4, r2, r4, lsl #16
    orr r4, r5, r4
    str r4, [r3]
    ldrh r5, [r0, #0xf8]
    ldrh r4, [r0, #0xfa]
    ldr r3, =0x04001010
    and r5, r5, r1
    and r4, r2, r4, lsl #16
    orr r4, r5, r4
    str r4, [r3]
    ldrh r4, [r0, #0xfc]
    ldrh r3, [r0, #0xfe]
    ldr r0, =0x04001014
    and r4, r4, r1
    and r3, r2, r3, lsl #16
    orr r3, r4, r3
    str r3, [r0]
    add r0, r7, #0xae00
    ldrh r5, [r0]
    ldrh r4, [r0, #2]
    ldr r3, =0x04001018
    and r5, r5, r1
    and r4, r2, r4, lsl #16
    orr r4, r5, r4
    str r4, [r3]
    ldrh r4, [r0, #4]
    ldrh r3, [r0, #6]
    ldr r0, =0x0400101c
    and r4, r4, r1
    and r1, r2, r3, lsl #16
    orr r1, r4, r1
    str r1, [r0]
    bl func_ov003_020540fc
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}