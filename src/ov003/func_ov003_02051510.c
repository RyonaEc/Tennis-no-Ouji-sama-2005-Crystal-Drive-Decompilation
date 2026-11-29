#include "types.h"

extern u8 data_ov003_020e5fe4[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02008c60();
extern u32 func_02023e58();
extern u32 func_02025c94();
asm void func_ov003_02051510(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r1, =data_ov003_020eb720
    ldr r0, =data_ov003_020eb724
    ldr r5, [r1]
    ldr r4, [r0]
    bl func_02008c60
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #2
    bhi L5160c
    add r0, r5, #0x100
    ldrh r1, [r0, #0x20]
    ldrh r5, [r0, #0x26]
    cmp r1, #0
    bne L5160c
    ldrh r0, [r0, #0x90]
    cmp r0, #1
    bne L51588
    ldr r0, =0x0001a700
    mov r1, #0x20
    add r0, r0, r5, lsl #7
    add r4, r4, r0
    mov r0, r4
    bl func_02025c94
    ldr r1, =0x0000fb40
    mov r0, r4
    mov r2, #0x80
    bl func_02023e58
    b L5160c
L51588:
    cmp r0, #2
    bne L515f0
    ldr r0, =data_ov003_020e5fe4
    mov r1, #0x20
    bl func_02025c94
    ldr r0, =data_ov003_020e5fe4
    ldr r1, =0x0000fb40
    mov r2, #0x80
    bl func_02023e58
    mov r1, r5, lsr #0x1f
    rsb r0, r1, r5, lsl #31
    add r0, r1, r0, ror #31
    mov r0, r0, lsl #0x10
    ldr r1, =0x0001ab00
    mov r5, r0, lsr #0x10
    add r0, r1, r5, lsl #7
    add r0, r4, r0
    mov r1, #0x20
    bl func_02025c94
    ldr r0, =0x0001a900
    ldr r1, =0x0000fb40
    add r0, r0, r5, lsl #7
    add r0, r4, r0
    mov r2, #0x80
    bl func_02023e58
    b L5160c
L515f0:
    ldr r0, =data_ov003_020e5fe4
    mov r1, #0x20
    bl func_02025c94
    ldr r0, =data_ov003_020e5fe4
    ldr r1, =0x0000fb40
    mov r2, #0x80
    bl func_02023e58
L5160c:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}