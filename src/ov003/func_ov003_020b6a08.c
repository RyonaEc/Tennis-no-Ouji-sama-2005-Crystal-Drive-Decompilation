#include "types.h"

extern u8 data_ov003_020e20d8[];
extern u8 data_ov003_020e20f0[];
extern u8 data_ov003_020eb720[];
extern u32 func_02020c50(u32);
extern u32 func_02020d44(u32);
extern u32 func_02024314();
extern u32 func_0202436c();
extern u32 func_020243e0();
extern u32 func_02024428();
extern u32 func_02024498();
extern u32 func_020245f4();
extern void func_ov003_020542e0(u32 a0, void *a1);
asm void func_ov003_020b6a08(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    ldr r1, =data_ov003_020eb720
    cmp r0, #0
    ldr r10, [r1]
    mov r6, #0x2000
    mov r7, #0x20
    bne Lb6ae4
    mov r0, #1
    bl func_02020d44
    mov r0, #0x40
    bl func_02020c50
    bl func_020245f4
    mov r8, #0
    ldr r4, =data_ov003_020e20f0
Lb6a40:
    add r0, r4, r8, lsl #4
    ldr r5, [r0, #8]
    ldr r0, [r4, r8, lsl #4]
    mov r1, r6
    mov r2, r5
    bl func_02024498
    add r0, r8, #1
    add r2, r10, r8, lsl #2
    mov r1, r0, lsl #0x10
    add r0, r2, #0xb000
    mov r8, r1, lsr #0x10
    str r5, [r0, #0x6dc]
    cmp r8, #6
    add r6, r6, r5
    blo Lb6a40
    bl func_02024428
    bl func_020243e0
    mov r5, #0
    ldr r4, =data_ov003_020e20f0
Lb6a8c:
    add r0, r4, r5, lsl #4
    ldr r6, [r0, #0xc]
    ldr r0, [r0, #4]
    mov r1, r7
    mov r2, r6
    bl func_0202436c
    add r0, r5, #1
    add r2, r10, r5, lsl #2
    mov r1, r0, lsl #0x10
    add r0, r2, #0xb000
    mov r5, r1, lsr #0x10
    str r6, [r0, #0x7dc]
    cmp r5, #6
    add r7, r7, r6
    blo Lb6a8c
    bl func_02024314
    ldr r1, =0x04000008
    ldrh r0, [r1]
    bic r0, r0, #3
    orr r0, r0, #2
    strh r0, [r1]
    b Lb6b40
Lb6ae4:
    ldr r0, =0x0000c8dc
    mov sb, #0
    add r4, r10, r0
    ldr r7, =data_ov003_020e20d8
    mov r8, sb
    mov r5, #2
    mov r6, #4
    add r10, r10, #0x8900
Lb6b04:
    strh r8, [r10, #0xe4]
    mov r0, sb, lsl #2
    ldrsh r0, [r7, r0]
    cmp sb, #4
    mov r1, r4
    strh r0, [r10, #0xe0]
    strloh r6, [r10, #0xe2]
    mov r0, r5
    strhsh r5, [r10, #0xe2]
    bl func_ov003_020542e0
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #6
    blo Lb6b04
Lb6b40:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}