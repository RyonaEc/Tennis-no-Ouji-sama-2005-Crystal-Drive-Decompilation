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
asm void func_ov003_020b866c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r4, [r2]
    ldr r2, [r1]
    ldr r1, =0x0000ae08
    cmp r0, #0
    add r6, r2, #0x50000
    add r5, r4, r1
    beq Lb86a4
    cmp r0, #1
    beq Lb8794
    b Lb8898
Lb86a4:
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
    ldrh r3, [r1]
    ldr r2, =0x00008290
    ldr r8, =0x0400100c
    and r3, r3, #0x43
    orr r3, r3, #0x90
    strh r3, [r1]
    ldrh r6, [r0]
    ldr r3, =0x00008604
    add r5, r4, #0xad00
    and r6, r6, #0x43
    orr r2, r6, r2
    strh r2, [r0]
    ldrh r2, [r8]
    mov r7, #0
    mov r6, #0x80
    and r2, r2, #0x43
    orr r2, r2, r3
    strh r2, [r8]
    ldrh r3, [r1]
    add r2, r4, #0xae00
    ldr r4, =0x000001fe
    bic r3, r3, #3
    strh r3, [r1]
    ldrh r8, [r0]
    ldr r1, =0x04001010
    mov r3, #0x1fc0000
    bic r8, r8, #3
    strh r8, [r0]
    strh r7, [r5, #0xfc]
    strh r6, [r5, #0xfe]
    strh r7, [r2]
    strh r4, [r2, #2]
    ldr r0, =0x0400101c
    str r3, [r1]
    str r7, [r0]
    ldrh r2, [r2, #2]
    ldr r1, =0x01ff0000
    ldr r0, =0x04001018
    and r2, r1, r2, lsl #16
    str r2, [r0]
    ldrh r2, [r5, #0xfe]
    ldrh r3, [r5, #0xfc]
    ldr r0, =0x000001ff
    and r1, r1, r2, lsl #16
    and r2, r3, r0
    ldr r0, =0x04001014
    orr r1, r2, r1
    str r1, [r0]
    b Lb8898
Lb8794:
    ldr r0, =0x00014640
    mov r1, #0x20
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00014640
    mov r1, #0x1a0
    add r0, r6, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x00014660
    mov r1, #0x2400
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00014660
    ldr r1, =0x06204020
    add r0, r6, r0
    mov r2, #0x2400
    bl func_020269ec
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    mov r1, r5
    mov r2, #0x800
    bl func_020269b8
    ldr r0, =data_ov003_020e6fe4
    mov r1, #0x800
    mov r2, r1
    bl func_02023bb8
    mov r12, #0
    mov r0, r12
    ldr r6, =0x0000d001
Lb8810:
    add r1, r12, #5
    mov r3, r0
    mov r2, r12, lsl #5
    mov r1, r1, lsl #5
Lb8820:
    add lr, r3, #1
    add r8, r3, r2
    add r7, r3, r1
    mov r3, lr, lsl #0x10
    mov r3, r3, lsr #0x10
    add r8, r8, r6
    mov r7, r7, lsl #1
    strh r8, [r5, r7]
    cmp r3, #0x20
    blo Lb8820
    add r1, r12, #1
    mov r1, r1, lsl #0x10
    mov r12, r1, lsr #0x10
    cmp r12, #9
    blo Lb8810
    mov r0, r5
    mov r1, #0x800
    bl func_02025c94
    bl func_020218f4
    mov r1, r0
    mov r0, r5
    mov r2, #0x800
    bl func_020269d0
    add r0, r4, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Lb8898
    mov r0, #0
    mov r1, r0
    bl func_ov003_0205e45c
Lb8898:
    mov r0, #0
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}