#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d2b4();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02052650();
extern u32 func_ov002_02062dbc();
extern u32 func_ov002_0206d600();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_020781d8();
extern u32 func_ov002_02078d4c();
extern u32 func_ov002_02078d9c();
extern u32 func_ov002_02079124();
extern u32 func_ov002_02079c7c();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_0208f0e8();
extern u32 func_ov002_0208f38c();
extern u32 func_ov002_0208f5ec();
extern u32 func_ov002_0208f860();
extern u32 func_ov002_0208fb54();
extern u32 func_ov002_0208fee8();
extern u32 func_ov002_02090250();
extern u32 func_ov002_02090524();
extern u32 func_ov002_02090810();
extern u32 func_ov002_02090a5c();
extern u32 func_ov002_02090d40();
asm void func_ov002_02090de4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x6c
    mov sb, r0
    mov r1, #0x158
    mul r4, sb, r1
    ldr r1, [pc, #0xe74]
    ldr r3, [pc, #0xe74]
    ldr r5, [r1]
    mov r2, #0x1c
    add r1, r5, #0x2e4
    add r6, r5, r4
    ldrb r10, [r6, #0x2e6]
    add r6, r5, r3
    add r3, r5, #0x274
    add r8, r1, r4
    str r1, [sp, #0x10]
    ldrb r1, [r8, #0xd1]
    ldr r4, [pc, #0xe4c]
    mla r7, r10, r2, r3
    add r4, r5, r4
    cmp r1, #9
    addls pc, pc, r1, lsl #2
    b L925b4
    b L925b4
    b L90e68
    b L91004
    b L91208
    b L9140c
    b L91648
    b L917cc
    b L91888
    b L91964
    b L91c40
L90e68:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrh r1, [r8, #0xdc]
    ands r1, r1, #1
    beq L90f2c
    ldrsh r1, [r8, #0x66]
    cmp r1, #0x27
    ble L90e9c
    cmp r1, #0x6d
    bge L90e9c
    bl func_ov002_02052650
L90e9c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x8b
    bne L90eb0
    mov r0, sb
    bl func_ov002_02090d40
L90eb0:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0xb2
    bne L90ee0
    mov r0, sb
    bl func_ov002_02090a5c
    ldr r1, [r6, #8]
    mov r0, #2
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
L90ee0:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x82
    bne L90f10
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L90f10:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0xac
    bne L90fd0
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    b L90fd0
L90f2c:
    ldrsh r1, [r8, #0x66]
    cmp r1, #9
    ble L90f44
    cmp r1, #0x4f
    bge L90f44
    bl func_ov002_02052650
L90f44:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x6d
    bne L90f58
    mov r0, sb
    bl func_ov002_02090d40
L90f58:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x94
    bne L90f88
    mov r0, sb
    bl func_ov002_02090a5c
    ldr r1, [r6, #8]
    mov r0, #2
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
L90f88:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x64
    bne L90fb8
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L90fb8:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x8e
    bne L90fd0
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L90fd0:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x6c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L91004:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r11, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r11, r1
    str r0, [sp, #0x28]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x28]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x2c]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x2c]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #5
    cmp r1, r0
    bne L910f4
    ldr r0, [r8, #0xa8]
    cmp r0, #0
    bne L910c4
    ldrb r0, [r8, #2]
    cmp r0, #2
    bhs L910b0
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x2f
    bl func_ov002_0204d270
    b L910f4
L910b0:
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x30
    bl func_ov002_0204d270
    b L910f4
L910c4:
    ldrb r0, [r8, #2]
    cmp r0, #2
    bhs L910e4
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x30
    bl func_ov002_0204d270
    b L910f4
L910e4:
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x2f
    bl func_ov002_0204d270
L910f4:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne L9115c
    ldrh r0, [r8, #0xdc]
    ands r0, r0, #1
    beq L9111c
    mov r0, sb
    bl func_ov002_02090810
    b L91124
L9111c:
    mov r0, sb
    bl func_ov002_02090524
L91124:
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #2
    strh r0, [r7, #4]
    add r3, r7, #0x18
    ldr r2, [r3]
    mov r1, #4
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r6, #8]
    str r2, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    bl func_ov002_02076258
L9115c:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #1
    cmp r1, r0
    bne L91194
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L91194:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne L911b0
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L911b0:
    ldrb r0, [r7, #2]
    add r0, r0, #0xd1
    and r0, r0, #0xff
    cmp r0, #1
    addhi sp, sp, #0x6c
    ldmhiia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxhi lr
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x6c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L91208:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [r8, #0x8c]
    ldrsh r11, [r8, #0x66]
    ldr r2, [r8, #0x9c]
    add r0, r1, #0x18
    cmp r11, r0
    movgt r11, r0
    ldr r0, [r8, #0x90]
    str r0, [sp, #0x30]
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x30]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x34]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x34]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrh r1, [r8, #0x8e]
    ldrsh r3, [r8, #0x66]
    cmp r3, r1
    bge L912ac
    ldr r0, [r8, #0xbc]
    ldr r2, [r8, #0xb0]
    mul r1, r0, r3
    mul r0, r3, r1
    mul r1, r2, r3
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
    b L912cc
L912ac:
    ldr r0, [r8, #0xc8]
    sub r2, r3, r1
    mul r1, r0, r2
    mul r0, r2, r1
    ldr r1, [r8, #0xa4]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
L912cc:
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bge L91308
    ldrh r0, [r7, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
L91308:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne L9133c
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #3
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
L9133c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne L91370
    mov r0, sb
    bl func_ov002_02090250
    ldr r1, [r6, #8]
    mov r0, #2
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
L91370:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne L913a8
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L913a8:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne L913c8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L913c8:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x6c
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
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9140c:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r11, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r11, r1
    str r0, [sp, #0x38]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x38]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x3c]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x3c]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r2, r0, #4
    cmp r1, r2
    ble L914b0
    ldr r0, [r8, #0xbc]
    sub r3, r1, r2
    mul r1, r0, r3
    ldr r2, [r8, #0xb0]
    mul r0, r3, r1
    mul r1, r2, r3
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
L914b0:
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bge L914ec
    ldrh r0, [r7, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
L914ec:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne L91520
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #3
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
L91520:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne L915ac
    ldr r0, [r8, #0x4c]
    ands r0, r0, #4
    beq L91548
    mov r0, #2
    bl func_ov002_02062dbc
    b L91574
L91548:
    ldrb r1, [r8, #2]
    mov r0, #0
    cmp r1, #2
    bhs L91568
    ldrh r1, [r8, #0x50]
    ands r1, r1, #0x40
    movne r0, #1
    b L91574
L91568:
    ldrh r1, [r8, #0x50]
    ands r1, r1, #0x80
    movne r0, #1
L91574:
    cmp r0, #0
    bne L91588
    mov r0, sb
    bl func_ov002_0208fee8
    b L91590
L91588:
    mov r0, sb
    bl func_ov002_0208fb54
L91590:
    ldr r1, [r6, #8]
    mov r0, #2
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, r0
    bl func_ov002_02076258
L915ac:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #5
    cmp r1, r0
    bne L915e4
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L915e4:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne L91604
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L91604:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x6c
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
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L91648:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r11, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r11, r1
    str r0, [sp, #0x40]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x40]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x44]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x44]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0xb
    cmp r1, r0
    movlt r0, #0
    strlth r0, [r7, #6]
    strlth r0, [r7, #4]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0xb
    cmp r1, r0
    bne L91704
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #1
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
L91704:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne L91738
    mov r0, sb
    bl func_ov002_0208f860
    ldr r1, [r6, #8]
    mov r0, #2
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, r0
    bl func_ov002_02076258
L91738:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0xb
    cmp r1, r0
    bne L91770
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L91770:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0xa
    cmp r1, r0
    bne L91790
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L91790:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x6c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L917cc:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne L91808
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L91808:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne L91820
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L91820:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne L91854
    mov r0, sb
    bl func_ov002_0208f5ec
    ldr r1, [r6, #8]
    mov r0, #2
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #5
    bl func_ov002_02076258
L91854:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x6c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L91888:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #6
    bne L918c4
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L918c4:
    ldrsh r0, [r8, #0x66]
    cmp r0, #7
    bne L918fc
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #2
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
L918fc:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne L91930
    mov r0, sb
    bl func_ov002_0208f38c
    ldr r1, [r6, #8]
    mov r0, #2
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #6
    bl func_ov002_02076258
L91930:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x6c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L91964:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r3, [r8, #0x66]
    cmp r3, #0x10
    bge L919d0
    ldr r2, [r8, #0x90]
    ldr r0, [r8, #0xb4]
    add sp, sp, #0x6c
    sub r0, r0, r2
    mul r1, r3, r0
    mov r0, r1, asr #3
    add r0, r1, r0, lsr #28
    add r0, r2, r0, asr #4
    str r0, [r8, #4]
    ldr r3, [r8, #0x94]
    ldr r0, [r8, #0xb8]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, r3
    mul r2, r1, r0
    mov r0, r2, asr #3
    add r0, r2, r0, lsr #28
    add r0, r3, r0, asr #4
    str r0, [r8, #8]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L919d0:
    ldrh r1, [r8, #0x8c]
    sub r11, r3, #0x10
    cmp r11, r1
    bge L91a30
    ldr r0, [r8, #0xb4]
    ldr r2, [r8, #0x9c]
    str r0, [sp, #0x48]
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x48]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0xb8]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x4c]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x4c]
    add r0, r1, r0
    str r0, [r8, #8]
    b L91aa0
L91a30:
    ldr r0, [r8, #0x9c]
    ldr r3, [r8, #0xb4]
    ldr r2, [pc, #0x240]
    sub r3, r0, r3
    str r0, [sp, #0x50]
    smull r0, r12, r2, r3
    sub r11, r11, r1
    cmp r11, #0x18
    movgt r11, #0x18
    add r12, r12, r3, lsr #31
    mul r0, r11, r12
    bl _s32_div_f
    ldr r1, [sp, #0x50]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0xa0]
    ldr r2, [r8, #0xb8]
    ldr r1, [pc, #0x204]
    sub r2, r0, r2
    str r0, [sp, #0x54]
    smull r0, r3, r1, r2
    add r3, r3, r2, lsr #31
    mul r0, r11, r3
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x54]
    add r0, r1, r0
    str r0, [r8, #8]
L91aa0:
    ldrh r2, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    cmp r1, r2
    bge L91ad8
    ldr r0, [r8, #0xbc]
    sub r3, r1, #0x10
    mul r1, r0, r3
    ldr r2, [r8, #0xb0]
    mul r0, r3, r1
    mul r1, r2, r3
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
    b L91af8
L91ad8:
    ldr r0, [r8, #0xc8]
    sub r2, r1, r2
    mul r1, r0, r2
    mul r0, r2, r1
    ldr r1, [r8, #0xa4]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
L91af8:
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x10
    bne L91b30
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x39
    bl func_ov002_0204d270
    ldr r0, [pc, #0x158]
    mov r1, #0
    bl func_ov002_020882b8
L91b30:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne L91b68
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L91b68:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bge L91b88
    mov r0, r7
    mov r1, #0
    bl func_ov002_0204c808
L91b88:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne L91bb4
    mov r0, r7
    mov r1, #1
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L91bb4:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne L91be8
    mov r0, sb
    bl func_ov002_0208f0e8
    ldr r1, [r6, #8]
    mov r0, #2
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #8
    bl func_ov002_02076258
L91be8:
    ldrb r0, [r7, #2]
    cmp r0, #0x39
    addne sp, sp, #0x6c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x6c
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
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L91c40:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrb r0, [r8, #0xe4]
    cmp r0, #4
    addls pc, pc, r0, lsl #2
    b L925b4
    b L91c94
    b L91de0
    b L91e58
    b L924d8
    b L92550
    dcd data_ov002_02102070
    dcd 0x00001824
    dcd 0x00001e6c
    dcd 0x55555556
    dcd 0x00000301
    dcd 0x00000808
    dcd 0x00000172
    dcd 0xffffbf8c
L91c94:
    ldrsh r11, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r11, r1
    str r0, [sp, #0x58]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x58]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x5c]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x5c]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #5
    cmp r1, r0
    bne L91d3c
    add r2, r5, #0x28
    ldr r0, [r2]
    ldr r1, [pc, #-0x8c]
    orr r0, r0, #2
    str r0, [r2]
    ldr r2, [r4]
    mov r0, sb
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x3a
    bl func_ov002_0204d22c
L91d3c:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne L91d68
    mov r0, r7
    mov r1, #1
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L91d68:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    addne sp, sp, #0x6c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #1
    strb r0, [r8, #0xe4]
    mov r2, #0
    str r2, [sp]
    mov r0, #0x60
    str r0, [sp, #4]
    str r2, [sp, #8]
    ldr r1, [pc, #-0x118]
    ldr r3, [pc, #-0x118]
    str r1, [sp, #0xc]
    mov r0, sb
    mov r1, #0xf
    mov r2, #8
    bl func_ov002_02079124
    ldr r1, [r6, #8]
    mov r0, #2
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #3
    bl func_ov002_02076258
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L91de0:
    bl func_ov002_02078d4c
    cmp r0, #0
    bne L91e24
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
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L91e24:
    ldr r1, [r5, #0x7c]
    mvn r0, #0
    cmp r1, r0
    movne r0, #2
    strneb r0, [r8, #0xe4]
    movne r0, #0
    strneh r0, [r8, #0x66]
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c808
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L91e58:
    ldrb r0, [r8, #0xe5]
    cmp r0, #8
    addls pc, pc, r0, lsl #2
    b L91ff8
    b L91e8c
    b L91eb4
    b L91edc
    b L91f04
    b L91f2c
    b L91f54
    b L91f80
    b L91fa8
    b L91fd0
L91e8c:
    ldr r1, [r5, #0x7c]
    mov r4, #5
    sub r11, r1, #0xd
    mov r1, #7
    str r1, [sp, #0x18]
    mov r1, #3
    str r1, [sp, #0x1c]
    mov r1, #1
    str r1, [sp, #0x20]
    b L92004
L91eb4:
    mov r1, #0x140000
    str r1, [sp, #0x24]
    rsb r1, r1, #0
    str r1, [sp, #0x14]
    mov r1, #2
    str r1, [sp, #0x1c]
    mov r1, #1
    mov r4, #0xa
    str r1, [sp, #0x20]
    b L92004
L91edc:
    ldr r1, [r5, #0x7c]
    mov r4, #0xd
    sub r11, r1, #0x11
    mov r1, #0xf
    str r1, [sp, #0x18]
    mov r1, #3
    str r1, [sp, #0x1c]
    mov r1, #1
    str r1, [sp, #0x20]
    b L92004
L91f04:
    mov r1, #2
    str r1, [sp, #0x1c]
    mov r1, #3
    str r1, [sp, #0x20]
    mov r1, #0x140000
    str r1, [sp, #0x14]
    mov r1, #0x1e0000
    mov r4, #0x14
    str r1, [sp, #0x24]
    b L92004
L91f2c:
    ldr r1, [r5, #0x7c]
    mov r4, #0x17
    sub r11, r1, #0x1c
    mov r1, #0x1b
    str r1, [sp, #0x18]
    mov r1, #3
    str r1, [sp, #0x1c]
    mov r1, #1
    str r1, [sp, #0x20]
    b L92004
L91f54:
    mov r1, #1
    str r1, [sp, #0x1c]
    mov r1, #0x140000
    str r1, [sp, #0x24]
    ldr r1, [sp, #0x1c]
    mov r4, #0x24
    str r1, [sp, #0x20]
    ldr r1, [sp, #0x24]
    rsb r1, r1, #0
    str r1, [sp, #0x14]
    b L92004
L91f80:
    ldr r1, [r5, #0x7c]
    mov r4, #0x24
    sub r11, r1, #0xb
    mov r1, #0x26
    str r1, [sp, #0x18]
    mov r1, #2
    str r1, [sp, #0x1c]
    mov r1, #1
    str r1, [sp, #0x20]
    b L92004
L91fa8:
    mov r1, #1
    str r1, [sp, #0x1c]
    mov r1, #2
    str r1, [sp, #0x20]
    mov r1, #0x140000
    str r1, [sp, #0x14]
    mov r1, #0x3c0000
    mov r4, #0x2b
    str r1, [sp, #0x24]
    b L92004
L91fd0:
    ldr r1, [r5, #0x7c]
    mov r4, #0x2e
    sub r11, r1, #0x12
    mov r1, #0x30
    str r1, [sp, #0x18]
    mov r1, #3
    str r1, [sp, #0x1c]
    mov r1, #1
    str r1, [sp, #0x20]
    b L92004
L91ff8:
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L92004:
    mov r2, r0, lsr #0x1f
    rsb r1, r2, r0, lsl #31
    adds r1, r2, r1, ror #31
    bne L92308
    cmp r11, #1
    movlt r11, #1
    cmp r0, #4
    beq L92030
    cmp r0, #8
    beq L920e0
    b L92114
L92030:
    ldrsh r0, [r8, #0x66]
    ldr r2, [r8, #0x9c]
    mov r1, r11
    str r0, [sp, #0x68]
    cmp r0, r11
    ldr r0, [r8, #0x90]
    strgt r11, [sp, #0x68]
    str r0, [sp, #0x60]
    sub r0, r2, r0
    ldr r2, [sp, #0x68]
    mul r0, r2, r0
    bl _s32_div_f
    ldr r1, [sp, #0x60]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x64]
    sub r0, r2, r0
    ldr r2, [sp, #0x68]
    mov r1, r11
    mul r0, r2, r0
    bl _s32_div_f
    ldr r1, [sp, #0x64]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrsh r0, [r8, #0x66]
    cmp r0, r11
    ble L92114
    add r1, r8, #0xb0
    ldr r3, [r1]
    ldr r2, [r8, #0xbc]
    add r0, r8, #0xc
    add r2, r3, r2
    str r2, [r1]
    ldr r2, [r0]
    ldr r1, [r8, #0xb0]
    add r1, r2, r1
    str r1, [r0]
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    b L92114
L920e0:
    ldrsh r3, [r8, #0x66]
    ldr r2, [r8, #0xbc]
    ldr r1, [r8, #0xb0]
    mul r0, r2, r3
    mul r0, r3, r0
    mul r2, r1, r3
    add r0, r0, r0, lsr #31
    add r0, r2, r0, asr #1
    str r0, [r8, #0xc]
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
L92114:
    ldrsh r1, [r8, #0x66]
    cmp r1, r11
    bge L92138
    mov r0, r7
    mov r1, r4
    bl func_ov002_0204c808
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L92138:
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    bne L922d4
    ldr r1, [sp, #0x18]
    mov r0, r7
    bl func_ov002_0204c7e8
    mov r3, #0
    strh r3, [r8, #0x66]
    mov r0, #0x140000
    str r0, [sp]
    str r3, [sp, #4]
    mov r4, #0x1000000
    ldr r1, [sp, #0x1c]
    ldr r2, [sp, #0x20]
    mov r0, sb
    str r4, [sp, #8]
    bl func_ov002_02078d9c
    ldrb r0, [r8, #0xe5]
    cmp r0, #0
    bne L921d8
    cmp r10, #2
    movlo r7, #0x300000
    movhs r0, #0x300000
    rsbhs r7, r0, #0
    ldr r1, [r5, #0x7c]
    add r4, r6, #0x5c
    mov r0, r7, lsl #2
    bl _s32_div_f
    ldr r1, [r4]
    mov r2, r7, lsl #3
    add r0, r1, r0
    str r0, [r4]
    ldr r0, [r5, #0x7c]
    add r4, r6, #0x68
    mul r1, r0, r0
    rsb r0, r2, #0
    bl _s32_div_f
    ldr r1, [r4]
    add r0, r1, r0
    str r0, [r4]
L921d8:
    ldrb r0, [r8, #0xe5]
    cmp r0, #8
    bhs L922a4
    cmp r0, #6
    addls pc, pc, r0, lsl #2
    b L92288
    b L9220c
    b L92288
    b L9222c
    b L92288
    b L9224c
    b L92288
    b L9226c
L9220c:
    ldr r1, [r6, #8]
    mov r0, #2
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0xa
    bl func_ov002_02076258
    b L92288
L9222c:
    ldr r1, [r6, #8]
    mov r0, #2
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
    b L92288
L9224c:
    ldr r1, [r6, #8]
    mov r0, #2
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0xb
    bl func_ov002_02076258
    b L92288
L9226c:
    ldr r1, [r6, #8]
    mov r0, #2
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0xc
    bl func_ov002_02076258
L92288:
    add r1, r8, #0xe5
    ldrb r0, [r1]
    add sp, sp, #0x6c
    add r0, r0, #1
    strb r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L922a4:
    mov r0, #3
    strb r0, [r8, #0xe4]
    ldr r1, [r6, #8]
    mov r0, #2
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, r0
    bl func_ov002_02076258
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L922d4:
    cmp r1, r11
    addne sp, sp, #0x6c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, r7
    mov r1, r4
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L92308:
    cmp r0, #5
    bne L92348
    add r3, r8, #0xb0
    ldr r1, [r3]
    ldr r0, [r8, #0xbc]
    add r2, r8, #0xc
    add r0, r1, r0
    str r0, [r3]
    ldr r1, [r2]
    ldr r0, [r8, #0xb0]
    add r0, r1, r0
    str r0, [r2]
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
L92348:
    mov r0, r7
    mov r1, r4
    bl func_ov002_0204c808
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x6c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrb r3, [r5, #0x78]
    ldr r0, [sp, #0x10]
    mov r1, #0x158
    mla r1, r3, r1, r0
    mov r2, #0
    strh r2, [r8, #0x66]
    ldrb r0, [r1, #2]
    ldrb r1, [r1, #1]
    mov r2, #0x2b
    bl func_ov002_0204d2b4
    ldrb r0, [r8, #0xe5]
    cmp r0, #3
    bne L9241c
    mov r0, r7
    mov r1, #0x15
    bl func_ov002_0204c7e8
    mov r0, r10, lsr #1
    mov r0, r0, lsl #1
    sub r1, r0, #1
    mov r0, #0x180000
    mov r4, #0
    mul r0, r1, r0
    str r4, [r5, #0x80]
    str r0, [r5, #0x84]
    ldr r0, [sp, #0x24]
    add r3, r8, #0x90
    str r0, [r5, #0x88]
    add r0, r8, #4
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r0, r5, #0x80
    add sb, r8, #0x9c
    ldmia r0, {r0, r1, r2}
    stmia sb, {r0, r1, r2}
    mov r7, #1
    str r4, [sp]
    str r7, [sp, #4]
    str r4, [sp, #8]
    ldrb r0, [r5, #0x78]
    ldr r3, [sp, #0x14]
    ldr r1, [sp, #0x1c]
    ldr r2, [sp, #0x20]
    bl func_ov002_02078d9c
    b L924a8
L9241c:
    mov r1, #0
    ldr r0, [sp, #0x24]
    str r1, [r8, #0xc]
    str r0, [sp]
    str r1, [sp, #4]
    str r1, [sp, #8]
    ldrb r0, [r5, #0x78]
    ldr r1, [sp, #0x1c]
    ldr r2, [sp, #0x20]
    ldr r3, [sp, #0x14]
    bl func_ov002_02078d9c
    ldrb r0, [r8, #0xe5]
    cmp r0, #7
    bne L924a8
    mov r0, r7
    mov r1, #0x2c
    bl func_ov002_0204c7e8
    ldr r1, [r5, #0x7c]
    mov r0, #0x5a0000
    bl _s32_div_f
    str r0, [r8, #0xb0]
    ldr r2, [r5, #0x7c]
    mov r0, #0x5a0000
    mul r1, r2, r2
    rsb r0, r0, #0
    bl _s32_div_f
    mov r1, #0x2800
    str r0, [r8, #0xbc]
    rsb r1, r1, #0
    mov r0, #5
    str r1, [r8, #0xc8]
    bl func_ov002_0206d600
    ldr r0, [pc, #0x11c]
    mov r1, #0
    bl func_ov002_020882b8
L924a8:
    add r2, r8, #0xe5
    ldrb r1, [r2]
    mov r0, #5
    add r1, r1, #1
    strb r1, [r2]
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    bl func_ov002_020766c4
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L924d8:
    ldrsh r2, [r8, #0x66]
    ldr r0, [r8, #0xc8]
    mul r1, r0, r2
    mul r0, r2, r1
    add r0, r0, r0, lsr #31
    mov r0, r0, asr #1
    add r0, r0, #0x2d0000
    str r0, [r8, #0xc]
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x6c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #4
    strb r0, [r8, #0xe4]
    ldrb r0, [r5, #0x78]
    mov r1, #0xd
    bl func_ov002_02079c7c
    add r1, r5, #0x38
    ldr r0, [r1]
    add sp, sp, #0x6c
    bic r0, r0, #1
    str r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L92550:
    ldrsh r2, [r8, #0x66]
    ldr r0, [r8, #0xc8]
    mul r1, r0, r2
    mul r0, r2, r1
    add r0, r0, r0, lsr #31
    mov r0, r0, asr #1
    add r0, r0, #0x2d0000
    str r0, [r8, #0xc]
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x6c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    bl func_ov002_020781d8
    mov r2, #0
    str r2, [r8, #0xc]
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
L925b4:
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
    dcd 0x000002f6
}