#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_0202093c();
extern u32 func_020233f0();
extern u32 func_0202343c();
extern u32 func_020234b0();
extern u32 func_02023a38();
extern u32 func_02023d38();
extern u32 func_02025c94();
extern u32 func_020269b8();
extern u32 func_020269d0();
asm void func_ov003_0205e45c(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    ldr r0, =data_ov003_020eb724
    ldr r1, =data_ov003_020eb720
    ldr r5, [r0]
    ldr r4, [r1]
    ldr r2, =0x0000ae08
    mov r3, #0
    add r0, r5, #0x8c00
    mov r1, #0x3dc0
    strh r3, [sp]
    add r4, r4, r2
    bl func_02025c94
    add r0, r5, #0x8c00
    mov r1, #0x40
    mov r2, #0x3dc0
    bl func_02023a38
    add r0, r5, #0x34c0
    mov r1, #0x2c80
    bl func_02025c94
    add r0, r5, #0x34c0
    mov r1, #0x3e00
    mov r2, #0x2c80
    bl func_02023a38
    mov r0, #0x80
    bl func_0202093c
    mov r0, r5
    mov r1, #0x200
    bl func_02025c94
    bl func_020234b0
    mov r0, r5
    mov r1, #0
    mov r2, #0x200
    bl func_0202343c
    bl func_020233f0
    ldr r1, =0x05000400
    add r0, sp, #0
    mov r2, #2
    bl func_020269d0
    mov r0, #0
    strh r0, [sp, #2]
    ldrh r0, [sp, #2]
    mov r1, r4
    mov r2, #0x800
    bl func_020269b8
    ldr r0, =0x0000c9c0
    mov r3, #0
    add r1, r5, r0
    mov r0, r3
    mov r6, r3
L5e524:
    add r12, r3, #0x10
    mov r2, r6
    mov r7, r12, lsl #5
L5e530:
    add r12, r2, r0
    mov r12, r12, lsl #1
    ldrh lr, [r1, r12]
    mov r12, r7, lsl #1
    add r2, r2, #1
    add lr, lr, #1
    strh lr, [r4, r12]
    cmp r2, #0x20
    add r7, r7, #1
    blt L5e530
    add r3, r3, #1
    cmp r3, #8
    add r0, r0, #0x20
    blt L5e524
    ldr r2, =0x00006140
    mov r0, #0
    mov r1, r0
    add r6, r5, r2
    mov r5, r0
L5e57c:
    add r2, r0, #1
    mov r12, r5
    mov r7, r2, lsl #5
L5e588:
    mov r2, r7, lsl #1
    ldrh r3, [r6, r2]
    add r2, r12, r1
    add r12, r12, #1
    add r3, r3, #0xf8
    mov r2, r2, lsl #1
    strh r3, [r4, r2]
    cmp r12, #0x20
    add r7, r7, #1
    blt L5e588
    add r0, r0, #1
    cmp r0, #0x10
    add r1, r1, #0x20
    blt L5e57c
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    mov r0, r4
    mov r1, #0
    mov r2, #0x800
    bl func_02023d38
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}