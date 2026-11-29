#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d350();
asm void func_ov002_020589f4(void)
{
    stmdb sp!, {r4, lr}
    ldr r1, =data_ov002_02102070
    mov r4, r0
    ldrb r2, [r4, #2]
    ldr r1, [r1]
    mov r0, #0x1c
    add r1, r1, #0x274
    mla r0, r2, r0, r1
    cmp r2, #2
    bhs L58a7c
    add r12, r4, #8
    ldr r3, [r12]
    ldr r2, [r4, #0x134]
    mov r1, #0xcb0000
    sub r2, r3, r2
    str r2, [r12]
    ldr r2, [r4, #8]
    rsb r1, r1, #0
    cmp r2, r1
    bge L58ad0
    add r1, r4, #0x100
    ldrsh r1, [r1, #0x30]
    cmp r1, #0x30
    blt L58ad0
    ldrb r0, [r0, #2]
    add r0, r0, #0xbe
    and r0, r0, #0xff
    cmp r0, #1
    bhi L58ad0
    ldrb r0, [r4, #2]
    ldrb r1, [r4, #1]
    mov r2, #0
    bl func_ov002_0204d350
    b L58ad0
L58a7c:
    add r3, r4, #8
    ldr r2, [r3]
    ldr r1, [r4, #0x134]
    add r1, r2, r1
    str r1, [r3]
    ldr r1, [r4, #8]
    cmp r1, #0xcb0000
    ble L58ad0
    add r1, r4, #0x100
    ldrsh r1, [r1, #0x30]
    cmp r1, #0x30
    blt L58ad0
    ldrb r0, [r0, #2]
    add r0, r0, #0xbe
    and r0, r0, #0xff
    cmp r0, #1
    bhi L58ad0
    ldrb r0, [r4, #2]
    ldrb r1, [r4, #1]
    mov r2, #0
    bl func_ov002_0204d350
L58ad0:
    add r0, r4, #0x100
    ldrsh r0, [r0, #0x30]
    cmp r0, #0x30
    addlt r1, r4, #0x130
    ldrltsh r0, [r1]
    addlt r0, r0, #1
    strlth r0, [r1]
    ldr r1, [r4, #0x134]
    ldr r0, =0x00035555
    cmp r1, r0
    strle r0, [r4, #0x134]
    ldmleia sp!, {r4, lr}
    bxle lr
    add r2, r4, #0x134
    ldr r1, [r2]
    ldr r0, =0x0000d555
    sub r0, r1, r0
    str r0, [r2]
    ldmia sp!, {r4, lr}
    bx lr
}