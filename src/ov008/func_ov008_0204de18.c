#include "types.h"

extern u8 data_ov008_0204f440[];
extern u32 func_ov008_0204ed50(void);
extern u32 func_ov008_0204ed3c(void);

asm void func_ov008_0204de18(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r2, =data_ov008_0204f440
    ldr r4, [r2, #0]
    ldrb r2, [r4, #9]
    cmp r2, #0x20
    addlo r3, r4, #9
    ldrlob r2, [r3, #0]
    addlo r2, r2, #1
    strlob r2, [r3, #0]
    ldrb r2, [r4, #9]
    cmp r0, #0
    mov r2, r2, lsl #4
    mov r0, r2, asr #4
    add r0, r2, r0, lsr #27
    mov r5, r0, asr #5
    rsbeq r5, r5, #0x10
    cmp r1, #0
    bne Lde88
    bl func_ov008_0204ed50
    mov r1, #0xd8
    strh r1, [r0, #6]
    strh r5, [r0, #0xa]
    bl func_ov008_0204ed3c
    mov r1, #0xc8
    strh r1, [r0, #6]
    strh r5, [r0, #0xa]
    b Ldea0
Lde88:
    bl func_ov008_0204ed50
    rsb r1, r5, #0x10
    mov r2, #0x850
    strh r2, [r0, #6]
    orr r1, r1, r5, lsl #8
    strh r1, [r0, #8]
Ldea0:
    ldrb r0, [r4, #9]
    cmp r0, #0x20
    moveq r0, #1
    movne r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}