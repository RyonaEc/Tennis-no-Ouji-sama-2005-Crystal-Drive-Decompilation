#include "types.h"

extern u8 data_ov003_020e6fe4[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020208b0();
extern u32 func_020209c8(u32);
extern u32 func_0202330c();
extern u32 func_020233cc();
extern u32 func_02023df8();
extern u32 func_02023f7c();
extern u32 func_02025c94();
extern u32 func_ov003_0204cf9c();
extern u32 func_ov003_0204e46c();
extern u32 func_ov003_02052258();
extern u32 func_ov003_020ce080();
extern u32 func_ov003_020ce31c();
extern u32 func_ov003_020ce384();
asm void func_ov003_0208a3d8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    cmp r0, #0
    ldr r4, [r2]
    ldr r5, [r1]
    bne L8a930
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
    mov r8, #0
    mov r7, r8
    mov r3, #0x200
L8a430:
    add r6, r4, r8, lsl #1
    mov r2, r8, lsr #0x1f
    add r0, r6, #0x8d00
    rsb r1, r2, r8, lsl #30
    strh r7, [r0, #0xe8]
    adds r0, r2, r1, ror #30
    addeq r0, r6, #0x8000
    streq r3, [r0, #0xde8]
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x200
    blo L8a430
    bl func_020233cc
    bl func_0202330c
    mov sb, #0
    ldr r8, =data_ov003_020e6fe4
    mov r7, #0x20
    mov r6, #0x200
L8a47c:
    mov r0, r8
    mov r1, r7
    bl func_02025c94
    mov r0, r8
    mov r2, r7
    mov r1, sb, lsl #5
    bl func_02023f7c
    mov r0, r8
    mov r1, r6
    bl func_02025c94
    mov r0, r8
    mov r1, sb, lsl #9
    mov r2, r6
    bl func_02023df8
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #8
    blo L8a47c
    ldr r0, =data_ov003_020e6fe4
    mov r1, #0x200
    bl func_02025c94
    mov r8, #0
    ldr r7, =data_ov003_020e6fe4
    mov r6, #0x200
L8a4e0:
    mov r0, r7
    mov r2, r6
    mov r1, r8, lsl #9
    bl func_02023df8
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0xa
    blo L8a4e0
    ldr r0, =0x00019060
    mov r1, #0x1e0
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023f7c
    add r0, r4, #0x300
    ldrh r1, [r0, #0x52]
    cmp r1, #0
    bne L8a630
    add r0, r4, #0x200
    ldrh r1, [r0, #0x9c]
    cmp r1, #0
    beq L8ab0c
    ldrh r0, [r0, #0xa2]
    cmp r0, #0
    beq L8ab0c
    cmp r1, #0
    beq L8a59c
    cmp r0, #0
    beq L8a59c
    sub r0, r1, #1
    ldr r1, =0x00019780
    mov r0, r0, lsl #0x10
    add r0, r1, r0, lsr #7
    add r0, r5, r0
    mov r1, #0x2100
    mov r2, #0x200
    bl func_02023df8
    add r0, r4, #0x200
    ldrh r0, [r0, #0xa2]
    ldr r2, =0x00019780
    mov r1, #0x2300
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    add r0, r2, r0, lsr #7
    add r0, r5, r0
    mov r2, #0x200
    bl func_02023df8
L8a59c:
    add r0, r4, #0x200
    ldrh r0, [r0, #0x9c]
    mov r1, #0x1900
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r4, r2, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0xd4]
    cmp r0, #0
    addne r0, r2, #4
    movne r0, r0, lsl #0x10
    movne r2, r0, lsr #0x10
    ldr r0, =0x00017e60
    add r0, r0, r2, lsl #9
    add r0, r5, r0
    mov r2, #0x200
    bl func_02023df8
    add r0, r4, #0x200
    ldrh r0, [r0, #0xa2]
    mov r1, #0x1b00
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r4, r2, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0xd4]
    cmp r0, #0
    addne r0, r2, #4
    movne r0, r0, lsl #0x10
    movne r2, r0, lsr #0x10
    ldr r0, =0x00017e60
    add r0, r0, r2, lsl #9
    add r0, r5, r0
    mov r2, #0x200
    bl func_02023df8
    b L8ab0c
L8a630:
    cmp r1, #1
    bne L8a7d8
    add r0, r4, #0x200
    ldrh r2, [r0, #0x9c]
    cmp r2, #0
    beq L8ab0c
    ldrh r1, [r0, #0x9e]
    cmp r1, #0
    beq L8ab0c
    ldrh r1, [r0, #0xa0]
    cmp r1, #0
    beq L8ab0c
    ldrh r0, [r0, #0xa2]
    cmp r0, #0
    beq L8ab0c
    sub r0, r2, #1
    ldr r1, =0x00019780
    mov r0, r0, lsl #0x10
    add r0, r1, r0, lsr #7
    add r0, r5, r0
    mov r1, #0x2100
    mov r2, #0x200
    bl func_02023df8
    add r0, r4, #0x200
    ldrh r0, [r0, #0xa2]
    ldr r2, =0x00019780
    mov r1, #0x2300
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    add r0, r2, r0, lsr #7
    add r0, r5, r0
    mov r2, #0x200
    bl func_02023df8
    add r0, r4, #0x200
    ldrh r0, [r0, #0x9c]
    mov r1, #0x1900
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r4, r2, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0xd4]
    cmp r0, #0
    addne r0, r2, #4
    movne r0, r0, lsl #0x10
    movne r2, r0, lsr #0x10
    ldr r0, =0x00017e60
    add r0, r0, r2, lsl #9
    add r0, r5, r0
    mov r2, #0x200
    bl func_02023df8
    add r0, r4, #0x200
    ldrh r0, [r0, #0x9e]
    mov r1, #0x1b00
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r4, r2, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0xd4]
    cmp r0, #0
    addne r0, r2, #4
    movne r0, r0, lsl #0x10
    movne r2, r0, lsr #0x10
    ldr r0, =0x00017e60
    add r0, r0, r2, lsl #9
    add r0, r5, r0
    mov r2, #0x200
    bl func_02023df8
    add r0, r4, #0x200
    ldrh r0, [r0, #0xa0]
    mov r1, #0x1d00
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r4, r2, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0xd4]
    cmp r0, #0
    addne r0, r2, #4
    movne r0, r0, lsl #0x10
    movne r2, r0, lsr #0x10
    ldr r0, =0x00017e60
    add r0, r0, r2, lsl #9
    add r0, r5, r0
    mov r2, #0x200
    bl func_02023df8
    add r0, r4, #0x200
    ldrh r0, [r0, #0xa2]
    mov r1, #0x1f00
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r4, r2, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0xd4]
    cmp r0, #0
    addne r0, r2, #4
    movne r0, r0, lsl #0x10
    movne r2, r0, lsr #0x10
    ldr r0, =0x00017e60
    add r0, r0, r2, lsl #9
    add r0, r5, r0
    mov r2, #0x200
    bl func_02023df8
    b L8ab0c
L8a7d8:
    ldr r0, =0x0000fffe
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L8ab0c
    add r0, r4, #0x200
    ldrh r1, [r0, #0x9c]
    cmp r1, #0
    beq L8ab0c
    ldrh r0, [r0, #0xa2]
    cmp r0, #0
    beq L8ab0c
    sub r0, r1, #1
    ldr r1, =0x00019780
    mov r0, r0, lsl #0x10
    add r0, r1, r0, lsr #7
    add r0, r5, r0
    mov r1, #0x2500
    mov r2, #0x200
    bl func_02023df8
    add r0, r4, #0x200
    ldrh r0, [r0, #0xa2]
    ldr r2, =0x00019780
    mov r1, #0x2700
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    add r0, r2, r0, lsr #7
    add r0, r5, r0
    mov r2, #0x200
    bl func_02023df8
    add r0, r4, #0x200
    ldrh r0, [r0, #0x9c]
    mov r1, #0x1900
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r4, r2, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0xd4]
    cmp r0, #0
    addne r0, r2, #4
    movne r0, r0, lsl #0x10
    movne r2, r0, lsr #0x10
    ldr r0, =0x00017e60
    add r0, r0, r2, lsl #9
    add r6, r5, r0
    mov r0, r6
    mov r2, #0x200
    bl func_02023df8
    mov r0, r6
    mov r1, #0x1b00
    mov r2, #0x200
    bl func_02023df8
    mov r0, r6
    mov r1, #0x1d00
    mov r2, #0x200
    bl func_02023df8
    add r0, r4, #0x200
    ldrh r0, [r0, #0xa2]
    mov r1, #0x1f00
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r4, r2, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0xd4]
    cmp r0, #0
    addne r0, r2, #4
    movne r0, r0, lsl #0x10
    movne r2, r0, lsr #0x10
    ldr r0, =0x00017e60
    add r0, r0, r2, lsl #9
    add r4, r5, r0
    mov r0, r4
    mov r2, #0x200
    bl func_02023df8
    mov r0, r4
    mov r1, #0x2100
    mov r2, #0x200
    bl func_02023df8
    mov r0, r4
    mov r1, #0x2300
    mov r2, #0x200
    bl func_02023df8
    b L8ab0c
L8a930:
    ldr r0, =0x00008de8
    mov r7, #0
    mov r6, #8
    add r5, r4, r0
L8a940:
    add r0, r4, r7, lsl #2
    add r0, r0, #0x8000
    str r6, [r0, #0x740]
    add r1, r4, r7, lsl #1
    ldr r2, [r0, #0x740]
    add r0, r1, #0x8700
    mov r1, r2, lsl #0x10
    mov r2, r1, lsr #0x10
    ldrsh r1, [r0, #0xc8]
    mov r3, r2
    add r0, r5, r7, lsl #5
    bl func_ov003_02052258
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #9
    blo L8a940
    ldr r0, =0x00008de8
    mov r7, #9
    mov r6, #8
    add r5, r4, r0
L8a994:
    add r0, r4, r7, lsl #2
    add r0, r0, #0x8000
    str r6, [r0, #0x740]
    add r1, r4, r7, lsl #1
    ldr r2, [r0, #0x740]
    add r0, r1, #0x8700
    mov r1, r2, lsl #0x10
    mov r2, r1, lsr #0x10
    ldrsh r1, [r0, #0xc8]
    mov r3, r2
    add r0, r5, r7, lsl #5
    bl func_ov003_02052258
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0xb
    blo L8a994
    ldr r0, =0x00008de8
    mov r7, #0x32
    add r12, r4, r0
    ldr r0, =0x800003c0
    mov r1, #0
    mov r8, #0x1c
L8a9f0:
    mla r2, r7, r8, r4
    sub r6, r7, #0x32
    mov r3, r7, lsl #2
    mov r5, r6, lsl #0x10
    mov r5, r5, lsr #0x10
    add lr, r12, r3, lsl #1
    add sb, r2, #0x9000
    str lr, [sb, #0xff8]
    str r1, [sb, #0xfe8]
    add r7, r7, #1
    mov r7, r7, lsl #0x10
    mov r7, r7, lsr #0x10
    str r1, [sb, #0xfec]
    mov sb, r5, lsl #4
    add r2, r2, #0xa000
    strh sb, [r2, #2]
    ldrh sb, [r2, #2]
    orr r6, r0, r6, lsl #25
    mov r2, r5, lsl #0xc
    str r6, [r12, r3, lsl #1]
    orr r2, r2, sb, lsr #1
    strh r2, [lr, #4]
    cmp r7, #0x3a
    blo L8a9f0
    ldr r0, =0x00008de8
    ldr r1, =0x920003c0
    add r12, r4, r0
    mov r5, #0x28
    mov r0, #0
    mov r6, #0x1c
L8aa68:
    mla r2, r5, r6, r4
    mov r3, r5, lsl #2
    sub r7, r5, #0x28
    mov r7, r7, lsl #0x10
    mov r8, r7, lsr #0xc
    add lr, r12, r3, lsl #1
    add r7, r2, #0x9000
    str lr, [r7, #0xff8]
    str r0, [r7, #0xfe8]
    add r5, r5, #1
    mov r5, r5, lsl #0x10
    mov r5, r5, lsr #0x10
    str r0, [r7, #0xfec]
    add r7, r8, #0xc8
    add r2, r2, #0xa000
    strh r7, [r2, #2]
    ldrh r2, [r2, #2]
    cmp r5, #0x30
    mov r2, r2, lsr #1
    str r1, [r12, r3, lsl #1]
    orr r2, r2, #0xf000
    strh r2, [lr, #4]
    blo L8aa68
    add r1, r4, #0x300
    add r3, r4, #0x200
    ldrh r2, [r1, #0x52]
    ldrh r1, [r3, #0x6c]
    mov r3, r2
    bl func_ov003_020ce384
    add r0, r4, #0x300
    ldrh r0, [r0, #0x52]
    bl func_ov003_020ce31c
    add r0, r4, #0x300
    ldrh r0, [r0, #0x52]
    bl func_ov003_020ce080
    mov r0, #0
    mov r1, r0
    bl func_ov003_0204cf9c
    add r0, r4, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204e46c
L8ab0c:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}