#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02006c40();
extern u32 func_020208b0();
extern u32 func_020209c8(u32);
extern u32 func_02023df8();
extern u32 func_02023eb8();
extern u32 func_02023f7c();
extern u32 func_02025c94();
extern u32 func_ov003_0204cf9c();
extern u32 func_ov003_0204e46c();
extern u32 func_ov003_0205d6b8();
extern u32 func_ov003_02079eac(void);
extern u32 func_ov003_020ce080();
extern u32 func_ov003_020ce31c();
extern u32 func_ov003_020ce384();
asm void func_ov003_0207a5e8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    ldr r1, =data_ov003_020eb724
    ldr r2, =data_ov003_020eb720
    ldr r4, [r1]
    cmp r0, #0
    add sb, r4, #0x170000
    ldr r10, [r2]
    bne L7a988
    mov r0, #8
    bl func_020209c8
    mov r0, #0x100
    bl func_020208b0
    ldr r3, =0x04001000
    ldr r0, =0xffcfffef
    ldr r2, [r3]
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r7, #0
    mov r6, r7
    mov r3, #0x200
L7a644:
    add r5, r10, r7, lsl #1
    mov r2, r7, lsr #0x1f
    add r0, r5, #0x8d00
    rsb r1, r2, r7, lsl #30
    strh r6, [r0, #0xe8]
    adds r0, r2, r1, ror #30
    addeq r0, r5, #0x8000
    streq r3, [r0, #0xde8]
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x200
    blo L7a644
    ldr r0, =0x00019060
    mov r1, #0x1e0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    add r1, r10, #0x300
    ldrh r2, [r1, #0x52]
    ldr r0, =0x0000fffe
    add r0, r2, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L7a818
    add r0, r10, #0x200
    ldrh r2, [r0, #0x9c]
    cmp r2, #0
    beq L7ac0c
    ldrh r0, [r0, #0xa2]
    cmp r0, #0
    beq L7ac0c
    cmp r2, #0
    beq L7a768
    ldrh r0, [r1, #0x50]
    mov r1, #0x4000
    cmp r0, #0
    subne r0, r2, #1
    movne r0, r0, lsl #0x10
    movne r5, r0, lsr #0x10
    ldr r0, =0x00019780
    moveq r5, #0
    add r0, r0, r5, lsl #9
    add r0, r4, r0
    mov r2, #0x200
    bl func_02023df8
    add r0, r10, r5, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0xd4]
    mov r1, #0x4200
    mov r2, #0x200
    cmp r0, #0
    addne r0, r5, #4
    movne r0, r0, lsl #0x10
    movne r5, r0, lsr #0x10
    ldr r0, =0x00017e60
    add r0, r0, r5, lsl #9
    add r5, r4, r0
    mov r0, r5
    bl func_02023df8
    mov r0, r5
    mov r1, #0x4400
    mov r2, #0x200
    bl func_02023df8
    mov r0, r5
    mov r1, #0x4600
    mov r2, #0x200
    bl func_02023df8
    mov r0, r5
    mov r1, #0x4800
    mov r2, #0x200
    bl func_02023df8
L7a768:
    add r0, r10, #0x200
    ldrh r1, [r0, #0xa2]
    cmp r1, #0
    beq L7ac0c
    add r0, r10, #0x300
    ldrh r0, [r0, #0x50]
    mov r2, #0x200
    cmp r0, #0
    subne r0, r1, #1
    movne r0, r0, lsl #0x10
    movne r5, r0, lsr #0x10
    ldr r0, =0x00019780
    moveq r5, #1
    add r0, r0, r5, lsl #9
    mov r1, #0x4a00
    add r0, r4, r0
    bl func_02023df8
    add r0, r10, r5, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0xd4]
    mov r1, #0x4c00
    mov r2, #0x200
    cmp r0, #0
    addne r0, r5, #4
    movne r0, r0, lsl #0x10
    movne r5, r0, lsr #0x10
    ldr r0, =0x00017e60
    add r0, r0, r5, lsl #9
    add r4, r4, r0
    mov r0, r4
    bl func_02023df8
    mov r0, r4
    mov r1, #0x4e00
    mov r2, #0x200
    bl func_02023df8
    mov r0, r4
    mov r1, #0x5000
    mov r2, #0x200
    bl func_02023df8
    mov r0, r4
    mov r1, #0x5200
    mov r2, #0x200
    bl func_02023df8
    b L7ac0c
L7a818:
    add r0, r10, #0x200
    ldrh r2, [r0, #0x9c]
    cmp r2, #0
    beq L7ac0c
    ldrh r0, [r0, #0xa2]
    cmp r0, #0
    beq L7ac0c
    cmp r2, #0
    beq L7a8d4
    ldrh r0, [r1, #0x50]
    mov r1, #0x4000
    cmp r0, #0
    subne r0, r2, #1
    movne r0, r0, lsl #0x10
    movne r5, r0, lsr #0x10
    ldr r0, =0x00019780
    moveq r5, #0
    add r0, r0, r5, lsl #9
    add r0, r4, r0
    mov r2, #0x200
    bl func_02023df8
    add r0, r10, r5, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0xd4]
    mov r1, #0x4200
    mov r2, #0x200
    cmp r0, #0
    addne r0, r5, #4
    movne r0, r0, lsl #0x10
    movne r5, r0, lsr #0x10
    ldr r0, =0x00017e60
    add r0, r0, r5, lsl #9
    add r5, r4, r0
    mov r0, r5
    bl func_02023df8
    mov r0, r5
    mov r1, #0x4400
    mov r2, #0x200
    bl func_02023df8
    mov r0, r5
    mov r1, #0x4600
    mov r2, #0x200
    bl func_02023df8
    mov r0, r5
    mov r1, #0x4800
    mov r2, #0x200
    bl func_02023df8
L7a8d4:
    add r1, r10, #0x200
    ldrh r0, [r1, #0xa2]
    cmp r0, #0
    beq L7ac0c
    add r0, r10, #0x300
    ldrh r0, [r0, #0x50]
    mov r2, #0x200
    cmp r0, #0
    ldrneh r0, [r1, #0x9c]
    mov r1, #0x4a00
    subne r0, r0, #1
    movne r0, r0, lsl #0x10
    movne r5, r0, lsr #0x10
    ldr r0, =0x00019780
    moveq r5, #1
    add r0, r0, r5, lsl #9
    add r0, r4, r0
    bl func_02023df8
    add r0, r10, r5, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0xd4]
    mov r1, #0x4c00
    mov r2, #0x200
    cmp r0, #0
    addne r0, r5, #4
    movne r0, r0, lsl #0x10
    movne r5, r0, lsr #0x10
    ldr r0, =0x00017e60
    add r0, r0, r5, lsl #9
    add r4, r4, r0
    mov r0, r4
    bl func_02023df8
    mov r0, r4
    mov r1, #0x4e00
    mov r2, #0x200
    bl func_02023df8
    mov r0, r4
    mov r1, #0x5000
    mov r2, #0x200
    bl func_02023df8
    mov r0, r4
    mov r1, #0x5200
    mov r2, #0x200
    bl func_02023df8
    b L7ac0c
L7a988:
    ldr r2, =0x800004c0
    ldr r1, =0x00008de8
    mov r12, #0x3c
    mov r5, #0
L7a998:
    mov r0, #0x1c
    mla r8, r12, r0, r10
    sub r0, r12, #0x3c
    mov r0, r0, lsl #0x10
    mov r11, r0, lsr #0x10
    add r0, r10, r1
    mov r6, r12, lsl #2
    add r7, r0, r6, lsl #1
    add r3, r8, #0x9000
    str r7, [r3, #0xff8]
    str r5, [r3, #0xfe8]
    add r12, r12, #1
    str r5, [r3, #0xfec]
    mov r3, r12, lsl #0x10
    mov r12, r3, lsr #0x10
    mov r3, r11, lsl #4
    add r8, r8, #0xa000
    strh r3, [r8, #2]
    ldrh r8, [r8, #2]
    mov r3, r11, lsl #0xc
    cmp r12, #0x46
    str r2, [r0, r6, lsl #1]
    orr r3, r3, r8, lsr #1
    strh r3, [r7, #4]
    blo L7a998
    ldr r1, =0x800000c0
    mov r8, #0x46
    mov r3, #0
L7aa08:
    mov r2, #0x1c
    mla r5, r8, r2, r10
    mov r6, r8, lsl #2
    sub r2, r8, #0x46
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0xc
    add r7, r0, r6, lsl #1
    add r11, r5, #0x9000
    str r7, [r11, #0xff8]
    str r3, [r11, #0xfe8]
    add r8, r8, #1
    mov r8, r8, lsl #0x10
    mov r8, r8, lsr #0x10
    str r3, [r11, #0xfec]
    add r11, r2, #0x200
    add r2, r5, #0xa000
    strh r11, [r2, #2]
    ldrh r2, [r2, #2]
    cmp r8, #0x50
    mov r2, r2, lsr #1
    str r1, [r0, r6, lsl #1]
    orr r2, r2, #0xf000
    strh r2, [r7, #4]
    blo L7aa08
    bl func_ov003_02079eac
    ldrh r0, [r10, #0x32]
    cmp r0, #0x1a
    add r0, r10, #0x300
    moveq r1, #1
    ldrh r2, [r0, #0x52]
    movne r1, #0
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x10
    mov r3, r2
    mov r1, #0
    bl func_ov003_020ce384
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    bl func_ov003_020ce31c
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    bl func_ov003_020ce080
    ldr r0, =0x00008de8
    mov r1, #0x280
    add r0, r10, r0
    bl func_02025c94
    ldr r0, =0x00008de8
    mov r1, #0
    add r0, r10, r0
    mov r2, #0x280
    bl func_02023eb8
    mov r0, #0
    mov r1, #4
    bl func_ov003_0204cf9c
    ldr r0, =0x00009108
    mov r1, #0xa0
    add r0, r10, r0
    bl func_02025c94
    ldr r0, =0x00009108
    mov r1, #0
    add r0, r10, r0
    mov r2, #0xa0
    bl func_02023eb8
    add r0, r10, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204e46c
    bl func_02006c40
    cmp r0, #0
    bne L7ab34
    ldr r0, =0x0000fc80
    mov r1, #0x1c0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    b L7ab54
L7ab34:
    bl func_02006c40
    cmp r0, #1
    bne L7ab54
    ldr r0, =0x0000fca0
    mov r1, #0x1c0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
L7ab54:
    mov r8, #0
    add r11, sp, #0
    mov r6, r8
    mov r7, #1
    mov r5, #0x20
    mov r4, #0x200
L7ab6c:
    cmp r8, #0
    beq L7ab7c
    cmp r8, #5
    bne L7ab98
L7ab7c:
    add r0, r10, r8, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    mov r0, r7
    mov r2, r11
    bl func_ov003_0205d6b8
    b L7abb0
L7ab98:
    add r0, r10, r8, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    mov r0, r6
    mov r2, r11
    bl func_ov003_0205d6b8
L7abb0:
    ldr r0, [sp, #4]
    mov r1, r5
    add r0, sb, r0
    bl func_02025c94
    ldr r0, [sp, #4]
    mov r2, r5
    add r0, sb, r0
    mov r1, r8, lsl #5
    bl func_02023f7c
    ldr r0, [sp]
    mov r1, r4
    add r0, sb, r0
    bl func_02025c94
    ldr r0, [sp]
    mov r1, r8, lsl #9
    add r0, sb, r0
    mov r2, r4
    bl func_02023df8
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0xa
    blo L7ab6c
L7ac0c:
    mov r0, #0
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}