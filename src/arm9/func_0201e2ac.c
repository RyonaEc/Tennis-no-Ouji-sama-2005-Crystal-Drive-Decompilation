#include "types.h"

extern u32 func_0201c334();
extern u32 func_0201c364();
extern u32 func_0201c370();
extern u32 func_0201c454();
extern u32 func_0201c470();
extern u32 func_0201c4a0();
extern u32 func_0201d1e0();
extern u32 func_0201d428();
extern u32 func_0201d48c();
extern u32 func_0201de90();
extern u32 func_0201e104();
extern u32 func_0201e124();
extern u32 func_0201e144();
extern u32 func_0201e164();
extern u32 func_02027c9c();
asm void func_0201e2ac(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    mov r10, r1
    ldr r1, [sp, #0x30]
    str r0, [sp, #4]
    mov r0, r2
    mov r4, r3
    str r1, [sp, #0x30]
    mov r6, #0
    bl func_0201d48c
    movs sb, r0
    addeq sp, sp, #0xc
    moveq r0, r6
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [sp, #4]
    mov r1, r10
    mov r2, r4
    bl func_0201c370
    movs r7, r0
    addeq sp, sp, #0xc
    moveq r0, r6
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [sb]
    bl func_0201d1e0
    movs r5, r0
    bne L1e380
    mov r0, r10
    mov r1, r7
    bl func_0201e104
    movs r6, r0
    bne L1e348
    mov r0, r7
    bl func_0201c364
    add sp, sp, #0xc
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L1e348:
    str r6, [sp]
    mov r2, #0
    ldr r0, [sb]
    ldr r1, =func_0201e144
    mov r3, r2
    bl func_0201de90
    movs r5, r0
    bne L1e380
    mov r0, r7
    bl func_0201c364
    add sp, sp, #0xc
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L1e380:
    mov r4, #0
    mov r11, r4
L1e388:
    add r0, sb, r4, lsl #1
    ldrh r0, [r0, #4]
    ldr r1, =0x0000ffff
    cmp r0, r1
    beq L1e448
    bl func_0201d428
    movs r8, r0
    bne L1e3c0
    mov r0, r7
    bl func_0201c364
    add sp, sp, #0xc
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L1e3c0:
    ldr r0, [r8]
    bl func_0201d1e0
    movs r2, r0
    bne L1e43c
    cmp r6, #0
    bne L1e404
    mov r0, r10
    mov r1, r7
    bl func_0201e104
    movs r6, r0
    bne L1e404
    mov r0, r7
    bl func_0201c364
    add sp, sp, #0xc
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L1e404:
    str r6, [sp]
    ldr r0, [r8]
    ldr r1, =func_0201e124
    mov r2, r11
    mov r3, r11
    bl func_0201de90
    movs r2, r0
    bne L1e43c
    mov r0, r7
    bl func_0201c364
    add sp, sp, #0xc
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L1e43c:
    mov r0, r5
    mov r1, r4
    bl func_02027c9c
L1e448:
    add r4, r4, #1
    cmp r4, #4
    blt L1e388
    ldr r0, [sp, #0x30]
    ldr r0, [r0]
    bl func_0201d1e0
    movs r2, r0
    bne L1e4d8
    cmp r6, #0
    bne L1e49c
    mov r0, r10
    mov r1, r7
    bl func_0201e104
    movs r6, r0
    bne L1e49c
    mov r0, r7
    bl func_0201c364
    add sp, sp, #0xc
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L1e49c:
    ldr r0, [sp, #0x30]
    str r6, [sp]
    mov r2, #0
    ldr r0, [r0]
    ldr r1, =func_0201e164
    mov r3, r2
    bl func_0201de90
    movs r2, r0
    bne L1e4d8
    mov r0, r7
    bl func_0201c364
    add sp, sp, #0xc
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L1e4d8:
    ldr r1, [r2, #0x18]
    mov r0, r7
    add r1, r2, r1
    mov r3, r5
    mov r2, #0
    bl func_0201c334
    ldr r0, [sp, #0x30]
    ldrb r1, [r0, #6]
    ldr r0, [sp, #4]
    bl func_0201c4a0
    ldr r0, [sp, #0x30]
    ldrb r1, [r0, #7]
    ldr r0, [sp, #4]
    bl func_0201c470
    ldr r1, [sp, #0x34]
    ldr r0, [sp, #4]
    bl func_0201c454
    mov r0, #1
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}