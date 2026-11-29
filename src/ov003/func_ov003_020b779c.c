#include "types.h"

extern u8 data_ov003_020e2190[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02020c50(u32);
extern u32 func_02020d44(u32);
extern u32 func_02024314();
extern u32 func_0202436c();
extern u32 func_020243e0();
extern u32 func_02024428();
extern u32 func_02024498();
extern u32 func_020245f4();
extern u32 func_02025c94();
extern void func_ov003_020542e0(u32 a0, void *a1);
extern u32 func_ov003_0205e3c0();
asm void func_ov003_020b779c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r1, =data_ov003_020eb724
    ldr r2, =data_ov003_020eb720
    ldr r1, [r1]
    cmp r0, #0
    add sb, r1, #0x50000
    ldr r10, [r2]
    mov r7, #0x2000
    mov r6, #0x20
    bne Lb78c0
    mov r0, #1
    bl func_02020d44
    mov r0, #0x40
    bl func_02020c50
    add r0, r10, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Lb77ec
    bl func_ov003_0205e3c0
Lb77ec:
    bl func_020245f4
    mov r8, #0
    ldr r11, =data_ov003_020e2190
Lb77f8:
    add r1, r11, r8, lsl #4
    ldr r0, [r11, r8, lsl #4]
    ldr r5, [r1, #8]
    add r4, sb, r0
    mov r0, r4
    mov r1, r5
    bl func_02025c94
    mov r0, r4
    mov r1, r7
    mov r2, r5
    bl func_02024498
    add r0, r8, #1
    add r2, r10, r8, lsl #2
    mov r1, r0, lsl #0x10
    add r0, r2, #0xb000
    mov r8, r1, lsr #0x10
    str r5, [r0, #0x6dc]
    cmp r8, #2
    add r7, r7, r5
    blo Lb77f8
    bl func_02024428
    bl func_020243e0
    mov r5, #0
    ldr r4, =data_ov003_020e2190
Lb7858:
    add r0, r4, r5, lsl #4
    ldr r7, [r0, #0xc]
    ldr r8, [r0, #4]
    mov r1, r7
    add r0, sb, r8
    bl func_02025c94
    mov r0, r8
    mov r1, r6
    mov r2, r7
    bl func_0202436c
    add r0, r5, #1
    add r2, r10, r5, lsl #2
    mov r1, r0, lsl #0x10
    add r0, r2, #0xb000
    mov r5, r1, lsr #0x10
    str r7, [r0, #0x7dc]
    cmp r5, #2
    add r6, r6, r7
    blo Lb7858
    bl func_02024314
    ldr r1, =0x04000008
    ldrh r0, [r1]
    bic r0, r0, #3
    orr r0, r0, #2
    strh r0, [r1]
    b Lb7904
Lb78c0:
    ldr r0, =0x0000c8dc
    mov r8, #0
    mov r4, r8
    add r6, r10, r0
    mov r7, #2
    add r5, r10, #0x8900
Lb78d8:
    strh r4, [r5, #0xe4]
    strh r4, [r5, #0xe0]
    mov r0, r7
    mov r1, r6
    strh r4, [r5, #0xe2]
    bl func_ov003_020542e0
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #2
    blo Lb78d8
Lb7904:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}