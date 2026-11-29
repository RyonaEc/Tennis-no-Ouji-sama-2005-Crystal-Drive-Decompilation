#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_020589d0();
extern u32 func_ov002_020766c4();
extern u32 func_ov002_0207b35c();
extern u32 func_ov002_02080160();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020df49c();
asm void func_ov002_020dde50(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    ldr r1, =data_ov002_02102070
    mov r7, r0
    ldr r4, [r1]
    mov r0, #0x158
    mla r0, r7, r0, r4
    ldrb r3, [r0, #0x2e6]
    ldr r1, =0x00003654
    add r2, r4, #0x274
    mov r0, #0x1c
    mla r12, r3, r0, r2
    ldrb r2, [r12, #2]
    ldr r0, =0x00001824
    add r6, r4, r1
    sub r1, r2, #0x14
    add r5, r4, r0
    cmp r1, #0xa
    mov r4, r3, lsr #1
    mov r2, #0
    addls pc, pc, r1, lsl #2
    b Lddee4
    b Ldded4
    b Ldded4
    b Ldded4
    b Ldded4
    b Ldded4
    b Ldded4
    b Ldded4
    b Ldded4
    b Ldded4
    b Lddef0
    b Lddef0
Ldded4:
    ldrh r0, [r12, #4]
    cmp r0, #1
    moveq r2, #1
    b Lddef0
Lddee4:
    ldrh r0, [r12, #4]
    cmp r0, #4
    moveq r2, #1
Lddef0:
    cmp r2, #1
    addeq sp, sp, #4
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    and r0, r7, #0xff
    bl func_ov002_020df49c
    mov r0, #8
    mov r1, #0
    bl func_ov002_020882b8
    ldr r1, [r5]
    ldr r2, [r5, #4]
    ldr r3, [r5, #8]
    mov r0, #0
    bl func_ov002_020766c4
    add r0, r6, r4, lsl #2
    ldr r0, [r0, #0x40]
    cmp r0, #0
    ble Lddf58
    add r0, r6, r4
    ldrb r0, [r0, #0x50]
    cmp r7, r0
    bne Lddf64
    mov r0, r4
    bl func_ov002_0207b35c
    b Lddf64
Lddf58:
    and r0, r4, #0xff
    mov r1, #0
    bl func_ov002_02080160
Lddf64:
    and r0, r7, #0xff
    bl func_ov002_020589d0
    mov r0, #1
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}