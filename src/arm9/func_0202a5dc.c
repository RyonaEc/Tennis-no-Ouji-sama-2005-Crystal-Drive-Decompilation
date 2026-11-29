#include "types.h"

extern u32 func_0202ab7c();
extern u32 func_0202ac78();
extern u32 func_0202ad34();
asm void func_0202a5dc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0xfc
    ldr r5, [sp, #0x118]
    movs sb, r0
    add r4, sp, #0x80
    mov r8, r1
    mov r7, r2
    mov r6, r3
    addeq sp, sp, #0xfc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    cmp r8, #0
    addeq sp, sp, #0xfc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    cmp r7, #0
    addeq sp, sp, #0xfc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    cmp r6, #0
    addeq sp, sp, #0xfc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    cmp r5, #0
    addeq sp, sp, #0xfc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    cmp r5, #0x40
    ble L2a67c
    add r0, sp, #0x94
    bl func_0202ad34
    add r0, sp, #0x94
    mov r1, r6
    mov r2, r5
    bl func_0202ab7c
    add r0, sp, #0x94
    mov r1, r4
    bl func_0202ac78
    mov r6, r4
    mov r5, #0x14
L2a67c:
    cmp r5, #0
    mov r0, #0
    ble L2a6b8
    add r3, sp, #0
    add r2, sp, #0x40
L2a690:
    ldrb r1, [r6]
    add r0, r0, #1
    cmp r0, r5
    eor r1, r1, #0x36
    strb r1, [r3]
    ldrb r1, [r6], #1
    add r3, r3, #1
    eor r1, r1, #0x5c
    strb r1, [r2], #1
    blt L2a690
L2a6b8:
    cmp r0, #0x40
    bge L2a6f4
    add r2, sp, #0
    add r1, sp, #0x40
    add r5, r2, r0
    add r3, r1, r0
    mov r2, #0x36
    mov r1, #0x5c
L2a6d8:
    strb r2, [r5]
    add r0, r0, #1
    strb r1, [r3]
    cmp r0, #0x40
    add r5, r5, #1
    add r3, r3, #1
    blt L2a6d8
L2a6f4:
    add r0, sp, #0x94
    bl func_0202ad34
    add r0, sp, #0x94
    add r1, sp, #0
    mov r2, #0x40
    bl func_0202ab7c
    add r0, sp, #0x94
    mov r1, r8
    mov r2, r7
    bl func_0202ab7c
    add r0, sp, #0x94
    mov r1, r4
    bl func_0202ac78
    add r0, sp, #0x94
    bl func_0202ad34
    add r0, sp, #0x94
    add r1, sp, #0x40
    mov r2, #0x40
    bl func_0202ab7c
    mov r1, r4
    add r0, sp, #0x94
    mov r2, #0x14
    bl func_0202ab7c
    mov r1, sb
    add r0, sp, #0x94
    bl func_0202ac78
    add sp, sp, #0xfc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}