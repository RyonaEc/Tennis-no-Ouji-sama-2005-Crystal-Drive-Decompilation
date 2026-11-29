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
asm void func_ov003_020a20f4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    ldr r1, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr r6, [r1]
    ldr r1, =0x0000ae08
    cmp r0, #0
    add r4, r6, r1
    ldr r5, [r2]
    beq La2128
    cmp r0, #1
    beq La2230
    b La22bc
La2128:
    mov r0, #4
    bl func_02020a44
    mov r0, #0x80
    bl func_0202093c
    mov r0, #0
    bl func_02020224
    ldr r1, =0x04001008
    ldr r0, =0x0400100a
    ldrh r4, [r1]
    ldr r2, =0x00008290
    add r3, r6, #0xad00
    and r4, r4, #0x43
    orr r4, r4, #0x90
    strh r4, [r1]
    ldrh r4, [r0]
    mov r7, #0
    mov lr, #0x80
    and r4, r4, #0x43
    orr r2, r4, r2
    strh r2, [r0]
    ldrh r2, [r1]
    ldr r12, =0x0400101c
    ldr r4, =0x04001018
    bic r2, r2, #3
    orr r2, r2, #3
    strh r2, [r1]
    ldrh r8, [r0]
    ldr r1, =0x000001ff
    ldr r2, =0x01ff0000
    bic r8, r8, #3
    orr r8, r8, #3
    strh r8, [r0]
    strh r7, [r3, #0xfc]
    strh lr, [r3, #0xfe]
    str r7, [r12]
    str r7, [r4]
    ldrh r4, [r3, #0xfc]
    ldrh r3, [r3, #0xfe]
    ldr r0, =0x04001014
    and r4, r4, r1
    and r1, r2, r3, lsl #16
    orr r1, r4, r1
    str r1, [r0]
    add r0, r6, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs La2204
    add r0, r5, #0xc400
    mov r1, #0x40
    mov r2, #0xc000
    bl func_02023a38
    add r0, r5, #0xc200
    mov r1, r7
    mov r2, #0x200
    bl func_0202404c
La2204:
    bl func_020234b0
    add r0, r6, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs La2228
    add r0, r5, #0xc200
    mov r1, #0
    mov r2, #0x200
    bl func_0202343c
La2228:
    bl func_020233f0
    b La22bc
La2230:
    add r0, r6, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs La22bc
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    mov r1, r4
    mov r2, #0x800
    bl func_020269b8
    mov r7, #0
    mov r3, r7
La2260:
    mov r6, r3
    mov r5, r7, lsl #5
La2268:
    add r0, r6, #1
    add r2, r6, r5
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    add r1, r2, #1
    mov r0, r2, lsl #1
    strh r1, [r4, r0]
    cmp r6, #0x20
    blo La2268
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x20
    blo La2260
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    mov r0, r4
    mov r1, #0
    mov r2, #0x800
    bl func_02023d38
La22bc:
    mov r0, #0
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}