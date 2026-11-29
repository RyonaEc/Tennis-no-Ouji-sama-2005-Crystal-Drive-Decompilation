#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02024314();
extern u32 func_0202436c();
extern u32 func_020243e0();
extern u32 func_02024428();
extern u32 func_02024498();
extern u32 func_020245f4();
extern u32 func_02025c94();
asm void func_ov003_020551a8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    ldr r1, =data_ov003_020eb724
    ldr r2, =data_ov003_020eb720
    ldr r3, [r1]
    ldr r1, =0x000f0200
    ldr r7, [r2]
    cmp r0, #9
    add r5, r3, r1
    add r4, r3, #0xf0000
    addls pc, pc, r0, lsl #2
    b L552b8
    b L552b8
    b L55228
    b L55228
    b L551fc
    b L552b8
    b L552b8
    b L552b8
    b L552b8
    b L552b8
    b L552b8
L551fc:
    bl func_020243e0
    mov r0, r4
    mov r1, #0x200
    bl func_02025c94
    mov r0, r4
    mov r1, #0x20
    mov r2, #0x200
    bl func_0202436c
    bl func_02024314
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L55228:
    bl func_020245f4
    mov r6, #0
    mov r4, #0x80
    add r8, r7, #0xb600
L55238:
    ldrh r0, [r8, #0x3a]
    mov r1, r4
    mov r0, r0, lsl #6
    add r0, r0, r6, lsl #9
    add r0, r5, r0, lsl #1
    bl func_02025c94
    ldrh r0, [r8, #0x3a]
    mov r2, r4
    mov r1, r0, lsl #6
    mov r0, r0, lsl #7
    add r3, r1, r6, lsl #9
    add r1, r0, r6, lsl #10
    add r0, r5, r3, lsl #1
    add r1, r1, #0x2000
    bl func_02024498
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x17
    blo L55238
    ldr r0, =0x0000b63a
    add r1, r7, #0xb600
    add r2, r7, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1, #0x3a]
    cmp r0, #8
    movhs r0, #0
    strhsh r0, [r1, #0x38]
    strhsh r0, [r1, #0x3a]
    bl func_02024428
L552b8:
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}