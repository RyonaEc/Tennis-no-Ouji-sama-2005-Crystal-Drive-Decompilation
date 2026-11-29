#include "types.h"

extern u8 data_ov003_020e54e0[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02008a60();
extern u32 func_02021114();
extern u32 func_02023e58();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_02026a50();
extern u32 func_ov003_0204eeb8();
extern u32 func_ov003_02051134();
extern u32 func_ov003_02051458();
extern u32 func_ov003_020516b4();
extern u32 func_ov003_0205189c();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
asm void func_ov003_0208fdb0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    ldr r1, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr r8, [r1]
    ldr r1, =0x000089e8
    mov r4, #0
    ldr r6, [r2]
    add r1, r8, r1
    str r1, [sp, #0x18]
    strh r4, [sp, #0xc]
    strh r4, [sp, #0xe]
    cmp r0, #0
    add r5, r6, #0x50000
    bne L90070
    mov r0, #0x10
    bl func_02021114
    mov r3, #0x4000000
    mov sb, r4
    ldr r2, [r3]
    ldr r0, =0xffcfffef
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r7, sb
    mov r3, #0x200
L8fe1c:
    add r4, r8, sb, lsl #1
    mov r2, sb, lsr #0x1f
    add r0, r4, #0x8900
    rsb r1, r2, sb, lsl #30
    strh r7, [r0, #0xe8]
    adds r0, r2, r1, ror #30
    addeq r0, r4, #0x8000
    streq r3, [r0, #0x9e8]
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x200
    blo L8fe1c
    ldrh r0, [r8, #0x4a]
    cmp r0, #0
    beq L8fe64
    mov r0, #0
    bl func_ov003_0204eeb8
L8fe64:
    mov r0, #0
    bl func_ov003_0205189c
    mov r0, #0
    bl func_ov003_020516b4
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, r8, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, =0x00018e60
    mov r1, #0
    add r0, r6, r0
    bl func_ov003_02051458
    ldr r0, =0x00017360
    mov r1, #4
    add r0, r6, r0
    bl func_ov003_02051134
    ldr r0, =0x00017240
    mov r1, #0x20
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00017240
    mov r1, #0x1e0
    add r0, r6, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x00017240
    mov r1, #0x20
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00017240
    mov r1, #0x40
    add r0, r6, r0
    mov r2, #0x20
    bl func_02023fe4
    add r0, sp, #4
    bl func_02008a60
    ldrb r0, [sp, #0xb]
    cmp r0, #0
    bne L8ff40
    ldr r0, =0x00020480
    mov r1, #0
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x000204a0
    mov r1, #0x280
    add r0, r5, r0
    mov r2, #0x800
    bl func_02023e58
    b L90218
L8ff40:
    cmp r0, #1
    bne L8ff74
    ldr r0, =0x0001fc40
    mov r1, #0
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x0001fc60
    mov r1, #0x280
    add r0, r5, r0
    mov r2, #0x800
    bl func_02023e58
    b L90218
L8ff74:
    cmp r0, #2
    bne L8ffa8
    ldr r0, =0x000208a0
    mov r1, #0
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x000208c0
    mov r1, #0x280
    add r0, r5, r0
    mov r2, #0x800
    bl func_02023e58
    b L90218
L8ffa8:
    cmp r0, #3
    bne L8ffdc
    ldr r0, =0x00020060
    mov r1, #0
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x00020080
    mov r1, #0x280
    add r0, r5, r0
    mov r2, #0x800
    bl func_02023e58
    b L90218
L8ffdc:
    cmp r0, #4
    bne L90010
    ldr r0, =0x000210e0
    mov r1, #0
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x00021100
    mov r1, #0x280
    add r0, r5, r0
    mov r2, #0x800
    bl func_02023e58
    b L90218
L90010:
    cmp r0, #5
    bne L90044
    ldr r0, =0x00020cc0
    mov r1, #0
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x00020ce0
    mov r1, #0x280
    add r0, r5, r0
    mov r2, #0x800
    bl func_02023e58
    b L90218
L90044:
    ldr r0, =0x00020480
    mov r1, #0
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x000204a0
    mov r1, #0x280
    add r0, r5, r0
    mov r2, #0x800
    bl func_02023e58
    b L90218
L90070:
    ldr r1, =data_ov003_020e54e0
    mov r0, #0x20
    mov sb, r4
    str r1, [sp, #0x1c]
    strh r4, [sp, #0xc]
    strh r4, [sp, #0xe]
    strh r0, [sp, #0x20]
    strh r4, [sp, #0x22]
    str r4, [sp]
    mov r6, r4
    mov r7, #0xc0
    mov r5, #0xf
L900a0:
    ldr r0, [sp]
    mov r1, r7
    mov r2, sb
    add r3, sp, #0xc
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, sb, r1, r8
    add r10, r1, #0x9000
    str r0, [r10, #0x1f8]
    ldr r2, [r0]
    add r11, r1, #0x9200
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r12, [sp, #0x10]
    mov r1, r5
    mov r2, r6
    str r12, [r10, #0x1f0]
    ldrsh r12, [sp, #0x12]
    mov r3, r4
    str r12, [r10, #0x1f4]
    str r6, [r10, #0x1e8]
    str r6, [r10, #0x1ec]
    strh r4, [r11, #2]
    bl func_ov003_020520a0
    add r0, sb, #1
    mov r1, r0, lsl #0x10
    ldrh r2, [sp, #0x22]
    mov sb, r1, lsr #0x10
    cmp sb, #4
    add r0, r4, r2, lsr #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    blo L900a0
    ldr r1, =data_ov003_020e54e0
    mov r5, #0
    mov r0, #2
    mov r7, #4
    mov r6, r7
    str r1, [sp, #0x1c]
    strh r5, [sp, #0xc]
    strh r5, [sp, #0xe]
    strh r0, [sp, #0x20]
    strh r5, [sp, #0x22]
    mov r4, #0xc0
    mov r11, #0xf
    mov sb, #0x1c
L90158:
    mov r0, r5
    mov r1, r4
    mov r2, r6
    add r3, sp, #0xc
    bl func_ov003_02051fb4
    mla r1, r6, sb, r8
    add r12, r1, #0x9000
    str r0, [r12, #0x1f8]
    ldr r2, [r0]
    add lr, r1, #0x9200
    orr r2, r2, #0x400
    str r2, [r0]
    ldrsh r10, [sp, #0x10]
    mov r1, r11
    mov r2, r5
    str r10, [r12, #0x1f0]
    ldrsh r10, [sp, #0x12]
    mov r3, r7
    str r10, [r12, #0x1f4]
    str r5, [r12, #0x1e8]
    str r5, [r12, #0x1ec]
    strh r7, [lr, #2]
    bl func_ov003_020520a0
    add r0, r6, #1
    mov r1, r0, lsl #0x10
    ldrh r2, [sp, #0x22]
    mov r6, r1, lsr #0x10
    cmp r6, #6
    add r0, r7, r2, lsr #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    blo L90158
    ldr r0, =0x00008a18
    add r1, r8, #0x9000
    add r0, r8, r0
    str r0, [r1, #0x2a0]
    add r0, r8, #0x9200
    mov r3, #0xa
    strh r3, [r0, #0xaa]
    mov r0, #0x1c0
    str r0, [r1, #0x290]
    mov r0, #0x9c
    ldr r2, =0xc1c0449c
    str r0, [r1, #0x294]
    add r0, r8, #0x8000
    str r2, [r0, #0xa18]
    add r0, r8, #0x8a00
    strh r3, [r0, #0x1c]
L90218:
    mov r0, #0
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}