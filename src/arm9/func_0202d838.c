#include "types.h"

extern u8 data_0204aec0[];
extern void func_01ff8000(void);
extern u32 func_02024894();
extern u32 func_02024910();
extern u32 func_02024a54();
extern u32 func_02025c94();
extern u32 func_02025cb0();
extern u32 func_02025cbc();
extern u32 func_0202607c();
extern u32 func_02026350();
extern u32 func_02026364();
extern u32 func_0202d980();
extern void func_0202d9f4(void);
asm void func_0202d838(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    ldr sb, =data_0204aec0
    mov r7, #0
    ldr r4, [sb, #0x1c]
    mov r10, r0
    mov r6, r7
    mov r5, r7
    mov r1, r7
    ands r0, r4, #3
    bne L2d86c
    ldr r0, [sb, #0x24]
    cmp r0, #3
    movls r1, #1
L2d86c:
    cmp r1, #0
    beq L2d8c4
    ldr r8, [sb, #0x20]
    bl func_0202607c
    ldr r1, =func_01ff8000
    add r2, r4, r8
    cmp r2, r1
    mov r3, #1
    mov r1, #0
    bls L2d89c
    cmp r4, #0x2000000
    movlo r1, r3
L2d89c:
    cmp r1, #0
    bne L2d8bc
    cmp r0, r2
    bhs L2d8b8
    add r0, r0, #0x4000
    cmp r0, r4
    bhi L2d8bc
L2d8b8:
    mov r3, #0
L2d8bc:
    cmp r3, #0
    moveq r5, #1
L2d8c4:
    cmp r5, #0
    beq L2d8e4
    ldr r2, [sb, #0x18]
    ldr r1, [sb, #0x20]
    ldr r0, =0x000001ff
    orr r1, r2, r1
    ands r0, r1, r0
    moveq r6, #1
L2d8e4:
    cmp r6, #0
    beq L2d8f8
    ldr r0, [sb, #0x20]
    cmp r0, #0
    movne r7, #1
L2d8f8:
    ldr r0, =0x027ffe60
    cmp r7, #0
    ldr r0, [r0]
    bic r0, r0, #0x7000000
    orr r0, r0, #0xa1000000
    str r0, [r10, #4]
    beq L2d960
    bl func_02026350
    mov r4, r0
    ldr r0, [sb, #0x1c]
    ldr r1, [sb, #0x20]
    bl func_02025c94
    ldr r0, [sb, #0x1c]
    ldr r1, [sb, #0x20]
    bl func_02025cbc
    ldr r1, =func_0202d980
    mov r0, #0x80000
    bl func_02024a54
    mov r0, #0x80000
    bl func_02024894
    mov r0, #0x80000
    bl func_02024910
    bl func_02025cb0
    mov r0, r4
    bl func_02026364
    bl func_0202d9f4
L2d960:
    mov r0, r7
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}