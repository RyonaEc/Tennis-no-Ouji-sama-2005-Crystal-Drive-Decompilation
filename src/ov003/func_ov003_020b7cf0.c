#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02025c94();
extern u32 func_020269ec();
extern u32 func_02026a50();
extern void func_ov003_020540fc(void);
asm void func_ov003_020b7cf0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    ldr r0, =data_ov003_020eb720
    ldr r2, =0x0000ffbc
    ldr r8, [r0]
    ldr r0, =0x0000b8dc
    add r1, r8, #0x8600
    ldrh r1, [r1, #0xc2]
    add r7, r8, r0
    add r0, r1, r2
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi Lb7d9c
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, r8, r0
    mov r2, #0x400
    bl func_02026a50
    mov r6, #0
    add r5, r7, #0x50
    mov r4, #0x20
    ldr sb, =0x05000200
Lb7d5c:
    add r0, r7, r6, lsl #2
    ldr r0, [r0, #0x10]
    mov r1, r4
    add r0, r5, r0, lsl #5
    bl func_02025c94
    add r0, r7, r6, lsl #2
    ldr r0, [r0, #0x10]
    mov r2, r4
    add r0, r5, r0, lsl #5
    add r1, sb, r6, lsl #5
    bl func_020269ec
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x10
    blo Lb7d5c
Lb7d9c:
    add r1, r8, #0xad00
    ldrh r4, [r1, #0xec]
    ldr r0, =0x000001ff
    ldrh r3, [r1, #0xee]
    ldr r2, =0x01ff0000
    and r5, r4, r0
    and r4, r2, r3, lsl #16
    ldr r3, =0x04000014
    orr r4, r5, r4
    str r4, [r3]
    ldrh r4, [r1, #0xf4]
    ldrh r3, [r1, #0xf6]
    ldr r1, =0x0400001c
    and r4, r4, r0
    and r0, r2, r3, lsl #16
    orr r0, r4, r0
    str r0, [r1]
    bl func_ov003_020540fc
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}