#include "types.h"

extern u8 data_ov003_020dc6d4[];
extern u8 data_ov003_020eb720[];
extern u32 func_02025c94();
extern u32 func_020269d0();
extern u32 func_02026a50();
extern void func_ov003_020540fc(void);
asm void func_ov003_02098c6c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r0, =data_ov003_020eb720
    ldr r2, =0x0000ffc7
    ldr r10, [r0]
    ldr r0, =0x0000b8dc
    add r1, r10, #0x8600
    ldrh r1, [r1, #0xc2]
    add sb, r10, r0
    add r0, r1, r2
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L98d3c
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, r10, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, r10, r0
    mov r2, #0x400
    bl func_02026a50
    mov r8, #0
    ldr r6, =data_ov003_020dc6d4
    add r5, sb, #0x60
    mov r4, #0x20
    ldr r11, =0x05000200
L98cdc:
    add r0, sb, r8, lsl #1
    ldrh r0, [r0, #0x24]
    cmp r0, #0x1f
    bhs L98d28
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #27
    add r0, r1, r0, ror #27
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0xf
    ldrh r0, [r6, r0]
    mov r1, r4
    add r7, r5, r0, lsl #5
    mov r0, r7
    bl func_02025c94
    add r1, r8, #2
    mov r0, r7
    mov r2, r4
    add r1, r11, r1, lsl #5
    bl func_020269d0
L98d28:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #6
    blo L98cdc
L98d3c:
    add r2, r10, #0xad00
    ldrh r4, [r2, #0xe8]
    ldr r1, =0x000001ff
    ldrh r0, [r2, #0xea]
    ldr r3, =0x01ff0000
    and r5, r4, r1
    and r4, r3, r0, lsl #16
    ldr r0, =0x04000014
    orr r4, r5, r4
    str r4, [r0]
    ldrh r5, [r2, #0xf4]
    ldrh r4, [r2, #0xf6]
    ldr r0, =0x0400001c
    and r5, r5, r1
    and r4, r3, r4, lsl #16
    orr r4, r5, r4
    str r4, [r0]
    ldrh r5, [r2, #0xf4]
    ldr r0, =0x0000adf8
    ldr r4, =0x0000adf4
    strh r5, [r2, #0xf8]
    ldrh r5, [r2, #0xf6]
    add r7, r10, r0
    mvn r0, #0
    strh r5, [r2, #0xfa]
    ldrh r6, [r7]
    ldr r5, =0x04001010
    add r4, r10, r4
    mul r0, r6, r0
    strh r0, [r7]
    ldrh r6, [r2, #0xf8]
    ldrh r0, [r2, #0xfa]
    and r1, r6, r1
    and r0, r3, r0, lsl #16
    orr r0, r1, r0
    str r0, [r5]
    ldrh r0, [r4]
    add r0, r0, #1
    strh r0, [r4]
    bl func_ov003_020540fc
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}