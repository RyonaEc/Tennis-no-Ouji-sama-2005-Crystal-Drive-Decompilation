#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern s32 func_ov002_02050300(s32);
extern u32 func_ov002_02058470(u8 *a0);
extern u32 func_ov002_02066a24();
asm void func_ov002_020648dc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0xc
    ldr r1, =data_ov002_02102070
    ldr r2, =0x00001744
    ldr r1, [r1]
    ldr r3, =0x00001824
    mov sb, r0
    add r6, r1, r3
    ldr r4, [r6, #0xc8]
    ldr r3, =0x00001934
    add r7, r1, r2
    mov r0, #0x38
    add r5, r1, #0x2e4
    mov r2, #0x158
    mla r8, sb, r0, r7
    mla r7, sb, r2, r5
    add r5, r1, r3
    ands r0, r4, #0x20
    mov r4, #0
    beq L64944
    ldr r0, [r8, #0x24]
    ands r0, r0, #0x8000
    addne sp, sp, #0xc
    movne r0, #1
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxne lr
L64944:
    ldrb r0, [r8, #0xb]
    cmp r0, #8
    addeq sp, sp, #0xc
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    ldr r0, [r8, #0x24]
    ands r0, r0, #0x8000
    beq L64adc
    bl func_ov002_02050300
    cmp r0, #1
    addeq sp, sp, #0xc
    moveq r0, #1
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    ldr r1, [r6, #0xb8]
    ands r0, r1, #0x2000
    movne r4, #1
    bne L649a4
    ands r0, r1, #0x20000
    beq L649a4
    ldrb r0, [r7, #0xde]
    cmp r0, #4
    moveq r4, #1
L649a4:
    ldr r1, [r6, #0xcc]
    cmp r1, #0xe2
    beq L649cc
    ldr r0, =0x00000105
    cmp r1, r0
    beq L64a2c
    ldr r0, =0x00000106
    cmp r1, r0
    beq L64a60
    b L64a94
L649cc:
    ldr r0, [r7, #0x4c]
    ands r0, r0, #8
    beq L64a1c
    add r1, sp, #0
    mov r0, sb
    bl func_ov002_02066a24
    cmp r0, #1
    bne L64a1c
    ldrb r1, [r7, #0x80]
    mov r0, #0x14
    ldr r2, [sp]
    mla r0, r1, r0, r5
    ldr r0, [r0, #4]
    sub r0, r2, r0
    bl func_02034148
    cmp r0, #0x100000
    addge sp, sp, #0xc
    movge r0, #0
    ldmgeia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxge lr
L64a1c:
    add sp, sp, #0xc
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
L64a2c:
    ldr r0, [r7, #0x4c]
    ands r0, r0, #8
    beq L64a50
    ldrb r0, [r7, #0x7c]
    cmp r0, #0
    addeq sp, sp, #0xc
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
L64a50:
    add sp, sp, #0xc
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
L64a60:
    ldr r0, [r7, #0x4c]
    ands r0, r0, #8
    beq L64a84
    ldrb r0, [r7, #0x7c]
    cmp r0, #1
    addeq sp, sp, #0xc
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
L64a84:
    add sp, sp, #0xc
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
L64a94:
    cmp r4, #0
    bne L64adc
    ldrb r0, [r8, #0xb]
    cmp r0, #7
    bne L64ac4
    cmp r1, #0
    beq L64adc
    mov r0, r7
    bl func_ov002_02058470
    cmp r0, #6
    movhs r4, #1
    b L64adc
L64ac4:
    cmp r0, #0
    beq L64adc
    mov r0, r7
    bl func_ov002_02058470
    cmp r0, #6
    movhs r4, #1
L64adc:
    mov r0, r4
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}