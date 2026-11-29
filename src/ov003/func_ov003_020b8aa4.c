#include "types.h"

extern u8 data_ov003_020e6fe4[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02020224();
extern u32 func_02020a44();
extern u32 func_020218f4();
extern u32 func_02023bb8();
extern u32 func_0202404c();
extern u32 func_02025c94();
extern u32 func_020269b8();
extern u32 func_020269d0();
extern u32 func_020269ec();
extern u32 func_ov003_0205e45c();
asm void func_ov003_020b8aa4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r5, [r2]
    ldr r3, [r1]
    ldr r1, =0x0000b8dc
    ldr r2, =0x0000ae08
    cmp r0, #0
    add r1, r5, r1
    add r4, r5, r2
    add r6, r3, #0x50000
    beq Lb8ae4
    cmp r0, #1
    beq Lb8be0
    b Lb8d40
Lb8ae4:
    mov r0, #4
    bl func_02020a44
    mov r0, #0
    bl func_02020224
    ldr r2, =0x04001008
    ldr r0, =0x00008090
    ldrh r4, [r2]
    ldr r1, =0x0400100a
    ldr r3, =0x00009c90
    and r4, r4, #0x43
    orr r0, r4, r0
    strh r0, [r2]
    ldrh r6, [r1]
    ldr r0, =0x0400100c
    ldr r4, =0x0000861c
    and r6, r6, #0x43
    orr r3, r6, r3
    strh r3, [r1]
    ldrh r3, [r0]
    add r6, r5, #0xad00
    mov r8, #0
    and r3, r3, #0x43
    orr r3, r3, r4
    strh r3, [r0]
    ldrh r4, [r2]
    mov r7, #0x80
    add r3, r5, #0xae00
    bic r4, r4, #3
    orr r4, r4, #3
    strh r4, [r2]
    ldrh r4, [r1]
    ldr r5, =0x000001fe
    ldr r2, =0x04001010
    bic r4, r4, #3
    strh r4, [r1]
    ldrh r12, [r0]
    mov r4, #0x1fc0000
    ldr r1, =0x0400101c
    bic r12, r12, #3
    strh r12, [r0]
    strh r8, [r6, #0xfc]
    strh r7, [r6, #0xfe]
    strh r8, [r3]
    strh r5, [r3, #2]
    str r4, [r2]
    str r8, [r1]
    ldrh r4, [r3]
    ldr r0, =0x000001ff
    ldrh r2, [r3, #2]
    ldr r1, =0x01ff0000
    and r4, r4, r0
    and r3, r1, r2, lsl #16
    ldr r2, =0x04001018
    orr r3, r4, r3
    str r3, [r2]
    ldrh r4, [r6, #0xfc]
    ldrh r3, [r6, #0xfe]
    ldr r2, =0x04001014
    and r4, r4, r0
    and r0, r1, r3, lsl #16
    orr r0, r4, r0
    str r0, [r2]
    b Lb8d40
Lb8be0:
    add r0, r1, #0x300
    ldrh r0, [r0, #0x3c]
    cmp r0, #0
    bne Lb8c3c
    ldr r0, =0x0008f3c0
    mov r1, #0x20
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x0008f3c0
    mov r1, #0x1a0
    add r0, r6, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x0008f3e0
    mov r1, #0x2400
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x0008f3e0
    ldr r1, =0x0621c020
    add r0, r6, r0
    mov r2, #0x2400
    bl func_020269ec
    b Lb8c84
Lb8c3c:
    ldr r0, =0x00093580
    mov r1, #0x20
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00093580
    mov r1, #0x1a0
    add r0, r6, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x000935a0
    mov r1, #0x2400
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x000935a0
    ldr r1, =0x0621c020
    add r0, r6, r0
    mov r2, #0x2400
    bl func_020269ec
Lb8c84:
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    mov r1, r4
    mov r2, #0x800
    bl func_020269b8
    mov r1, #0x800
    ldr r0, =data_ov003_020e6fe4
    mov r2, r1
    bl func_02023bb8
    mov r12, #0
    mov r0, r12
    ldr r6, =0x0000d001
Lb8cb8:
    add r1, r12, #5
    mov r3, r0
    mov r2, r12, lsl #5
    mov r1, r1, lsl #5
Lb8cc8:
    add lr, r3, #1
    add r8, r3, r2
    add r7, r3, r1
    mov r3, lr, lsl #0x10
    mov r3, r3, lsr #0x10
    add r8, r8, r6
    mov r7, r7, lsl #1
    strh r8, [r4, r7]
    cmp r3, #0x20
    blo Lb8cc8
    add r1, r12, #1
    mov r1, r1, lsl #0x10
    mov r12, r1, lsr #0x10
    cmp r12, #9
    blo Lb8cb8
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    bl func_020218f4
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269d0
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Lb8d40
    mov r0, #0
    mov r1, r0
    bl func_ov003_0205e45c
Lb8d40:
    mov r0, #0
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}