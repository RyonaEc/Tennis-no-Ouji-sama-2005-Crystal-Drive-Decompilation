#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d350();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020781d8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020ed884();
extern u32 func_ov002_020edb04();
extern u32 func_ov002_020eddb8();
extern u32 func_ov002_020ee000();
extern u32 func_ov002_020ee25c();
asm void func_ov002_020ee4bc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    mov sb, r0
    mov r0, #0x158
    mul r3, sb, r0
    ldr r1, =data_ov002_02102070
    mov r0, #0x1c
    ldr r5, [r1]
    ldr r1, =0x00001824
    add r4, r5, r3
    ldrb r10, [r4, #0x2e6]
    add r4, r5, #0x274
    add r2, r5, #0x2e4
    add r8, r2, r3
    ldrb r3, [r8, #0xd1]
    mla r7, r10, r0, r4
    ldr r2, =0x00001e6c
    cmp r3, #5
    add r6, r5, r1
    add r4, r5, r2
    addls pc, pc, r3, lsl #2
    b Leead4
    b Leead4
    b Lee52c
    b Lee650
    b Lee774
    b Lee878
    b Lee9ec
Lee52c:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r0, [r8, #0x66]
    cmp r0, #7
    bge Lee560
    ldrh r0, [r7, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Lee560:
    ldrsh r0, [r8, #0x66]
    cmp r0, #7
    bne Lee5b0
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #3
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Lee5b0:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lee5e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #4
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Lee5e8:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lee61c
    mov r0, sb
    bl func_ov002_020ee25c
    ldr r1, [r6, #8]
    mov r0, #0x33
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
Lee61c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lee650:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r0, [r8, #0x66]
    cmp r0, #7
    bge Lee684
    ldrh r0, [r7, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Lee684:
    ldrsh r0, [r8, #0x66]
    cmp r0, #7
    bne Lee6d4
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #3
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Lee6d4:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lee70c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #4
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Lee70c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lee740
    mov r0, sb
    bl func_ov002_020ee000
    ldr r1, [r6, #8]
    mov r0, #0x33
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #1
    bl func_ov002_02076258
Lee740:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lee774:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r1, [r8, #0x66]
    cmp r1, #0xc
    ble Lee7b4
    ldr r0, [r8, #0xbc]
    sub r3, r1, #0xc
    mul r1, r0, r3
    ldr r2, [r8, #0xb0]
    mul r0, r3, r1
    mul r1, r2, r3
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
Lee7b4:
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldrsh r0, [r8, #0x66]
    cmp r0, #5
    bne Lee7f4
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lee7f4:
    ldrsh r0, [r8, #0x66]
    cmp r0, #6
    bne Lee80c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lee80c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lee840
    mov r0, sb
    bl func_ov002_020eddb8
    ldr r1, [r6, #8]
    mov r0, #0x33
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #2
    bl func_ov002_02076258
Lee840:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    str r2, [r8, #0xc]
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lee878:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r11, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r11, r1
    str r0, [sp, #4]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #4]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #8]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #8]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0xa
    cmp r1, r0
    bge Lee904
    mov r0, r7
    mov r1, #1
    bl func_ov002_0204c808
Lee904:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0xa
    cmp r1, r0
    bne Lee924
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c7e8
Lee924:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lee958
    mov r0, sb
    bl func_ov002_020edb04
    ldr r1, [r6, #8]
    mov r0, #0x33
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #3
    bl func_ov002_02076258
Lee958:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0xa
    cmp r1, r0
    bne Lee990
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lee990:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #9
    cmp r1, r0
    bne Lee9b0
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lee9b0:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lee9ec:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r0, [r8, #0x66]
    cmp r0, #7
    bge Leea14
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c808
Leea14:
    ldrsh r0, [r8, #0x66]
    cmp r0, #7
    bne Leea54
    add r2, r5, #0x28
    ldr r0, [r2]
    ldr r1, =0x00000808
    orr r0, r0, #2
    str r0, [r2]
    ldr r2, [r4]
    mov r0, sb
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
    mov r0, r7
    mov r1, #3
    bl func_ov002_0204c7e8
Leea54:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Leea78
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    mov r0, r7
    mov r1, #4
    bl func_ov002_0204c7e8
Leea78:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Leeaac
    mov r0, sb
    bl func_ov002_020ed884
    ldr r1, [r6, #8]
    mov r0, #0x33
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #4
    bl func_ov002_02076258
Leeaac:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
Leead4:
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}