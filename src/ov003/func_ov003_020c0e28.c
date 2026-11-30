#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02023eb8();
extern u32 func_02025c94();
extern u32 func_02026a50();
extern void func_ov003_020540fc(void);
asm void func_ov003_020c0e28(void)
{
    stmdb sp!, {r4, lr}
    ldr r0, =data_ov003_020eb720
    ldr r1, =0x0000ffa1
    ldr r4, [r0]
    add r0, r4, #0x8600
    ldrh r0, [r0, #0xc2]
    add r0, r0, r1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi Lc0f1c
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, r4, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, =0x00008de8
    mov r1, #0x400
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00008de8
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x400
    bl func_02023eb8
    add r0, r4, #0xad00
    ldrh r2, [r0, #0xf8]
    ldr r1, =0x000001ff
    ldrh r12, [r0, #0xfa]
    and lr, r2, r1
    ldr r2, =0x01ff0000
    ldr r3, =0x04001010
    and r12, r2, r12, lsl #16
    orr r12, lr, r12
    str r12, [r3]
    ldrh r12, [r0, #0xfc]
    ldrh r3, [r0, #0xfe]
    ldr r0, =0x04001014
    and r12, r12, r1
    and r3, r2, r3, lsl #16
    orr r3, r12, r3
    str r3, [r0]
    add r0, r4, #0xae00
    ldrh lr, [r0]
    ldrh r12, [r0, #2]
    ldr r3, =0x04001018
    and lr, lr, r1
    and r12, r2, r12, lsl #16
    orr r12, lr, r12
    str r12, [r3]
    ldrh r12, [r0, #4]
    ldrh r3, [r0, #6]
    ldr r0, =0x0400101c
    and r12, r12, r1
    and r1, r2, r3, lsl #16
    orr r1, r12, r1
    str r1, [r0]
Lc0f1c:
    add r1, r4, #0xad00
    ldrh r4, [r1, #0xec]
    ldr r0, =0x000001ff
    ldrh r3, [r1, #0xee]
    ldr r2, =0x01ff0000
    and r12, r4, r0
    and r4, r2, r3, lsl #16
    ldr r3, =0x04000014
    orr r4, r12, r4
    str r4, [r3]
    ldrh r12, [r1, #0xf0]
    ldrh r4, [r1, #0xf2]
    ldr r3, =0x04000018
    and r12, r12, r0
    and r4, r2, r4, lsl #16
    orr r4, r12, r4
    str r4, [r3]
    ldrh r4, [r1, #0xf4]
    ldrh r3, [r1, #0xf6]
    ldr r1, =0x0400001c
    and r4, r4, r0
    and r0, r2, r3, lsl #16
    orr r0, r4, r0
    str r0, [r1]
    bl func_ov003_020540fc
    ldmia sp!, {r4, lr}
    bx lr
}