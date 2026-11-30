#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d350();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_020781d8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020ace70();
extern u32 func_ov002_020aceb8();
extern u32 func_ov002_020ad2b0();
extern u32 func_ov002_020ad634();
extern u32 func_ov002_020ad8d4();
extern u32 func_ov002_020adbc0();
asm void func_ov002_020ade04(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    mov sb, r0
    mov r1, #0x158
    mul r4, sb, r1
    ldr r1, =data_ov002_02102070
    mov r2, #0x1c
    ldr r5, [r1]
    ldr r3, =0x00001824
    add r6, r5, r4
    ldrb r11, [r6, #0x2e6]
    add r6, r5, #0x274
    add r1, r5, #0x2e4
    add r8, r1, r4
    mla r7, r11, r2, r6
    ldrb r1, [r8, #0xd1]
    ldr r4, =0x00001e6c
    add r2, r8, #0xa8
    str r2, [sp, #4]
    add r2, r8, #0xac
    str r2, [sp, #8]
    cmp r1, #5
    add r6, r5, r3
    add r4, r5, r4
    add r2, r8, #0x94
    add r10, r8, #0x98
    addls pc, pc, r1, lsl #2
    b Lae60c
    b Lae60c
    b Lade8c
    b Lae098
    b Lae2a4
    b Lae360
    b Lae41c
Lade8c:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r10, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r10, r1
    str r0, [sp, #0xc]
    movgt r10, r1
    sub r0, r2, r0
    mul r0, r10, r0
    bl _s32_div_f
    ldr r1, [sp, #0xc]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x10]
    sub r0, r2, r0
    mul r0, r10, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x10]
    add r0, r1, r0
    str r0, [r8, #8]
    ldr r1, [sp, #4]
    ldrsh r0, [r8, #0x66]
    ldr r2, [r1]
    cmp r0, r2
    bge Ladf30
    ldr r1, [r8, #0xbc]
    ldr r3, [r8, #0xb0]
    mul r2, r1, r0
    mul r1, r0, r2
    mul r2, r3, r0
    add r0, r1, r1, lsr #31
    add r0, r2, r0, asr #1
    str r0, [r8, #0xc]
    b Ladf54
Ladf30:
    ldr r1, [r8, #0xc8]
    sub r2, r0, r2
    mul r0, r1, r2
    mul r1, r2, r0
    ldr r0, [sp, #8]
    ldr r2, [r0]
    add r0, r1, r1, lsr #31
    add r0, r2, r0, asr #1
    str r0, [r8, #0xc]
Ladf54:
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0x1e
    cmp r1, r0
    bge Ladf90
    ldrh r0, [r7, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Ladf90:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0x1e
    cmp r1, r0
    bne Ladfe8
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
Ladfe8:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0x15
    cmp r1, r0
    bne Lae01c
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #4
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Lae01c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lae054
    mov r0, sb
    bl func_ov002_020adbc0
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lae054:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r1, #0
    mov r0, sb
    str r1, [r8, #0xc]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r11
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lae098:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r10, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r10, r1
    str r0, [sp, #0x14]
    movgt r10, r1
    sub r0, r2, r0
    mul r0, r10, r0
    bl _s32_div_f
    ldr r1, [sp, #0x14]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x18]
    sub r0, r2, r0
    mul r0, r10, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x18]
    add r0, r1, r0
    str r0, [r8, #8]
    ldr r1, [sp, #4]
    ldrsh r0, [r8, #0x66]
    ldr r2, [r1]
    cmp r0, r2
    bge Lae13c
    ldr r1, [r8, #0xbc]
    ldr r3, [r8, #0xb0]
    mul r2, r1, r0
    mul r1, r0, r2
    mul r2, r3, r0
    add r0, r1, r1, lsr #31
    add r0, r2, r0, asr #1
    str r0, [r8, #0xc]
    b Lae160
Lae13c:
    ldr r1, [r8, #0xc8]
    sub r2, r0, r2
    mul r0, r1, r2
    mul r1, r2, r0
    ldr r0, [sp, #8]
    ldr r2, [r0]
    add r0, r1, r1, lsr #31
    add r0, r2, r0, asr #1
    str r0, [r8, #0xc]
Lae160:
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0x1e
    cmp r1, r0
    bge Lae19c
    ldrh r0, [r7, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Lae19c:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0x1e
    cmp r1, r0
    bne Lae1f4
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
Lae1f4:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0x15
    cmp r1, r0
    bne Lae228
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #4
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Lae228:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lae260
    mov r0, sb
    bl func_ov002_020ad8d4
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lae260:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r1, #0
    mov r0, sb
    str r1, [r8, #0xc]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r11
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lae2a4:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Lae2e0
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lae2e0:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lae2f8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lae2f8:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lae32c
    mov r0, sb
    bl func_ov002_020ad634
    ldr r1, [r6, #8]
    mov r0, #0x11
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #3
    bl func_ov002_02076258
Lae32c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r11
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lae360:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Lae39c
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lae39c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lae3b4
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lae3b4:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lae3e8
    mov r0, sb
    bl func_ov002_020ad2b0
    ldr r1, [r6, #8]
    mov r0, #0x11
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #2
    bl func_ov002_02076258
Lae3e8:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r11
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lae41c:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrb r0, [r8, #0xe4]
    cmp r0, #0
    beq Lae454
    cmp r0, #1
    beq Lae554
    cmp r0, #2
    beq Lae5e4
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lae454:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bge Lae474
    mov r0, r7
    mov r1, #1
    bl func_ov002_0204c808
Lae474:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne Lae4bc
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
    mov r1, #2
    bl func_ov002_0204c7e8
Lae4bc:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne Lae4e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    mov r0, r7
    mov r1, #3
    bl func_ov002_0204c7e8
Lae4e8:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, sb
    bl func_ov002_020aceb8
    ldr r1, [r6, #8]
    mov r0, #0x11
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #4
    bl func_ov002_02076258
    add r3, r6, #0x108
    mov r1, #1
    ldrb r2, [r3]
    mvn r0, r1, lsl sb
    and r0, r2, r0
    strb r0, [r3]
    mov r0, #0
    str r0, [r10]
    add sp, sp, #0x1c
    strb r1, [r8, #0xe4]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lae554:
    ldr r0, [r5, #0x38]
    ands r0, r0, #1
    bne Lae594
    ldr r0, [r6, #0xcc]
    cmp r0, #0x6b
    beq Lae574
    cmp r0, #0x6c
    bne Lae594
Lae574:
    ldrb r0, [r5, #0x100]
    cmp r0, #0
    bne Lae594
    mov r0, #1
    ldrb r1, [r6, #0x108]
    mov r0, r0, lsl sb
    ands r0, r1, r0
    beq Lae5a8
Lae594:
    mov r0, #2
    add sp, sp, #0x1c
    strb r0, [r8, #0xe4]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lae5a8:
    ldr r0, [r10]
    add r0, r0, #1
    str r0, [r10]
    ldr r1, [r10]
    ldr r0, [r2]
    cmp r1, r0
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    bl func_ov002_020ace70
    mov r0, #2
    add sp, sp, #0x1c
    strb r0, [r8, #0xe4]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lae5e4:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r11
    bl func_ov002_0204d350
Lae60c:
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}