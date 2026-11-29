#include "types.h"

extern u8 data_ov003_020dc6d4[];
extern u8 data_ov003_020e93e0[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02023eb8();
extern u32 func_0202404c();
extern u32 func_020240b4();
extern u32 func_02025c94();
extern u32 func_020269b8();
extern u32 func_020269d0();
extern u32 func_020269ec();
extern u32 func_02026a50();
extern void func_ov003_020540fc(void);
extern u32 func_ov003_020d2ab8();
asm void func_ov003_020d0994(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    ldr r1, =data_ov003_020eb720
    ldr r0, =data_ov003_020eb724
    ldr r8, [r1]
    ldr r4, [r0]
    ldr r3, =0x0000b8dc
    mov r5, #0
    strh r5, [sp]
    ldr r1, =0x05000400
    add r0, sp, #0
    mov r2, #2
    add r7, r8, r3
    add r6, r4, #0x50000
    add r5, r4, #0x100000
    bl func_020269d0
    add r0, r8, #0x8600
    ldrh r1, [r0, #0xc2]
    ldr r0, =0x0000ffb2
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi Ld0db8
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, r8, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, =0x00008de8
    mov r1, #0x400
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x00008de8
    mov r1, #0
    add r0, r8, r0
    mov r2, #0x400
    bl func_02023eb8
    add r0, r8, #0xb600
    ldrh r3, [r0, #0x64]
    ldr r1, =0x88888889
    ldr r2, =0x0000001e
    smull r0, r4, r1, r3
    add r4, r3, r4
    mov r4, r4, asr #4
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    mov r0, r4, lsl #0x10
    mov r2, r0, lsr #0xf
    ldr r1, =data_ov003_020dc6d4
    add r0, r7, #0x7c
    ldrh r2, [r1, r2]
    mov r1, #0x20
    mov r4, r2, lsl #3
    add sb, r0, r4, lsl #2
    mov r0, sb
    bl func_02025c94
    mov r0, sb
    ldr r1, =0x050002c0
    mov r2, #0x20
    bl func_020269ec
    ldr r0, =0x000009fc
    mov r1, #0x20
    add r0, r7, r0
    add sb, r0, r4, lsl #2
    mov r0, sb
    bl func_02025c94
    mov r0, sb
    ldr r1, =0x05000220
    mov r2, #0x20
    bl func_020269ec
    ldr r0, =0x0000137c
    mov r1, #0x20
    add r0, r7, r0
    add r4, r0, r4, lsl #2
    mov r0, r4
    bl func_02025c94
    mov r0, r4
    ldr r1, =0x050002a0
    mov r2, #0x20
    bl func_020269ec
    ldrh r0, [r7, #4]
    cmp r0, #1
    bne Ld0b18
    mov r0, #0
    strh r0, [sp, #2]
    ldrh r0, [sp, #2]
    ldr r1, =0x06101e00
    mov r2, #0x1100
    bl func_020269b8
    b Ld0b9c
Ld0b18:
    cmp r0, #2
    bne Ld0b5c
    ldr r0, =0x0000aa60
    mov r1, #0x120
    add r0, r6, r0
    mov r2, #0x20
    bl func_020240b4
    ldr r0, =0x0000aa80
    mov r1, #0x1100
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x0000aa80
    ldr r1, =0x06101e00
    add r0, r6, r0
    mov r2, #0x1100
    bl func_020269d0
    b Ld0b9c
Ld0b5c:
    cmp r0, #3
    bne Ld0b9c
    ldr r0, =0x0000bb80
    mov r1, #0x120
    add r0, r6, r0
    mov r2, #0x20
    bl func_020240b4
    ldr r0, =0x0000bba0
    mov r1, #0x1100
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x0000bba0
    ldr r1, =0x06101e00
    add r0, r6, r0
    mov r2, #0x1100
    bl func_020269d0
Ld0b9c:
    ldrh r0, [r7, #8]
    bl func_ov003_020d2ab8
    ldrh r0, [r7, #4]
    cmp r0, #1
    bne Ld0c2c
    ldr r0, =0x0001b2a0
    mov r1, #0x1a0
    add r0, r6, r0
    mov r2, #0x20
    bl func_0202404c
    ldrh r2, [r7, #0xa]
    cmp r2, #5
    bne Ld0bec
    ldr r0, =data_ov003_020e93e0
    ldr r1, =0x0621c020
    ldr r0, [r0, #0x14]
    mov r2, #0x2400
    add r0, r6, r0
    bl func_020269d0
    b Ld0cb8
Ld0bec:
    cmp r2, #0
    bne Ld0c10
    ldr r0, =data_ov003_020e93e0
    ldr r1, =0x0621c020
    ldr r0, [r0]
    mov r2, #0x2400
    add r0, r6, r0
    bl func_020269d0
    b Ld0cb8
Ld0c10:
    ldr r0, =data_ov003_020e93e0
    ldr r1, =0x0621c020
    ldr r0, [r0, r2, lsl #2]
    mov r2, #0x2400
    add r0, r5, r0
    bl func_020269d0
    b Ld0cb8
Ld0c2c:
    cmp r0, #2
    bne Ld0c74
    ldr r0, =0x00006220
    mov r1, #0x1a0
    add r0, r6, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =data_ov003_020e93e0
    mov r1, #0x2400
    ldr r0, [r0, #0x18]
    add r4, r6, r0
    mov r0, r4
    bl func_02025c94
    ldr r1, =0x0621c020
    mov r0, r4
    mov r2, #0x2400
    bl func_020269d0
    b Ld0cb8
Ld0c74:
    cmp r0, #3
    bne Ld0cb8
    ldr r0, =0x00006220
    mov r1, #0x1a0
    add r0, r6, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =data_ov003_020e93e0
    mov r1, #0x2400
    ldr r0, [r0, #0x1c]
    add r4, r6, r0
    mov r0, r4
    bl func_02025c94
    ldr r1, =0x0621c020
    mov r0, r4
    mov r2, #0x2400
    bl func_020269d0
Ld0cb8:
    add r1, r8, #0xad00
    ldrh r4, [r1, #0xec]
    ldr r0, =0x000001ff
    ldrh r3, [r1, #0xee]
    ldr r2, =0x01ff0000
    and r4, r4, r0
    and r0, r2, r3, lsl #16
    orr r3, r4, r0
    ldr r2, =0x04000014
    ldr r0, =0x0400001c
    str r3, [r2]
    mov r2, #0
    str r2, [r0]
    add r0, r8, #0x8800
    ldrh r3, [r0, #8]
    ldrh r2, [r7, #4]
    mov r0, r3, lsl #6
    mul r0, r3, r0
    add r0, r0, r0, lsr #31
    mov r3, r0, asr #1
    mov r0, r3, asr #4
    add r0, r3, r0, lsr #27
    mov r0, r0, lsl #0xb
    cmp r2, #1
    mov r0, r0, asr #0x10
    streqh r0, [r1, #0xf0]
    movne r0, #0x100
    strneh r0, [r1, #0xf0]
    add r0, r8, #0xad00
    ldrh r3, [r0, #0xf0]
    ldr r1, =0x000001ff
    ldr r2, =0x04000018
    and r3, r3, r1
    str r3, [r2]
    ldrh r4, [r0, #0xf8]
    ldrh r3, [r0, #0xfa]
    ldr r2, =0x01ff0000
    and r5, r4, r1
    and r4, r2, r3, lsl #16
    ldr r3, =0x04001010
    orr r4, r5, r4
    str r4, [r3]
    ldrh r4, [r0, #0xfc]
    ldrh r3, [r0, #0xfe]
    ldr r0, =0x04001014
    and r4, r4, r1
    and r3, r2, r3, lsl #16
    orr r3, r4, r3
    str r3, [r0]
    add r0, r8, #0xae00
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
Ld0db8:
    bl func_ov003_020540fc
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}