#include "types.h"

extern u8 data_02042a68[];
extern u32 func_020100b4();
asm void func_02005578(void)
{
    stmdb sp!, {r4, lr}
    ldr r0, =data_02042a68
    ldr r0, [r0, #0x10]
    ldr r4, [r0, #0x15c]
    ldrb r0, [r4, #1]
    cmp r0, #4
    addls pc, pc, r0, lsl #2
    b L056a8
    b L055ac
    b L055c8
    b L055fc
    b L055fc
    b L05648
L055ac:
    ldrb r0, [r4, #0x10]
    bl func_020100b4
    cmp r0, #0
    bne L056a8
    mov r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L055c8:
    ldrb r0, [r4, #0x10]
    bl func_020100b4
    cmp r0, #0
    moveq r0, #0
    ldmeqia sp!, {r4, lr}
    bxeq lr
    ldrb r0, [r4, #0x18]
    bl func_020100b4
    cmp r0, #0
    bne L056a8
    mov r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L055fc:
    ldrb r0, [r4, #0x10]
    bl func_020100b4
    cmp r0, #0
    moveq r0, #0
    ldmeqia sp!, {r4, lr}
    bxeq lr
    ldrb r0, [r4, #0x11]
    bl func_020100b4
    cmp r0, #0
    moveq r0, #0
    ldmeqia sp!, {r4, lr}
    bxeq lr
    ldrb r0, [r4, #0x12]
    bl func_020100b4
    cmp r0, #0
    bne L056a8
    mov r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L05648:
    ldrb r0, [r4, #0x10]
    bl func_020100b4
    cmp r0, #0
    moveq r0, #0
    ldmeqia sp!, {r4, lr}
    bxeq lr
    ldrb r0, [r4, #0x11]
    bl func_020100b4
    cmp r0, #0
    moveq r0, #0
    ldmeqia sp!, {r4, lr}
    bxeq lr
    ldrb r0, [r4, #0x12]
    bl func_020100b4
    cmp r0, #0
    moveq r0, #0
    ldmeqia sp!, {r4, lr}
    bxeq lr
    ldrb r0, [r4, #0x13]
    bl func_020100b4
    cmp r0, #0
    moveq r0, #0
    ldmeqia sp!, {r4, lr}
    bxeq lr
L056a8:
    mov r0, #1
    ldmia sp!, {r4, lr}
    bx lr
}