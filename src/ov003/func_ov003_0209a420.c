#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02020224();
extern u32 func_0202093c();
extern u32 func_02020a44();
extern u32 func_020233f0();
extern u32 func_0202343c();
extern u32 func_020234b0();
extern u32 func_02023a38();
extern u32 func_02023d38();
extern u32 func_0202404c();
extern u32 func_02025c94();
extern u32 func_020269b8();
asm void func_ov003_0209a420(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    ldr r1, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr r6, [r1]
    ldr r1, =0x0000ae08
    cmp r0, #0
    add r5, r6, r1
    ldr r4, [r2]
    beq L9a454
    cmp r0, #1
    beq L9a570
    b L9a5ec
L9a454:
    mov r0, #4
    bl func_02020a44
    mov r0, #0x80
    bl func_0202093c
    mov r0, #0
    bl func_02020224
    ldr r3, =0x04001000
    ldr r2, =0x04001008
    ldr r0, [r3]
    ldr r1, =0x0400100a
    bic r0, r0, #0x1f00
    orr r0, r0, #0x100
    str r0, [r3]
    ldrh r5, [r2]
    ldr r3, =0x00008290
    mov r0, #0
    and r5, r5, #0x43
    orr r5, r5, #0x90
    strh r5, [r2]
    ldrh r8, [r1]
    add r5, r6, #0xad00
    mov r7, #0x1fc
    and r8, r8, #0x43
    orr r3, r8, r3
    strh r3, [r1]
    ldrh r3, [r2]
    mov lr, #0x80
    mov r12, #0x1fc0000
    bic r3, r3, #3
    strh r3, [r2]
    ldrh r8, [r1]
    ldr r3, =0x04001010
    ldr r2, =0x0400101c
    bic r8, r8, #3
    strh r8, [r1]
    strh r0, [r5, #0xf8]
    strh r7, [r5, #0xfa]
    strh r0, [r5, #0xfc]
    strh lr, [r5, #0xfe]
    str r12, [r3]
    str r0, [r2]
    ldr r2, =0x04001018
    ldr r1, =0x000001ff
    str r0, [r2]
    ldrh r3, [r5, #0xfc]
    ldrh r2, [r5, #0xfe]
    ldr r0, =0x01ff0000
    and r3, r3, r1
    and r0, r0, r2, lsl #16
    ldr r1, =0x04001014
    orr r2, r3, r0
    add r0, r4, #0xc400
    str r2, [r1]
    mov r1, #0x40
    mov r2, #0xc000
    bl func_02023a38
    add r0, r4, #0xc200
    mov r1, #0
    mov r2, #0x200
    bl func_0202404c
    bl func_020234b0
    add r0, r6, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs L9a568
    add r0, r4, #0xc200
    mov r1, #0
    mov r2, #0x200
    bl func_0202343c
L9a568:
    bl func_020233f0
    b L9a5ec
L9a570:
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    mov r1, r5
    mov r2, #0x800
    bl func_020269b8
    mov r7, #0
    mov r3, r7
L9a590:
    mov r6, r3
    mov r4, r7, lsl #5
L9a598:
    add r0, r6, #1
    add r2, r6, r4
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    add r1, r2, #1
    mov r0, r2, lsl #1
    strh r1, [r5, r0]
    cmp r6, #0x20
    blo L9a598
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x20
    blo L9a590
    mov r0, r5
    mov r1, #0x800
    bl func_02025c94
    mov r0, r5
    mov r1, #0
    mov r2, #0x800
    bl func_02023d38
L9a5ec:
    mov r0, #0
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}