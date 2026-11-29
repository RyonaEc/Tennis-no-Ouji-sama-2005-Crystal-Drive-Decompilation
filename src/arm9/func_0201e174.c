#include "types.h"

extern u32 func_0201c334();
extern u32 func_0201c364();
extern u32 func_0201c370();
extern u32 func_0201c42c();
extern u32 func_0201c470();
extern u32 func_0201c4a0();
extern u32 func_0201d1e0();
extern u32 func_0201d428();
extern u32 func_0201d48c();
extern u32 func_02027c9c();
asm void func_0201e174(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    mov sb, r0
    mov r0, r2
    ldr r8, [sp, #0x20]
    mov r5, r1
    mov r4, r3
    bl func_0201d48c
    movs r7, r0
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxeq lr
    mov r0, sb
    mov r1, r5
    mov r2, r4
    bl func_0201c370
    movs r6, r0
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxeq lr
    ldr r0, [r7]
    bl func_0201d1e0
    movs r5, r0
    bne L1e1e4
    mov r0, r6
    bl func_0201c364
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L1e1e4:
    ldr r10, =0x0000ffff
    mov r4, #0
L1e1ec:
    add r0, r7, r4, lsl #1
    ldrh r0, [r0, #4]
    cmp r0, r10
    beq L1e24c
    bl func_0201d428
    cmp r0, #0
    bne L1e21c
    mov r0, r6
    bl func_0201c364
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L1e21c:
    ldr r0, [r0]
    bl func_0201d1e0
    movs r2, r0
    bne L1e240
    mov r0, r6
    bl func_0201c364
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L1e240:
    mov r0, r5
    mov r1, r4
    bl func_02027c9c
L1e24c:
    add r4, r4, #1
    cmp r4, #4
    blt L1e1ec
    ldr r4, [sp, #0x24]
    ldr r2, [r8]
    ldr r1, [r4, #0x18]
    mov r0, r6
    mov r3, r5
    add r1, r4, r1
    bl func_0201c334
    ldrb r1, [r8, #6]
    mov r0, sb
    bl func_0201c4a0
    ldrb r1, [r8, #7]
    mov r0, sb
    bl func_0201c470
    ldr r1, [sp, #0x28]
    ldr r2, [sp, #0x2c]
    mov r0, sb
    bl func_0201c42c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}