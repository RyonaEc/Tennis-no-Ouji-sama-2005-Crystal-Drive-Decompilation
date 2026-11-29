#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_02080114();
asm void func_ov002_0207fae8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r0, =data_ov002_02102070
    add r11, sp, #4
    ldr r0, [r0]
    ldr r1, =0x00001824
    mov r8, #0
    str r8, [r11]
    str r0, [sp]
    str r8, [r11, #4]
    add r10, r0, #0x2e4
    add sb, r0, r1
    mov r6, #0x140000
    mov r5, #0xa0000
    mov r4, #1
L7fb24:
    ldrb r0, [r10]
    cmp r0, #0
    beq L7fb94
    ldrb r1, [r10, #2]
    ldr r0, [r10, #0x4c]
    mov r7, r1, lsr #1
    ands r0, r0, #0x1000
    beq L7fb60
    add r0, sb, r7, lsl #2
    ldr r0, [r0, #0xe8]
    cmp r0, #0
    bne L7fb60
    mov r1, r6
    and r0, r7, #0xff
    bl func_ov002_02080114
L7fb60:
    ldr r0, [r10, #0x4c]
    ands r0, r0, #0x80000
    beq L7fb88
    add r0, sb, r7, lsl #2
    ldr r0, [r0, #0xe8]
    cmp r0, #0
    bne L7fb88
    mov r1, r5
    and r0, r7, #0xff
    bl func_ov002_02080114
L7fb88:
    ldr r0, [r10, #0x4c]
    ands r0, r0, #0x2000000
    strne r4, [r11, r7, lsl #2]
L7fb94:
    add r8, r8, #1
    cmp r8, #4
    add r10, r10, #0x158
    blt L7fb24
    ldr r0, [sp]
    ldrb r0, [r0, #0x100]
    cmp r0, #1
    addls sp, sp, #0xc
    subhi r2, r0, #2
    ldmlsia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxls lr
    ldr r1, [sb, #0xbc]
    ands r0, r1, #0x40000000
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [sb, #0xd0]
    cmp r0, #0
    addne sp, sp, #0xc
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ands r0, r1, #0x800000
    addne sp, sp, #0xc
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [sb, #0xc8]
    ands r0, r0, #0x20
    addne sp, sp, #0xc
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    cmp r2, #0
    moveq r1, #1
    movne r1, #0
    add r0, sp, #4
    ldr r0, [r0, r1, lsl #2]
    cmp r0, #0
    addne sp, sp, #0xc
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    and r0, r2, #0xff
    mov r1, #0x140000
    bl func_ov002_02080114
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}