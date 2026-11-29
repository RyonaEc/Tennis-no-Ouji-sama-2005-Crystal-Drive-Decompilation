#include "types.h"

extern u8 data_ov003_020dc6d4[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02023df8();
extern u32 func_02023eb8();
extern u32 func_02025c94();
extern u32 func_020269ec();
extern u32 func_02026a50();
extern u32 func_ov003_02051510();
extern void func_ov003_020540fc(void);
asm void func_ov003_020b1e08(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    ldr r0, =data_ov003_020eb720
    ldr r3, =data_ov003_020eb724
    ldr r7, [r0]
    ldr r0, =0x0000b8dc
    add r1, r7, #0x8600
    ldrh r4, [r1, #0xc2]
    ldr r2, =0x0000ffbe
    add r1, r7, #0x100
    add r2, r4, r2
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    cmp r2, #1
    add r6, r7, r0
    ldr r5, [r3]
    ldrh r4, [r1, #0x26]
    bhi Lb2038
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, r7, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, r7, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, =0x00008de8
    mov r1, #0x400
    add r0, r7, r0
    bl func_02025c94
    ldr r0, =0x00008de8
    mov r1, #0
    add r0, r7, r0
    mov r2, #0x400
    bl func_02023eb8
    add r0, r7, #0x8600
    ldrh r0, [r0, #0xc2]
    cmp r0, #0x42
    bne Lb1ee0
    add r0, r7, #0x100
    ldrh r0, [r0, #0x90]
    cmp r0, #0
    beq Lb1ee0
    ldr r0, =0x0001a700
    mov r1, #0x20
    add r0, r0, r4, lsl #7
    add r4, r5, r0
    mov r0, r4
    bl func_02025c94
    ldr r1, =0x0000fb40
    mov r0, r4
    mov r2, #0x80
    bl func_02023df8
Lb1ee0:
    add r0, r7, #0xb600
    ldrh r3, [r0, #0x60]
    ldr r1, =0x88888889
    ldr r2, =0x0000001e
    smull r0, r4, r1, r3
    add r4, r3, r4
    mov r4, r4, asr #4
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    mov r0, r4, lsl #0x10
    ldr r1, =data_ov003_020dc6d4
    mov r0, r0, lsr #0xf
    ldrh r2, [r1, r0]
    add r0, r6, #0xc4
    mov r1, #0x20
    mov r4, r2, lsl #3
    add r5, r0, r4, lsl #2
    mov r0, r5
    bl func_02025c94
    ldr r1, =0x05000520
    mov r0, r5
    mov r2, #0x20
    bl func_020269ec
    ldr r0, =0x00000544
    mov r1, #0x20
    add r0, r6, r0
    add r5, r0, r4, lsl #2
    mov r0, r5
    bl func_02025c94
    mov r0, r5
    ldr r1, =0x05000740
    mov r2, #0x20
    bl func_020269ec
    ldr r0, =0x000009c4
    mov r1, #0x20
    add r0, r6, r0
    add r4, r0, r4, lsl #2
    mov r0, r4
    bl func_02025c94
    mov r0, r4
    ldr r1, =0x05000760
    mov r2, #0x20
    bl func_020269ec
    add r2, r7, #0xad00
    add r0, r7, #0xae00
    ldrh r3, [r2, #0xfc]
    ldr r1, =0x000001ff
    ldrh r5, [r2, #0xfe]
    and r6, r3, r1
    ldr r3, =0x01ff0000
    ldr r4, =0x04001014
    and r5, r3, r5, lsl #16
    orr r5, r6, r5
    str r5, [r4]
    ldrh r6, [r0]
    ldrh r5, [r0, #2]
    ldr r4, =0x04001018
    and r6, r6, r1
    and r5, r3, r5, lsl #16
    orr r5, r6, r5
    str r5, [r4]
    ldrh r5, [r0, #4]
    ldrh r4, [r0, #6]
    ldr r0, =0x0400101c
    and r5, r5, r1
    and r4, r3, r4, lsl #16
    orr r4, r5, r4
    str r4, [r0]
    ldrh r5, [r2, #0xec]
    ldrh r4, [r2, #0xee]
    ldr r0, =0x04000014
    and r5, r5, r1
    and r4, r3, r4, lsl #16
    orr r4, r5, r4
    str r4, [r0]
    ldrh r4, [r2, #0xf4]
    ldrh r2, [r2, #0xf6]
    ldr r0, =0x0400001c
    and r4, r4, r1
    and r1, r3, r2, lsl #16
    orr r1, r4, r1
    str r1, [r0]
    mov r0, #0
    bl func_ov003_02051510
Lb2038:
    bl func_ov003_020540fc
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}