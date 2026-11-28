#include "types.h"

extern u8 data_0204c790[];
extern u32 func_02026350(void);
extern void func_02026364(u32 a0);
extern void func_0203318c(u32 a0, u32 a1, u32 a2);

asm void func_0202a07c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r11, =data_0204c790
    str r0, [sp, #0]
    mov sb, #0
La090:
    ldr r0, [sp, #0]
    mov r8, sb
    ldr r2, [r0, #8]
    ldr r6, [r0, #4]
    ldr r1, [r0, #0xc]
    add r5, r6, r2
    add r0, r2, r1
    sub r0, r0, r2
    mov r7, sb
    add r4, r5, r0
    bl func_02026350
    ldr lr, [r11, #0]
    mov r10, sb
    mov ip, lr
    cmp lr, #0
    beq La138
La0d0:
    ldr r1, [ip, #4]
    ldr r3, [ip, #0]
    cmp r1, r6
    ldr r2, [ip, #8]
    blo La0ec
    cmp r1, r5
    blo La0fc
La0ec:
    cmp r2, r5
    blo La128
    cmp r2, r4
    bhs La128
La0fc:
    cmp r7, #0
    strne ip, [r7, #0]
    moveq r8, ip
    cmp lr, ip
    streq r3, [r11, #0]
    moveq lr, r3
    str sb, [ip, #0]
    cmp r10, #0
    mov r7, ip
    strne r3, [r10, #0]
    b La12c
La128:
    mov r10, ip
La12c:
    mov ip, r3
    cmp r3, #0
    bne La0d0
La138:
    bl func_02026364
    cmp r8, #0
    beq La16c
La144:
    ldr r1, [r8, #4]
    ldr r4, [r8, #0]
    cmp r1, #0
    beq La15c
    ldr r0, [r8, #8]
    blx r1
La15c:
    mov r8, r4
    cmp r4, #0
    bne La144
    b La090
La16c:
    ldr r0, [sp, #0]
    ldr r1, [r0, #0x20]
    ldr r2, [r0, #8]
    cmp r1, #0
    ldr r1, [r0, #4]
    moveq r0, #0
    movne r0, #1
    bl func_0203318c
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}