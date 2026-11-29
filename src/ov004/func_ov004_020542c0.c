#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov004_020690a8[];
extern u32 func_02006504();
extern u32 func_020269d0();
extern u32 func_ov004_02050068();
extern u32 func_ov004_020500cc();
extern u32 func_ov004_02050154();
extern u32 func_ov004_02050af0();
extern u32 func_ov004_020520b8();
extern u32 func_ov004_020523f8();
extern u32 func_ov004_0205240c();
extern u32 func_ov004_020528b0();
extern u32 func_ov004_020528c0();
extern u32 func_ov004_02054878();
asm void func_ov004_020542c0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #0x20
    ldr r1, =data_02042a68
    mov r7, r0
    ldr r6, [r1, #0xc]
    ldr r0, =data_ov004_020690a8
    ldrh r2, [r6, #0xc]
    ldr r1, [r7]
    ldr r8, [r0]
    cmp r1, #0
    and r5, r2, #4
    and r4, r2, #8
    addeq sp, sp, #0x20
    and r1, r2, #1
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxeq lr
    ldrsh r0, [r7, #0x10]
    cmp r0, #7
    addls pc, pc, r0, lsl #2
    b L54854
    b L54330
    b L54344
    b L543cc
    b L54464
    b L545b4
    b L54664
    b L547cc
    b L54810
L54330:
    mov r0, #1
    add sp, sp, #0x20
    strh r0, [r7, #0x10]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L54344:
    ldr r2, [r7, #0x18]
    ldr r1, [r7, #0x1c]
    ldr r0, [r7, #0x24]
    orr r1, r2, r1
    cmp r0, #0
    orr r4, r1, #0x10
    bne L543a4
    ldr r0, =0x00001a04
    mov r1, #1
    add r0, r8, r0
    bl func_ov004_020528b0
    ldr r0, =0x00001ab0
    mov r1, #1
    add r0, r8, r0
    bl func_ov004_020528b0
    ldr r0, =0x00001b5c
    add r0, r8, r0
    bl func_ov004_020528c0
    cmp r0, #0
    beq L543a4
    ldr r0, =0x00001b5c
    mov r1, #1
    add r0, r8, r0
    bl func_ov004_020528b0
L543a4:
    mov r2, #0x4000000
    ldr r1, [r2]
    mov r0, #2
    bic r1, r1, #0x1f00
    orr r1, r1, r4, lsl #8
    str r1, [r2]
    add sp, sp, #0x20
    strh r0, [r7, #0x10]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L543cc:
    ldr r0, =0x00003630
    mov r1, #0
    add r0, r8, r0
    bl func_ov004_0205240c
    cmp r0, #0
    addne sp, sp, #0x20
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxne lr
    ldr r0, =0x00003630
    mov r1, #0
    add r0, r8, r0
    bl func_ov004_020523f8
    cmp r0, #0
    addeq sp, sp, #0x20
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxeq lr
    ldr r0, =0x00001a04
    mov r1, #1
    add r0, r8, r0
    bl func_ov004_020528b0
    ldr r0, =0x00001ab0
    mov r1, #1
    add r0, r8, r0
    bl func_ov004_020528b0
    ldr r0, =0x00001b5c
    add r0, r8, r0
    bl func_ov004_020528c0
    cmp r0, #0
    beq L54450
    ldr r0, =0x00001b5c
    mov r1, #1
    add r0, r8, r0
    bl func_ov004_020528b0
L54450:
    mov r0, #3
    add sp, sp, #0x20
    strh r0, [r7, #0x10]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L54464:
    cmp r1, #0
    beq L544e8
    ldr r10, [r6, #0x14]
    cmp r10, #0
    blt L544e8
    add r1, sp, #0xc
    add r0, r7, #0x54
    mov sb, #0
    bl func_ov004_02050154
    cmp r0, #0
    beq L544b0
    ldr r0, [sp, #0xc]
    cmp r0, #0
    blt L544b8
    cmp r0, r10
    beq L544b8
    add r0, r7, #0x54
    bl func_ov004_02050068
    b L544b8
L544b0:
    cmp r10, #0
    movge sb, #1
L544b8:
    cmp sb, #0
    beq L54510
    add r1, r10, #0x1f
    mov r0, #0xac
    mul r0, r1, r0
    add r1, r8, #0x530
    adds r1, r1, r0
    beq L54510
    mov r2, r10
    add r0, r7, #0x54
    bl func_ov004_020500cc
    b L54510
L544e8:
    add r1, sp, #0xc
    add r0, r7, #0x54
    bl func_ov004_02050154
    cmp r0, #0
    beq L54510
    ldr r0, [sp, #0xc]
    cmp r0, #0
    blt L54510
    add r0, r7, #0x54
    bl func_ov004_02050068
L54510:
    cmp r5, #0
    bne L54520
    cmp r4, #0
    beq L54564
L54520:
    ldr r0, [r6, #0x14]
    cmp r0, #0
    blt L54564
    add r2, r8, #0x530
    add r1, r0, #0x1f
    mov r0, #0xac
    mla r0, r1, r0, r2
    str r0, [r7, #0x50]
    ldr r0, [r7, #0x50]
    cmp r0, #0
    beq L54564
    mov r8, #0x14
    mov r1, #0
    mov r2, #1
    mov r3, #0xd
    str r8, [sp]
    bl func_ov004_02050af0
L54564:
    cmp r4, #0
    beq L54578
    ldr r0, [r6, #0x14]
    cmp r0, #0
    bge L5459c
L54578:
    cmp r5, #0
    addeq sp, sp, #0x20
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxeq lr
    ldr r0, [r6, #0x14]
    cmp r0, #0
    addlt sp, sp, #0x20
    ldmltia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxlt lr
L5459c:
    strh r0, [r7, #0x12]
    mov r0, #4
    add sp, sp, #0x20
    strh r0, [r7, #0x10]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L545b4:
    ldr r0, [r7, #4]
    cmp r0, #9
    addls pc, pc, r0, lsl #2
    b L54650
    b L545ec
    b L545ec
    b L545ec
    b L545ec
    b L54624
    b L54634
    b L54644
    b L54644
    b L545ec
    b L54624
L545ec:
    ldrsh r0, [r7, #0x12]
    cmp r0, #0
    beq L54604
    cmp r0, #1
    beq L54614
    b L54650
L54604:
    mov r0, #0
    mov r1, #1
    bl func_02006504
    b L54650
L54614:
    mov r0, #0
    mov r1, #2
    bl func_02006504
    b L54650
L54624:
    mov r0, #0
    mov r1, #2
    bl func_02006504
    b L54650
L54634:
    mov r0, #0
    mov r1, #2
    bl func_02006504
    b L54650
L54644:
    mov r0, #0
    mov r1, #1
    bl func_02006504
L54650:
    mov r0, #5
    add sp, sp, #0x20
    strh r0, [r7, #0x10]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L54664:
    ldr r0, [r7, #0x50]
    mov r1, #0
    cmp r0, #0
    beq L54684
    ldr r0, [r0, #0x98]
    cmp r0, #0
    moveq r1, #1
    b L54688
L54684:
    mov r1, #1
L54688:
    cmp r1, #0
    addeq sp, sp, #0x20
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxeq lr
    ldr r0, [r7, #0x24]
    cmp r0, #0
    beq L546e8
    ldr r0, =0x00001a04
    mov r1, #0
    add r0, r8, r0
    bl func_ov004_020528b0
    ldr r0, =0x00001ab0
    mov r1, #0
    add r0, r8, r0
    bl func_ov004_020528b0
    ldr r0, =0x00001b5c
    add r0, r8, r0
    bl func_ov004_020528c0
    cmp r0, #0
    beq L546e8
    ldr r0, =0x00001b5c
    mov r1, #0
    add r0, r8, r0
    bl func_ov004_020528b0
L546e8:
    ldrsh r1, [r7, #0x28]
    ldr r0, =0x00003630
    mov r4, #0
    strh r1, [sp, #0x18]
    ldrsh r2, [r7, #0x2a]
    mov r3, #0xa
    add r1, sp, #0x10
    strh r2, [sp, #0x1a]
    ldrsh r6, [r7, #0x28]
    ldrsh r5, [r7, #0x2c]
    add r2, sp, #0x18
    add r0, r8, r0
    add r5, r6, r5
    strh r5, [sp, #0x1c]
    ldrsh r6, [r7, #0x2a]
    ldrsh r5, [r7, #0x2e]
    add r5, r6, r5
    strh r5, [sp, #0x1e]
    ldrsh r5, [r7, #0x28]
    strh r5, [sp, #0x10]
    ldrsh r6, [r7, #0x2a]
    ldrsh r5, [r7, #0x2e]
    add r5, r6, r5
    strh r5, [sp, #0x12]
    ldrsh r6, [r7, #0x28]
    ldrsh r5, [r7, #0x2c]
    add r5, r6, r5
    strh r5, [sp, #0x14]
    ldrsh r6, [r7, #0x2a]
    ldrsh r5, [r7, #0x2e]
    add r5, r6, r5
    strh r5, [sp, #0x16]
    ldr r6, [r7, #0x18]
    ldr r5, [r7, #0x1c]
    orr r5, r6, r5
    str r5, [sp]
    str r4, [sp, #4]
    str r3, [sp, #8]
    ldr r3, [r7, #0x20]
    bl func_ov004_020520b8
    ldr r0, [r7, #0x48]
    cmp r0, #0
    beq L547b0
    ldr r0, [r7, #0x50]
    cmp r0, #0
    beq L547b0
    ldr r1, [r0, #0x30]
    add r0, r7, #0xd4
    mov r2, #0x40
    bl func_020269d0
L547b0:
    mov r0, #0
    str r0, [r7, #0x50]
    mov r0, #6
    add sp, sp, #0x20
    strh r0, [r7, #0x10]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L547cc:
    ldr r0, =0x00003630
    mov r1, #0
    add r0, r8, r0
    bl func_ov004_0205240c
    cmp r0, #0
    addne sp, sp, #0x20
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxne lr
    mov r0, r7
    bl func_ov004_02054878
    mov r0, #0
    strh r0, [r7, #0xe]
    mov r0, #7
    add sp, sp, #0x20
    strh r0, [r7, #0x10]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L54810:
    add r1, r7, #0xe
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r0, [r7, #0xe]
    cmp r0, #3
    addle sp, sp, #0x20
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxle lr
    ldr r0, =0x00003630
    mov r1, #0
    add r0, r8, r0
    bl func_ov004_020523f8
    cmp r0, #0
    movne r0, #0
    strneh r0, [r7, #0x10]
    strne r0, [r7]
L54854:
    add sp, sp, #0x20
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}