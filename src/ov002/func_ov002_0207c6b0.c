#include "types.h"

extern u8 data_ov002_020fce60[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_02062dbc();
extern u32 func_ov002_0207afbc();
extern u32 func_ov002_0207c630();
asm void func_ov002_0207c6b0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x30
    ldr r4, =data_ov002_02102070
    mov r5, #0
    ldr r2, [r4]
    mov r3, r0
    add r6, sp, #8
    mov r0, r5
    mov r1, r5
    stmia r6!, {r0, r1}
    stmia r6!, {r0, r1}
    stmia r6!, {r0, r1}
    stmia r6!, {r0, r1}
    str r0, [r6]
    ldr r1, [r4]
    add r4, r2, #0x2e4
    mov r0, #0x158
    mla r6, r3, r0, r4
    ldrb r4, [r6, #2]
    mov r0, #0xf
    mov r8, #5
    mov r7, r4, lsr #1
    mla r0, r7, r0, r1
    add r4, r1, r4, lsr #1
    ldrb r12, [r4, #0x1fe]
    ldr r4, [r6, #0xd4]
    ldr r7, =0x00001744
    mla r0, r12, r8, r0
    add r8, r1, r3
    add r1, r2, r7
    ldrb lr, [r0, #0x200]
    ldrb r12, [r0, #0x201]
    mov r2, #0x38
    strb r12, [sp, #1]
    strb lr, [sp]
    add r12, r8, #0x4000
    ldrb lr, [r0, #0x202]
    ldrb r7, [r0, #0x203]
    mla r8, r3, r2, r1
    strb r7, [sp, #3]
    strb lr, [sp, #2]
    ldrb r0, [r0, #0x204]
    mov r7, r5
    strb r0, [sp, #4]
    ldrb r0, [r12, #0xbbc]
    cmp r0, #2
    bne L7c7a0
    ldrb r0, [sp, #3]
    cmp r0, #1
    beq L7c780
    cmp r0, #2
    bne L7c7a0
L7c780:
    ldrb r1, [r6]
    ldr r0, =data_ov002_020fce60
    ldrb r0, [r0, r1]
    cmp r0, #0
    subgt r0, r0, #1
    movgt r1, #1
    mvngt r0, r1, lsl r0
    andgt r4, r4, r0
L7c7a0:
    mov r0, #2
    bl func_ov002_02062dbc
    cmp r0, #0
    moveq r0, #1
    streqh r0, [r6, #0xdc]
    movne r0, #2
    strneh r0, [r6, #0xdc]
    ldr r0, [r8, #0x24]
    ands r0, r0, #0x20000
    beq L7c7f4
    ldr r1, [r8, #0x28]
    ands r0, r4, r1
    beq L7c7f4
    str r1, [r6, #0xd8]
    add r1, r8, #0x24
    ldr r0, [r1]
    add sp, sp, #0x30
    bic r0, r0, #0x20000
    str r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L7c7f4:
    ldrb r0, [r6]
    cmp r0, #0x28
    bgt L7c8a4
    cmp r0, #0x28
    bge L7ca98
    cmp r0, #0x20
    bgt L7c884
    cmp r0, #0x20
    bge L7ca50
    cmp r0, #0x17
    addls pc, pc, r0, lsl #2
    b L7cbb4
    b L7cbb4
    b L7cbb4
    b L7c90c
    b L7cbb4
    b L7cbb4
    b L7c930
    b L7c954
    b L7cbb4
    b L7c978
    b L7cbb4
    b L7c99c
    b L7c9c0
    b L7cbb4
    b L7cbb4
    b L7cbb4
    b L7cbb4
    b L7cbb4
    b L7cbb4
    b L7cbb4
    b L7c9e4
    b L7cbb4
    b L7ca08
    b L7cbb4
    b L7ca2c
L7c884:
    cmp r0, #0x26
    bgt L7c898
    cmp r0, #0x26
    beq L7ca74
    b L7cbb4
L7c898:
    cmp r0, #0x27
    beq L7cb94
    b L7cbb4
L7c8a4:
    cmp r0, #0x2d
    bgt L7c8d4
    cmp r0, #0x2d
    bge L7cb04
    cmp r0, #0x2b
    bgt L7c8c8
    cmp r0, #0x2b
    beq L7cabc
    b L7cbb4
L7c8c8:
    cmp r0, #0x2c
    beq L7cae0
    b L7cbb4
L7c8d4:
    cmp r0, #0x2e
    bgt L7c8e8
    cmp r0, #0x2e
    beq L7cb28
    b L7cbb4
L7c8e8:
    cmp r0, #0x37
    bgt L7cbb4
    cmp r0, #0x36
    blt L7cbb4
    cmp r0, #0x36
    beq L7cb4c
    cmp r0, #0x37
    beq L7cb70
    b L7cbb4
L7c90c:
    mov r2, r4
    mov r0, #4
    mov r1, #0x48
    bl func_ov002_0207c630
    str r0, [r6, #0xd8]
    ldr r0, [r6, #0xd8]
    cmp r0, #0
    movne r7, #1
    b L7cbb4
L7c930:
    mov r2, r4
    mov r0, #0x18
    mov r1, #0x23
    bl func_ov002_0207c630
    str r0, [r6, #0xd8]
    ldr r0, [r6, #0xd8]
    cmp r0, #0
    movne r7, #1
    b L7cbb4
L7c954:
    mov r2, r4
    mov r0, #8
    mov r1, #4
    bl func_ov002_0207c630
    str r0, [r6, #0xd8]
    ldr r0, [r6, #0xd8]
    cmp r0, #0
    movne r7, #1
    b L7cbb4
L7c978:
    mov r2, r4
    mov r0, #4
    mov r1, #0x12
    bl func_ov002_0207c630
    str r0, [r6, #0xd8]
    ldr r0, [r6, #0xd8]
    cmp r0, #0
    movne r7, #1
    b L7cbb4
L7c99c:
    mov r2, r4
    mov r0, #1
    mov r1, #0x1a
    bl func_ov002_0207c630
    str r0, [r6, #0xd8]
    ldr r0, [r6, #0xd8]
    cmp r0, #0
    movne r7, #1
    b L7cbb4
L7c9c0:
    mov r2, r4
    mov r0, #4
    mov r1, #0xa
    bl func_ov002_0207c630
    str r0, [r6, #0xd8]
    ldr r0, [r6, #0xd8]
    cmp r0, #0
    movne r7, #1
    b L7cbb4
L7c9e4:
    mov r2, r4
    mov r0, #2
    mov r1, #0xc
    bl func_ov002_0207c630
    str r0, [r6, #0xd8]
    ldr r0, [r6, #0xd8]
    cmp r0, #0
    movne r7, #1
    b L7cbb4
L7ca08:
    mov r2, r4
    mov r0, #0x10
    mov r1, #0x28
    bl func_ov002_0207c630
    str r0, [r6, #0xd8]
    ldr r0, [r6, #0xd8]
    cmp r0, #0
    movne r7, #1
    b L7cbb4
L7ca2c:
    mov r2, r4
    mov r0, #0x1c
    mov r1, #0x23
    bl func_ov002_0207c630
    str r0, [r6, #0xd8]
    ldr r0, [r6, #0xd8]
    cmp r0, #0
    movne r7, #1
    b L7cbb4
L7ca50:
    mov r2, r4
    mov r0, #8
    mov r1, #0x12
    bl func_ov002_0207c630
    str r0, [r6, #0xd8]
    ldr r0, [r6, #0xd8]
    cmp r0, #0
    movne r7, #1
    b L7cbb4
L7ca74:
    mov r2, r4
    mov r0, #1
    mov r1, #0xe
    bl func_ov002_0207c630
    str r0, [r6, #0xd8]
    ldr r0, [r6, #0xd8]
    cmp r0, #0
    movne r7, #1
    b L7cbb4
L7ca98:
    mov r2, r4
    mov r0, #0x10
    mov r1, #1
    bl func_ov002_0207c630
    str r0, [r6, #0xd8]
    ldr r0, [r6, #0xd8]
    cmp r0, #0
    movne r7, #1
    b L7cbb4
L7cabc:
    mov r2, r4
    mov r0, #7
    mov r1, #0x38
    bl func_ov002_0207c630
    str r0, [r6, #0xd8]
    ldr r0, [r6, #0xd8]
    cmp r0, #0
    movne r7, #1
    b L7cbb4
L7cae0:
    mov r2, r4
    mov r0, #0xa
    mov r1, #0x34
    bl func_ov002_0207c630
    str r0, [r6, #0xd8]
    ldr r0, [r6, #0xd8]
    cmp r0, #0
    movne r7, #1
    b L7cbb4
L7cb04:
    mov r2, r4
    mov r0, #8
    mov r1, #4
    bl func_ov002_0207c630
    str r0, [r6, #0xd8]
    ldr r0, [r6, #0xd8]
    cmp r0, #0
    movne r7, #1
    b L7cbb4
L7cb28:
    mov r2, r4
    mov r0, #4
    mov r1, #0x3b
    bl func_ov002_0207c630
    str r0, [r6, #0xd8]
    ldr r0, [r6, #0xd8]
    cmp r0, #0
    movne r7, #1
    b L7cbb4
L7cb4c:
    mov r2, r4
    mov r0, #8
    mov r1, #0x13
    bl func_ov002_0207c630
    str r0, [r6, #0xd8]
    ldr r0, [r6, #0xd8]
    cmp r0, #0
    movne r7, #1
    b L7cbb4
L7cb70:
    mov r2, r4
    mov r0, #4
    mov r1, #0x1b
    bl func_ov002_0207c630
    str r0, [r6, #0xd8]
    ldr r0, [r6, #0xd8]
    cmp r0, #0
    movne r7, #1
    b L7cbb4
L7cb94:
    mov r2, r4
    mov r0, #8
    mov r1, #0x16
    bl func_ov002_0207c630
    str r0, [r6, #0xd8]
    ldr r0, [r6, #0xd8]
    cmp r0, #0
    movne r7, #1
L7cbb4:
    cmp r7, #0
    bne L7cc24
    mov r3, #0
    add r0, sp, #8
    mov r1, #1
L7cbc8:
    mov r2, r1, lsl r3
    ands r2, r4, r2
    strne r3, [r0, r5, lsl #2]
    add r3, r3, #1
    addne r5, r5, #1
    cmp r3, #9
    blo L7cbc8
    cmp r5, #0
    moveq r0, #0
    streq r0, [r6, #0xd8]
    addeq sp, sp, #0x30
    streqh r0, [r6, #0xdc]
    ldmeqia sp!, {r4, r5, r6, r7, r8, lr}
    bxeq lr
    mov r0, r5
    bl func_ov002_02062dbc
    add r1, sp, #8
    mov r5, r0
    ldr r0, [r1, r5, lsl #2]
    mov r1, #1
    mov r0, r1, lsl r0
    str r0, [r6, #0xd8]
    b L7cc50
L7cc24:
    ldr r3, [r6, #0xd8]
    mov r2, #0
    mov r0, #1
L7cc30:
    mov r1, r0, lsl r2
    ands r1, r3, r1
    strne r2, [sp, #8]
    movne r5, #0
    bne L7cc50
    add r2, r2, #1
    cmp r2, #9
    blo L7cc30
L7cc50:
    add r1, sp, #8
    ldr r1, [r1, r5, lsl #2]
    ldrb r0, [r6]
    mov r2, #0
    add r1, r1, #1
    bl func_ov002_0207afbc
    cmp r0, #1
    addne sp, sp, #0x30
    ldmneia sp!, {r4, r5, r6, r7, r8, lr}
    bxne lr
    ldrb r0, [r8, #0x2c]
    cmp r0, #1
    beq L7ccb4
    cmp r0, #2
    addeq sp, sp, #0x30
    ldmeqia sp!, {r4, r5, r6, r7, r8, lr}
    bxeq lr
    cmp r0, #3
    addeq r1, r8, #0x24
    ldreq r0, [r1]
    add sp, sp, #0x30
    biceq r0, r0, #6
    streq r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L7ccb4:
    mov r0, #1
    strb r0, [r8, #1]
    add sp, sp, #0x30
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}