#include "types.h"

extern u8 data_ov003_020dcba8[];
extern u8 data_ov003_020dcbd0[];
extern u8 data_ov003_020dcc00[];
extern u8 data_ov003_020dcc30[];
extern u8 data_ov003_020dcc60[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02021b14();
extern u32 func_02023df8();
extern u32 func_02023f7c();
extern u32 func_02025c94();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_02052100();
asm void func_ov003_020705ac(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    ldr r3, [pc, #0xfe0]
    ldr r1, [pc, #0xfe0]
    ldrh r2, [r3]
    ldr r0, [pc, #0xfdc]
    ldr r7, [r1]
    bic r1, r2, #0x3f
    ldr r4, [r0]
    orr r1, r1, #0x1f
    orr r0, r1, #0x20
    strh r0, [r3]
    ldr r2, [pc, #0xfc4]
    ldr r0, [pc, #0xfc4]
    ldr r1, [r2]
    add r6, r7, r0
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1500
    str r1, [r2]
    add r1, r7, #0x8900
    ldrh r1, [r1, #0x7e]
    add r2, r7, #0x8900
    add r11, r4, #0x50000
    cmp r1, #0x10
    ldrlo r0, [pc, #0xf9c]
    mov r5, #0
    addlo r1, r7, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r7, #0x8900
    ldrh r0, [r0, #0x86]
    cmp r0, #0
    ldrne r0, [pc, #0xf7c]
    addne r1, r7, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r3, [r2, #0x86]
    ldr r0, [pc, #0xf68]
    mov r1, #0xe
    str r3, [sp]
    ldrh r3, [r2, #0x7e]
    mov r2, #0x24
    bl func_02021b14
    ldrh r4, [r6, #0x10]
    cmp r4, #6
    bne L707f0
    add r0, r7, #0xb600
    ldrh r0, [r0, #0x64]
    cmp r0, #0
    bne L706a4
    ldr r0, [pc, #0xf38]
    mov r1, #0x800
    add r0, r11, r0
    bl func_02025c94
    ldr r0, [pc, #0xf28]
    ldr r1, [pc, #0xf28]
    add r0, r11, r0
    mov r2, #0x800
    bl func_02023df8
    b L707f0
L706a4:
    cmp r0, #1
    bne L706d4
    ldr r0, [pc, #0xf10]
    mov r1, #0x800
    add r0, r11, r0
    bl func_02025c94
    ldr r0, [pc, #0xf00]
    ldr r1, [pc, #0xef8]
    add r0, r11, r0
    mov r2, #0x800
    bl func_02023df8
    b L707f0
L706d4:
    cmp r0, #2
    bne L70704
    ldr r0, [pc, #0xee4]
    mov r1, #0x800
    add r0, r11, r0
    bl func_02025c94
    ldr r0, [pc, #0xed4]
    ldr r1, [pc, #0xec8]
    add r0, r11, r0
    mov r2, #0x800
    bl func_02023df8
    b L707f0
L70704:
    cmp r0, #3
    bne L70734
    ldr r0, [pc, #0xeb8]
    mov r1, #0x800
    add r0, r11, r0
    bl func_02025c94
    ldr r0, [pc, #0xea8]
    ldr r1, [pc, #0xe98]
    add r0, r11, r0
    mov r2, #0x800
    bl func_02023df8
    b L707f0
L70734:
    cmp r0, #4
    bne L70764
    ldr r0, [pc, #0xe8c]
    mov r1, #0x800
    add r0, r11, r0
    bl func_02025c94
    ldr r0, [pc, #0xe7c]
    ldr r1, [pc, #0xe68]
    add r0, r11, r0
    mov r2, #0x800
    bl func_02023df8
    b L707f0
L70764:
    cmp r0, #5
    bne L70794
    ldr r0, [pc, #0xe60]
    mov r1, #0x800
    add r0, r11, r0
    bl func_02025c94
    ldr r0, [pc, #0xe50]
    ldr r1, [pc, #0xe38]
    add r0, r11, r0
    mov r2, #0x800
    bl func_02023df8
    b L707f0
L70794:
    cmp r0, #6
    bne L707c4
    ldr r0, [pc, #0xe34]
    mov r1, #0x800
    add r0, r11, r0
    bl func_02025c94
    ldr r0, [pc, #0xe24]
    ldr r1, [pc, #0xe08]
    add r0, r11, r0
    mov r2, #0x800
    bl func_02023df8
    b L707f0
L707c4:
    cmp r0, #7
    bne L707f0
    ldr r0, [pc, #0xe08]
    mov r1, #0x800
    add r0, r11, r0
    bl func_02025c94
    ldr r0, [pc, #0xdf8]
    ldr r1, [pc, #0xdd8]
    add r0, r11, r0
    mov r2, #0x800
    bl func_02023df8
L707f0:
    ldr r0, [pc, #0xde8]
    mov r1, r4, lsl #1
    cmp r4, #0
    add r3, r1, #1
    add r8, r7, r0
    beq L70818
    cmp r4, #1
    beq L70818
    cmp r4, #4
    bne L70840
L70818:
    ldr r2, [pc, #0xdc4]
    ldr r0, [r8, #0x10]
    ldr r1, [r2, r1, lsl #2]
    ldr r2, [r2, r3, lsl #2]
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L70850
L70840:
    ldr r0, [r8, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
L70850:
    cmp r4, #4
    bne L7087c
    ldrh r2, [r8, #0x1a]
    mov r1, #0
    ldr r0, [r8, #0x10]
    add r2, r2, #0x20
    mov r3, r2, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b L708bc
L7087c:
    cmp r4, #0
    bne L7089c
    ldrh r3, [r8, #0x1a]
    mov r1, #0
    ldr r0, [r8, #0x10]
    mov r2, r1
    bl func_ov003_020520a0
    b L708bc
L7089c:
    ldrh r2, [r8, #0x1a]
    mov r1, #0
    ldr r0, [r8, #0x10]
    add r2, r2, #0x10
    mov r3, r2, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
L708bc:
    ldrh r4, [r6, #0x10]
    ldr r1, [pc, #0xd20]
    ldr r0, [pc, #0xd20]
    mov r2, r4, lsl #1
    cmp r4, #1
    add sb, r2, #1
    add r8, r7, r0
    ldr r3, [r1]
    bhi L70914
    ldr r1, [pc, #0xcfc]
    ldr r0, [r8, #0x10]
    ldr r2, [r1, r2, lsl #2]
    ldr r1, [r1, sb, lsl #2]
    add r2, r2, #0xe
    add r3, r3, r2
    add r2, r1, #3
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L70924
L70914:
    ldr r0, [r8, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
L70924:
    cmp r4, #0
    bne L70954
    ldrh r3, [r8, #0x1a]
    ldrh r2, [r6]
    mov r1, #0
    ldr r0, [r8, #0x10]
    add r2, r3, r2, lsl #1
    mov r3, r2, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b L709d0
L70954:
    ldrh r0, [r6]
    cmp r0, #0
    bne L70984
    ldrh r2, [r8, #0x1a]
    mov r1, #0
    ldr r0, [r8, #0x10]
    add r2, r2, #8
    mov r3, r2, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b L709d0
L70984:
    cmp r0, #1
    bne L709b0
    ldrh r2, [r8, #0x1a]
    mov r1, #0
    ldr r0, [r8, #0x10]
    add r2, r2, #0xa
    mov r3, r2, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b L709d0
L709b0:
    ldrh r2, [r8, #0x1a]
    mov r1, #0
    ldr r0, [r8, #0x10]
    add r2, r2, #0xc
    mov r3, r2, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
L709d0:
    ldrh r4, [r6, #0x10]
    ldr r1, [pc, #0xc14]
    ldr r2, [pc, #0xc08]
    mov r0, r4, lsl #1
    str r0, [sp, #0xc]
    add r0, r0, #1
    add r8, r7, r1
    cmp r4, #1
    str r0, [sp, #8]
    ldr r1, [r2, #4]
    bne L70a38
    ldr sb, [pc, #0xbe0]
    ldr r2, [sp, #0xc]
    ldr r0, [r8, #0x10]
    ldr r3, [sb, r2, lsl #2]
    ldr r2, [sp, #8]
    add r3, r3, #0xe
    ldr r2, [sb, r2, lsl #2]
    add r1, r1, r3
    add r2, r2, #3
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L70a48
L70a38:
    ldr r0, [r8, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
L70a48:
    ldrh r0, [r6, #2]
    cmp r0, #1
    blo L70ad4
    ldrh r0, [r6]
    cmp r0, #0
    bne L70a84
    ldrh r2, [r8, #0x1a]
    mov r1, #0
    ldr r0, [r8, #0x10]
    add r2, r2, #8
    mov r3, r2, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b L70af4
L70a84:
    cmp r0, #1
    bne L70ab0
    ldrh r2, [r8, #0x1a]
    mov r1, #0
    ldr r0, [r8, #0x10]
    add r2, r2, #0xa
    mov r3, r2, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b L70af4
L70ab0:
    ldrh r2, [r8, #0x1a]
    mov r1, #0
    ldr r0, [r8, #0x10]
    add r2, r2, #0xc
    mov r3, r2, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b L70af4
L70ad4:
    ldrh r2, [r8, #0x1a]
    mov r1, #0
    ldr r0, [r8, #0x10]
    add r2, r2, #0x10
    mov r3, r2, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
L70af4:
    ldr r1, [pc, #0xaec]
    ldr r0, [pc, #0xaf4]
    cmp r4, #1
    add r8, r7, r0
    ldr r1, [r1, #8]
    bne L70b48
    ldr sb, [pc, #0xad0]
    ldr r2, [sp, #0xc]
    ldr r0, [r8, #0x10]
    ldr r3, [sb, r2, lsl #2]
    ldr r2, [sp, #8]
    add r3, r3, #0xe
    ldr r2, [sb, r2, lsl #2]
    add r1, r1, r3
    add r2, r2, #3
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L70b58
L70b48:
    ldr r0, [r8, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
L70b58:
    ldrh r0, [r6, #2]
    cmp r0, #2
    blo L70be4
    ldrh r0, [r6]
    cmp r0, #0
    bne L70b94
    ldrh r2, [r8, #0x1a]
    mov r1, #0
    ldr r0, [r8, #0x10]
    add r2, r2, #8
    mov r3, r2, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b L70c04
L70b94:
    cmp r0, #1
    bne L70bc0
    ldrh r2, [r8, #0x1a]
    mov r1, #0
    ldr r0, [r8, #0x10]
    add r2, r2, #0xa
    mov r3, r2, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b L70c04
L70bc0:
    ldrh r2, [r8, #0x1a]
    mov r1, #0
    ldr r0, [r8, #0x10]
    add r2, r2, #0xc
    mov r3, r2, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b L70c04
L70be4:
    ldrh r2, [r8, #0x1a]
    mov r1, #0
    ldr r0, [r8, #0x10]
    add r2, r2, #0x10
    mov r3, r2, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
L70c04:
    ldr r1, [pc, #0x9dc]
    ldr r0, [pc, #0x9e8]
    cmp r4, #1
    add r8, r7, r0
    ldr r1, [r1, #0xc]
    bne L70c58
    ldr sb, [pc, #0x9c0]
    ldr r2, [sp, #0xc]
    ldr r0, [r8, #0x10]
    ldr r3, [sb, r2, lsl #2]
    ldr r2, [sp, #8]
    add r3, r3, #0xe
    ldr r2, [sb, r2, lsl #2]
    add r1, r1, r3
    add r2, r2, #3
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L70c68
L70c58:
    ldr r0, [r8, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
L70c68:
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L70c8c
    ldrh r3, [r8, #0x1a]
    mov r1, #0
    ldr r0, [r8, #0x10]
    mov r2, r1
    bl func_ov003_020520a0
    b L70cd8
L70c8c:
    cmp r0, #1
    bne L70cb8
    ldrh r2, [r8, #0x1a]
    mov r1, #0
    ldr r0, [r8, #0x10]
    add r2, r2, #2
    mov r3, r2, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b L70cd8
L70cb8:
    ldrh r2, [r8, #0x1a]
    mov r1, #0
    ldr r0, [r8, #0x10]
    add r2, r2, #6
    mov r3, r2, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
L70cd8:
    mov r0, #0xc0
    mov r10, #4
    mov r8, #0
    str r0, [sp, #0x10]
L70ce8:
    ldr r0, [pc, #0x8fc]
    cmp r4, #1
    add r1, r7, r0
    mov r0, #0x1c
    mla sb, r10, r0, r1
    sub r1, r10, #3
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [sp, #4]
    bne L70d58
    ldr r0, [pc, #0x8d0]
    ldr r2, [pc, #0x8c8]
    ldr r3, [r0, r1, lsl #2]
    ldr r1, [sp, #0xc]
    mov r12, r2
    ldr r1, [r2, r1, lsl #2]
    ldr r2, [sp, #8]
    add r1, r1, #0xe
    ldr r2, [r12, r2, lsl #2]
    add r1, r3, r1
    add r2, r2, #0x10
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [sb, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L70d68
L70d58:
    ldr r0, [sb, #0x10]
    ldr r2, [sp, #0x10]
    mov r1, r8
    bl func_ov003_02052100
L70d68:
    ldrh r1, [r6, #2]
    ldr r0, [sp, #4]
    cmp r1, r0
    blo L70d9c
    ldr r0, [sb, #0x10]
    ldrh r3, [sb, #0x1a]
    mov r1, r8
    mov r2, r8
    add r3, r3, #0xe
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b L70dbc
L70d9c:
    ldr r0, [sb, #0x10]
    ldrh r3, [sb, #0x1a]
    mov r1, r8
    mov r2, r8
    add r3, r3, #0x10
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
L70dbc:
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #6
    blo L70ce8
    mov r0, #2
    str r0, [sp, #0x14]
    mov r0, #0xc0
    mov r10, #6
    mov sb, #0
    mov r8, #1
    str r0, [sp, #0x18]
L70dec:
    cmp r10, #6
    ldr r0, [pc, #0x7f4]
    moveq r5, sb
    cmp r10, #7
    moveq r5, r8
    add r1, r7, r0
    mov r0, #0x1c
    cmp r10, #8
    ldreq r5, [sp, #0x14]
    mla r1, r10, r0, r1
    sub r0, r10, #6
    cmp r10, #9
    moveq r5, sb
    mov r0, r0, lsl #0x10
    cmp r10, #0xa
    moveq r5, r8
    cmp r10, #0xb
    ldreq r5, [sp, #0x14]
    mov r0, r0, lsr #0x10
    cmp r4, #6
    bne L70ee8
    cmp r10, #9
    bhs L70e70
    ldrh r2, [r6, #0xc]
    add r2, r6, r2, lsl #1
    ldrh r2, [r2, #0x1c]
    mov r3, r2, lsl #1
    ldr r2, [pc, #0x79c]
    ldr r2, [r2, r3, lsl #2]
    cmp r2, r5
    movgt r2, r8
    movle r2, sb
    b L70e98
L70e70:
    ldrh r2, [r6, #0xc]
    add r2, r6, r2, lsl #1
    ldrh r2, [r2, #0x1c]
    mov r2, r2, lsl #1
    add r3, r2, #1
    ldr r2, [pc, #0x770]
    ldr r2, [r2, r3, lsl #2]
    cmp r2, r5
    movgt r2, r8
    movle r2, sb
L70e98:
    cmp r2, #0
    beq L70ed4
    mov r2, r0, lsl #1
    ldr r0, [r1, #0x10]
    ldr r1, [pc, #0x750]
    add r3, r2, #1
    ldr r1, [r1, r2, lsl #2]
    ldr r2, [pc, #0x744]
    mov r1, r1, lsl #0x10
    ldr r2, [r2, r3, lsl #2]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L70ef8
L70ed4:
    ldr r0, [r1, #0x10]
    ldr r2, [sp, #0x18]
    mov r1, sb
    bl func_ov003_02052100
    b L70ef8
L70ee8:
    ldr r0, [r1, #0x10]
    ldr r2, [sp, #0x18]
    mov r1, sb
    bl func_ov003_02052100
L70ef8:
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #0xc
    blo L70dec
    ldr r0, [pc, #0x6d8]
    mov sb, #0x19
    mov r5, #0
    add r8, r7, r0
    mov r10, #0xc0
L70f20:
    mov r0, #0x1c
    mla r0, sb, r0, r8
    cmp r4, #6
    bne L70f5c
    ldr r2, [r0, #8]
    ldr r1, [r0, #0xc]
    add r3, r2, #0x14
    add r2, r1, #0x48
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L70f6c
L70f5c:
    ldr r0, [r0, #0x10]
    mov r1, r5
    mov r2, r10
    bl func_ov003_02052100
L70f6c:
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x1b
    blo L70f20
    mov r0, #1
    str r0, [sp, #0x1c]
    mov r0, #2
    str r0, [sp, #0x20]
    mov r0, #3
    str r0, [sp, #0x24]
    mov r0, #5
    str r0, [sp, #0x28]
    mov r0, #4
    str r0, [sp, #0x2c]
    mov r0, #0xc0
    mov sb, #0x11
    mov r5, #0
    str r0, [sp, #0x30]
L70fb8:
    ldr r0, [pc, #0x62c]
    cmp r4, #6
    add r1, r7, r0
    mov r0, #0x1c
    mla r10, sb, r0, r1
    sub r0, sb, #0x11
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    bne L71064
    ldr r1, [r10, #8]
    ldr r2, [r10, #0xc]
    add r1, r1, #0xa4
    add r2, r2, #0x4a
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r10, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r0, [r6, #0xc]
    ldrh r3, [r10, #0x1a]
    mov r1, r5
    add r0, r6, r0, lsl #1
    ldrh r0, [r0, #0x1c]
    mov r2, r5
    cmp r0, #0
    moveq r8, r5
    cmp r0, #1
    ldreq r8, [sp, #0x1c]
    cmp r0, #2
    ldreq r8, [sp, #0x20]
    cmp r0, #3
    ldreq r8, [sp, #0x24]
    cmp r0, #4
    ldreq r8, [sp, #0x28]
    cmp r0, #5
    ldreq r8, [sp, #0x2c]
    ldr r0, [r10, #0x10]
    add r3, r3, r8, lsl #2
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b L71074
L71064:
    ldr r0, [r10, #0x10]
    ldr r2, [sp, #0x30]
    mov r1, r5
    bl func_ov003_02052100
L71074:
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x13
    blo L70fb8
    ldrh r0, [r6, #0xc]
    add r0, r6, r0, lsl #1
    ldrh r0, [r0, #0x1c]
    cmp r0, #0
    bne L710c0
    ldr r0, [pc, #0x560]
    mov r1, #0x20
    add r0, r11, r0
    bl func_02025c94
    ldr r0, [pc, #0x550]
    mov r1, #0x80
    add r0, r11, r0
    mov r2, #0x20
    bl func_02023f7c
L710c0:
    ldrh r0, [r6, #0xc]
    add r0, r6, r0, lsl #1
    ldrh r0, [r0, #0x1c]
    cmp r0, #1
    bne L710f0
    add r0, r11, #0x24000
    mov r1, #0x20
    bl func_02025c94
    add r0, r11, #0x24000
    mov r1, #0x80
    mov r2, #0x20
    bl func_02023f7c
L710f0:
    ldrh r0, [r6, #0xc]
    add r0, r6, r0, lsl #1
    ldrh r0, [r0, #0x1c]
    cmp r0, #2
    bne L71128
    ldr r0, [pc, #0x4fc]
    mov r1, #0x20
    add r0, r11, r0
    bl func_02025c94
    ldr r0, [pc, #0x4ec]
    mov r1, #0x80
    add r0, r11, r0
    mov r2, #0x20
    bl func_02023f7c
L71128:
    ldrh r0, [r6, #0xc]
    add r0, r6, r0, lsl #1
    ldrh r0, [r0, #0x1c]
    cmp r0, #3
    bne L71160
    ldr r0, [pc, #0x4c8]
    mov r1, #0x20
    add r0, r11, r0
    bl func_02025c94
    ldr r0, [pc, #0x4b8]
    mov r1, #0x80
    add r0, r11, r0
    mov r2, #0x20
    bl func_02023f7c
L71160:
    ldrh r0, [r6, #0xc]
    add r0, r6, r0, lsl #1
    ldrh r0, [r0, #0x1c]
    cmp r0, #4
    bne L71198
    ldr r0, [pc, #0x494]
    mov r1, #0x20
    add r0, r11, r0
    bl func_02025c94
    ldr r0, [pc, #0x484]
    mov r1, #0x80
    add r0, r11, r0
    mov r2, #0x20
    bl func_02023f7c
L71198:
    ldrh r0, [r6, #0xc]
    add r0, r6, r0, lsl #1
    ldrh r0, [r0, #0x1c]
    cmp r0, #5
    bne L711d0
    ldr r0, [pc, #0x460]
    mov r1, #0x20
    add r0, r11, r0
    bl func_02025c94
    ldr r0, [pc, #0x450]
    mov r1, #0x80
    add r0, r11, r0
    mov r2, #0x20
    bl func_02023f7c
L711d0:
    ldr r0, [pc, #0x414]
    ldr r11, [pc, #0x43c]
    mov r10, #0xc
    mov r8, #0
    mov r5, #0xc0
    add sb, r7, r0
L711e8:
    mov r0, #0x1c
    mla r0, r10, r0, sb
    sub r1, r10, #0xc
    mov r1, r1, lsl #0x10
    cmp r4, #5
    mov r2, r1, lsr #0x10
    bne L71254
    ldrh r1, [r6, #0xa]
    sub r1, r1, #1
    cmp r2, r1
    bgt L71240
    mov r2, r2, lsl #1
    add r1, r2, #1
    ldr r3, [r11, r2, lsl #2]
    ldr r2, [r11, r1, lsl #2]
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L71264
L71240:
    ldr r0, [r0, #0x10]
    mov r1, r8
    mov r2, r5
    bl func_ov003_02052100
    b L71264
L71254:
    ldr r0, [r0, #0x10]
    mov r1, r8
    mov r2, r5
    bl func_ov003_02052100
L71264:
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #0x11
    blo L711e8
    ldr r1, [pc, #0x398]
    ldr r0, [pc, #0x398]
    cmp r4, #5
    add r5, r7, r0
    ldr r2, [r1, #0x2c]
    ldr r0, [r1, #0x28]
    bne L712d8
    mov r1, r0, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r5, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r0, [r6, #0xa]
    mov r1, #0
    ldrh r3, [r5, #0x1a]
    sub r2, r0, #1
    ldr r0, [r5, #0x10]
    add r2, r3, r2, lsl #2
    mov r3, r2, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b L712e8
L712d8:
    ldr r0, [r5, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
L712e8:
    ldr r0, [pc, #0x330]
    cmp r4, #3
    add r5, r7, r0
    bne L7134c
    ldr r2, [pc, #0x2e4]
    ldr r1, [sp, #0xc]
    ldr r0, [r5, #0x10]
    ldr r3, [r2, r1, lsl #2]
    ldr r1, [sp, #8]
    ldr r2, [r2, r1, lsl #2]
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r3, [r5, #0x1a]
    ldrh r2, [r6, #6]
    ldr r0, [r5, #0x10]
    mov r1, #1
    add r2, r3, r2, lsl #4
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    mov r2, #0
    bl func_ov003_020520a0
    b L7135c
L7134c:
    ldr r0, [r5, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
L7135c:
    ldr r0, [pc, #0x2c0]
    cmp r4, #2
    add r5, r7, r0
    bne L713c0
    ldr r2, [pc, #0x270]
    ldr r1, [sp, #0xc]
    ldr r0, [r5, #0x10]
    ldr r3, [r2, r1, lsl #2]
    ldr r1, [sp, #8]
    ldr r2, [r2, r1, lsl #2]
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r3, [r5, #0x1a]
    ldrh r2, [r6, #4]
    ldr r0, [r5, #0x10]
    mov r1, #2
    add r2, r3, r2, lsl #4
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    mov r2, #0
    bl func_ov003_020520a0
    b L713d0
L713c0:
    ldr r0, [r5, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
L713d0:
    ldr r0, [pc, #0x250]
    cmp r4, #2
    add r5, r7, r0
    bne L714f4
    ldr r2, [pc, #0x1fc]
    ldr r1, [sp, #0xc]
    ldr r0, [r5, #0x10]
    ldr r3, [r2, r1, lsl #2]
    ldr r1, [sp, #8]
    ldr r2, [r2, r1, lsl #2]
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r0, [r6, #4]
    cmp r0, #0
    bne L71444
    add r0, r7, #0xb600
    ldrh r3, [r5, #0x1a]
    ldrh r2, [r0, #0x5e]
    ldr r0, [r5, #0x10]
    mov r1, #2
    add r2, r3, r2, lsl #1
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    mov r2, #0
    bl func_ov003_020520a0
    b L71504
L71444:
    cmp r0, #1
    bne L7147c
    add r0, r7, #0xb600
    ldrh r2, [r5, #0x1a]
    ldrh r1, [r0, #0x60]
    ldr r0, [r5, #0x10]
    add r2, r2, #8
    add r1, r2, r1, lsl #1
    mov r1, r1, lsl #0x10
    mov r3, r1, lsr #0x10
    mov r1, #2
    mov r2, #0
    bl func_ov003_020520a0
    b L71504
L7147c:
    add r0, r7, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, [pc, #0x1a0]
    ldr r2, [pc, #0x1a0]
    smull r0, r8, r1, r3
    mov r8, r8, asr #2
    mov r0, r3, lsr #0x1f
    add r8, r0, r8
    smull r0, r1, r2, r8
    sub r8, r3, r0
    cmp r8, #5
    ble L714d0
    ldrh r2, [r5, #0x1a]
    ldr r0, [r5, #0x10]
    mov r1, #2
    add r2, r2, #0xe
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    mov r2, #0
    bl func_ov003_020520a0
    b L71504
L714d0:
    ldrh r2, [r5, #0x1a]
    ldr r0, [r5, #0x10]
    mov r1, #3
    add r2, r2, #0xe
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    mov r2, #0
    bl func_ov003_020520a0
    b L71504
L714f4:
    ldr r0, [r5, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
L71504:
    ldr r11, [pc, #0xd8]
    mov sb, #0x16
    mov r8, #0
    mov r5, #0xc0
L71514:
    ldr r0, [pc, #0xd0]
    cmp r4, #4
    add r1, r7, r0
    mov r0, #0x1c
    mla r10, sb, r0, r1
    bne L71634
    ldrh r0, [r6, #8]
    cmp r0, #1
    bne L71588
    ldr r0, [sp, #0xc]
    ldr r1, [r10, #8]
    ldr r0, [r11, r0, lsl #2]
    ldr r2, [r10, #0xc]
    add r1, r1, r0
    ldr r0, [sp, #8]
    mov r1, r1, lsl #0x10
    ldr r0, [r11, r0, lsl #2]
    mov r1, r1, lsr #0x10
    add r0, r2, r0
    mov r2, r0, lsl #0x10
    ldr r0, [r10, #0x10]
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r3, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    mov r1, r8
    mov r2, r8
    bl func_ov003_020520a0
    b L71644
L71588:
    ldr r0, [r10, #0x10]
    mov r1, r8
    mov r2, r5
    bl func_ov003_02052100
    b L71644
    dcd 0x04001048
    dcd data_ov003_020eb720
    dcd data_ov003_020eb724
    dcd 0x04001000
    dcd 0x0000b8dc
    dcd 0x0000897e
    dcd 0x00008986
    dcd 0x04001050
    dcd 0x000260c0
    dcd 0x000044c0
    dcd 0x000268c0
    dcd 0x000270c0
    dcd 0x000278c0
    dcd 0x000280c0
    dcd 0x000288c0
    dcd 0x000290c0
    dcd 0x000298c0
    dcd 0x0000a330
    dcd data_ov003_020dcc60
    dcd data_ov003_020dcba8
    dcd 0x00009fe8
    dcd 0x0000a004
    dcd 0x0000a020
    dcd 0x0000a03c
    dcd data_ov003_020dcc30
    dcd data_ov003_020dcc00
    dcd 0x00024040
    dcd 0x00024020
    dcd 0x00024060
    dcd 0x000240a0
    dcd 0x00024080
    dcd data_ov003_020dcbd0
    dcd 0x0000a1fc
    dcd 0x0000a218
    dcd 0x0000a34c
    dcd 0x0000a234
    dcd 0x66666667
    dcd 0x0000000a
L71634:
    ldr r0, [r10, #0x10]
    mov r1, r8
    mov r2, r5
    bl func_ov003_02052100
L71644:
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x19
    blo L71514
    add r0, r7, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, [pc, #-0x3c]
    ldr r2, [pc, #-0x3c]
    smull r0, r4, r1, r3
    mov r4, r4, asr #2
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    bne L716a8
    ldr r0, [pc, #0x78]
    add r1, r7, r0
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r1]
    and r0, r0, #3
    strh r0, [r1]
L716a8:
    add r0, r7, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, [pc, #-0x8c]
    ldr r2, [pc, #0x50]
    smull r0, r4, r1, r3
    mov r4, r4, asr #1
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    bne L716f8
    ldr r0, [pc, #0x30]
    add r1, r7, r0
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r1]
    and r0, r0, #3
    strh r0, [r1]
L716f8:
    mov r0, #0
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
    dcd 0x0000b65e
    dcd 0x00000005
    dcd 0x0000b660
}