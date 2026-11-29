#include "types.h"

extern u8 data_02041a78[];
extern u8 data_02048760[];
extern u32 func_0201cae0();
extern u32 func_0201cb84();
extern u32 func_0201f38c();
extern u32 func_0201fc04();
extern u32 func_0201fc1c();
extern u32 func_0201fc3c();
asm void func_0201f7ac(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    ldr r5, =data_02048760
    mov r7, #0
    ldr r4, =data_02041a78
L1f7c0:
    ldr r1, [r5, #0x108]
    mov r0, r1, lsl #0x1f
    movs r0, r0, asr #0x1f
    beq L1f8a4
    ldr r0, [r5, #0x10c]
    cmp r0, #0
    bne L1f7e8
    mov r0, r5
    bl func_0201f38c
    b L1f8a4
L1f7e8:
    mov r0, r1, lsl #0x1d
    movs r0, r0, asr #0x1f
    beq L1f824
    ldr r0, [r5, #0x110]
    cmp r0, #0
    beq L1f824
    mov r0, r5
    bl func_0201cb84
    add r1, r5, #0x108
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
    ldr r0, [r1]
    bic r0, r0, #4
    str r0, [r1]
L1f824:
    ldr r0, [r5, #0x108]
    mov r0, r0, lsl #0x1e
    movs r0, r0, asr #0x1f
    beq L1f8a4
    add r0, r5, #0xe0
    bl func_0201fc1c
    ldr r1, [r5, #0x134]
    add r0, r5, #0xe0
    mov r1, r1, lsl #1
    ldrsh r6, [r4, r1]
    bl func_0201fc3c
    mov r0, r0, asr #8
    mov r0, r0, lsl #1
    ldrsh r1, [r4, r0]
    ldr r0, [r5, #0x138]
    add r6, r1, r6
    cmp r6, r0
    beq L1f87c
    mov r0, r5
    mov r1, r6
    bl func_0201cae0
    str r6, [r5, #0x138]
L1f87c:
    ldr r0, [r5, #0x108]
    mov r0, r0, lsl #0x1c
    movs r0, r0, asr #0x1f
    beq L1f8a4
    add r0, r5, #0xe0
    bl func_0201fc04
    cmp r0, #0
    beq L1f8a4
    mov r0, r5
    bl func_0201f38c
L1f8a4:
    add r7, r7, #1
    cmp r7, #4
    add r5, r5, #0x144
    blt L1f7c0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}