#include "types.h"

extern u8 data_02042a68[];
asm void func_02005070(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r2, =data_02042a68
    ldr sb, [r2, #0xc]
    ldr r2, [sb, #4]
    ldr r8, [sb]
    cmp r2, #0
    beq L05098
    cmp r8, #0
    bne L050a8
L05098:
    add sp, sp, #4
    mvn r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L050a8:
    cmp r2, #0
    mov r7, #0
    ble L0517c
    ldr r12, =0x040002b0
    ldr r5, =0x04000208
    ldr r3, =0x040002b8
    ldr r2, =0x040002b4
    mov lr, r7
L050c8:
    ldrsh r4, [r8]
    cmp r4, #0
    bge L05130
    ldrsh r10, [r8, #4]
    ldrsh r6, [r8, #2]
    ldrh r4, [r5]
    sub r11, r1, r10
    mul r10, r11, r11
    sub r11, r0, r6
    mla r6, r11, r11, r10
    strh lr, [r5]
    strh lr, [r12]
    str r6, [r3]
    ldrh r6, [r5]
    strh r4, [r5]
L05104:
    ldrh r4, [r12]
    ands r4, r4, #0x8000
    bne L05104
    ldrh r6, [r2]
    ldrsh r4, [r8, #6]
    cmp r6, r4
    bgt L05168
    add sp, sp, #4
    mov r0, r7
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L05130:
    cmp r0, r4
    blt L05168
    ldrsh r4, [r8, #2]
    cmp r1, r4
    blt L05168
    ldrsh r4, [r8, #4]
    cmp r0, r4
    bge L05168
    ldrsh r4, [r8, #6]
    cmp r1, r4
    addlt sp, sp, #4
    movlt r0, r7
    ldmltia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxlt lr
L05168:
    ldr r4, [sb, #4]
    add r7, r7, #1
    cmp r7, r4
    add r8, r8, #8
    blt L050c8
L0517c:
    mvn r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}