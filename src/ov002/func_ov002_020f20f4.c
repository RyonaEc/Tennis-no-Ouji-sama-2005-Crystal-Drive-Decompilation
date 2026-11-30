#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020781d8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_02085170();
extern u32 func_ov002_020852e0();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020f1ddc();
asm void func_ov002_020f20f4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    mov r10, r0
    mov r1, #0x158
    mul r2, r10, r1
    ldr r1, =data_ov002_02102070
    mov r3, #0x1c
    ldr r6, [r1]
    ldr r5, =0x00001e6c
    add r7, r6, r2
    add r1, r6, #0x2e4
    add r8, r1, r2
    ldrb sb, [r7, #0x2e6]
    ldr r1, =0x00004bbc
    add r7, r6, #0x274
    add r1, r6, r1
    str r1, [sp, #8]
    add r1, r8, #0xb0
    ldrb r2, [r8, #0xd1]
    str r1, [sp, #0xc]
    add r1, r8, #0xb4
    str r1, [sp, #0x10]
    add r1, r8, #0xb8
    str r1, [sp, #0x14]
    mov r1, #0
    mla r7, sb, r3, r7
    ldr r4, =0x00001824
    cmp r2, #5
    add r3, r6, r4
    str r3, [sp, #4]
    add r5, r6, r5
    add r11, r8, #0xa8
    add r4, r8, #0xac
    str r1, [sp, #0x18]
    addls pc, pc, r2, lsl #2
    b Lf2950
    b Lf2950
    b Lf219c
    b Lf2290
    b Lf2384
    b Lf2478
    b Lf27e0
Lf219c:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #0x1e
    bne Lf21d8
    add r2, r6, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r5]
    orr r1, r1, #8
    str r1, [r5]
    bl func_ov002_0207c584
Lf21d8:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x2a
    bne Lf2224
    ldr r0, [r4]
    mov r1, #0x18
    and r0, r0, #0xff
    bl func_ov002_020852e0
    mov r2, r10
    mov r0, #0x36
    mov r1, #0
    bl func_ov002_020759d4
    ldr r1, [r4]
    mov r0, #0x36
    and r2, r1, #0xff
    mov r1, #1
    bl func_ov002_020759d4
    mov r0, #7
    mov r1, #0
    bl func_ov002_020882b8
Lf2224:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r1, r6, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r8, #0xd1]
    ldr r0, [r11]
    cmp r0, #0
    bne Lf2278
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0xb
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf2278:
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf2290:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #0x1e
    bne Lf22cc
    add r2, r6, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r5]
    orr r1, r1, #8
    str r1, [r5]
    bl func_ov002_0207c584
Lf22cc:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x2a
    bne Lf2318
    ldr r0, [r4]
    mov r1, #3
    and r0, r0, #0xff
    bl func_ov002_020852e0
    mov r2, r10
    mov r0, #0x36
    mov r1, #2
    bl func_ov002_020759d4
    ldr r1, [r4]
    mov r0, #0x36
    and r2, r1, #0xff
    mov r1, #3
    bl func_ov002_020759d4
    mov r0, #7
    mov r1, #0
    bl func_ov002_020882b8
Lf2318:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r1, r6, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r8, #0xd1]
    ldr r0, [r11]
    cmp r0, #0
    bne Lf236c
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0xb
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf236c:
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf2384:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #0x18
    bne Lf23c0
    add r2, r6, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r5]
    orr r1, r1, #8
    str r1, [r5]
    bl func_ov002_0207c584
Lf23c0:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x2a
    bne Lf240c
    ldr r0, [r4]
    mov r1, #0x6c0
    and r0, r0, #0xff
    bl func_ov002_020852e0
    mov r2, r10
    mov r0, #0x36
    mov r1, #4
    bl func_ov002_020759d4
    ldr r1, [r4]
    mov r0, #0x36
    and r2, r1, #0xff
    mov r1, #5
    bl func_ov002_020759d4
    mov r0, #7
    mov r1, #0
    bl func_ov002_020882b8
Lf240c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r1, r6, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r8, #0xd1]
    ldr r0, [r11]
    cmp r0, #0
    bne Lf2460
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0xb
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf2460:
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf2478:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrb r0, [r7, #2]
    cmp r0, #4
    bgt Lf24b4
    cmp r0, #0
    addge pc, pc, r0, lsl #2
    b Lf2950
    b Lf2950
    b Lf24c8
    b Lf24c8
    b Lf24c8
    b Lf24c8
Lf24b4:
    cmp r0, #0x2e
    beq Lf263c
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf24c8:
    ldr r0, [sp, #0x10]
    ldr r0, [r0]
    cmp r0, #0
    bne Lf2580
    ldrsh r4, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r5, [r8, #0x90]
    ldr r0, [r8, #0x9c]
    cmp r4, r1
    movgt r4, r1
    sub r0, r0, r5
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r5, r0
    str r0, [r8, #4]
    ldr r5, [r8, #0x94]
    ldr r0, [r8, #0xa0]
    ldrh r1, [r8, #0x8c]
    sub r0, r0, r5
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r5, r0
    str r0, [r8, #8]
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8c]
    cmp r1, r0
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #0
    strh r0, [r8, #0x66]
    ldrb r2, [r8, #1]
    mov r1, r2, lsr #0x1f
    rsb r0, r1, r2, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    moveq r0, #1
    mvnne r0, #0
    add r1, r2, r0
    mov r0, sb
    and r1, r1, #0xff
    mov r2, #0x2e
    bl func_ov002_0204d22c
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf2580:
    ldrsh r4, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r5, [r8, #0x9c]
    ldr r0, [r8, #0x90]
    cmp r4, r1
    movgt r4, r1
    sub r0, r0, r5
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r5, r0
    str r0, [r8, #4]
    ldr r5, [r8, #0xa0]
    ldr r0, [r8, #0x94]
    ldrh r1, [r8, #0x8c]
    sub r0, r0, r5
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r5, r0
    str r0, [r8, #8]
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8c]
    cmp r1, r0
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add r1, r6, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r8, #0xd1]
    ldr r0, [r11]
    cmp r0, #0
    bne Lf2624
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0xb
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf2624:
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf263c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x1e
    bne Lf266c
    add r2, r6, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r5]
    orr r1, r1, #8
    str r1, [r5]
    bl func_ov002_0207c584
Lf266c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x2a
    bne Lf26b0
    ldr r0, [sp, #8]
    mov r1, #3
    add r0, r0, r10
    ldrb r4, [r0, #4]
    mov r2, #5
    and r0, r4, #0xff
    bl func_ov002_02085170
    and r2, r4, #0xff
    mov r0, #0x36
    mov r1, #2
    bl func_ov002_020759d4
    mov r0, #7
    mov r1, #0
    bl func_ov002_020882b8
Lf26b0:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [sp, #0x10]
    mov r1, #1
    str r1, [r0]
    mov r0, #0
    strh r0, [r8, #0x66]
    ldr r1, [r8, #0x94]
    ldr r0, [r8, #0xa0]
    ldr r3, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    sub r4, r1, r0
    mov r0, r4
    sub r6, r3, r2
    bl func_02034148
    mov r5, r0
    mov r0, r6
    bl func_02034148
    cmp r5, r0
    ble Lf271c
    cmp r4, #0
    movlt r2, #4
    movge r2, #3
    b Lf275c
Lf271c:
    ldrb r0, [r8, #1]
    cmp r6, #0
    movlt r2, #1
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    movge r2, #2
    cmp r0, #1
    bne Lf2750
    cmp r4, #0
    movlt r0, #1
    strlt r0, [sp, #0x18]
    b Lf275c
Lf2750:
    cmp r4, #0
    mvngt r0, #0
    strgt r0, [sp, #0x18]
Lf275c:
    ldrb r3, [r8, #1]
    ldr r1, [sp, #0x18]
    mov r0, sb
    add r1, r3, r1
    and r2, r2, #0xff
    and r1, r1, #0xff
    bl func_ov002_0204d270
    ldr r0, [sp, #8]
    ldr r1, =data_ov002_02102070
    add r2, r0, r10
    ldr r3, [r1]
    ldr r0, [sp, #0xc]
    ldrb r2, [r2, #4]
    ldr r1, [r0]
    add r3, r3, #0x2e4
    mov r0, #0x158
    mla r3, r2, r0, r3
    cmp r1, #0
    bne Lf27c4
    ldrb r0, [r3, #2]
    ldrb r1, [r3, #1]
    mov r2, #0xb
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf27c4:
    ldrb r0, [r3, #2]
    ldrb r1, [r3, #1]
    mov r2, #0
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf27e0:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r4, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r11, [r8, #0x90]
    ldr r0, [r8, #0x9c]
    cmp r4, r1
    movgt r4, r1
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
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0x15
    cmp r1, r0
    bne Lf288c
    ldr r0, [sp, #0x14]
    ldr r0, [r0]
    cmp r0, #0
    bne Lf2870
    cmp sb, #2
    movlo r2, #7
    movhs r2, #0xa
    b Lf287c
Lf2870:
    cmp sb, #2
    movlo r2, #0xa
    movhs r2, #7
Lf287c:
    ldrb r1, [r8, #1]
    mov r0, sb
    and r2, r2, #0xff
    bl func_ov002_0204d270
Lf288c:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0xd
    cmp r1, r0
    bne Lf28c8
    add r2, r6, #0x28
    ldr r0, [r2]
    ldr r1, =0x00000808
    orr r0, r0, #2
    str r0, [r2]
    ldr r2, [r5]
    mov r0, r10
    orr r1, r2, r1
    str r1, [r5]
    bl func_ov002_0207c584
Lf28c8:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lf2904
    mov r0, r10
    bl func_ov002_020f1ddc
    ldr r0, [sp, #4]
    ldr r1, [r0, #8]
    mov r0, #0x36
    str r1, [sp]
    ldr r1, [sp, #4]
    ldr r2, [r1]
    ldr r3, [r1, #4]
    mov r1, #6
    bl func_ov002_02076258
Lf2904:
    ldrb r0, [r7, #2]
    cmp r0, #7
    beq Lf2920
    cmp r0, #0xa
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
Lf2920:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, r10
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
Lf2950:
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}