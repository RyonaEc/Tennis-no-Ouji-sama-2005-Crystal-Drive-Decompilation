#include "types.h"

extern u8 data_ov003_020dc6d4[];
extern u8 data_ov003_020de228[];
extern u8 data_ov003_020de258[];
extern u8 data_ov003_020de2a0[];
extern u8 data_ov003_020de2e0[];
extern u8 data_ov003_020de324[];
extern u8 data_ov003_020de368[];
extern u8 data_ov003_020de3ac[];
extern u8 data_ov003_020de3f0[];
extern u8 data_ov003_020de434[];
extern u8 data_ov003_020de4d0[];
extern u8 data_ov003_020eb264[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02008c60();
extern u32 func_02023eb8();
extern u32 func_02024314();
extern u32 func_0202436c();
extern u32 func_020243e0();
extern u32 func_02024428();
extern u32 func_02024498();
extern u32 func_020245f4();
extern u32 func_02025c94();
extern u32 func_020269ec();
extern u32 func_02026a50();
extern u32 func_ov003_02051510();
extern u32 func_ov003_02053aa4();
extern void func_ov003_020540fc(void);
extern u32 func_ov003_02055744();
extern u32 func_ov003_0205578c();
asm void func_ov003_02090a10(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    ldr r1, =data_ov003_020eb720
    ldr r0, =data_ov003_020eb724
    ldr r10, [r1]
    ldr r3, [r0]
    add r0, r10, #0x8600
    ldrh r2, [r0, #0xc2]
    ldr r1, =0x0000ffd9
    ldr r0, =0x0000b8dc
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    add sb, r10, r0
    add r7, r3, #0x50000
    mov r8, #0
    bhi L90b44
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, r10, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, r10, r0
    mov r2, #0x3e0
    bl func_02026a50
    ldr r0, =0x00008de8
    mov r1, #0x400
    add r0, r10, r0
    bl func_02025c94
    ldr r0, =0x00008de8
    mov r1, r8
    add r0, r10, r0
    mov r2, #0x400
    bl func_02023eb8
    ldrh r3, [sb, #0xa0]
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
    add r0, sb, #0xac
    ldrh r2, [r1, r2]
    mov r1, #0x20
    add r4, r0, r2, lsl #5
    mov r0, r4
    bl func_02025c94
    ldr r1, =0x05000240
    mov r0, r4
    mov r2, #0x20
    bl func_020269ec
    add r0, r10, #0xad00
    ldrh r3, [r0, #0xfc]
    ldrh r1, [r0, #0xfe]
    ldr r0, =0x000001ff
    ldr r2, =0x01ff0000
    and r3, r3, r0
    and r1, r2, r1, lsl #16
    orr r4, r3, r1
    ldr r3, =0x04001014
    add r1, r10, #0xae00
    str r4, [r3]
    ldrh r4, [r1]
    ldrh r3, [r1, #2]
    ldr r1, =0x04001018
    and r4, r4, r0
    and r0, r2, r3, lsl #16
    orr r0, r4, r0
    str r0, [r1]
L90b44:
    add r0, r10, #0x8600
    ldrh r0, [r0, #0xc2]
    cmp r0, #0x27
    bne L91128
    add r2, r10, #0xad00
    ldrh r4, [r2, #0xec]
    ldr r0, =0x000001ff
    ldrh r3, [r2, #0xee]
    ldr r1, =0x01ff0000
    and r5, r4, r0
    and r4, r1, r3, lsl #16
    ldr r3, =0x04000014
    orr r4, r5, r4
    str r4, [r3]
    ldrh r5, [r2, #0xf4]
    ldrh r4, [r2, #0xf6]
    ldr r3, =0x0400001c
    and r5, r5, r0
    and r0, r1, r4, lsl #16
    orr r0, r5, r0
    str r0, [r3]
    ldrh r0, [r2, #0xf0]
    cmp r0, #8
    ldrhs r0, =0x0000adf0
    addhs r1, r10, r0
    ldrhsh r0, [r1]
    subhs r0, r0, #8
    strhsh r0, [r1]
    add r1, r10, #0xad00
    ldrh r3, [r1, #0xf0]
    ldrh r2, [r1, #0xf2]
    ldr r0, =0x000001ff
    ldr r1, =0x01ff0000
    and r3, r3, r0
    and r1, r1, r2, lsl #16
    ldr r0, =0x04000018
    orr r1, r3, r1
    str r1, [r0]
    bl func_ov003_020540fc
    bl func_020245f4
    bl func_020243e0
    bl func_ov003_02053aa4
    cmp r0, #2
    beq L90c00
    bl func_ov003_02053aa4
    cmp r0, #3
    bne L90c64
L90c00:
    ldr r0, =0x0000b7dc
    mov r6, #0
    add r11, r10, r0
    mov r4, #0x20
L90c10:
    ldr r0, =data_ov003_020de2a0
    mov r1, r4
    ldr r0, [r0, r6, lsl #2]
    add r5, r7, r0
    mov r0, r5
    bl func_02025c94
    add r0, r6, #4
    mov r0, r0, lsl #0x10
    mov r1, r11
    mov r0, r0, lsr #0x10
    bl func_ov003_02055744
    mov r1, r0
    mov r0, r5
    mov r2, r4
    bl func_0202436c
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #8
    blo L90c10
    b L90cc4
L90c64:
    ldr r0, =0x0000b7dc
    mov r5, #0
    add r11, r10, r0
    mov r4, #0x20
L90c74:
    ldr r0, =data_ov003_020de228
    mov r1, r4
    ldr r0, [r0, r5, lsl #2]
    add r6, r7, r0
    mov r0, r6
    bl func_02025c94
    add r0, r5, #4
    mov r0, r0, lsl #0x10
    mov r1, r11
    mov r0, r0, lsr #0x10
    bl func_ov003_02055744
    mov r1, r0
    mov r0, r6
    mov r2, r4
    bl func_0202436c
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #4
    blo L90c74
L90cc4:
    bl func_02024314
    bl func_ov003_02053aa4
    cmp r0, #2
    beq L90ce0
    bl func_ov003_02053aa4
    cmp r0, #3
    bne L90cec
L90ce0:
    mov r0, #8
    str r0, [sp]
    b L90cf4
L90cec:
    mov r0, #4
    str r0, [sp]
L90cf4:
    ldr r0, [sp]
    mov r5, #0
    cmp r0, #0
    bls L90f74
    mov r0, #1
    str r5, [sp, #8]
    str r0, [sp, #4]
    str r5, [sp, #0xc]
    mov r4, #0x400
L90d18:
    ldr r0, [sp]
    cmp r0, #4
    bls L90e94
    bl func_02008c60
    cmp r0, #0
    bne L90dbc
    ldrh r0, [sb, #0x24]
    cmp r0, #0
    bne L90d7c
    cmp r5, #4
    bhs L90d60
    add r0, r10, r5, lsl #1
    add r0, r0, #0xb600
    ldrh r1, [r0, #0x5c]
    ldr r0, =data_ov003_020de3ac
    ldr r0, [r0, r1, lsl #2]
    add r8, r7, r0
    b L90e5c
L90d60:
    add r0, r10, r5, lsl #1
    add r0, r0, #0xb600
    ldrh r1, [r0, #0x5c]
    ldr r0, =data_ov003_020de368
    ldr r0, [r0, r1, lsl #2]
    add r8, r7, r0
    b L90e5c
L90d7c:
    cmp r5, #4
    bhs L90da0
    add r0, r10, r5, lsl #1
    add r0, r0, #0xb600
    ldrh r1, [r0, #0x5c]
    ldr r0, =data_ov003_020de324
    ldr r0, [r0, r1, lsl #2]
    add r8, r7, r0
    b L90e5c
L90da0:
    add r0, r10, r5, lsl #1
    add r0, r0, #0xb600
    ldrh r1, [r0, #0x5c]
    ldr r0, =data_ov003_020de3f0
    ldr r0, [r0, r1, lsl #2]
    add r8, r7, r0
    b L90e5c
L90dbc:
    ldrh r0, [sb, #0x24]
    cmp r0, #0
    bne L90dec
    cmp r5, #4
    bhs L90e0c
    add r0, r10, r5, lsl #1
    add r0, r0, #0xb600
    ldrh r1, [r0, #0x5c]
    ldr r0, =data_ov003_020de3ac
    ldr r0, [r0, r1, lsl #2]
    add r8, r7, r0
    b L90e0c
L90dec:
    cmp r5, #4
    bhs L90e0c
    add r0, r10, r5, lsl #1
    add r0, r0, #0xb600
    ldrh r1, [r0, #0x5c]
    ldr r0, =data_ov003_020de324
    ldr r0, [r0, r1, lsl #2]
    add r8, r7, r0
L90e0c:
    ldrh r0, [sb, #0x26]
    cmp r0, #0
    bne L90e3c
    cmp r5, #4
    blo L90e5c
    add r0, r10, r5, lsl #1
    add r0, r0, #0xb600
    ldrh r1, [r0, #0x5c]
    ldr r0, =data_ov003_020de2e0
    ldr r0, [r0, r1, lsl #2]
    add r8, r7, r0
    b L90e5c
L90e3c:
    cmp r5, #4
    blo L90e5c
    add r0, r10, r5, lsl #1
    add r0, r0, #0xb600
    ldrh r1, [r0, #0x5c]
    ldr r0, =data_ov003_020de434
    ldr r0, [r0, r1, lsl #2]
    add r8, r7, r0
L90e5c:
    mov r0, r8
    mov r1, r4
    bl func_02025c94
    add r0, r5, #4
    ldr r1, =0x0000b6dc
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    add r1, r10, r1
    bl func_ov003_0205578c
    mov r1, r0
    mov r0, r8
    mov r2, r4
    bl func_02024498
    b L90f5c
L90e94:
    add r0, r10, r5, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0xd4]
    mov r1, r4
    cmp r0, #0xff
    ldrhs r0, [sp, #4]
    ldrlo r0, [sp, #8]
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    add r0, sb, r5, lsl #1
    ldrh r0, [r0, #0x24]
    cmp r0, #2
    ldrlo r0, [sp, #4]
    ldrhs r0, [sp, #0xc]
    mov r0, r0, lsl #0x10
    mov r11, r0, lsr #0x10
    add r0, r10, r5, lsl #1
    add r0, r0, #0xb600
    ldrh r0, [r0, #0x5c]
    mov r2, r0, lsr #0x1f
    rsb r0, r2, r0, lsl #31
    add r0, r2, r0, ror #31
    add r0, r0, r6, lsl #1
    add r0, r0, r11, lsl #2
    add r2, r0, r5, lsl #3
    ldr r0, =data_ov003_020de4d0
    ldr r0, [r0, r2, lsl #2]
    add r0, r7, r0
    bl func_02025c94
    add r0, r5, #4
    ldr r1, =0x0000b6dc
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    add r1, r10, r1
    bl func_ov003_0205578c
    mov r1, r0
    add r0, r10, r5, lsl #1
    add r0, r0, #0xb600
    ldrh r0, [r0, #0x5c]
    mov r2, r4
    mov r3, r0, lsr #0x1f
    rsb r0, r3, r0, lsl #31
    add r0, r3, r0, ror #31
    add r0, r0, r6, lsl #1
    add r0, r0, r11, lsl #2
    add r3, r0, r5, lsl #3
    ldr r0, =data_ov003_020de4d0
    ldr r0, [r0, r3, lsl #2]
    add r0, r7, r0
    bl func_02024498
L90f5c:
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    ldr r0, [sp]
    cmp r5, r0
    blo L90d18
L90f74:
    ldr r0, =0x0000b8dc
    add r4, r10, r0
    bl func_ov003_02053aa4
    cmp r0, #2
    beq L90f94
    bl func_ov003_02053aa4
    cmp r0, #3
    bne L9104c
L90f94:
    ldrh r1, [r4]
    cmp r1, #4
    bhs L9108c
    add r0, r4, r1, lsl #1
    ldrh r0, [r0, #0x24]
    mov r2, r1, lsl #1
    cmp r0, #0
    bne L91004
    ldr r0, =data_ov003_020de258
    add r1, r2, #1
    ldr r0, [r0, r1, lsl #2]
    mov r1, #0x1000
    add r0, r7, r0
    bl func_02025c94
    ldr r1, =0x0000b6dc
    mov r0, #3
    add r1, r10, r1
    bl func_ov003_0205578c
    ldrh r3, [r4]
    ldr r2, =data_ov003_020de258
    mov r1, r0
    mov r0, r3, lsl #1
    add r0, r0, #1
    ldr r0, [r2, r0, lsl #2]
    mov r2, #0x1000
    add r0, r7, r0
    bl func_02024498
    b L9108c
L91004:
    ldr r0, =data_ov003_020de258
    mov r1, #0x1000
    ldr r0, [r0, r2, lsl #2]
    add r0, r7, r0
    bl func_02025c94
    ldr r1, =0x0000b6dc
    mov r0, #3
    add r1, r10, r1
    bl func_ov003_0205578c
    ldrh r3, [r4]
    ldr r2, =data_ov003_020de258
    mov r1, r0
    mov r0, r3, lsl #1
    ldr r0, [r2, r0, lsl #2]
    mov r2, #0x1000
    add r0, r7, r0
    bl func_02024498
    b L9108c
L9104c:
    ldrh r4, [r4]
    cmp r4, #4
    bhs L9108c
    ldr r0, =data_ov003_020eb264
    mov r1, #0x400
    ldr r0, [r0, r4, lsl #2]
    bl func_02025c94
    ldr r1, =0x0000b6dc
    mov r0, #2
    add r1, r10, r1
    bl func_ov003_0205578c
    ldr r2, =data_ov003_020eb264
    mov r1, r0
    ldr r0, [r2, r4, lsl #2]
    mov r2, #0x400
    bl func_02024498
L9108c:
    ldr r0, =0x0000b6dc
    ldr r11, =0xcccccccd
    ldr r5, =0x000736c0
    mov sb, #0x10
    mov r8, #0x200
    add r6, r10, r0
    add r4, r10, #0xb600
L910a8:
    ldrh r0, [r4, #0x36]
    ldr r3, =0x66666667
    mov r1, r8
    smull r10, r2, r3, r0
    mov r2, r2, asr #4
    mov r3, r0, lsr #0x1f
    add r2, r3, r2
    ldr r3, =0x00000028
    smull r2, r10, r3, r2
    sub r2, r0, r2
    mov r0, r2, lsl #0x10
    mov r2, r0, lsr #0x10
    umull r0, r3, r2, r11
    mov r0, r3, lsl #0xc
    mov r0, r0, lsr #0x10
    add r0, r5, r0, lsl #9
    add r10, r7, r0
    mov r0, r10
    bl func_02025c94
    mov r0, sb
    mov r1, r6
    bl func_ov003_0205578c
    mov r1, r0
    mov r0, r10
    mov r2, r8
    bl func_02024498
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x12
    blo L910a8
    bl func_02024428
L91128:
    mov r0, #0
    bl func_ov003_02051510
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}