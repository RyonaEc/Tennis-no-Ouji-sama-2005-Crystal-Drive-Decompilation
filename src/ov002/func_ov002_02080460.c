#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0208102c();
asm void func_ov002_02080460(void)
{
    stmdb sp!, {r4, lr}
    ldr r2, =data_ov002_02102070
    mov r1, #0x158
    ldr r4, [r2]
    add r2, r4, #0x2e4
    mla r1, r0, r1, r2
    ldrb r3, [r1, #2]
    add r0, r4, #0x1000
    ldr r2, [r0, #0x8f4]
    mov r0, r3, lsr #1
    cmp r2, #0xb4
    and r4, r0, #0xff
    bhi L805c4
    cmp r2, #0xb4
    bhs L806b8
    cmp r2, #0x3c
    bhi L80520
    cmp r2, #0x3c
    bhs L806b8
    cmp r2, #0x1c
    bhi L804f8
    cmp r2, #0x1c
    bhs L806b8
    cmp r2, #0xb
    bhi L804e8
    cmp r2, #8
    ldmloia sp!, {r4, lr}
    bxlo lr
    cmp r2, #8
    beq L806b8
    cmp r2, #0xb
    beq L806b8
    ldmia sp!, {r4, lr}
    bx lr
L804e8:
    cmp r2, #0x13
    beq L806b8
    ldmia sp!, {r4, lr}
    bx lr
L804f8:
    cmp r2, #0x24
    bhi L80510
    cmp r2, #0x24
    beq L806b8
    ldmia sp!, {r4, lr}
    bx lr
L80510:
    cmp r2, #0x2d
    beq L806b8
    ldmia sp!, {r4, lr}
    bx lr
L80520:
    cmp r2, #0x6e
    bhi L80594
    subs r0, r2, #0x61
    addpl pc, pc, r0, lsl #2
    b L8056c
    b L806b8
    b L806e8
    b L806e8
    b L806e8
    b L806b8
    b L806e8
    b L806e8
    b L806b8
    b L806b8
    b L806e8
    b L806e8
    b L806e8
    b L806e8
    b L806b8
L8056c:
    cmp r2, #0x54
    bhi L80584
    cmp r2, #0x54
    beq L806b8
    ldmia sp!, {r4, lr}
    bx lr
L80584:
    cmp r2, #0x60
    beq L806b8
    ldmia sp!, {r4, lr}
    bx lr
L80594:
    cmp r2, #0xa8
    bhi L805b4
    cmp r2, #0xa8
    bhs L806b8
    cmp r2, #0x7c
    beq L806b8
    ldmia sp!, {r4, lr}
    bx lr
L805b4:
    cmp r2, #0xac
    beq L806b8
    ldmia sp!, {r4, lr}
    bx lr
L805c4:
    cmp r2, #0x128
    bhi L80640
    cmp r2, #0x128
    bhs L806b8
    cmp r2, #0xea
    bhi L8060c
    cmp r2, #0xea
    bhs L806b8
    cmp r2, #0xbb
    bhi L805fc
    cmp r2, #0xbb
    beq L806b8
    ldmia sp!, {r4, lr}
    bx lr
L805fc:
    cmp r2, #0xd5
    beq L806b8
    ldmia sp!, {r4, lr}
    bx lr
L8060c:
    cmp r2, #0x120
    bhi L8062c
    cmp r2, #0x120
    bhs L806b8
    cmp r2, #0xeb
    beq L806b8
    ldmia sp!, {r4, lr}
    bx lr
L8062c:
    ldr r0, =0x00000125
    cmp r2, r0
    beq L806b8
    ldmia sp!, {r4, lr}
    bx lr
L80640:
    ldr r0, =0x00000135
    cmp r2, r0
    bhi L80680
    cmp r2, r0
    bhs L806b8
    ldr r0, =0x00000129
    cmp r2, r0
    bhi L80670
    cmp r2, r0
    beq L806b8
    ldmia sp!, {r4, lr}
    bx lr
L80670:
    cmp r2, #0x134
    beq L806b8
    ldmia sp!, {r4, lr}
    bx lr
L80680:
    ldr r0, =0x00000153
    cmp r2, r0
    bhi L806a8
    cmp r2, r0
    bhs L806b8
    ldr r0, =0x0000014f
    cmp r2, r0
    beq L806b8
    ldmia sp!, {r4, lr}
    bx lr
L806a8:
    ldr r0, =0x00000162
    cmp r2, r0
    ldmneia sp!, {r4, lr}
    bxne lr
L806b8:
    ldr r0, [r1, #0x4c]
    ands r0, r0, #0x400000
    ldmeqia sp!, {r4, lr}
    bxeq lr
    ldr r0, [r1, #0x38]
    bl func_02034148
    cmp r0, #0x800000
    ldmleia sp!, {r4, lr}
    bxle lr
    mov r0, r4
    mov r1, #0x500000
    bl func_ov002_0208102c
L806e8:
    ldmia sp!, {r4, lr}
    bx lr
}