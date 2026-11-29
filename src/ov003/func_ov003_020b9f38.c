#include "types.h"

extern u8 data_ov003_020dc6d4[];
extern u8 data_ov003_020eb720[];
extern u32 func_02023eb8();
extern u32 func_02025c94();
extern u32 func_020269ec();
extern u32 func_02026a50();
extern void func_ov003_020540fc(void);
asm void func_ov003_020b9f38(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r0, =data_ov003_020eb720
    ldr r2, =0x0000ffc1
    ldr r5, [r0]
    ldr r0, =0x0000b8dc
    add r1, r5, #0x8600
    ldrh r1, [r1, #0xc2]
    add r4, r5, r0
    add r0, r1, r2
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi Lba058
    add r0, r5, #0xb600
    ldrh r12, [r0, #0x36]
    ldr r1, =0x88888889
    ldr r3, =0x000089e8
    smull r0, lr, r1, r12
    add lr, r12, lr
    mov lr, lr, asr #4
    mov r0, r12, lsr #0x1f
    ldr r2, =0x0000001e
    add lr, r0, lr
    smull r0, r1, r2, lr
    sub lr, r12, r0
    mov r0, lr, lsl #0x10
    ldr r2, =data_ov003_020dc6d4
    mov r12, r0, lsr #0xf
    add r0, r5, r3
    mov r1, #0x400
    ldrh r6, [r2, r12]
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, r5, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, =0x00008de8
    mov r1, #0x400
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x00008de8
    mov r1, #0
    add r0, r5, r0
    mov r2, #0x400
    bl func_02023eb8
    add r0, r4, #0x380
    add r4, r0, r6, lsl #5
    mov r0, r4
    mov r1, #0x20
    bl func_02025c94
    mov r0, r4
    ldr r1, =0x05000260
    mov r2, #0x20
    bl func_020269ec
    add r1, r5, #0xad00
    ldrh r2, [r1, #0xec]
    ldr r0, =0x000001ff
    ldrh r4, [r1, #0xee]
    and r5, r2, r0
    ldr r2, =0x01ff0000
    ldr r3, =0x04000014
    and r4, r2, r4, lsl #16
    orr r4, r5, r4
    str r4, [r3]
    ldrh r4, [r1, #0xf4]
    ldrh r3, [r1, #0xf6]
    ldr r1, =0x0400001c
    and r4, r4, r0
    and r0, r2, r3, lsl #16
    orr r0, r4, r0
    str r0, [r1]
Lba058:
    bl func_ov003_020540fc
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}