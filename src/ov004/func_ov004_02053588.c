#include "types.h"

extern u32 func_ov004_02053510();
extern u32 func_ov004_02053da4();
asm void func_ov004_02053588(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    mov r4, r0
    mov r0, r2
    str r2, [sp]
    mov r5, r1
    bl func_ov004_02053510
    cmp r0, #0
    addeq sp, sp, #4
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [sp]
    ldr r0, [r0, #0x6c]
    cmp r0, #3
    addls pc, pc, r0, lsl #2
    b L535f8
    b L535dc
    b L535e4
    b L535ec
    b L535f4
L535dc:
    mov r11, #0x20
    b L535f8
L535e4:
    mov r11, #0x40
    b L535f8
L535ec:
    mov r11, #0x20
    b L535f8
L535f4:
    mov r11, #0x40
L535f8:
    ldrsh r3, [r5, #2]
    ldr r0, [sp]
    ldrsh r8, [r5]
    ldrsh r6, [r4, #2]
    ldr r0, [r0, #0x70]
    mov r2, r3, asr #2
    mov r1, r8, asr #2
    mov r5, r6, asr #2
    add r6, r6, r5, lsr #29
    add r1, r8, r1, lsr #29
    ldrsh r7, [r4]
    add r2, r3, r2, lsr #29
    mov r4, r2, asr #3
    mov r3, r7, asr #2
    add r2, r7, r3, lsr #29
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    ldr r0, [sp]
    cmp r4, #0
    mov r5, r1, asr #3
    mov lr, r2, asr #3
    mov r12, r6, asr #3
    ldr r8, [r0, #0x5c]
    mov r7, #0
    ble L536b8
    ldr sb, =0x00000fff
    mov r1, r7
L53664:
    mov r6, r1
    cmp r5, #0
    ble L536ac
    add r0, r7, r12
    mul r2, r11, r0
L53678:
    add r0, lr, r2
    mov r0, r0, lsl #1
    ldrh r10, [r8, r0]
    add r2, r2, #1
    add r6, r6, #1
    and r10, r10, sb
    strh r10, [r8, r0]
    cmp r6, r5
    ldrh r10, [r8, r0]
    and r10, r10, #0xfc00
    orr r10, r3, r10
    strh r10, [r8, r0]
    blt L53678
L536ac:
    add r7, r7, #1
    cmp r7, r4
    blt L53664
L536b8:
    ldr r0, [sp]
    mov r2, #2
    mov r1, r0
    str r2, [r1, #0x58]
    bl func_ov004_02053da4
    mov r0, #1
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}