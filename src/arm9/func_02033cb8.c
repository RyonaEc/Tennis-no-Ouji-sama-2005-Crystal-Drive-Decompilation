#include "types.h"

extern u8 data_02048d3c[];
extern u8 data_0204c268[];
extern u8 data_0204c270[];
extern u8 data_0204c278[];
extern u8 data_0204c378[];
extern u8 data_0204c39c[];
extern u8 data_0204c3c0[];
extern u32 func_02025a54();
extern u32 func_02025b14();
extern u32 func_02025b88();
extern u32 func_02034230();
extern u32 func_0203b558();
asm void func_02033cb8(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r0, =data_0204c3c0
    bl func_02025a54
    cmp r0, #0
    bne L33cf4
    ldr r0, =data_02048d3c
    ldr r1, =data_0204c378
    ldr r2, [r0, #8]
    ldr r0, =data_0204c39c
    ldr r3, [r2, #0x6c]
    mov r2, #1
    str r3, [r1]
    str r2, [r0]
    b L33d48
L33cf4:
    ldr r0, =data_02048d3c
    ldr r1, =data_0204c378
    ldr r0, [r0, #8]
    ldr r1, [r1]
    ldr r0, [r0, #0x6c]
    cmp r1, r0
    ldreq r0, =data_0204c39c
    ldreq r1, [r0]
    addeq r1, r1, #1
    streq r1, [r0]
    beq L33d48
    ldr r0, =data_0204c3c0
    bl func_02025b88
    ldr r0, =data_02048d3c
    ldr r1, =data_0204c378
    ldr r2, [r0, #8]
    ldr r0, =data_0204c39c
    ldr r3, [r2, #0x6c]
    mov r2, #1
    str r3, [r1]
    str r2, [r0]
L33d48:
    ldr r4, =data_0204c270
    ldr r0, [r4]
    cmp r0, #0
    ble L33d7c
    ldr r5, =data_0204c278
L33d5c:
    ldr r0, [r4]
    sub r0, r0, #1
    str r0, [r4]
    ldr r0, [r5, r0, lsl #2]
    blx r0
    ldr r0, [r4]
    cmp r0, #0
    bgt L33d5c
L33d7c:
    ldr r0, =data_0204c39c
    ldr r1, [r0]
    subs r1, r1, #1
    str r1, [r0]
    bne L33d98
    ldr r0, =data_0204c3c0
    bl func_02025b14
L33d98:
    ldr r0, =data_0204c268
    ldr r0, [r0]
    cmp r0, #0
    beq L33db8
    blx r0
    ldr r0, =data_0204c268
    mov r1, #0
    str r1, [r0]
L33db8:
    mov r0, #0
    bl func_02034230
    bl func_0203b558
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}