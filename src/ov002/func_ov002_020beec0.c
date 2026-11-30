#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d044();
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d2b4();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_0204f7c4();
extern u32 func_ov002_0204f808();
extern u32 func_ov002_02052650();
extern u32 func_ov002_020589d0();
extern u32 func_ov002_0205911c();
extern u32 func_ov002_0205a670();
extern u32 func_ov002_0205bf7c();
extern u32 func_ov002_0206066c();
extern u32 func_ov002_02062b48();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_020781d8();
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_02078d4c();
extern u32 func_ov002_02078d9c();
extern u32 func_ov002_02079124();
extern u32 func_ov002_02079c7c();
extern u32 func_ov002_0207a840();
extern u32 func_ov002_0207b35c();
extern u32 func_ov002_0207c4f8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_02080160();
extern u32 func_ov002_02084ba8();
extern u32 func_ov002_02085468();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020bcf9c();
extern u32 func_ov002_020bcfe0();
extern u32 func_ov002_020bd068();
extern u32 func_ov002_020bd334();
extern u32 func_ov002_020bd5e8();
extern u32 func_ov002_020bd694();
extern u32 func_ov002_020bd7c4();
extern u32 func_ov002_020bdb14();
extern u32 func_ov002_020bdd80();
extern u32 func_ov002_020bdf38();
extern u32 func_ov002_020be490();
extern u32 func_ov002_020be71c();
extern u32 func_ov002_020bec84();
extern u32 func_ov002_020f117c();
asm void func_ov002_020beec0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x5c
    mov sb, r0
    mov r1, #0x158
    mul r3, sb, r1
    ldr r1, [pc, #0xb94]
    ldr r7, [pc, #0xb94]
    ldr r5, [r1]
    mov r2, #0x1c
    add r1, r5, #0x2e4
    add r6, r5, r3
    add r8, r1, r3
    ldr r3, [pc, #0xb80]
    ldrb r1, [r8, #0xd1]
    add r3, r5, r3
    str r3, [sp, #0x10]
    add r3, r5, r7
    str r3, [sp, #0x14]
    ldrb r10, [r6, #0x2e6]
    add r3, r5, #0x274
    ldr r4, [pc, #0xb64]
    mla r7, r10, r2, r3
    add r3, r8, #0xb8
    str r3, [sp, #0x1c]
    add r3, r8, #0xc0
    add r2, r8, #0xac
    str r3, [sp, #0x20]
    add r3, r8, #0x90
    str r2, [sp, #0x18]
    ldr r11, [pc, #0xb44]
    add r6, r5, r4
    add r4, r5, r11
    cmp r1, #8
    add r11, r8, #0xa8
    add r2, r8, #0xb4
    str r3, [sp, #0x24]
    addls pc, pc, r1, lsl #2
    b Lc0724
    b Lc0724
    b Lbef7c
    b Lbf294
    b Lbf58c
    b Lbfc7c
    b Lbfdec
    b Lbffd0
    b Lc0114
    b Lc01b8
Lbef7c:
    add r3, r8, #0x66
    ldrsh r1, [r3]
    add r1, r1, #1
    strh r1, [r3]
    ldr r1, [r11]
    cmp r1, #0
    beq Lbefac
    cmp r1, #1
    beq Lbf0f8
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbefac:
    ldrb r1, [r7, #2]
    cmp r1, #8
    bne Lbf06c
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Lbefe4
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lbefe4:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lbeffc
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lbeffc:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lbf030
    mov r0, sb
    bl func_ov002_020bec84
    ldr r1, [r6, #8]
    mov r0, #0x1b
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
Lbf030:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    add r0, r0, #1
    cmp r1, r0
    bne Lbf04c
    mov r0, sb
    bl func_ov002_0205911c
Lbf04c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    beq Lbf0a8
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0
    bl func_ov002_0204d270
    b Lbf0a8
Lbf06c:
    ldrb r0, [r5, #0x100]
    cmp r0, #0
    beq Lbf0a8
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbf0a8:
    ldr r0, [sp, #0x18]
    ldr r1, [r0]
    mvn r0, #0
    cmp r1, r0
    addeq sp, sp, #0x5c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, #1
    str r0, [r11]
    mov r0, #0
    strh r0, [r8, #0x66]
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x2d
    bl func_ov002_0204d270
    mov r0, sb
    bl func_ov002_02078208
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbf0f8:
    ldrh r1, [r8, #0x8c]
    ldr r0, [sp, #0x18]
    ldrsh r5, [r8, #0x66]
    ldr r4, [r0]
    add r0, r1, #0x10
    cmp r5, r0
    ldr r11, [r2]
    movgt r5, r0
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    str r0, [sp, #0x34]
    sub r0, r2, r0
    mul r0, r5, r0
    bl _s32_div_f
    ldr r1, [sp, #0x34]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x38]
    sub r0, r2, r0
    mul r0, r5, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x38]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrsh r3, [r8, #0x66]
    cmp r3, r4
    bge Lbf194
    ldr r0, [r8, #0xbc]
    ldr r2, [r8, #0xb0]
    mul r1, r0, r3
    mul r0, r3, r1
    mul r1, r2, r3
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
    b Lbf1b4
Lbf194:
    ldr r0, [r8, #0xc8]
    sub r2, r3, r4
    mul r1, r0, r2
    mul r0, r2, r1
    ldr r1, [r8, #0xa4]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
Lbf1b4:
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldrsh r0, [r8, #0x66]
    cmp r0, r11
    bge Lbf1e8
    ldrh r0, [r7, #4]
    cmp r0, #2
    movhs r0, #1
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Lbf1e8:
    ldrsh r0, [r8, #0x66]
    cmp r0, r11
    bne Lbf220
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #2
    strh r0, [r7, #4]
    add r3, r7, #0x18
    ldr r1, [r3]
    mov r0, #0xc
    orr r2, r1, #2
    mov r1, #1
    str r2, [r3]
    bl func_ov002_020882b8
Lbf220:
    ldrsh r0, [r8, #0x66]
    cmp r0, r4
    bne Lbf250
    mov r0, sb
    bl func_ov002_020be71c
    ldr r1, [r6, #8]
    mov r0, #0x1b
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #1
    bl func_ov002_02076258
Lbf250:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x5c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r1, #0
    mov r0, sb
    str r1, [r8, #0xc]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbf294:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldr r1, [r11]
    cmp r1, #0
    beq Lbf2c4
    cmp r1, #1
    beq Lbf410
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbf2c4:
    ldrb r1, [r7, #2]
    cmp r1, #5
    bne Lbf384
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Lbf2fc
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lbf2fc:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lbf314
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lbf314:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lbf348
    mov r0, sb
    bl func_ov002_020be490
    ldr r1, [r6, #8]
    mov r0, #0x1b
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #3
    bl func_ov002_02076258
Lbf348:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    add r0, r0, #1
    cmp r1, r0
    bne Lbf364
    mov r0, sb
    bl func_ov002_0205911c
Lbf364:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    beq Lbf3c0
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0
    bl func_ov002_0204d270
    b Lbf3c0
Lbf384:
    ldrb r0, [r5, #0x100]
    cmp r0, #0
    beq Lbf3c0
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbf3c0:
    ldr r0, [sp, #0x18]
    ldr r1, [r0]
    mvn r0, #0
    cmp r1, r0
    addeq sp, sp, #0x5c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, #1
    str r0, [r11]
    mov r0, #0
    strh r0, [r8, #0x66]
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x2e
    bl func_ov002_0204d270
    mov r0, sb
    bl func_ov002_02078208
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbf410:
    ldrh r1, [r8, #0x8c]
    ldr r0, [sp, #0x18]
    ldrsh r4, [r8, #0x66]
    ldr r5, [r0]
    add r0, r1, #0x15
    cmp r4, r0
    movgt r4, r0
    ldr r11, [r8, #0x90]
    ldr r0, [r8, #0x9c]
    sub r0, r0, r11
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r11, r0
    str r0, [r8, #4]
    ldr r11, [r8, #0x94]
    ldr r0, [r8, #0xa0]
    ldrh r1, [r8, #0x8c]
    sub r0, r0, r11
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r11, r0
    str r0, [r8, #8]
    ldrsh r3, [r8, #0x66]
    cmp r3, r5
    bge Lbf498
    ldr r0, [r8, #0xbc]
    ldr r2, [r8, #0xb0]
    mul r1, r0, r3
    mul r0, r3, r1
    mul r1, r2, r3
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
    b Lbf4b8
Lbf498:
    ldr r0, [r8, #0xc8]
    sub r2, r3, r5
    mul r1, r0, r2
    mul r0, r2, r1
    ldr r1, [r8, #0xa4]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
Lbf4b8:
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldrsh r0, [r8, #0x66]
    cmp r0, r5
    bge Lbf4ec
    ldrh r0, [r7, #4]
    cmp r0, #4
    movhs r0, #3
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Lbf4ec:
    ldrsh r0, [r8, #0x66]
    cmp r0, r5
    bne Lbf548
    mov r0, sb
    bl func_ov002_020bdf38
    ldr r1, [r6, #8]
    mov r0, #0x1b
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #4
    bl func_ov002_02076258
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #4
    strh r0, [r7, #4]
    add r3, r7, #0x18
    ldr r1, [r3]
    mov r0, #0xc
    orr r2, r1, #2
    mov r1, #1
    str r2, [r3]
    bl func_ov002_020882b8
Lbf548:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x5c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r1, #0
    mov r0, sb
    str r1, [r8, #0xc]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbf58c:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldr r0, [r11]
    cmp r0, #0
    beq Lbf5bc
    cmp r0, #1
    beq Lbf968
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbf5bc:
    ldrsh r0, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r2, [r8, #0x9c]
    str r0, [sp, #0x4c]
    cmp r0, r1
    ldr r0, [r8, #0x90]
    strgt r1, [sp, #0x4c]
    str r0, [sp, #0x3c]
    sub r0, r2, r0
    ldr r2, [sp, #0x4c]
    mul r0, r2, r0
    bl _s32_div_f
    ldr r1, [sp, #0x3c]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x40]
    sub r0, r2, r0
    ldr r2, [sp, #0x4c]
    ldrh r1, [r8, #0x8c]
    mul r0, r2, r0
    bl _s32_div_f
    ldr r1, [sp, #0x40]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    cmp r1, r0
    bge Lbf658
    ldr r0, [r8, #0xbc]
    ldr r3, [r8, #0xb0]
    mul r2, r0, r1
    mul r0, r3, r1
    mul r2, r1, r2
    add r1, r2, r2, lsr #31
    add r0, r0, r1, asr #1
    str r0, [r8, #0xc]
    b Lbf678
Lbf658:
    sub r3, r1, r0
    ldr r0, [r8, #0xc8]
    ldr r2, [r8, #0xa4]
    mul r1, r0, r3
    mul r0, r3, r1
    add r0, r0, r0, lsr #31
    add r0, r2, r0, asr #1
    str r0, [r8, #0xc]
Lbf678:
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldrb r0, [r7, #2]
    cmp r0, #0x12
    bne Lbf760
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bge Lbf6bc
    ldrh r0, [r7, #4]
    cmp r0, #4
    movhs r0, #3
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Lbf6bc:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lbf714
    mov r0, sb
    bl func_ov002_020bdd80
    mov r0, #0
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    bl func_ov002_020766c4
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #4
    strh r0, [r7, #4]
    add r2, r7, #0x18
    ldr r1, [r2]
    mov r0, #0xc
    orr r1, r1, #2
    str r1, [r2]
    mov r1, #1
    bl func_ov002_020882b8
Lbf714:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0xe
    bne Lbf744
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lbf744:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    beq Lbf760
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0
    bl func_ov002_0204d270
Lbf760:
    ldr r0, [sp, #0x18]
    ldr r1, [r0]
    mvn r0, #0
    cmp r1, r0
    addeq sp, sp, #0x5c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrsh r0, [r8, #0x66]
    cmp r0, r1
    addne sp, sp, #0x5c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [sp, #0x1c]
    ldr r4, [r0]
    and r0, r4, #0xff
    bl func_ov002_020bdb14
    mov r0, sb
    and r1, r4, #0xff
    bl func_ov002_020bd694
    ldr r1, [sp, #0x20]
    mov r2, #0x2e
    str r0, [r1]
    mov r0, #1
    str r0, [r11]
    mov r0, #0
    strh r0, [r8, #0x66]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d270
    mov r0, #0
    ldr r1, [sp, #0x20]
    str r0, [r8, #0xc]
    ldr r1, [r1]
    cmp r1, #2
    bne Lbf810
    cmp r10, #0
    moveq r0, #1
    mov r1, r4
    mov r2, #1
    bl func_ov002_020f117c
    cmp r0, #1
    addeq sp, sp, #0x5c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
Lbf810:
    mov r0, #7
    mov r1, #0
    bl func_ov002_020882b8
    ldr r1, [r6, #8]
    mov r0, #0x1b
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #6
    bl func_ov002_02076258
    ldr r10, [r8, #0xcc]
    ldr r0, [pc, #0x22c]
    ldrb r1, [r10, #2]
    ldr r2, [r0]
    mov r0, #0x1c
    add r2, r2, #0x274
    mla r2, r1, r0, r2
    ldr r1, [r10, #4]
    ldr r0, [r6, #0xc]
    cmp r1, r0
    movle r1, #1
    movgt r1, #0
    ldrb r0, [r10, #0xd1]
    and r7, r1, #0xff
    cmp r0, #0
    bne Lbf8cc
    ldrb r0, [r2, #2]
    bl func_ov002_0207a840
    cmp r0, #0
    bne Lbf8cc
    ldrb r0, [r10, #2]
    add r2, r7, #0x40
    ldrb r1, [r10, #1]
    and r2, r2, #0xff
    bl func_ov002_0204d2b4
    ldr r0, [r10, #0xf8]
    str r0, [r10, #0x74]
    ldr r0, [r10, #0xf8]
    str r0, [r10, #0x70]
    ldrsh r1, [r6, #2]
    ldrsh r0, [r6, #0xe]
    sub r0, r1, r0
    strh r0, [r10, #0x78]
    ldrsh r1, [r6, #6]
    ldrsh r0, [r6, #0x12]
    sub r0, r1, r0
    strh r0, [r10, #0x7a]
Lbf8cc:
    ldr r0, [sp, #0x20]
    ldr r0, [r0]
    cmp r0, #0
    addeq sp, sp, #0x5c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    cmp r0, #1
    beq Lbf900
    cmp r0, #2
    beq Lbf918
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbf900:
    and r0, r4, #0xff
    mov r1, #1
    bl func_ov002_02085468
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbf918:
    ldrb r2, [r8, #2]
    mov r1, r7
    and r0, r4, #0xff
    add r2, r5, r2, lsr #1
    strb sb, [r2, #0x119]
    bl func_ov002_020bd5e8
    ldr r0, [sp, #0x10]
    mov r1, sb
    add r3, r0, r4
    mov r2, #1
    and r0, r4, #0xff
    strb r2, [r3, #9]
    bl func_ov002_02084ba8
    mov r1, sb
    and r0, r4, #0xff
    mov r2, #2
    bl func_ov002_0206066c
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbf968:
    ldr r1, [sp, #0x18]
    ldrsh r0, [r8, #0x66]
    ldr r1, [r1]
    cmp r0, r1
    bge Lbf9a0
    ldr r2, [r8, #0xbc]
    ldr r4, [r8, #0xb0]
    mul r3, r2, r0
    mul r2, r0, r3
    mul r3, r4, r0
    add r0, r2, r2, lsr #31
    add r0, r3, r0, asr #1
    str r0, [r8, #0xc]
    b Lbf9c0
Lbf9a0:
    ldr r2, [r8, #0xc8]
    sub r3, r0, r1
    mul r0, r2, r3
    mul r0, r3, r0
    ldr r2, [r8, #0xa4]
    add r0, r0, r0, lsr #31
    add r0, r2, r0, asr #1
    str r0, [r8, #0xc]
Lbf9c0:
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldrsh r0, [r8, #0x66]
    cmp r0, r1
    bge Lbf9f4
    ldrh r0, [r7, #4]
    cmp r0, #4
    movhs r0, #3
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Lbf9f4:
    ldrsh r0, [r8, #0x66]
    cmp r0, r1
    bne Lbfac0
    mov r0, sb
    bl func_ov002_020bd7c4
    ldr r1, [r6, #8]
    mov r0, #0x1b
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #7
    bl func_ov002_02076258
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #4
    strh r0, [r7, #4]
    add r2, r7, #0x18
    ldr r1, [r2]
    mov r0, #0xc
    orr r1, r1, #2
    str r1, [r2]
    mov r1, #1
    bl func_ov002_020882b8
    ldr r0, [sp, #0x20]
    ldr r0, [r0]
    cmp r0, #0
    beq Lbfa84
    cmp r0, #1
    beq Lbfa84
    cmp r0, #2
    b Lbfac0
    dcd data_ov002_02102070
    dcd 0x00004bbc
    dcd 0x00003654
    dcd 0x00001824
    dcd 0x00001e6c
Lbfa84:
    bl func_ov002_02062b48
    ldr r1, [r8, #0xcc]
    ldr r2, [pc, #-0x24]
    ldrb r0, [r1, #2]
    ldr r3, [r2]
    mov r2, #0x1c
    mla r2, r0, r2, r3
    ldrb r2, [r2, #0x276]
    add r2, r2, #0xc0
    and r2, r2, #0xff
    cmp r2, #1
    bhi Lbfac0
    ldrb r1, [r1, #1]
    mov r2, #0
    bl func_ov002_0204d350
Lbfac0:
    ldr r6, [r8, #0xcc]
    ldr r0, [pc, #-0x5c]
    ldrb r1, [r6, #2]
    ldr r2, [r0]
    mov r0, #0x1c
    add r2, r2, #0x274
    mla r4, r1, r0, r2
    ldrb r1, [r4, #2]
    add r0, r1, #0xc0
    and r0, r0, #0xff
    cmp r0, #1
    bhi Lbfb84
    mov r2, r6
    mov r0, #1
    bl func_ov002_0205bf7c
    add r1, sp, #0x54
    add r0, r6, #4
    bl func_ov002_0204f808
    add r0, r6, #4
    add r1, sp, #0x52
    add r2, sp, #0x50
    bl func_ov002_0204f7c4
    ldrb r0, [sp, #0x50]
    str r0, [sp]
    ldrsh r11, [sp, #0x56]
    ldrsh r2, [sp, #0x58]
    ldrb r0, [r6, #2]
    ldrh r1, [sp, #0x54]
    sub r2, r11, r2
    mov r2, r2, lsl #0x10
    ldrsh r3, [sp, #0x52]
    mov r2, r2, lsr #0x10
    bl func_ov002_0204d044
    add r1, r6, #0x4c
    ldr r0, [r1]
    orr r0, r0, #0x80
    str r0, [r1]
    ldrh r0, [r4, #4]
    strh r0, [r6, #0x44]
    ldrsh r0, [sp, #0x52]
    strh r0, [r6, #0x40]
    ldrb r0, [sp, #0x50]
    strb r0, [r6, #0x42]
    ldrh r1, [sp, #0x54]
    ldrh r0, [sp, #0x56]
    strh r1, [r6, #0x46]
    strh r0, [r6, #0x48]
    ldrh r0, [sp, #0x58]
    strh r0, [r6, #0x4a]
Lbfb84:
    ldr r0, [sp, #0x20]
    ldr r0, [r0]
    cmp r0, #0
    beq Lbfbb0
    cmp r0, #1
    beq Lbfbb0
    cmp r0, #2
    beq Lbfbf4
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbfbb0:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x5c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r1, #0
    mov r0, sb
    str r1, [r8, #0xc]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbfbf4:
    ldrb r0, [r7, #2]
    cmp r0, #0x2e
    bne Lbfc34
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x5c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    str r2, [r8, #0xc]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d270
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbfc34:
    ldrb r0, [r5, #0x100]
    cmp r0, #0
    addeq sp, sp, #0x5c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    bl func_ov002_02062b48
    mov r1, #0
    mov r0, sb
    str r1, [r8, #0xc]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbfc7c:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrb r1, [r7, #2]
    cmp r1, #0xc
    beq Lbfd00
    cmp r1, #0xe
    beq Lbfd8c
    cmp r1, #0xf
    addne sp, sp, #0x5c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    beq Lbfcec
    ldrsh r0, [r8, #0x6a]
    cmp r0, #0x29
    bne Lbfcec
    mov r0, #0
    strh r0, [r8, #0x68]
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0xc
    bl func_ov002_0204d22c
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbfcec:
    mov r0, sb
    bl func_ov002_02052650
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbfd00:
    ldrsh r1, [r8, #0x68]
    cmp r1, #0
    bne Lbfd2c
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lbfd2c:
    ldrsh r0, [r8, #0x68]
    cmp r0, #0x10
    bne Lbfd40
    mov r0, sb
    bl func_ov002_0205a670
Lbfd40:
    ldrsh r0, [r8, #0x68]
    cmp r0, #0x3c
    addne r1, r8, #0x68
    ldrnesh r0, [r1]
    addne sp, sp, #0x5c
    addne r0, r0, #1
    strneh r0, [r1]
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0xe
    bl func_ov002_0204d270
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbfd8c:
    ldrsh r1, [r8, #0x66]
    cmp r1, #0x89
    bne Lbfdb8
    bl func_ov002_020bd334
    ldr r1, [r6, #8]
    mov r0, #0x1b
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #9
    bl func_ov002_02076258
Lbfdb8:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x5c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbfdec:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r11, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r11, r1
    str r0, [sp, #0x44]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x44]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x48]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x48]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r2, r0, #3
    cmp r1, r2
    ble Lbfe90
    ldr r0, [r8, #0xbc]
    sub r3, r1, r2
    mul r1, r0, r3
    ldr r2, [r8, #0xb0]
    mul r0, r3, r1
    mul r1, r2, r3
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
Lbfe90:
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bge Lbfecc
    ldrh r0, [r7, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Lbfecc:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne Lbff00
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #3
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Lbff00:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lbff34
    mov r0, sb
    bl func_ov002_020bd068
    ldr r1, [r6, #8]
    mov r0, #0x1b
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0xc
    bl func_ov002_02076258
Lbff34:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne Lbff6c
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lbff6c:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne Lbff8c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lbff8c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x5c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r1, #0
    mov r0, sb
    str r1, [r8, #0xc]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lbffd0:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #0x26
    bne Lc000c
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lc000c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x27
    bne Lc00a4
    movs r0, r10, lsr #1
    moveq r4, #1
    movne r4, #0
    and r0, r4, #0xff
    mov r1, #0
    bl func_ov002_02080160
    ldr r0, [sp, #0x10]
    add r0, r0, r4, lsl #2
    ldr r0, [r0, #0x40]
    cmp r0, #0
    ble Lc004c
    mov r0, r4
    bl func_ov002_0207b35c
Lc004c:
    ldr r0, [pc, #-0x5e4]
    mov r2, #0
    ldr r0, [r0]
    add r1, r0, #0x2e4
Lc005c:
    ldrb r0, [r1]
    cmp r0, #0
    beq Lc0084
    ldrb r0, [r1, #2]
    mov r0, r0, lsr #1
    cmp r0, r4
    bne Lc0084
    and r0, r2, #0xff
    bl func_ov002_020589d0
    b Lc0094
Lc0084:
    add r2, r2, #1
    cmp r2, #4
    add r1, r1, #0x158
    blt Lc005c
Lc0094:
    mov r2, sb
    mov r0, #0x1b
    mov r1, #0xe
    bl func_ov002_020759d4
Lc00a4:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x5c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    ldr r0, [sp, #0x24]
    strb r2, [r8, #0xd1]
    ldr r0, [r0]
    cmp r0, #0
    bne Lc00fc
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0xb
    bl func_ov002_0204d350
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc00fc:
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc0114:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #0x1e
    bne Lc0150
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lc0150:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x1f
    bne Lc0180
    mov r0, sb
    mov r1, #0xf
    bl func_ov002_0207c4f8
    ldr r0, [sp, #0x14]
    mov r1, #0xf
    add r0, r0, sb
    ldrb r2, [r0, #4]
    mov r0, #0x1b
    bl func_ov002_020759d4
Lc0180:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x5c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r2, r5, #0x38
    ldr r1, [r2]
    mov r0, #0
    bic r1, r1, #2
    str r1, [r2]
    add sp, sp, #0x5c
    strb r0, [r8, #0xd1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc01b8:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrb r0, [r8, #0xe4]
    cmp r0, #5
    addls pc, pc, r0, lsl #2
    b Lc0724
    b Lc01f0
    b Lc0304
    b Lc0320
    b Lc0438
    b Lc0694
    b Lc06e4
Lc01f0:
    mov r0, r8
    bl func_ov002_020bcfe0
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #5
    cmp r1, r0
    bne Lc0240
    add r2, r5, #0x28
    ldr r0, [r2]
    ldr r1, [pc, #0x514]
    orr r0, r0, #2
    str r0, [r2]
    ldr r2, [r4]
    mov r0, sb
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c7e8
Lc0240:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bge Lc0260
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c808
Lc0260:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne Lc028c
    mov r0, r7
    mov r1, #3
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lc028c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    addne sp, sp, #0x5c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r3, #0
    str r3, [sp]
    mov r0, #0x60
    str r0, [sp, #4]
    mov r0, #0x1000000
    str r0, [sp, #8]
    ldr r1, [pc, #0x470]
    mov r0, sb
    str r1, [sp, #0xc]
    mov r1, #2
    mov r2, #1
    bl func_ov002_02079124
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
    mov r0, #1
    strb r0, [r8, #0xe4]
    mov r0, #0
    add sp, sp, #0x5c
    strh r0, [r8, #0x66]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc0304:
    bl func_ov002_02078d4c
    cmp r0, #0
    moveq r0, #2
    addeq sp, sp, #0x5c
    streqb r0, [r8, #0xe4]
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
Lc0320:
    mov r0, r8
    bl func_ov002_020bcf9c
    ldrb r0, [r8, #0xe4]
    cmp r0, #1
    bne Lc03e4
    ldr r1, [r5, #0x7c]
    mvn r0, #0
    cmp r1, r0
    addeq sp, sp, #0x5c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, #3
    strb r0, [r8, #0xe4]
    mov r2, #0
    strh r2, [r8, #0x66]
    ldr r1, [r5, #0x7c]
    add r0, r8, #4
    strh r1, [r8, #0x8c]
    str r2, [r8, #0xc]
    add r3, r8, #0x90
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, [r8, #0xa4]
    ldrh r1, [r8, #0x8c]
    mov r0, r0, lsl #1
    bl _s32_div_f
    str r0, [r8, #0xb0]
    ldrh r2, [r8, #0x8c]
    ldr r0, [r8, #0xa4]
    mov r0, r0, lsl #1
    mul r1, r2, r2
    rsb r0, r0, #0
    bl _s32_div_f
    str r0, [r8, #0xbc]
    ldr r0, [r8, #0xa4]
    ldr r1, [pc, #0x384]
    mov r0, r0, lsl #1
    rsb r2, r0, #0
    smull r0, r3, r1, r2
    mov r3, r3, asr #7
    mov r0, r2, lsr #0x1f
    add r3, r0, r3
    mov r0, r7
    mov r1, #0
    str r3, [r8, #0xc8]
    bl func_ov002_0204c7e8
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc03e4:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x5c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, #0
    str r0, [r8, #0xc]
    add r2, r5, #0x38
    ldr r1, [r2]
    mov r0, sb
    bic r1, r1, #2
    str r1, [r2]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc0438:
    ldrb r0, [r8, #0xe5]
    cmp r0, #6
    addls pc, pc, r0, lsl #2
    b Lc04a0
    b Lc0464
    b Lc0488
    b Lc0464
    b Lc0488
    b Lc0464
    b Lc0494
    b Lc0464
Lc0464:
    ldr r1, [r5, #0x7c]
    mov r10, #3
    sub r1, r1, #4
    str r1, [sp, #0x28]
    mov r1, #4
    str r10, [sp, #0x2c]
    str r1, [sp, #0x30]
    mov r4, #1
    b Lc04ac
Lc0488:
    mov r10, #2
    mov r4, #1
    b Lc04ac
Lc0494:
    mov r10, #1
    mov r4, r10
    b Lc04ac
Lc04a0:
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc04ac:
    mov r2, r0, lsr #0x1f
    rsb r1, r2, r0, lsl #31
    adds r1, r2, r1, ror #31
    bne Lc05ec
    ldr r1, [sp, #0x28]
    cmp r1, #1
    movlt r1, #1
    strlt r1, [sp, #0x28]
    cmp r0, #0
    bne Lc04dc
    mov r0, r8
    bl func_ov002_020bcfe0
Lc04dc:
    ldrsh r1, [r8, #0x66]
    ldr r0, [sp, #0x28]
    cmp r1, r0
    bge Lc0504
    ldr r1, [sp, #0x2c]
    mov r0, r7
    bl func_ov002_0204c808
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc0504:
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    bne Lc05b4
    ldr r1, [sp, #0x30]
    mov r0, r7
    bl func_ov002_0204c7e8
    mov r3, #0
    strh r3, [r8, #0x66]
    mov r0, #0x140000
    str r0, [sp]
    str r3, [sp, #4]
    mov r5, #0x1000000
    mov r0, sb
    mov r1, r10
    mov r2, r4
    str r5, [sp, #8]
    bl func_ov002_02078d9c
    ldrb r0, [r8, #0xe5]
    cmp r0, #6
    bhs Lc0584
    add r2, r8, #0xe5
    ldrb r1, [r2]
    mov r0, #0
    add r1, r1, #1
    strb r1, [r2]
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    bl func_ov002_020766c4
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc0584:
    mov r0, #4
    strb r0, [r8, #0xe4]
    ldr r1, [r6, #8]
    mov r0, #0x1b
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #7
    bl func_ov002_02076258
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc05b4:
    ldr r0, [sp, #0x28]
    cmp r1, r0
    addne sp, sp, #0x5c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r1, [sp, #0x2c]
    mov r0, r7
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc05ec:
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x5c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, r7
    mov r1, #1
    bl func_ov002_0204c7e8
    ldr r0, [pc, #-0xba8]
    add r2, r8, #0xe5
    ldr r0, [r0]
    ldrb r3, [r5, #0x78]
    add r7, r0, #0x2e4
    mov r0, #0x158
    ldrb r1, [r2]
    mla r7, r3, r0, r7
    add r0, r1, #1
    strb r0, [r2]
    mov r0, #0
    strh r0, [r8, #0x66]
    ldrb r0, [r7, #2]
    ldrb r1, [r7, #1]
    mov r2, #0x2b
    bl func_ov002_0204d2b4
    mov r3, #0
    str r3, [sp]
    mov r0, #1
    str r0, [sp, #4]
    str r3, [sp, #8]
    ldrb r0, [r5, #0x78]
    mov r1, r10
    mov r2, r4
    bl func_ov002_02078d9c
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #5
    bl func_ov002_020766c4
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc0694:
    mov r0, r8
    bl func_ov002_020bcf9c
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x5c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #5
    strb r0, [r8, #0xe4]
    ldrb r0, [r5, #0x78]
    mov r1, #0xa7
    bl func_ov002_02079c7c
    add r1, r5, #0x38
    ldr r0, [r1]
    add sp, sp, #0x5c
    bic r0, r0, #1
    str r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc06e4:
    mov r0, r8
    bl func_ov002_020bcf9c
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x5c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r1, #0
    mov r0, sb
    str r1, [r8, #0xc]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
Lc0724:
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
    dcd 0x00000808
    dcd 0x00000172
    dcd 0x38e38e39
}