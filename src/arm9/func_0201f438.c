#include "types.h"

extern u32 func_0201ca9c();
extern u32 func_0201cbe4();
extern u32 func_0201d208();
extern u32 func_0201d2dc();
extern u32 func_0201ef9c();
extern u32 func_0201f26c();
extern u32 func_0201f6b4();
extern u32 func_0201f6c0();
extern u32 func_0201fc78();
extern u32 func_0201fca8();
extern u32 func_02029980();
extern u64 func_0203b2cc(u32 a0, u32 a1);
asm void func_0201f438(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x18
    mov r6, r1
    mov r1, r2
    mov r2, r3
    bl func_0201f6c0
    movs r5, r0
    addeq sp, sp, #0x18
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    ldr r0, [r6]
    add r1, r5, #0xa0
    mov r2, #0x40
    mov r3, #0
    bl func_0201d208
    cmp r0, #0x40
    beq L1f498
    mov r0, r5
    bl func_0201f6b4
    add sp, sp, #0x18
    mov r0, #0
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L1f498:
    add r0, sp, #0x10
    bl func_0201d2dc
    add r1, sp, #0x10
    add r0, r5, #0x5c
    ldmia r1, {r1, r2}
    bl func_02029980
    cmp r0, #0
    bne L1f4d0
    mov r0, r5
    bl func_0201f6b4
    add sp, sp, #0x18
    mov r0, #0
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L1f4d0:
    ldrh r2, [r5, #0xbc]
    ldr r1, [sp, #0x28]
    ldr r0, =0x10624dd3
    mul r1, r2, r1
    umull r0, r2, r1, r0
    mov r2, r2, lsr #6
    str r2, [r5, #0x13c]
    ldr r0, [r5, #0x13c]
    cmp r0, #0
    beq L1f514
    ldrb r0, [r5, #0xb8]
    cmp r0, #2
    addeq r1, r5, #0x108
    ldreq r0, [r1]
    orreq r0, r0, #0x10
    streq r0, [r1]
    beq L1f524
L1f514:
    add r1, r5, #0x108
    ldr r0, [r1]
    bic r0, r0, #0x10
    str r0, [r1]
L1f524:
    mov r0, #4
    str r0, [r5, #0x10c]
    add r1, r5, #0x108
    ldr r0, [r1]
    mov r3, #0
    bic r0, r0, #0x20
    str r0, [r1]
    ldr r2, [r1]
    add r0, r5, #0xe0
    bic r2, r2, #2
    str r2, [r1]
    str r3, [r5, #0x110]
    ldr r2, [r1]
    bic r2, r2, #4
    str r2, [r1]
    ldr r2, [r1]
    bic r2, r2, #8
    str r2, [r1]
    str r3, [r5, #0x114]
    str r3, [r5, #0x138]
    ldrb r1, [r6, #4]
    str r1, [r5, #0x134]
    bl func_0201fca8
    add r0, r5, #0xe0
    mov r1, #0x7f00
    mov r2, #1
    bl func_0201fc78
    ldr r0, [r6]
    str r0, [r5, #0x140]
    ldrb r0, [r5, #0xb8]
    cmp r0, #0
    beq L1f5b8
    cmp r0, #1
    beq L1f5c0
    cmp r0, #2
    beq L1f5c0
    b L1f5c4
L1f5b8:
    mov r4, #0
    b L1f5c4
L1f5c0:
    mov r4, #1
L1f5c4:
    ldrb r1, [r5, #0x11c]
    ldrb r0, [r5, #0xba]
    ldr r2, =0x0000011e
    cmp r0, r1
    strhib r1, [r5, #0xba]
    ldrb r1, [r5, #0xba]
    mov r0, r5
    add r2, r5, r2
    bl func_0201f26c
    cmp r0, #0
    bne L1f608
    mov r0, r5
    bl func_0201f6b4
    add sp, sp, #0x18
    mov r0, #0
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L1f608:
    ldrb r0, [r5, #0xba]
    ldr r2, [r5, #0x128]
    ldrb r1, [r5, #0x11c]
    mul r0, r2, r0
    bl func_0203b2cc
    ldrh r3, [r5, #0xbe]
    mov r2, #4
    ldr r1, =func_0201ef9c
    str r3, [sp]
    str r2, [sp, #4]
    str r1, [sp, #8]
    str r5, [sp, #0xc]
    mov r3, r0
    ldr r2, [r5, #0x124]
    mov r0, r5
    mov r1, r4
    bl func_0201cbe4
    cmp r0, #0
    bne L1f66c
    mov r0, r5
    bl func_0201f6b4
    add sp, sp, #0x18
    mov r0, #0
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L1f66c:
    ldrb r0, [r5, #0xba]
    cmp r0, #2
    bne L1f698
    mov r1, #0
    mov r0, r5
    mov r2, r1
    bl func_0201ca9c
    mov r0, r5
    mov r1, #1
    mov r2, #0x7f
    bl func_0201ca9c
L1f698:
    mov r0, #1
    add sp, sp, #0x18
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}