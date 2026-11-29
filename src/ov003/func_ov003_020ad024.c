#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02006d00();
extern u32 func_0200800c();
extern u32 func_020080d0();
asm void func_ov003_020ad024(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x14
    ldr r0, =data_ov003_020eb720
    add r2, sp, #8
    ldr r4, [r0]
    mov r1, #0
    strh r1, [r2]
    add r0, sp, #0xc
    strh r1, [r2, #2]
    strh r1, [r0]
    strh r1, [r0, #2]
    add r0, r4, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0
    beq Lad1b4
    add r0, r4, #0x348
    add r1, r4, #0x354
    bl func_02006d00
    add r0, r4, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #0
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    cmp r0, #1
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    cmp r0, #2
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    cmp r0, #3
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    cmp r0, #4
    addne sp, sp, #0x14
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldr r0, [r4, #0x354]
    cmp r0, #0
    bne Lad114
    mov r6, #0
    add r5, sp, #0
Lad0d8:
    mov r0, r6
    mov r1, r5
    bl func_020080d0
    add r0, r6, #1
    add r1, r4, r6, lsl #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    ldrb r2, [sp, #5]
    add r0, r1, #0x100
    cmp r6, #2
    strh r2, [r0, #0x28]
    blo Lad0d8
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
Lad114:
    cmp r0, #1
    bne Lad160
    mov r6, #0
    add r5, sp, #0
Lad124:
    mov r0, r6
    mov r1, r5
    bl func_020080d0
    add r0, r6, #1
    add r1, r4, r6, lsl #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    ldrb r2, [sp, #5]
    add r0, r1, #0x100
    cmp r6, #2
    strh r2, [r0, #0x28]
    blo Lad124
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
Lad160:
    cmp r0, #2
    addne sp, sp, #0x14
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    mov r6, #0
    add r5, sp, #0
Lad178:
    mov r0, r6
    mov r1, r5
    bl func_020080d0
    add r0, r6, #1
    add r1, r4, r6, lsl #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    ldrb r2, [sp, #5]
    add r0, r1, #0x100
    cmp r6, #2
    strh r2, [r0, #0x28]
    blo Lad178
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
Lad1b4:
    add r0, r4, #0x348
    add r1, r4, #0x354
    bl func_02006d00
    add r0, r4, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #0
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    cmp r0, #1
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    cmp r0, #2
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    cmp r0, #3
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    cmp r0, #4
    addne sp, sp, #0x14
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldr r0, [r4, #0x354]
    cmp r0, #0
    bne Lad284
    mov r7, #0
    add r5, sp, #0
    mov r6, r7
Lad230:
    cmp r7, #0
    bne Lad248
    mov r0, r6
    mov r1, r5
    bl func_020080d0
    b Lad254
Lad248:
    ldr r0, [r4, #0x348]
    mov r1, r5
    bl func_0200800c
Lad254:
    add r0, r7, #1
    add r1, r4, r7, lsl #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    ldrb r2, [sp, #5]
    add r0, r1, #0x100
    cmp r7, #2
    strh r2, [r0, #0x28]
    blo Lad230
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
Lad284:
    cmp r0, #1
    bne Lad2ec
    mov r7, #0
    add r5, sp, #0
    mov r6, r7
Lad298:
    cmp r7, #0
    bne Lad2b0
    mov r0, r6
    mov r1, r5
    bl func_020080d0
    b Lad2bc
Lad2b0:
    ldr r0, [r4, #0x348]
    mov r1, r5
    bl func_0200800c
Lad2bc:
    add r0, r7, #1
    add r1, r4, r7, lsl #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    ldrb r2, [sp, #5]
    add r0, r1, #0x100
    cmp r7, #2
    strh r2, [r0, #0x28]
    blo Lad298
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
Lad2ec:
    cmp r0, #2
    addne sp, sp, #0x14
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    mov r7, #0
    add r5, sp, #0
    mov r6, r7
Lad308:
    cmp r7, #0
    bne Lad320
    mov r0, r6
    mov r1, r5
    bl func_020080d0
    b Lad32c
Lad320:
    ldr r0, [r4, #0x348]
    mov r1, r5
    bl func_0200800c
Lad32c:
    add r0, r7, #1
    add r1, r4, r7, lsl #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    ldrb r2, [sp, #5]
    add r0, r1, #0x100
    cmp r7, #2
    strh r2, [r0, #0x28]
    blo Lad308
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}