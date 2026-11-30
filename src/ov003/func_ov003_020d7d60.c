#include "types.h"

extern u8 data_ov003_020e9c58[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02020c50(u32);
extern u32 func_02020d44();
extern u32 func_02024314();
extern u32 func_0202436c();
extern u32 func_020243e0();
extern u32 func_02024428();
extern u32 func_02024498();
extern u32 func_020245f4();
extern u32 func_02025c94();
extern u32 func_ov003_020542e0();
extern u32 func_ov003_0205e3c0();
asm void func_ov003_020d7d60(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r1, =data_ov003_020eb724
    ldr r2, =data_ov003_020eb720
    ldr r1, [r1]
    cmp r0, #0
    add r6, r1, #0x50000
    ldr r10, [r2]
    mov r8, #0x2000
    mov r7, #0x20
    bne Ld7e90
    mov r0, #1
    bl func_02020d44
    mov r0, #0x40
    bl func_02020c50
    add r0, r10, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo Ld7db4
    cmp r0, #0x1f4
    blo Ld7db8
Ld7db4:
    bl func_ov003_0205e3c0
Ld7db8:
    bl func_020245f4
    mov sb, #0
    ldr r11, =data_ov003_020e9c58
Ld7dc4:
    add r1, r11, sb, lsl #4
    ldr r0, [r11, sb, lsl #4]
    ldr r5, [r1, #8]
    add r4, r6, r0
    mov r0, r4
    mov r1, r5
    bl func_02025c94
    mov r0, r4
    mov r1, r8
    mov r2, r5
    bl func_02024498
    add r0, sb, #1
    add r2, r10, sb, lsl #2
    mov r1, r0, lsl #0x10
    add r0, r2, #0xb000
    mov sb, r1, lsr #0x10
    str r5, [r0, #0x6dc]
    cmp sb, #2
    add r8, r8, r5
    blo Ld7dc4
    bl func_02024428
    bl func_020243e0
    mov r5, #0
    ldr r4, =data_ov003_020e9c58
Ld7e24:
    add r1, r4, r5, lsl #4
    ldr r0, [r1, #4]
    ldr r8, [r1, #0xc]
    add sb, r6, r0
    mov r0, sb
    mov r1, r8
    bl func_02025c94
    mov r0, sb
    mov r1, r7
    mov r2, r8
    bl func_0202436c
    add r0, r5, #1
    add r2, r10, r5, lsl #2
    mov r1, r0, lsl #0x10
    add r0, r2, #0xb000
    mov r5, r1, lsr #0x10
    str r8, [r0, #0x7dc]
    cmp r5, #2
    add r7, r7, r8
    blo Ld7e24
    bl func_02024314
    ldr r1, =0x04000008
    ldrh r0, [r1]
    bic r0, r0, #3
    orr r0, r0, #2
    strh r0, [r1]
    b Ld7f00
Ld7e90:
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r3, #0
    strh r3, [r2, #0xe4]
    strh r3, [r2, #0xe0]
    add r1, r10, r0
    mov r0, #0x17
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r3, #0
    strh r3, [r2, #0xe4]
    strh r3, [r2, #0xe0]
    add r1, r10, r0
    mov r0, #0x17
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r1, #0
    strh r1, [r2, #0xe4]
    strh r1, [r2, #0xe0]
    mvn r3, #0x1f
    add r1, r10, r0
    mov r0, #0xe
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
Ld7f00:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}