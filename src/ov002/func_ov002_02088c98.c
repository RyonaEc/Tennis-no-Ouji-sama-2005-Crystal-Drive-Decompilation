#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_02062dbc();
asm void func_ov002_02088c98(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00004bc4
    ldr r1, [r1]
    add sb, r1, r0
    ldrb r0, [sb, #0x35c]
    add r0, r1, r0
    ldrb r0, [r0, #0x9c]
    cmp r0, #0
    beq L88cd8
    cmp r0, #1
    beq L88d08
    cmp r0, #2
    beq L88d38
    b L88d68
L88cd8:
    add r0, sb, #0x300
    ldrsh r0, [r0, #0x66]
    cmp r0, #0x3c
    beq L88cf8
    cmp r0, #0x64
    bne L88d00
    mov r4, #0x32
    b L88d6c
L88cf8:
    mov r4, #0
    b L88d6c
L88d00:
    mvn r4, #0
    b L88d6c
L88d08:
    add r0, sb, #0x300
    ldrsh r0, [r0, #0x66]
    cmp r0, #0x3c
    beq L88d28
    cmp r0, #0x64
    bne L88d30
    mov r4, #0x64
    b L88d6c
L88d28:
    mov r4, #0x32
    b L88d6c
L88d30:
    mov r4, #0x14
    b L88d6c
L88d38:
    add r0, sb, #0x300
    ldrsh r0, [r0, #0x66]
    cmp r0, #0x3c
    beq L88d58
    cmp r0, #0x64
    bne L88d60
    mov r4, #0x64
    b L88d6c
L88d58:
    mov r4, #0x64
    b L88d6c
L88d60:
    mov r4, #0x50
    b L88d6c
L88d68:
    mvn r4, #0
L88d6c:
    mov r2, #0
    mvn r1, #0
L88d74:
    add r0, sb, r2, lsl #1
    add r0, r0, #0x300
    add r2, r2, #1
    strh r1, [r0, #0x6c]
    cmp r2, #5
    blt L88d74
    mvn r0, #0
    cmp r4, r0
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, #0x64
    bl func_ov002_02062dbc
    cmp r0, r4
    movlt r10, #5
    movge r10, #4
    cmp r10, #0
    mov r7, #0
    addle sp, sp, #4
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
    mov r11, r10, lsl #1
    sub r5, r10, #1
    add r4, sb, #0x300
L88dd4:
    ldrsh r8, [r4, #0x66]
    mov r1, r11
    mov r0, r8
    bl _s32_div_f
    sub r1, r5, r7
    mov r6, r0
    mul r0, r8, r1
    mov r1, r10
    bl _s32_div_f
    add r1, sb, r7, lsl #1
    add r7, r7, #1
    add r2, r6, r0
    add r0, r1, #0x300
    strh r2, [r0, #0x6c]
    cmp r7, r10
    blt L88dd4
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}