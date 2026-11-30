#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_0205837c();
extern u32 func_ov002_0205fdb8();
extern u32 func_ov002_020759b0();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_020781d8();
extern u32 func_ov002_0207a840();
extern u32 func_ov002_0207b35c();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_0207ffa8();
extern u32 func_ov002_02080114();
extern u32 func_ov002_02080160();
extern u32 func_ov002_02081144();
extern u32 func_ov002_02084fd4();
extern u32 func_ov002_02085098();
extern u32 func_ov002_020854b8();
extern u32 func_ov002_02085728();
extern u32 func_ov002_02085f74();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020e4450();
extern u32 func_ov002_020e44a4();
extern u32 func_ov002_020e44d4();
extern u32 func_ov002_020e4890();
extern u32 func_ov002_020e4bd8();
extern u32 func_ov002_020e4e60();
asm void func_ov002_020e5150(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    mov r7, r0
    mov r1, #0x158
    mul r2, r7, r1
    ldr r1, =data_ov002_02102070
    mov sb, #0x1c
    ldr r4, [r1]
    ldr r10, =0x00001824
    add r5, r4, r2
    ldrb r5, [r5, #0x2e6]
    add r1, r4, #0x2e4
    add r6, r1, r2
    str r5, [sp, #8]
    ldrb r3, [r6, #0xd1]
    ldr r8, [sp, #8]
    add r5, r4, #0x274
    mla r5, r8, sb, r5
    ldr r1, =0x00001e6c
    ldr r2, =0x00003654
    cmp r3, #7
    add r10, r4, r10
    add sb, r4, r1
    add r8, r4, r2
    add r11, r6, #0x90
    addls pc, pc, r3, lsl #2
    b Le5ae8
    b Le5ae8
    b Le51dc
    b Le53a4
    b Le5460
    b Le55d4
    b Le57d0
    b Le58c0
    b Le5a30
Le51dc:
    add r2, r6, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r6, #0x66]
    cmp r1, #0xa
    bne Le5218
    add r2, r4, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [sb]
    orr r1, r1, #8
    str r1, [sb]
    bl func_ov002_0207c584
Le5218:
    ldrsh r0, [r6, #0x66]
    cmp r0, #0xb
    bne Le5234
    mov r2, r7
    mov r0, #0x2e
    mov r1, #0
    bl func_ov002_020759b0
Le5234:
    ldrsh r0, [r6, #0x66]
    cmp r0, #0x18
    bne Le5338
    mov r0, r7
    bl func_ov002_020e44a4
    cmp r0, #2
    addlo r8, r0, #1
    movhs r8, #0
    cmp r8, #0
    beq Le5270
    cmp r8, #1
    beq Le52c0
    cmp r8, #2
    beq Le5310
    b Le5318
Le5270:
    mov r3, #5
    mov r10, #3
    mov sb, #2
    mov r2, #1
    add r1, sp, #0xc
    mov r0, r7
    strb r10, [sp, #0xc]
    strb r10, [sp, #0xd]
    strb sb, [sp, #0xe]
    strb r3, [sp, #0xf]
    strb r3, [sp, #0x10]
    strb r3, [sp, #0x11]
    strb r2, [sp, #0x12]
    strb r3, [sp, #0x13]
    strb r3, [sp, #0x14]
    strb r10, [sp, #0x15]
    strb r3, [sp, #0x16]
    strb sb, [sp, #0x17]
    bl func_ov002_02085098
    b Le5318
Le52c0:
    mov r10, #5
    mov sb, #2
    mov r3, #1
    mov r2, #3
    add r1, sp, #0xc
    mov r0, r7
    strb r10, [sp, #0xc]
    strb r10, [sp, #0xd]
    strb r10, [sp, #0xe]
    strb sb, [sp, #0xf]
    strb sb, [sp, #0x10]
    strb r10, [sp, #0x11]
    strb r3, [sp, #0x12]
    strb r2, [sp, #0x13]
    strb r10, [sp, #0x14]
    strb r10, [sp, #0x15]
    strb r10, [sp, #0x16]
    strb r3, [sp, #0x17]
    bl func_ov002_02085098
    b Le5318
Le5310:
    mov r0, r7
    bl func_ov002_020854b8
Le5318:
    add r0, r8, #1
    mov r2, r7
    and r1, r0, #0xff
    mov r0, #0x2e
    bl func_ov002_020759d4
    mov r0, r7
    mov r1, r8
    bl func_ov002_020e4450
Le5338:
    ldr r0, [r5, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r1, r4, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r6, #0xd1]
    ldr r0, [r11]
    cmp r0, #0
    bne Le538c
    ldrb r1, [r6, #1]
    ldr r0, [sp, #8]
    mov r2, #0xb
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le538c:
    ldrb r1, [r6, #1]
    ldr r0, [sp, #8]
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le53a4:
    add r2, r6, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r6, #0x66]
    cmp r1, #7
    bne Le53e0
    add r2, r4, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [sb]
    orr r1, r1, #8
    str r1, [sb]
    bl func_ov002_0207c584
Le53e0:
    ldrsh r0, [r6, #0x66]
    cmp r0, #8
    bne Le53f8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Le53f8:
    ldrsh r1, [r6, #0x66]
    ldrh r0, [r6, #0x8e]
    cmp r1, r0
    bne Le542c
    mov r0, r7
    bl func_ov002_020e4e60
    ldr r1, [r10, #8]
    mov r0, #0x2e
    str r1, [sp]
    ldr r2, [r10]
    ldr r3, [r10, #4]
    mov r1, #4
    bl func_ov002_02076258
Le542c:
    ldr r0, [r5, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r6, #0xd1]
    ldrb r1, [r6, #1]
    ldr r0, [sp, #8]
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le5460:
    add r1, r6, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r8, [r6, #0x66]
    ldrh r1, [r6, #0x8c]
    ldr r11, [r6, #0x90]
    ldr r0, [r6, #0x9c]
    cmp r8, r1
    movgt r8, r1
    sub r0, r0, r11
    mul r0, r8, r0
    bl _s32_div_f
    add r0, r11, r0
    str r0, [r6, #4]
    ldr r11, [r6, #0x94]
    ldr r0, [r6, #0xa0]
    ldrh r1, [r6, #0x8c]
    sub r0, r0, r11
    mul r0, r8, r0
    bl _s32_div_f
    add r0, r11, r0
    str r0, [r6, #8]
    ldrh r0, [r6, #0x8e]
    ldrsh r1, [r6, #0x66]
    sub r0, r0, #0xc
    cmp r1, r0
    bne Le54e0
    ldrb r1, [r6, #1]
    ldr r0, [sp, #8]
    mov r2, #0x30
    bl func_ov002_0204d270
Le54e0:
    ldrh r0, [r6, #0x8e]
    ldrsh r1, [r6, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne Le5518
    add r2, r4, #0x28
    ldr r1, [r2]
    mov r0, r7
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [sb]
    orr r1, r1, #8
    str r1, [sb]
    bl func_ov002_0207c584
Le5518:
    ldrh r0, [r6, #0x8e]
    ldrsh r1, [r6, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne Le5558
    mov r0, #0
    strh r0, [r5, #6]
    mov r0, #3
    strh r0, [r5, #4]
    add r3, r5, #0x18
    ldr r1, [r3]
    mov r0, #0xc
    orr r2, r1, #2
    mov r1, #1
    str r2, [r3]
    bl func_ov002_020882b8
Le5558:
    ldrsh r1, [r6, #0x66]
    ldrh r0, [r6, #0x8e]
    cmp r1, r0
    bne Le5584
    mov r0, r7
    bl func_ov002_020e4bd8
    ldr r1, [r10]
    ldr r2, [r10, #4]
    ldr r3, [r10, #8]
    mov r0, #0
    bl func_ov002_020766c4
Le5584:
    ldrb r0, [r5, #2]
    cmp r0, #0x30
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [r5, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, r7
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r6, #0xd1]
    ldrb r1, [r6, #1]
    ldr r0, [sp, #8]
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le55d4:
    add r2, r6, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r6, #0x66]
    cmp r1, #0xa
    bne Le5610
    add r2, r4, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [sb]
    orr r1, r1, #8
    str r1, [sb]
    bl func_ov002_0207c584
Le5610:
    ldrsh r0, [r6, #0x66]
    cmp r0, #0xb
    bne Le562c
    mov r2, r7
    mov r0, #0x2e
    mov r1, #7
    bl func_ov002_020759b0
Le562c:
    ldrsh r0, [r6, #0x66]
    cmp r0, #0x40
    bne Le578c
    add r0, r4, r7
    ldrb r0, [r0, #0xa8]
    cmp r0, #0
    bne Le56a8
    mov r0, #0
    mov r1, #0xc80000
    bl func_ov002_02080114
    mov r0, #1
    mov r1, #0xc80000
    bl func_ov002_02080114
    ldr r0, =data_ov002_02102070
    mov r7, #0
    ldr r0, [r0]
    add r8, r0, #0x2e4
    mov r10, #0x2e
    mov sb, #8
Le5678:
    ldrb r0, [r8]
    cmp r0, #0
    beq Le5694
    mov r0, r10
    mov r1, sb
    and r2, r7, #0xff
    bl func_ov002_020759d4
Le5694:
    add r7, r7, #1
    cmp r7, #4
    add r8, r8, #0x158
    blt Le5678
    b Le578c
Le56a8:
    mov sb, #0
    mov r10, sb
Le56b0:
    add r0, r8, sb, lsl #2
    ldr r0, [r0, #0x40]
    cmp r0, #0
    ble Le56cc
    mov r0, sb
    bl func_ov002_0207b35c
    b Le56d8
Le56cc:
    mov r1, r10
    and r0, sb, #0xff
    bl func_ov002_02080160
Le56d8:
    add sb, sb, #1
    cmp sb, #2
    blt Le56b0
    ldr r0, =data_ov002_02102070
    mov r10, #0
    ldr r0, [r0]
    mov r8, r10
    add sb, r0, #0x2e4
    mov r11, #1
Le56fc:
    ldr r0, =data_ov002_02102070
    ldrb r1, [sb, #2]
    ldr r0, [r0]
    add r2, r0, #0x274
    mov r0, #0x1c
    mla r2, r1, r0, r2
    ldrb r0, [sb]
    cmp r0, #0
    beq Le577c
    cmp r10, r7
    beq Le577c
    ldrb r0, [sb, #0xd1]
    cmp r0, #0
    bne Le577c
    ldrb r0, [r2, #2]
    bl func_ov002_0207a840
    cmp r0, #1
    beq Le577c
    str r8, [sp, #0x18]
    ldrb r1, [sb, #2]
    mov r0, r10
    mov r1, r1, lsr #1
    mov r1, r1, lsl #1
    sub r1, r1, #1
    mov r1, r1, lsl #0x10
    str r1, [sp, #0x1c]
    str r8, [sp, #0x20]
    str r11, [sp]
    str r11, [sp, #4]
    add r1, sp, #0x18
    ldmia r1, {r1, r2, r3}
    bl func_ov002_0205837c
Le577c:
    add r10, r10, #1
    cmp r10, #4
    add sb, sb, #0x158
    blt Le56fc
Le578c:
    ldr r0, [r5, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r1, r4, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r6, #0xd1]
    ldrb r1, [r6, #1]
    ldr r0, [sp, #8]
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le57d0:
    add r2, r6, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r6, #0x66]
    cmp r1, #7
    bne Le580c
    add r2, r4, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [sb]
    orr r1, r1, #8
    str r1, [sb]
    bl func_ov002_0207c584
Le580c:
    ldrsh r0, [r6, #0x66]
    cmp r0, #8
    bne Le5824
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Le5824:
    ldrsh r1, [r6, #0x66]
    ldrh r0, [r6, #0x8e]
    cmp r1, r0
    bne Le588c
    mov r0, r7
    bl func_ov002_020e4890
    mov r0, #0
    strh r0, [r5, #6]
    mov r0, #6
    strh r0, [r5, #4]
    add r1, r5, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
    ldrb r0, [r6, #2]
    cmp r0, #2
    bhs Le587c
    mov r2, r7
    mov r0, #0x2e
    mov r1, #9
    bl func_ov002_020759d4
    b Le588c
Le587c:
    mov r2, r7
    mov r0, #0x2e
    mov r1, #0xa
    bl func_ov002_020759b0
Le588c:
    ldr r0, [r5, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r6, #0xd1]
    ldrb r1, [r6, #1]
    ldr r0, [sp, #8]
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le58c0:
    add r2, r6, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r6, #0x66]
    cmp r1, #0xd
    bne Le5900
    add r3, r4, #0x28
    ldr r2, [r3]
    ldr r1, =0x00001008
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [sb]
    orr r1, r2, r1
    str r1, [sb]
    bl func_ov002_0207c584
Le5900:
    ldr r0, [r5, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r0, r4, r7
    mov r1, #0x2f
    strb r1, [r0, #0x90]
    strb r1, [r6]
    mov r0, #0x5d
    strb r0, [r6, #1]
    ldrb r0, [r6, #2]
    mov r2, #0
    cmp r0, #1
    addhi r1, r6, #1
    ldrhib r0, [r1]
    addhi r0, r0, #1
    strhib r0, [r1]
    add r1, r4, r7
    mov r0, r7
    strb r2, [r1, #0xa8]
    bl func_ov002_0205fdb8
    mov r0, r6
    bl func_ov002_02085f74
    ldr r0, =0x00000156
    ldrb r1, [r6]
    add r2, r4, r0
    ldr r3, =data_ov002_020fb544
    mov r0, #0x34
    mla r0, r1, r0, r3
    mov r1, #0xc
    mla r1, r7, r1, r2
    bl func_ov002_02085728
    mov r0, r7
    bl func_ov002_02084fd4
    add r1, r4, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r6, #0xd1]
    ldr r0, [r11]
    cmp r0, #0
    bne Le59c4
    ldrb r1, [r6, #1]
    ldr r0, [sp, #8]
    mov r2, #0xb
    bl func_ov002_0204d350
    b Le59d0
Le59c4:
    ldrb r1, [r6, #1]
    ldr r0, [sp, #8]
    bl func_ov002_0204d350
Le59d0:
    ldrb r0, [r6, #2]
    mov r1, #0
    movs r0, r0, lsr #1
    moveq r4, #1
    movne r4, #0
    and r0, r4, #0xff
    bl func_ov002_02081144
    and r0, r4, #0xff
    mov r1, #0
    bl func_ov002_02080160
    mov r0, r4
    mov r1, #0
    bl func_ov002_0207ffa8
    add r0, r8, r4, lsl #2
    ldr r0, [r0, #0x40]
    cmp r0, #0
    addle sp, sp, #0x24
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
    mov r0, r4
    bl func_ov002_0207b35c
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le5a30:
    add r2, r6, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r6, #0x66]
    cmp r1, #7
    bne Le5a70
    add r3, r4, #0x28
    ldr r2, [r3]
    ldr r1, =0x00000808
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [sb]
    orr r1, r2, r1
    str r1, [sb]
    bl func_ov002_0207c584
Le5a70:
    ldrsh r0, [r6, #0x66]
    cmp r0, #8
    bne Le5a88
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Le5a88:
    ldrsh r1, [r6, #0x66]
    ldrh r0, [r6, #0x8e]
    cmp r1, r0
    bne Le5ac0
    mov r0, r7
    bl func_ov002_020e44d4
    mov r0, #0
    strh r0, [r5, #6]
    mov r0, #6
    strh r0, [r5, #4]
    add r1, r5, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Le5ac0:
    ldr r0, [r5, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r6, #0xd1]
    ldrb r1, [r6, #1]
    ldr r0, [sp, #8]
    bl func_ov002_0204d350
Le5ae8:
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}