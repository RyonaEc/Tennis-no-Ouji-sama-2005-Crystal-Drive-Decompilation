#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02072ccc();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020781d8();
extern u32 func_ov002_0207b35c();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_02080160();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020964d0();
extern u32 func_ov002_02096798();
extern u32 func_ov002_02096a64();
extern u32 func_ov002_02096cc4();
asm void func_ov002_02096f70(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    mov r1, #0x158
    mul r1, r0, r1
    str r0, [sp, #0xc]
    ldr r0, =data_ov002_02102070
    mov r4, #0x1c
    ldr r6, [r0]
    ldr r5, =0x00001824
    add r3, r6, r1
    ldrb r3, [r3, #0x2e6]
    add r0, r6, #0x2e4
    add sb, r0, r1
    ldr r0, =0x00003654
    add r7, r6, #0x274
    mla r8, r3, r4, r7
    ldrb r2, [sb, #0xd1]
    ldr r1, =0x00004bbc
    add r11, r6, r0
    add r0, r6, r1
    str r0, [sp, #0x14]
    add r0, sb, #0xac
    str r0, [sp, #0x1c]
    add r0, sb, #0xb0
    str r0, [sp, #0x20]
    mov r0, #0
    ldr r10, =0x00001e6c
    add r7, r6, r5
    add r5, r6, r10
    str r3, [sp, #0x10]
    cmp r2, #5
    add r10, sb, #0xa8
    add r4, sb, #0xb4
    str r0, [sp, #0x18]
    addls pc, pc, r2, lsl #2
    b L97b20
    b L97b20
    b L97018
    b L9720c
    b L97400
    b L97504
    b L97934
L97018:
    add r1, sb, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [sb, #0x8c]
    ldrsh r4, [sb, #0x66]
    ldr r10, [sb, #0x90]
    add r0, r1, #0x18
    cmp r4, r0
    movgt r4, r0
    ldr r0, [sb, #0x9c]
    sub r0, r0, r10
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r10, r0
    str r0, [sb, #4]
    ldr r10, [sb, #0x94]
    ldr r0, [sb, #0xa0]
    ldrh r1, [sb, #0x8c]
    sub r0, r0, r10
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r10, r0
    str r0, [sb, #8]
    ldrh r1, [sb, #0x8e]
    ldrsh r3, [sb, #0x66]
    cmp r3, r1
    bge L970ac
    ldr r0, [sb, #0xbc]
    ldr r2, [sb, #0xb0]
    mul r1, r0, r3
    mul r0, r3, r1
    mul r1, r2, r3
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [sb, #0xc]
    b L970cc
L970ac:
    ldr r0, [sb, #0xc8]
    sub r2, r3, r1
    mul r1, r0, r2
    mul r0, r2, r1
    ldr r1, [sb, #0xa4]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [sb, #0xc]
L970cc:
    ldr r0, [sb, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [sb, #0xc]
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bge L97108
    ldrh r0, [r8, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r8, #4]
    movhs r0, #0
    strhsh r0, [r8, #6]
L97108:
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne L9713c
    mov r0, #0
    strh r0, [r8, #6]
    mov r0, #3
    strh r0, [r8, #4]
    add r1, r8, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
L9713c:
    ldrsh r1, [sb, #0x66]
    ldrh r0, [sb, #0x8e]
    cmp r1, r0
    bne L97170
    ldr r0, [sp, #0xc]
    bl func_ov002_02096cc4
    ldr r1, [r7, #8]
    mov r0, #4
    str r1, [sp]
    ldr r2, [r7]
    ldr r3, [r7, #4]
    mov r1, #0
    bl func_ov002_02076258
L97170:
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne L971a8
    add r2, r6, #0x28
    ldr r1, [r2]
    ldr r0, [sp, #0xc]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r5]
    orr r1, r1, #8
    str r1, [r5]
    bl func_ov002_0207c584
L971a8:
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne L971c8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L971c8:
    ldr r0, [r8, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [sp, #0xc]
    mov r1, #0
    str r1, [sb, #0xc]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [sb, #0xd1]
    ldrb r1, [sb, #1]
    ldr r0, [sp, #0x10]
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9720c:
    add r1, sb, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [sb, #0x8c]
    ldrsh r4, [sb, #0x66]
    ldr r10, [sb, #0x90]
    add r0, r1, #0xc
    cmp r4, r0
    movgt r4, r0
    ldr r0, [sb, #0x9c]
    sub r0, r0, r10
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r10, r0
    str r0, [sb, #4]
    ldr r10, [sb, #0x94]
    ldr r0, [sb, #0xa0]
    ldrh r1, [sb, #0x8c]
    sub r0, r0, r10
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r10, r0
    str r0, [sb, #8]
    ldrh r1, [sb, #0x8e]
    ldrsh r3, [sb, #0x66]
    cmp r3, r1
    bge L972a0
    ldr r0, [sb, #0xbc]
    ldr r2, [sb, #0xb0]
    mul r1, r0, r3
    mul r0, r3, r1
    mul r1, r2, r3
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [sb, #0xc]
    b L972c0
L972a0:
    ldr r0, [sb, #0xc8]
    sub r2, r3, r1
    mul r1, r0, r2
    mul r0, r2, r1
    ldr r1, [sb, #0xa4]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [sb, #0xc]
L972c0:
    ldr r0, [sb, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [sb, #0xc]
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #0xc
    cmp r1, r0
    bge L972fc
    ldrh r0, [r8, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r8, #4]
    movhs r0, #0
    strhsh r0, [r8, #6]
L972fc:
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #0xc
    cmp r1, r0
    bne L97330
    mov r0, #0
    strh r0, [r8, #6]
    mov r0, #3
    strh r0, [r8, #4]
    add r1, r8, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
L97330:
    ldrsh r1, [sb, #0x66]
    ldrh r0, [sb, #0x8e]
    cmp r1, r0
    bne L97364
    ldr r0, [sp, #0xc]
    bl func_ov002_02096a64
    ldr r1, [r7, #8]
    mov r0, #4
    str r1, [sp]
    ldr r2, [r7]
    ldr r3, [r7, #4]
    mov r1, #5
    bl func_ov002_02076258
L97364:
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #0xc
    cmp r1, r0
    bne L9739c
    add r2, r6, #0x28
    ldr r1, [r2]
    ldr r0, [sp, #0xc]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r5]
    orr r1, r1, #8
    str r1, [r5]
    bl func_ov002_0207c584
L9739c:
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #0xb
    cmp r1, r0
    bne L973bc
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L973bc:
    ldr r0, [r8, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [sp, #0xc]
    mov r1, #0
    str r1, [sb, #0xc]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [sb, #0xd1]
    ldrb r1, [sb, #1]
    ldr r0, [sp, #0x10]
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L97400:
    add r1, sb, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r1, [sb, #0x66]
    cmp r1, #0xc
    ble L97440
    ldr r0, [sb, #0xbc]
    sub r3, r1, #0xc
    mul r1, r0, r3
    ldr r2, [sb, #0xb0]
    mul r0, r3, r1
    mul r1, r2, r3
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [sb, #0xc]
L97440:
    ldr r0, [sb, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [sb, #0xc]
    ldrsh r0, [sb, #0x66]
    cmp r0, #5
    bne L97480
    add r2, r6, #0x28
    ldr r1, [r2]
    ldr r0, [sp, #0xc]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r5]
    orr r1, r1, #8
    str r1, [r5]
    bl func_ov002_0207c584
L97480:
    ldrsh r0, [sb, #0x66]
    cmp r0, #6
    bne L97498
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L97498:
    ldrsh r1, [sb, #0x66]
    ldrh r0, [sb, #0x8e]
    cmp r1, r0
    bne L974cc
    ldr r0, [sp, #0xc]
    bl func_ov002_02096798
    ldr r1, [r7, #8]
    mov r0, #4
    str r1, [sp]
    ldr r2, [r7]
    ldr r3, [r7, #4]
    mov r1, #2
    bl func_ov002_02076258
L974cc:
    ldr r0, [r8, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    str r2, [sb, #0xc]
    strb r2, [sb, #0xd1]
    ldrb r1, [sb, #1]
    ldr r0, [sp, #0x10]
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L97504:
    add r1, sb, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrb r0, [r8, #2]
    cmp r0, #0x30
    bgt L97548
    cmp r0, #0x30
    bge L976d8
    cmp r0, #4
    addls pc, pc, r0, lsl #2
    b L97b20
    b L97b20
    b L9755c
    b L9755c
    b L9755c
    b L9755c
L97548:
    cmp r0, #0x31
    beq L976d8
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9755c:
    ldr r0, [sp, #0x20]
    ldr r0, [r0]
    cmp r0, #0
    bne L9761c
    ldrsh r5, [sb, #0x66]
    ldrh r1, [sb, #0x8c]
    ldr r6, [sb, #0x90]
    ldr r0, [sb, #0x9c]
    cmp r5, r1
    movgt r5, r1
    sub r0, r0, r6
    mul r0, r5, r0
    bl _s32_div_f
    add r0, r6, r0
    str r0, [sb, #4]
    ldr r6, [sb, #0x94]
    ldr r0, [sb, #0xa0]
    ldrh r1, [sb, #0x8c]
    sub r0, r0, r6
    mul r0, r5, r0
    bl _s32_div_f
    add r0, r6, r0
    str r0, [sb, #8]
    ldrsh r1, [sb, #0x66]
    ldrh r0, [sb, #0x8c]
    cmp r1, r0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #0
    strh r0, [sb, #0x66]
    ldr r0, [r4]
    cmp r0, #0
    bge L97600
    ldrb r1, [sb, #1]
    ldr r0, [sp, #0x10]
    mov r2, #0x30
    bl func_ov002_0204d22c
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L97600:
    ldrb r1, [sb, #1]
    ldr r0, [sp, #0x10]
    mov r2, #0x31
    bl func_ov002_0204d22c
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9761c:
    ldrsh r4, [sb, #0x66]
    ldrh r1, [sb, #0x8c]
    ldr r5, [sb, #0x9c]
    ldr r0, [sb, #0x90]
    cmp r4, r1
    movgt r4, r1
    sub r0, r0, r5
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r5, r0
    str r0, [sb, #4]
    ldr r5, [sb, #0xa0]
    ldr r0, [sb, #0x94]
    ldrh r1, [sb, #0x8c]
    sub r0, r0, r5
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r5, r0
    str r0, [sb, #8]
    ldrsh r1, [sb, #0x66]
    ldrh r0, [sb, #0x8c]
    cmp r1, r0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add r1, r6, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [sb, #0xd1]
    ldr r0, [r10]
    cmp r0, #0
    bne L976c0
    ldrb r1, [sb, #1]
    ldr r0, [sp, #0x10]
    mov r2, #0xb
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L976c0:
    ldrb r1, [sb, #1]
    ldr r0, [sp, #0x10]
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L976d8:
    ldrsh r0, [sb, #0x66]
    cmp r0, #7
    bne L97708
    add r2, r6, #0x28
    ldr r1, [r2]
    ldr r0, [sp, #0xc]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r5]
    orr r1, r1, #8
    str r1, [r5]
    bl func_ov002_0207c584
L97708:
    ldrsh r0, [sb, #0x66]
    cmp r0, #8
    bne L97750
    ldr r0, [r4]
    mov r4, #0x38
    cmp r0, #0
    movlt r0, #0x190000
    rsblt r2, r0, #0
    mov r0, #0x280000
    str r0, [sp]
    ldr r0, [sp, #0xc]
    movge r2, #0x190000
    str r0, [sp, #4]
    mov r0, #4
    mov r1, #6
    mov r3, #0
    str r4, [sp, #8]
    bl func_ov002_02072ccc
L97750:
    ldrsh r0, [sb, #0x66]
    cmp r0, #0x14
    bne L97800
    ldrb r0, [sb, #2]
    mov r1, #0
    movs r0, r0, lsr #1
    moveq r10, #1
    movne r10, #0
    and r0, r10, #0xff
    bl func_ov002_02080160
    add r0, r11, r10, lsl #2
    ldr r0, [r0, #0x40]
    cmp r0, #0
    ble L97790
    mov r0, r10
    bl func_ov002_0207b35c
L97790:
    ldr r0, =data_ov002_02102070
    mov r7, #0
    ldr r0, [r0]
    add r8, r0, #0x2e4
    mov r6, r7
    mov r5, #0x2c
    mov r4, #4
    mov r11, #7
L977b0:
    ldrb r0, [r8]
    cmp r0, #0
    beq L977f0
    ldrb r0, [r8, #2]
    mov r0, r0, lsr #1
    cmp r0, r10
    bne L977f0
    str r6, [sp]
    and r0, r7, #0xff
    str r0, [sp, #4]
    str r5, [sp, #8]
    mov r0, r4
    mov r1, r11
    mov r2, r6
    mov r3, r6
    bl func_ov002_02072ccc
L977f0:
    add r7, r7, #1
    cmp r7, #4
    add r8, r8, #0x158
    blt L977b0
L97800:
    ldrsh r0, [sb, #0x66]
    cmp r0, #0x40
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [sp, #0x20]
    mov r1, #1
    str r1, [r0]
    mov r0, #0
    strh r0, [sb, #0x66]
    ldr r1, [sb, #0x94]
    ldr r0, [sb, #0xa0]
    ldr r3, [sb, #0x90]
    ldr r2, [sb, #0x9c]
    sub r4, r1, r0
    mov r0, r4
    sub r6, r3, r2
    bl func_02034148
    mov r5, r0
    mov r0, r6
    bl func_02034148
    cmp r5, r0
    ble L9786c
    cmp r4, #0
    movlt r2, #4
    movge r2, #3
    b L978ac
L9786c:
    ldrb r0, [sb, #1]
    cmp r6, #0
    movlt r2, #1
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    movge r2, #2
    cmp r0, #1
    bne L978a0
    cmp r4, #0
    movlt r0, #1
    strlt r0, [sp, #0x18]
    b L978ac
L978a0:
    cmp r4, #0
    mvngt r0, #0
    strgt r0, [sp, #0x18]
L978ac:
    ldrb r3, [sb, #1]
    ldr r1, [sp, #0x18]
    ldr r0, [sp, #0x10]
    add r1, r3, r1
    and r2, r2, #0xff
    and r1, r1, #0xff
    bl func_ov002_0204d270
    ldr r2, =data_ov002_02102070
    ldr r1, [sp, #0x14]
    ldr r0, [sp, #0xc]
    ldr r4, [r2]
    add r3, r1, r0
    ldr r0, [sp, #0x1c]
    ldrb r2, [r3, #4]
    ldr r1, [r0]
    add r3, r4, #0x2e4
    mov r0, #0x158
    mla r3, r2, r0, r3
    cmp r1, #0
    bne L97918
    ldrb r0, [r3, #2]
    ldrb r1, [r3, #1]
    mov r2, #0xb
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L97918:
    ldrb r0, [r3, #2]
    ldrb r1, [r3, #1]
    mov r2, #0
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L97934:
    add r1, sb, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [sb, #0x8c]
    ldrsh r4, [sb, #0x66]
    ldr r10, [sb, #0x90]
    add r0, r1, #0x18
    cmp r4, r0
    movgt r4, r0
    ldr r0, [sb, #0x9c]
    sub r0, r0, r10
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r10, r0
    str r0, [sb, #4]
    ldr r10, [sb, #0x94]
    ldr r0, [sb, #0xa0]
    ldrh r1, [sb, #0x8c]
    sub r0, r0, r10
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r10, r0
    str r0, [sb, #8]
    ldrh r1, [sb, #0x8e]
    ldrsh r3, [sb, #0x66]
    cmp r3, r1
    bge L979c8
    ldr r0, [sb, #0xbc]
    ldr r2, [sb, #0xb0]
    mul r1, r0, r3
    mul r0, r3, r1
    mul r1, r2, r3
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [sb, #0xc]
    b L979e8
L979c8:
    ldr r0, [sb, #0xc8]
    sub r2, r3, r1
    mul r1, r0, r2
    mul r0, r2, r1
    ldr r1, [sb, #0xa4]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [sb, #0xc]
L979e8:
    ldr r0, [sb, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [sb, #0xc]
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bge L97a24
    ldrh r0, [r8, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r8, #4]
    movhs r0, #0
    strhsh r0, [r8, #6]
L97a24:
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne L97a58
    mov r0, #0
    strh r0, [r8, #6]
    mov r0, #3
    strh r0, [r8, #4]
    add r1, r8, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
L97a58:
    ldrsh r1, [sb, #0x66]
    ldrh r0, [sb, #0x8e]
    cmp r1, r0
    bne L97a8c
    ldr r0, [sp, #0xc]
    bl func_ov002_020964d0
    ldr r1, [r7, #8]
    mov r0, #4
    str r1, [sp]
    ldr r2, [r7]
    ldr r3, [r7, #4]
    mov r1, #3
    bl func_ov002_02076258
L97a8c:
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne L97ac8
    add r2, r6, #0x28
    ldr r0, [r2]
    ldr r1, =0x00000808
    orr r0, r0, #2
    str r0, [r2]
    ldr r2, [r5]
    ldr r0, [sp, #0xc]
    orr r1, r2, r1
    str r1, [r5]
    bl func_ov002_0207c584
L97ac8:
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne L97ae8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L97ae8:
    ldr r0, [r8, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [sp, #0xc]
    mov r1, #0
    str r1, [sb, #0xc]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [sb, #0xd1]
    ldrb r1, [sb, #1]
    ldr r0, [sp, #0x10]
    bl func_ov002_0204d350
L97b20:
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}