#include "types.h"

extern u8 data_ov003_020dd3b8[];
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
extern void func_ov003_020542e0(u32 a0, void *a1);
extern u32 func_ov003_0205e3c0();
asm void func_ov003_02083830(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r1, =data_ov003_020eb724
    ldr r2, =data_ov003_020eb720
    ldr r5, [r1]
    cmp r0, #0
    add r6, r5, #0x50000
    ldr r10, [r2]
    mov r8, #0x2000
    mov r7, #0x20
    bne L83a08
    mov r0, #1
    bl func_02020d44
    mov r0, #0x40
    bl func_02020c50
    add r0, r10, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs L83880
    bl func_ov003_0205e3c0
L83880:
    bl func_020245f4
    mov sb, #0
L83888:
    ldr r0, =data_ov003_020dd3b8
    add r1, r0, sb, lsl #4
    ldr r0, [r0, sb, lsl #4]
    ldr r4, [r1, #8]
    add r11, r6, r0
    mov r0, r11
    mov r1, r4
    bl func_02025c94
    mov r0, r11
    mov r1, r8
    mov r2, r4
    bl func_02024498
    add r0, sb, #1
    add r2, r10, sb, lsl #2
    mov r1, r0, lsl #0x10
    add r0, r2, #0xb000
    mov sb, r1, lsr #0x10
    str r4, [r0, #0x6dc]
    cmp sb, #0xa
    add r8, r8, r4
    blo L83888
    mov r4, #0xa
L838e0:
    ldr r0, =data_ov003_020dd3b8
    add r1, r0, r4, lsl #4
    ldr r0, [r0, r4, lsl #4]
    ldr sb, [r1, #8]
    add r11, r5, r0
    mov r0, r11
    mov r1, sb
    bl func_02025c94
    mov r0, r11
    mov r1, r8
    mov r2, sb
    bl func_02024498
    add r0, r4, #1
    add r2, r10, r4, lsl #2
    mov r1, r0, lsl #0x10
    add r0, r2, #0xb000
    mov r4, r1, lsr #0x10
    str sb, [r0, #0x6dc]
    cmp r4, #0x13
    add r8, r8, sb
    blo L838e0
    bl func_02024428
    bl func_020243e0
    mov r4, #0
    ldr r11, =data_ov003_020dd3b8
L83944:
    add r1, r11, r4, lsl #4
    ldr r0, [r1, #4]
    ldr sb, [r1, #0xc]
    add r8, r6, r0
    mov r0, r8
    mov r1, sb
    bl func_02025c94
    mov r0, r8
    mov r1, r7
    mov r2, sb
    bl func_0202436c
    add r0, r4, #1
    add r2, r10, r4, lsl #2
    mov r1, r0, lsl #0x10
    add r0, r2, #0xb000
    mov r4, r1, lsr #0x10
    str sb, [r0, #0x7dc]
    cmp r4, #0xa
    add r7, r7, sb
    blo L83944
    ldr r4, =data_ov003_020dd3b8
    mov r6, #0xa
L8399c:
    add r1, r4, r6, lsl #4
    ldr r0, [r1, #4]
    ldr r8, [r1, #0xc]
    add sb, r5, r0
    mov r0, sb
    mov r1, r8
    bl func_02025c94
    mov r0, sb
    mov r1, r7
    mov r2, r8
    bl func_0202436c
    add r0, r6, #1
    add r2, r10, r6, lsl #2
    mov r1, r0, lsl #0x10
    add r0, r2, #0xb000
    mov r6, r1, lsr #0x10
    str r8, [r0, #0x7dc]
    cmp r6, #0x13
    add r7, r7, r8
    blo L8399c
    bl func_02024314
    ldr r1, =0x04000008
    ldrh r0, [r1]
    bic r0, r0, #3
    orr r0, r0, #2
    strh r0, [r1]
    b L83b6c
L83a08:
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r3, #0
    strh r3, [r2, #0xe4]
    mov r1, #0x10
    strh r1, [r2, #0xe0]
    add r1, r10, r0
    mov r0, #4
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
    mov r7, #0
    ldr r0, =0x0000c8dc
    mov r6, r7
    add r4, r10, r0
    mov r5, #2
    add r8, r10, #0x8900
L83a48:
    strh r6, [r8, #0xe4]
    mov r2, r7, lsl #4
    mov r0, r5
    mov r1, r4
    strh r6, [r8, #0xe0]
    add r2, r2, #0x40
    strh r2, [r8, #0xe2]
    bl func_ov003_020542e0
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #9
    blo L83a48
    ldr r0, =0x0000c8dc
    mov r7, #0
    mov r6, r7
    add r4, r10, r0
    mov r5, #3
    add r8, r10, #0x8900
L83a94:
    mov r0, r7, lsl #4
    strh r6, [r8, #0xe4]
    add r0, r0, #0x40
    strh r0, [r8, #0xe0]
    mov r0, r5
    mov r1, r4
    strh r6, [r8, #0xe2]
    bl func_ov003_020542e0
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #9
    blo L83a94
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r1, #0
    strh r1, [r2, #0xe4]
    mov r1, #0x28
    strh r1, [r2, #0xe0]
    mov r3, #5
    add r1, r10, r0
    mov r0, #6
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r3, #0
    strh r3, [r2, #0xe4]
    mov r1, #0xc
    strh r1, [r2, #0xe0]
    add r1, r10, r0
    mov r0, #5
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r3, #0
    strh r3, [r2, #0xe4]
    strh r3, [r2, #0xe0]
    add r1, r10, r0
    mov r0, #5
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r1, #0
    strh r1, [r2, #0xe4]
    mov r1, #0x80
    strh r1, [r2, #0xe0]
    mov r3, #0xd7
    add r1, r10, r0
    mov r0, #0x14
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
L83b6c:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}