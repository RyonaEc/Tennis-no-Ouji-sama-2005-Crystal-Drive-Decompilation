#include "types.h"

extern u8 data_ov003_020e6fe4[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u8 data_ov003_020eb728[];
extern u32 func_02008c60();
extern u32 func_02023df8();
extern u32 func_02025c94();
asm void func_ov003_020504bc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r3, =data_ov003_020eb720
    mov r10, r0
    str r1, [sp]
    mov sb, r2
    ldr r8, [r3]
    mov r7, #0
    bl func_02008c60
    ldr r2, =data_ov003_020eb724
    ldr r1, =data_ov003_020eb728
    ldr r5, [r2]
    mov r0, r0, lsl #0x10
    cmp r10, #0x2d
    mov r6, r0, lsr #0x10
    add r11, r5, #0x50000
    ldr r4, [r1]
    bgt L50580
    cmp r10, #0x2d
    bge L505e0
    cmp r10, #0x21
    bgt L50548
    cmp r10, #0x21
    bge L50608
    cmp r10, #0x1a
    bgt L50634
    cmp r10, #0x14
    blt L50634
    cmp r10, #0x14
    beq L505d0
    cmp r10, #0x17
    beq L505e0
    cmp r10, #0x1a
    beq L505e0
    b L50634
L50548:
    cmp r10, #0x24
    bgt L5055c
    cmp r10, #0x24
    beq L505e0
    b L50634
L5055c:
    cmp r10, #0x2a
    bgt L50634
    cmp r10, #0x27
    blt L50634
    cmp r10, #0x27
    beq L505e0
    cmp r10, #0x2a
    beq L505e0
    b L50634
L50580:
    cmp r10, #0x4e
    bgt L505b0
    cmp r10, #0x4e
    bge L505f8
    cmp r10, #0x3f
    bgt L505a4
    cmp r10, #0x3f
    beq L505e0
    b L50634
L505a4:
    cmp r10, #0x42
    beq L505e0
    b L50634
L505b0:
    cmp r10, #0x62
    bgt L505c4
    cmp r10, #0x62
    beq L505f8
    b L50634
L505c4:
    cmp r10, #0x65
    beq L50624
    b L50634
L505d0:
    mov r2, #3
    mov r1, #1
    mov r7, #6
    b L5063c
L505e0:
    ldrh r0, [r8, #0x4a]
    mov r2, #3
    mov r1, #1
    cmp r0, #0
    movne r7, #7
    b L5063c
L505f8:
    mov r2, #3
    mov r1, #1
    mov r7, #2
    b L5063c
L50608:
    add r0, r8, #0x200
    ldrh r0, [r0, #0x50]
    mov r2, #3
    mov r1, #1
    cmp r0, #1
    moveq r7, r2
    b L5063c
L50624:
    mov r2, #3
    mov r1, #1
    mov r7, #5
    b L5063c
L50634:
    mov r2, #3
    mov r1, #1
L5063c:
    cmp r2, #0
    beq L50a28
    add r0, r8, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    bne L50a28
    cmp r1, #0
    beq L506e0
    cmp sb, #0
    bne L50698
    sub r0, r1, #1
    ldr r1, =0x0001f140
    mov r0, r0, lsl #0x10
    add r0, r1, r0, lsr #5
    add r10, r5, r0
    mov r0, r10
    mov r1, #0x800
    bl func_02025c94
    ldr r1, =0x0000e740
    mov r0, r10
    mov r2, #0x800
    bl func_02023df8
    b L506e0
L50698:
    add r0, r8, #0x100
    ldrh r0, [r0, #0xae]
    cmp r0, #1
    beq L506b0
    cmp r0, #0xb
    bne L506e0
L506b0:
    sub r0, r1, #1
    ldr r1, =0x00021140
    mov r0, r0, lsl #0x10
    add r0, r1, r0, lsr #5
    add r10, r5, r0
    mov r0, r10
    mov r1, #0x800
    bl func_02025c94
    ldr r1, =0x0000e740
    mov r0, r10
    mov r2, #0x800
    bl func_02023df8
L506e0:
    cmp r7, #0
    beq L50778
    cmp r7, #5
    bhs L50778
    cmp sb, #0
    bne L5072c
    sub r0, r7, #1
    ldr r1, =0x0001f140
    mov r0, r0, lsl #0x10
    add r0, r1, r0, lsr #5
    add r4, r5, r0
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    ldr r1, =0x0000ef40
    mov r0, r4
    mov r2, #0x800
    bl func_02023df8
    b L509fc
L5072c:
    add r0, r8, #0x100
    ldrh r0, [r0, #0xae]
    cmp r0, #2
    beq L50744
    cmp r0, #0xc
    bne L509fc
L50744:
    sub r0, r7, #1
    ldr r1, =0x00021140
    mov r0, r0, lsl #0x10
    add r0, r1, r0, lsr #5
    add r4, r5, r0
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    ldr r1, =0x0000ef40
    mov r0, r4
    mov r2, #0x800
    bl func_02023df8
    b L509fc
L50778:
    cmp r7, #0
    beq L50854
    cmp r7, #6
    bhs L50854
    cmp r7, #0
    subne r0, r7, #1
    movne r0, r0, lsl #0x10
    movne r7, r0, lsr #0x10
    cmp r7, #0
    subne r0, r7, #1
    movne r0, r0, lsl #0x10
    movne r7, r0, lsr #0x10
    cmp r7, #0
    subne r0, r7, #1
    movne r0, r0, lsl #0x10
    movne r7, r0, lsr #0x10
    cmp r7, #0
    subne r0, r7, #1
    movne r0, r0, lsl #0x10
    movne r7, r0, lsr #0x10
    cmp r7, #0
    subne r0, r7, #1
    movne r0, r0, lsl #0x10
    movne r7, r0, lsr #0x10
    cmp sb, #0
    bne L5080c
    ldr r0, =0x0004fae0
    mov r1, #0x800
    add r0, r0, r7, lsl #11
    add r4, r11, r0
    mov r0, r4
    bl func_02025c94
    ldr r1, =0x0000ef40
    mov r0, r4
    mov r2, #0x800
    bl func_02023df8
    b L509fc
L5080c:
    add r0, r8, #0x100
    ldrh r0, [r0, #0xae]
    cmp r0, #2
    beq L50824
    cmp r0, #0xc
    bne L509fc
L50824:
    ldr r0, =0x0004fae0
    add r1, r7, #1
    add r0, r0, r1, lsl #11
    add r4, r11, r0
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    ldr r1, =0x0000ef40
    mov r0, r4
    mov r2, #0x800
    bl func_02023df8
    b L509fc
L50854:
    cmp r7, #0
    beq L50940
    cmp r7, #7
    bhs L50940
    mov r1, #0
L50868:
    cmp r7, #0
    subne r0, r7, #1
    movne r0, r0, lsl #0x10
    movne r7, r0, lsr #0x10
    add r0, r1, #1
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    cmp r1, #6
    blo L50868
    ldr r0, [sp]
    and r0, r0, #1
    mov r0, r0, lsl #0x10
    movs r0, r0, lsr #0x10
    movne r0, #1
    moveq r0, #0
    mov r0, r0, lsl #0x10
    cmp r6, #0
    mov r5, r0, lsr #0x10
    bne L509fc
    cmp sb, #0
    bne L508ec
    mov r0, r7, lsl #0xb
    add r0, r0, #0x20
    add r0, r0, r5, lsl #12
    add r4, r4, r0
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    ldr r1, =0x0000ef40
    mov r0, r4
    mov r2, #0x800
    bl func_02023df8
    b L509fc
L508ec:
    add r0, r8, #0x100
    ldrh r0, [r0, #0xae]
    cmp r0, #2
    beq L50904
    cmp r0, #0xc
    bne L509fc
L50904:
    mov r0, r7, lsl #0xb
    add r0, r0, #0x21
    add r0, r0, r5, lsl #12
    add r0, r4, r0
    mov r1, #0x800
    bl func_02025c94
    add r0, r7, #1
    mov r0, r0, lsl #0xb
    add r0, r0, #0x20
    add r0, r0, r5, lsl #12
    ldr r1, =0x0000ef40
    add r0, r4, r0
    mov r2, #0x800
    bl func_02023df8
    b L509fc
L50940:
    cmp r7, #0
    beq L509fc
    cmp r7, #8
    bhs L509fc
    mov r1, #0
L50954:
    cmp r7, #0
    subne r0, r7, #1
    movne r0, r0, lsl #0x10
    movne r7, r0, lsr #0x10
    add r0, r1, #1
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    cmp r1, #7
    blo L50954
    cmp r6, #0
    bne L509fc
    cmp sb, #0
    bne L509b4
    mov r0, r7, lsl #0xb
    add r0, r0, #0x3040
    add r4, r4, r0
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    ldr r1, =0x0000ef40
    mov r0, r4
    mov r2, #0x800
    bl func_02023df8
    b L509fc
L509b4:
    add r0, r8, #0x100
    ldrh r0, [r0, #0xae]
    cmp r0, #2
    beq L509cc
    cmp r0, #0xc
    bne L509fc
L509cc:
    ldr r0, =0x00003041
    mov r1, #0x800
    add r0, r0, r7, lsl #11
    add r0, r4, r0
    bl func_02025c94
    add r0, r7, #1
    mov r0, r0, lsl #0xb
    add r0, r0, #0x3040
    ldr r1, =0x0000ef40
    add r0, r4, r0
    mov r2, #0x800
    bl func_02023df8
L509fc:
    add r0, r8, #0x200
    ldrh r0, [r0, #0x50]
    cmp r0, #2
    bne L50a28
    ldr r0, =data_ov003_020e6fe4
    mov r1, #0x800
    bl func_02025c94
    ldr r0, =data_ov003_020e6fe4
    ldr r1, =0x0000ef40
    mov r2, #0x800
    bl func_02023df8
L50a28:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}