#include "types.h"

extern u8 data_ov003_020df9a0[];
extern u8 data_ov003_020eb3c8[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02006c40();
extern u32 func_02006d24();
extern u32 func_02008a60();
extern u32 func_02020c50(u32);
extern u32 func_02020d44();
extern u32 func_02024314();
extern u32 func_0202436c();
extern u32 func_020243e0();
extern u32 func_02024428();
extern u32 func_02024498();
extern u32 func_020245f4();
extern u32 func_02025c94();
extern u32 func_ov003_020542e0();
extern u32 func_ov003_020589d0();
extern u32 func_ov003_0205e3c0();
extern u32 func_ov003_020a3040();
extern u32 func_ov003_020a3ab8();
asm void func_ov003_020a53a8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x84
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r10, [r2]
    ldr r3, [r1]
    ldr r1, =0x0000b8dc
    mov r4, r0
    add r1, r10, r1
    str r1, [sp]
    add r1, r3, #0x140000
    add r0, sp, #0x28
    add r7, r3, #0x50000
    str r1, [sp, #4]
    mov sb, #0x2000
    mov r8, #0x20
    bl func_02006d24
    add r0, r10, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #0
    beq La5418
    bl func_02006c40
    add r1, r10, #0x200
    ldrh r1, [r1, #0x9c]
    add r0, r0, #1
    cmp r1, r0
    beq La5418
    bl func_02006c40
La5418:
    cmp r4, #0
    bne La5fd8
    mov r0, #1
    bl func_02020d44
    mov r0, #0x40
    bl func_02020c50
    add r0, r10, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs La5444
    bl func_ov003_0205e3c0
La5444:
    add r0, sp, #0x10
    bl func_02008a60
    ldr r0, [sp]
    add r0, r0, #0x100
    ldrh r0, [r0, #0x18]
    bl func_ov003_020a3ab8
    bl func_020245f4
    ldr r4, =data_ov003_020eb3c8
    mov r5, #0
La5468:
    add r0, r4, r5, lsl #4
    ldr r2, [r4, r5, lsl #4]
    ldr r1, [r0, #8]
    add r0, r7, r2
    bl func_02025c94
    add r0, r4, r5, lsl #4
    ldr r3, [r4, r5, lsl #4]
    ldr r2, [r0, #8]
    mov r1, sb
    add r0, r7, r3
    bl func_02024498
    add r2, r4, r5, lsl #4
    add r0, r10, r5, lsl #2
    add r1, r5, #1
    add r0, r0, #0xb000
    mov r1, r1, lsl #0x10
    mov r5, r1, lsr #0x10
    cmp r5, #2
    ldr r1, [r2, #8]
    str r1, [r0, #0x6dc]
    ldr r0, [r2, #8]
    add sb, sb, r0
    blo La5468
    ldrb r0, [sp, #0x17]
    cmp r0, #0
    ldreq r1, =0x00033540
    beq La5510
    cmp r0, #1
    ldreq r1, =0x00032d00
    beq La5510
    cmp r0, #2
    ldreq r1, =0x00033120
    beq La5510
    cmp r0, #3
    ldreq r1, =0x00033960
    beq La5510
    cmp r0, #5
    ldreq r1, =0x000328e0
    beq La5510
    cmp r0, #4
    ldreq r1, =0x000324c0
    ldrne r1, =0x00033540
La5510:
    ldr r0, =data_ov003_020eb3c8
    add r4, r7, r1
    ldr r1, [r0, #0x28]
    mov r0, r4
    bl func_02025c94
    ldr r1, =data_ov003_020eb3c8
    mov r0, r4
    ldr r2, [r1, #0x28]
    mov r1, sb
    bl func_02024498
    ldr r0, =data_ov003_020eb3c8
    add r1, r10, #0xb000
    ldr r0, [r0, #0x28]
    mov r5, #3
    str r0, [r1, #0x6e4]
    ldr r0, =data_ov003_020eb3c8
    mov r11, #1
    ldr r0, [r0, #0x28]
    mov r4, #0
    add sb, sb, r0
    mov r0, #2
    str r0, [sp, #8]
La5568:
    cmp r5, #6
    bhs La558c
    ldr r0, [sp]
    add r0, r0, #0x100
    ldrh r0, [r0, #0x28]
    cmp r0, #0
    movne r6, r11
    ldreq r6, [sp, #8]
    b La55a4
La558c:
    ldr r0, [sp]
    add r0, r0, #0x100
    ldrh r0, [r0, #0x28]
    cmp r0, #0
    ldrne r6, [sp, #8]
    moveq r6, r11
La55a4:
    ldr r0, [sp]
    add r0, r0, #0x100
    ldrh r0, [r0, #0x18]
    cmp r0, #0
    bne La5618
    cmp r5, #6
    bhs La55ec
    add r0, r10, #0x200
    ldrh r2, [r0, #0x74]
    mov r0, r11
    mov r1, r4
    bl func_ov003_020a3040
    mov r2, r0
    mov r0, r6
    mov r1, r4
    add r3, sp, #0x18
    bl func_ov003_020589d0
    b La5774
La55ec:
    add r0, r10, #0x200
    ldrh r2, [r0, #0x76]
    mov r0, r4
    mov r1, r4
    bl func_ov003_020a3040
    mov r2, r0
    mov r0, r6
    mov r1, r4
    add r3, sp, #0x18
    bl func_ov003_020589d0
    b La5774
La5618:
    cmp r0, #1
    bne La570c
    cmp r5, #3
    bne La5654
    add r0, r10, #0x200
    ldrh r2, [r0, #0x74]
    mov r0, r11
    mov r1, r4
    bl func_ov003_020a3040
    mov r2, r0
    mov r0, r6
    mov r1, r4
    add r3, sp, #0x18
    bl func_ov003_020589d0
    b La5774
La5654:
    cmp r5, #4
    bne La5688
    add r0, r10, #0x200
    ldrh r2, [r0, #0x76]
    mov r0, r11
    mov r1, r11
    bl func_ov003_020a3040
    mov r2, r0
    mov r0, r6
    mov r1, r4
    add r3, sp, #0x18
    bl func_ov003_020589d0
    b La5774
La5688:
    cmp r5, #6
    bne La56bc
    add r0, r10, #0x200
    ldrh r2, [r0, #0x78]
    mov r0, r4
    mov r1, r4
    bl func_ov003_020a3040
    mov r2, r0
    mov r0, r6
    mov r1, r4
    add r3, sp, #0x18
    bl func_ov003_020589d0
    b La5774
La56bc:
    cmp r5, #7
    bne La56f0
    add r0, r10, #0x200
    ldrh r2, [r0, #0x7a]
    mov r0, r4
    mov r1, r11
    bl func_ov003_020a3040
    mov r2, r0
    mov r0, r6
    mov r1, r4
    add r3, sp, #0x18
    bl func_ov003_020589d0
    b La5774
La56f0:
    add r0, r10, #0x200
    ldrh r2, [r0, #0x74]
    mov r0, r4
    mov r1, r4
    add r3, sp, #0x18
    bl func_ov003_020589d0
    b La5774
La570c:
    cmp r5, #6
    bhs La573c
    sub r2, r5, #3
    mov r0, r11
    mov r1, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    add r2, r10, r2, lsl #1
    add r2, r2, #0x200
    ldrh r2, [r2, #0x74]
    bl func_ov003_020a3040
    mov r2, r0
    b La5764
La573c:
    sub r0, r5, #3
    add r0, r10, r0, lsl #1
    add r0, r0, #0x200
    ldrh r2, [r0, #0x74]
    mov r0, r4
    sub r1, r5, #6
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov003_020a3040
    mov r2, r0
La5764:
    mov r0, r6
    mov r1, r4
    add r3, sp, #0x18
    bl func_ov003_020589d0
La5774:
    ldr r0, =data_ov003_020eb3c8
    ldr r2, [sp, #0x18]
    add r0, r0, r5, lsl #4
    ldr r1, [r0, #8]
    ldr r0, [sp, #4]
    add r0, r0, r2
    bl func_02025c94
    ldr r2, [sp, #0x18]
    ldr r0, [sp, #4]
    mov r1, sb
    add r0, r0, r2
    ldr r2, =data_ov003_020eb3c8
    add r2, r2, r5, lsl #4
    ldr r2, [r2, #8]
    bl func_02024498
    ldr r0, =data_ov003_020eb3c8
    add r2, r0, r5, lsl #4
    add r0, r10, r5, lsl #2
    ldr r1, [r2, #8]
    add r0, r0, #0xb000
    str r1, [r0, #0x6dc]
    add r0, r5, #1
    ldr r1, [r2, #8]
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    add sb, sb, r1
    cmp r5, #9
    blo La5568
    ldr r0, =data_ov003_020eb3c8
    ldr r2, [r0, #0x90]
    ldr r1, [r0, #0x98]
    add r0, r7, r2
    bl func_02025c94
    ldr r0, =data_ov003_020eb3c8
    mov r1, sb
    ldr r3, [r0, #0x90]
    ldr r2, [r0, #0x98]
    add r0, r7, r3
    bl func_02024498
    ldr r4, =data_ov003_020eb3c8
    add r0, r10, #0xb000
    ldr r1, [r4, #0x98]
    mov r5, #0xa
    str r1, [r0, #0x700]
    ldr r0, [r4, #0x98]
    add sb, sb, r0
La582c:
    add r0, r4, r5, lsl #4
    ldr r2, [r4, r5, lsl #4]
    ldr r1, [r0, #8]
    add r0, r7, r2
    bl func_02025c94
    add r0, r4, r5, lsl #4
    ldr r3, [r4, r5, lsl #4]
    ldr r2, [r0, #8]
    mov r1, sb
    add r0, r7, r3
    bl func_02024498
    add r2, r4, r5, lsl #4
    add r0, r10, r5, lsl #2
    add r1, r5, #1
    add r0, r0, #0xb000
    mov r1, r1, lsl #0x10
    mov r5, r1, lsr #0x10
    cmp r5, #0xf
    ldr r1, [r2, #8]
    str r1, [r0, #0x6dc]
    ldr r0, [r2, #8]
    add sb, sb, r0
    blo La582c
    ldr r4, =data_ov003_020eb3c8
    mov r6, #0xf
    add r11, sp, #0x18
    mov r5, #1
La5898:
    sub r0, r6, #9
    add r0, r10, r0, lsl #1
    add r0, r0, #0x200
    ldrh r2, [r0, #0x74]
    mov r0, r5
    mov r1, r5
    mov r3, r11
    bl func_ov003_020589d0
    add r0, r4, r6, lsl #4
    ldr r1, [r0, #8]
    ldr r2, [sp, #0x18]
    ldr r0, [sp, #4]
    add r0, r0, r2
    bl func_02025c94
    ldr r2, [sp, #0x18]
    ldr r0, [sp, #4]
    mov r1, sb
    add r0, r0, r2
    add r2, r4, r6, lsl #4
    ldr r2, [r2, #8]
    bl func_02024498
    add r2, r4, r6, lsl #4
    add r0, r10, r6, lsl #2
    ldr r1, [r2, #8]
    add r0, r0, #0xb000
    str r1, [r0, #0x6dc]
    add r0, r6, #1
    ldr r1, [r2, #8]
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    add sb, sb, r1
    cmp r6, #0x11
    blo La5898
    ldrb r0, [sp, #0x17]
    cmp r0, #0
    ldreq r1, =0x00044760
    beq La5968
    cmp r0, #1
    ldreq r1, =0x0003c360
    beq La5968
    cmp r0, #2
    ldreq r1, =0x00040560
    beq La5968
    cmp r0, #3
    ldreq r1, =0x00048960
    beq La5968
    cmp r0, #4
    ldreq r1, =0x00033f60
    beq La5968
    cmp r0, #5
    ldreq r1, =0x00038160
    ldrne r1, =0x00044760
La5968:
    ldr r0, =data_ov003_020eb3c8
    add r4, r7, r1
    ldr r1, [r0, #0x118]
    mov r0, r4
    bl func_02025c94
    ldr r1, =data_ov003_020eb3c8
    mov r0, r4
    ldr r2, [r1, #0x118]
    mov r1, sb
    bl func_02024498
    ldr r4, =data_ov003_020eb3c8
    add r0, r10, #0xb000
    ldr r1, [r4, #0x118]
    mov r5, #0x12
    str r1, [r0, #0x720]
    ldr r0, [r4, #0x118]
    add sb, sb, r0
La59ac:
    add r0, r4, r5, lsl #4
    ldr r2, [r4, r5, lsl #4]
    ldr r1, [r0, #8]
    add r0, r7, r2
    bl func_02025c94
    add r0, r4, r5, lsl #4
    ldr r3, [r4, r5, lsl #4]
    ldr r2, [r0, #8]
    mov r1, sb
    add r0, r7, r3
    bl func_02024498
    add r2, r4, r5, lsl #4
    add r0, r10, r5, lsl #2
    add r1, r5, #1
    add r0, r0, #0xb000
    mov r1, r1, lsl #0x10
    mov r5, r1, lsr #0x10
    cmp r5, #0x14
    ldr r1, [r2, #8]
    str r1, [r0, #0x6dc]
    ldr r0, [r2, #8]
    add sb, sb, r0
    blo La59ac
    bl func_02024428
    bl func_020243e0
    mov r5, #0
    ldr r4, =data_ov003_020eb3c8
La5a18:
    add r1, r4, r5, lsl #4
    ldr r0, [r1, #4]
    ldr r1, [r1, #0xc]
    add r0, r7, r0
    bl func_02025c94
    add r1, r4, r5, lsl #4
    ldr r0, [r1, #4]
    ldr r2, [r1, #0xc]
    mov r1, r8
    add r0, r7, r0
    bl func_0202436c
    add r3, r4, r5, lsl #4
    add r1, r10, r5, lsl #2
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    ldr r2, [r3, #0xc]
    add r0, r1, #0xb000
    str r2, [r0, #0x7dc]
    ldr r0, [r3, #0xc]
    cmp r5, #2
    add r8, r8, r0
    blo La5a18
    ldrb r0, [sp, #0x17]
    cmp r0, #0
    ldreq r1, =0x00033520
    beq La5ac0
    cmp r0, #1
    ldreq r1, =0x00032ce0
    beq La5ac0
    cmp r0, #2
    ldreq r1, =0x00033100
    beq La5ac0
    cmp r0, #3
    ldreq r1, =0x00033940
    beq La5ac0
    cmp r0, #5
    ldreq r1, =0x000328c0
    beq La5ac0
    cmp r0, #4
    ldreq r1, =0x000324a0
    ldrne r1, =0x00033520
La5ac0:
    ldr r0, =data_ov003_020eb3c8
    add r4, r7, r1
    ldr r1, [r0, #0x2c]
    mov r0, r4
    bl func_02025c94
    ldr r1, =data_ov003_020eb3c8
    mov r0, r4
    ldr r2, [r1, #0x2c]
    mov r1, r8
    bl func_0202436c
    ldr r0, =data_ov003_020eb3c8
    add r1, r10, #0xb000
    ldr r0, [r0, #0x2c]
    mov sb, #3
    str r0, [r1, #0x7e4]
    ldr r0, =data_ov003_020eb3c8
    add r11, sp, #0x18
    ldr r0, [r0, #0x2c]
    mov r5, #1
    add r8, r8, r0
    mov r0, #2
    str r0, [sp, #0xc]
    mov r4, #0
La5b1c:
    cmp sb, #6
    bhs La5b40
    ldr r0, [sp]
    add r0, r0, #0x100
    ldrh r0, [r0, #0x28]
    cmp r0, #0
    movne r6, r5
    ldreq r6, [sp, #0xc]
    b La5b58
La5b40:
    ldr r0, [sp]
    add r0, r0, #0x100
    ldrh r0, [r0, #0x28]
    cmp r0, #0
    ldrne r6, [sp, #0xc]
    moveq r6, r5
La5b58:
    ldr r0, [sp]
    add r0, r0, #0x100
    ldrh r0, [r0, #0x18]
    cmp r0, #0
    bne La5bcc
    cmp sb, #6
    bhs La5ba0
    add r0, r10, #0x200
    ldrh r2, [r0, #0x74]
    mov r0, r5
    mov r1, r4
    bl func_ov003_020a3040
    mov r2, r0
    mov r0, r6
    mov r1, r4
    mov r3, r11
    bl func_ov003_020589d0
    b La5d28
La5ba0:
    add r0, r10, #0x200
    ldrh r2, [r0, #0x76]
    mov r0, r4
    mov r1, r4
    bl func_ov003_020a3040
    mov r2, r0
    mov r0, r6
    mov r1, r4
    mov r3, r11
    bl func_ov003_020589d0
    b La5d28
La5bcc:
    cmp r0, #1
    bne La5cc0
    cmp sb, #3
    bne La5c08
    add r0, r10, #0x200
    ldrh r2, [r0, #0x74]
    mov r0, r5
    mov r1, r4
    bl func_ov003_020a3040
    mov r2, r0
    mov r0, r6
    mov r1, r4
    mov r3, r11
    bl func_ov003_020589d0
    b La5d28
La5c08:
    cmp sb, #4
    bne La5c3c
    add r0, r10, #0x200
    ldrh r2, [r0, #0x76]
    mov r0, r5
    mov r1, r5
    bl func_ov003_020a3040
    mov r2, r0
    mov r0, r6
    mov r1, r4
    mov r3, r11
    bl func_ov003_020589d0
    b La5d28
La5c3c:
    cmp sb, #6
    bne La5c70
    add r0, r10, #0x200
    ldrh r2, [r0, #0x78]
    mov r0, r4
    mov r1, r4
    bl func_ov003_020a3040
    mov r2, r0
    mov r0, r6
    mov r1, r4
    mov r3, r11
    bl func_ov003_020589d0
    b La5d28
La5c70:
    cmp sb, #7
    bne La5ca4
    add r0, r10, #0x200
    ldrh r2, [r0, #0x7a]
    mov r0, r4
    mov r1, r5
    bl func_ov003_020a3040
    mov r2, r0
    mov r0, r6
    mov r1, r4
    mov r3, r11
    bl func_ov003_020589d0
    b La5d28
La5ca4:
    add r0, r10, #0x200
    ldrh r2, [r0, #0x74]
    mov r0, r4
    mov r1, r4
    mov r3, r11
    bl func_ov003_020589d0
    b La5d28
La5cc0:
    cmp sb, #6
    bhs La5cf0
    sub r0, sb, #3
    add r2, r10, r0, lsl #1
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    add r0, r2, #0x200
    ldrh r2, [r0, #0x74]
    mov r0, r5
    bl func_ov003_020a3040
    mov r2, r0
    b La5d18
La5cf0:
    sub r0, sb, #3
    add r0, r10, r0, lsl #1
    add r2, r0, #0x200
    sub r0, sb, #6
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    ldrh r2, [r2, #0x74]
    mov r0, r4
    bl func_ov003_020a3040
    mov r2, r0
La5d18:
    mov r0, r6
    mov r1, r4
    mov r3, r11
    bl func_ov003_020589d0
La5d28:
    ldr r0, =data_ov003_020eb3c8
    ldr r2, [sp, #0x1c]
    add r0, r0, sb, lsl #4
    ldr r1, [r0, #0xc]
    ldr r0, [sp, #4]
    add r0, r0, r2
    bl func_02025c94
    ldr r2, [sp, #0x1c]
    ldr r0, [sp, #4]
    mov r1, r8
    add r0, r0, r2
    ldr r2, =data_ov003_020eb3c8
    add r2, r2, sb, lsl #4
    ldr r2, [r2, #0xc]
    bl func_0202436c
    ldr r0, =data_ov003_020eb3c8
    add r2, r0, sb, lsl #4
    add r0, r10, sb, lsl #2
    ldr r1, [r2, #0xc]
    add r0, r0, #0xb000
    str r1, [r0, #0x7dc]
    add r0, sb, #1
    ldr r1, [r2, #0xc]
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    add r8, r8, r1
    cmp sb, #9
    blo La5b1c
    ldr r0, =data_ov003_020eb3c8
    ldr r2, [r0, #0x94]
    ldr r1, [r0, #0x9c]
    add r0, r7, r2
    bl func_02025c94
    ldr r0, =data_ov003_020eb3c8
    mov r1, r8
    ldr r3, [r0, #0x94]
    ldr r2, [r0, #0x9c]
    add r0, r7, r3
    bl func_0202436c
    ldr r4, =data_ov003_020eb3c8
    add r0, r10, #0xb000
    ldr r1, [r4, #0x9c]
    mov r5, #0xa
    str r1, [r0, #0x800]
    ldr r0, [r4, #0x9c]
    add r8, r8, r0
La5de0:
    add r1, r4, r5, lsl #4
    ldr r0, [r1, #4]
    ldr r1, [r1, #0xc]
    add r0, r7, r0
    bl func_02025c94
    add r1, r4, r5, lsl #4
    ldr r0, [r1, #4]
    ldr r2, [r1, #0xc]
    mov r1, r8
    add r0, r7, r0
    bl func_0202436c
    add r3, r4, r5, lsl #4
    add r1, r10, r5, lsl #2
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    ldr r2, [r3, #0xc]
    add r0, r1, #0xb000
    str r2, [r0, #0x7dc]
    ldr r0, [r3, #0xc]
    cmp r5, #0xf
    add r8, r8, r0
    blo La5de0
    ldr r4, =data_ov003_020eb3c8
    mov sb, #0xf
    add r5, sp, #0x18
    mov r6, #1
La5e4c:
    sub r0, sb, #9
    add r0, r10, r0, lsl #1
    add r0, r0, #0x200
    ldrh r2, [r0, #0x74]
    mov r0, r6
    mov r1, r6
    mov r3, r5
    bl func_ov003_020589d0
    add r0, r4, sb, lsl #4
    ldr r1, [r0, #0xc]
    ldr r2, [sp, #0x1c]
    ldr r0, [sp, #4]
    add r0, r0, r2
    bl func_02025c94
    ldr r2, [sp, #0x1c]
    ldr r0, [sp, #4]
    mov r1, r8
    add r0, r0, r2
    add r2, r4, sb, lsl #4
    ldr r2, [r2, #0xc]
    bl func_0202436c
    add r2, r4, sb, lsl #4
    add r0, r10, sb, lsl #2
    ldr r1, [r2, #0xc]
    add r0, r0, #0xb000
    str r1, [r0, #0x7dc]
    add r0, sb, #1
    ldr r1, [r2, #0xc]
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    add r8, r8, r1
    cmp sb, #0x11
    blo La5e4c
    ldrb r0, [sp, #0x17]
    cmp r0, #0
    ldreq r1, =0x00044560
    beq La5f1c
    cmp r0, #1
    ldreq r1, =0x0003c160
    beq La5f1c
    cmp r0, #2
    ldreq r1, =0x00040360
    beq La5f1c
    cmp r0, #3
    ldreq r1, =0x00048760
    beq La5f1c
    cmp r0, #4
    ldreq r1, =0x00033d60
    beq La5f1c
    cmp r0, #5
    ldreq r1, =0x00037f60
    ldrne r1, =0x00044560
La5f1c:
    ldr r0, =data_ov003_020eb3c8
    add r4, r7, r1
    ldr r1, [r0, #0x11c]
    mov r0, r4
    bl func_02025c94
    ldr r1, =data_ov003_020eb3c8
    mov r0, r4
    ldr r2, [r1, #0x11c]
    mov r1, r8
    bl func_0202436c
    ldr r4, =data_ov003_020eb3c8
    add r0, r10, #0xb000
    ldr r1, [r4, #0x11c]
    mov r5, #0x12
    str r1, [r0, #0x820]
    ldr r0, [r4, #0x11c]
    add r8, r8, r0
La5f60:
    add r1, r4, r5, lsl #4
    ldr r0, [r1, #4]
    ldr r1, [r1, #0xc]
    add r0, r7, r0
    bl func_02025c94
    add r1, r4, r5, lsl #4
    ldr r0, [r1, #4]
    ldr r2, [r1, #0xc]
    mov r1, r8
    add r0, r7, r0
    bl func_0202436c
    add r3, r4, r5, lsl #4
    add r1, r10, r5, lsl #2
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    ldr r2, [r3, #0xc]
    add r0, r1, #0xb000
    str r2, [r0, #0x7dc]
    ldr r0, [r3, #0xc]
    cmp r5, #0x14
    add r8, r8, r0
    blo La5f60
    bl func_02024314
    ldr r1, =0x04000008
    ldrh r0, [r1]
    bic r0, r0, #3
    orr r0, r0, #2
    strh r0, [r1]
    b La6194
La5fd8:
    ldr r0, [sp]
    add r0, r0, #0x100
    ldrh r0, [r0, #0x18]
    cmp r0, #0
    moveq sb, #0
    beq La6008
    cmp r0, #1
    moveq sb, #6
    beq La6008
    cmp r0, #2
    moveq sb, #0xc
    movne sb, #0
La6008:
    ldr r0, =0x0000c8dc
    mov r8, #0
    mov r7, r8
    add r11, r10, r0
    mvn r6, #1
    mov r5, #2
    add r4, r10, #0x8900
La6024:
    add r0, r8, sb
    mov r1, r0, lsl #2
    ldr r0, =data_ov003_020df9a0
    strh r7, [r4, #0xe4]
    ldrsh r2, [r0, r1]
    mov r0, r5
    mov r1, r11
    strh r2, [r4, #0xe0]
    strh r6, [r4, #0xe2]
    bl func_ov003_020542e0
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #6
    blo La6024
    ldr r0, =0x0000c8dc
    ldr r11, =data_ov003_020df9a0
    mov sb, #6
    add r5, r10, r0
    mov r8, #0
    mvn r7, #1
    mov r6, #2
    add r4, r10, #0x8900
La6080:
    add r0, sb, #0xc
    strh r8, [r4, #0xe4]
    mov r0, r0, lsl #2
    ldrsh r2, [r11, r0]
    mov r0, r6
    mov r1, r5
    strh r2, [r4, #0xe0]
    strh r7, [r4, #0xe2]
    bl func_ov003_020542e0
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #8
    blo La6080
    ldr r0, =0x0000c8dc
    mov r8, #8
    mov r4, #0
    add r6, r10, r0
    mov r7, #0x17
    add r5, r10, #0x8900
La60d0:
    strh r4, [r5, #0xe4]
    strh r4, [r5, #0xe0]
    mov r0, r7
    mov r1, r6
    strh r4, [r5, #0xe2]
    bl func_ov003_020542e0
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0xa
    blo La60d0
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r1, #0
    strh r1, [r2, #0xe4]
    strh r1, [r2, #0xe0]
    mvn r3, #0x1f
    add r1, r10, r0
    mov r0, #0x18
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r3, #0
    strh r3, [r2, #0xe4]
    strh r3, [r2, #0xe0]
    add r1, r10, r0
    mov r0, #0x18
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r3, #0
    strh r3, [r2, #0xe4]
    strh r3, [r2, #0xe0]
    add r1, r10, r0
    mov r0, #0x17
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r1, #0
    strh r1, [r2, #0xe4]
    strh r1, [r2, #0xe0]
    mvn r3, #0x1f
    add r1, r10, r0
    mov r0, #0xe
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
La6194:
    mov r0, #0
    add sp, sp, #0x84
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}