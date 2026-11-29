#include "types.h"

extern u8 data_02042af0[];
extern u8 data_02042b00[];
extern u8 data_02042ce0[];
extern u8 data_02042fa0[];
extern u8 data_020435a0[];
extern u8 data_02043660[];
extern u32 func_02015574();
extern u32 func_02025c94();
extern u32 func_02026a50();
asm void func_02016200(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    bl func_02015574
    cmp r0, #0
    beq L16248
    ldr r0, =data_02042ce0
    ldr r1, =data_02043660
    mov r2, #0xc0
    bl func_02026a50
    ldr r0, =data_02043660
    mov r1, #0xc0
    bl func_02025c94
    ldr r0, =data_02042b00
    mov r1, #1
    str r1, [r0]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
L16248:
    ldr r0, =data_02042af0
    ldrh r0, [r0]
    cmp r0, #3
    bne L16280
    ldr r0, =data_02042ce0
    ldr r1, =data_020435a0
    mov r2, #0xc0
    bl func_02026a50
    ldr r0, =data_020435a0
    mov r1, #0xc0
    bl func_02025c94
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
L16280:
    ldr r1, =data_02042b00
    mov r0, #0
    ldr r5, [r1]
    cmp r5, #0
    ble L16320
    ldr r7, =data_02042fa0
    ldr r12, =data_02042ce0
    mov r1, r0
    mov lr, r0
    mov r4, #1
L162a8:
    mov r8, r4
    mov sb, lr
    mov r6, r12
L162b4:
    add r2, r7, sb
    ldrb r3, [r6, #4]
    ldrb r2, [r2, #4]
    add sb, sb, #1
    add r6, r6, #1
    cmp r3, r2
    movne r8, r1
    cmp sb, #6
    blt L162b4
    cmp r8, #0
    beq L16310
    ldr r1, =data_02042fa0
    mov r2, #0xc0
    mla r4, r0, r2, r1
    ldr r0, =data_02042ce0
    mov r1, r4
    bl func_02026a50
    mov r0, r4
    mov r1, #0xc0
    bl func_02025c94
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
L16310:
    add r0, r0, #1
    cmp r0, r5
    add r7, r7, #0xc0
    blt L162a8
L16320:
    cmp r5, #8
    addge sp, sp, #4
    ldmgeia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxge lr
    ldr r0, =data_02042fa0
    mov r2, #0xc0
    mla r1, r5, r2, r0
    ldr r0, =data_02042ce0
    bl func_02026a50
    ldr r0, =data_02042b00
    ldr r3, =data_02042fa0
    ldr r2, [r0]
    mov r1, #0xc0
    mla r0, r2, r1, r3
    bl func_02025c94
    ldr r0, =data_02042b00
    ldr r1, [r0]
    add r1, r1, #1
    str r1, [r0]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}