#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02020224();
extern u32 func_02020a44();
extern u32 func_ov003_0205e45c();
asm void func_ov003_020b7360(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r1, =data_ov003_020eb720
    cmp r0, #0
    ldr r4, [r1]
    beq Lb7380
    cmp r0, #1
    beq Lb7434
    b Lb7450
Lb7380:
    mov r0, #4
    bl func_02020a44
    mov r0, #0
    bl func_02020224
    ldr r3, =0x04001000
    ldr r1, =0x04001008
    ldr r2, [r3]
    ldr r0, =0x0400100a
    bic r2, r2, #0x1f00
    orr r2, r2, #0x100
    str r2, [r3]
    ldrh r5, [r1]
    ldr r2, =0x00008290
    add r3, r4, #0xad00
    and r4, r5, #0x43
    orr r4, r4, #0x90
    strh r4, [r1]
    ldrh r4, [r0]
    mov r5, #0
    mov lr, #0x80
    and r4, r4, #0x43
    orr r2, r4, r2
    strh r2, [r0]
    ldrh r2, [r1]
    ldr r12, =0x0400101c
    ldr r4, =0x04001018
    bic r2, r2, #3
    strh r2, [r1]
    ldrh r6, [r0]
    ldr r1, =0x000001ff
    ldr r2, =0x01ff0000
    bic r6, r6, #3
    strh r6, [r0]
    strh r5, [r3, #0xfc]
    strh lr, [r3, #0xfe]
    str r5, [r12]
    str r5, [r4]
    ldrh r4, [r3, #0xfc]
    ldrh r3, [r3, #0xfe]
    ldr r0, =0x04001014
    and r4, r4, r1
    and r1, r2, r3, lsl #16
    orr r1, r4, r1
    str r1, [r0]
    b Lb7450
Lb7434:
    add r0, r4, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Lb7450
    mov r0, #0
    mov r1, r0
    bl func_ov003_0205e45c
Lb7450:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}