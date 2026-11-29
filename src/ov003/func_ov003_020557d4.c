#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02006c40();
extern u32 func_02012a24();
asm void func_ov003_020557d4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    ldr r0, =data_ov003_020eb720
    ldr r1, =0x0000b8dc
    ldr sb, [r0]
    add r0, sp, #0
    add r8, sb, r1
    bl func_02012a24
    ldr r1, [sp]
    mov r7, #0
    cmp r1, #0
    ble L55960
    ldr r11, =0x00000142
    add r10, sp, #0
    add r6, sb, r11
    mov r5, #4
    mov r4, #5
L55818:
    add r0, r10, r7
    ldrb r1, [r0, #4]
    cmp r1, #3
    addls pc, pc, r1, lsl #2
    b L55948
    b L55948
    b L5583c
    b L55870
    b L558a0
L5583c:
    ldrb r2, [r0, #0xc]
    add r1, r8, r7, lsl #1
    add r1, r1, #0x100
    strh r2, [r1, #0x9c]
    ldrb r1, [r0, #0xc]
    add r0, sb, r7, lsl #1
    add r0, r0, #0x100
    strh r1, [r0, #0x98]
    add r1, sb, r11
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b L55948
L55870:
    ldrb r2, [r0, #0xc]
    add r1, r8, r7, lsl #1
    add r1, r1, #0x100
    strh r2, [r1, #0x9c]
    ldrb r1, [r0, #0xc]
    add r0, sb, r7, lsl #1
    add r0, r0, #0x100
    strh r1, [r0, #0x98]
    ldrh r0, [r6]
    add r0, r0, #1
    strh r0, [r6]
    b L55948
L558a0:
    ldrb r0, [r0, #0xc]
    cmp r0, #0
    bne L558fc
    bl func_02006c40
    add r1, sb, #0x200
    ldrh r1, [r1, #0x9c]
    add r0, r0, #1
    cmp r1, r0
    beq L558dc
    bl func_02006c40
    add r1, sb, #0x200
    ldrh r1, [r1, #0x9e]
    add r0, r0, #1
    cmp r1, r0
    bne L558ec
L558dc:
    add r0, r8, r7, lsl #1
    add r0, r0, #0x100
    strh r5, [r0, #0x9c]
    b L55948
L558ec:
    add r0, r8, r7, lsl #1
    add r0, r0, #0x100
    strh r4, [r0, #0x9c]
    b L55948
L558fc:
    bl func_02006c40
    add r1, sb, #0x200
    ldrh r1, [r1, #0x9c]
    add r0, r0, #1
    cmp r1, r0
    beq L5592c
    bl func_02006c40
    add r1, sb, #0x200
    ldrh r1, [r1, #0x9e]
    add r0, r0, #1
    cmp r1, r0
    bne L5593c
L5592c:
    add r0, r8, r7, lsl #1
    add r0, r0, #0x100
    strh r4, [r0, #0x9c]
    b L55948
L5593c:
    add r0, r8, r7, lsl #1
    add r0, r0, #0x100
    strh r5, [r0, #0x9c]
L55948:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    ldr r1, [sp]
    mov r7, r0, lsr #0x10
    cmp r7, r1
    blt L55818
L55960:
    add r0, r8, #0x200
    strh r1, [r0, #0x4e]
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}