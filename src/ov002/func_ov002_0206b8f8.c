#include "types.h"

extern u8 data_ov002_020fdc48[];
extern u8 data_ov002_020fdc60[];
extern u8 data_ov002_02102070[];
extern u32 func_020220e0();
extern u32 func_02022100();
extern u32 func_02022190();
extern u32 func_02022994();
extern u32 func_02022e28();
extern u32 func_ov002_0206a11c();
extern u32 func_ov002_0206a558();
extern u32 func_ov002_0206ab78();
extern u32 func_ov002_0206b074();
extern u32 func_ov002_0206b568();
asm void func_ov002_0206b8f8(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0xa4
    ldr r0, =data_ov002_020fdc48
    ldr r3, =data_ov002_02102070
    add r4, sp, #0x80
    ldmia r0, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    ldr r3, [r3]
    add r2, sp, #0x8c
    mov r1, #0
    str r1, [r2]
    str r1, [r2, #4]
    ldr r4, =0x001ddbfc
    ldr r0, =data_ov002_020fdc60
    str r1, [r2, #8]
    add r5, sp, #0x98
    ldmia r0, {r0, r1, r2}
    stmia r5, {r0, r1, r2}
    ldr r12, =0x001a89a4
    add r5, r3, r4
    ldr r1, [r5]
    ldr r0, =0x00010018
    add r2, r3, r12
    cmp r1, #5
    add r4, r2, r0
    addls pc, pc, r1, lsl #2
    b L6b9f8
    b L6b9f8
    b L6b97c
    b L6b97c
    b L6b97c
    b L6b97c
    b L6b97c
L6b97c:
    mov r0, #0x190000
    str r0, [sp]
    mov r3, #0x1000
    str r3, [sp, #4]
    mov r0, #1
    str r0, [sp, #8]
    add r12, sp, #0x10
    ldr r1, =0x00000ddb
    ldr r2, =0x00001555
    mov r0, #0x800
    str r12, [sp, #0xc]
    bl func_02022e28
    add r12, sp, #0x50
    add r0, sp, #0x80
    add r1, sp, #0x98
    add r2, sp, #0x8c
    mov r3, #1
    str r12, [sp]
    bl func_02022994
    mov r0, r4
    mov r1, #0
    bl func_02022190
    add r1, sp, #0x10
    mov r0, r4
    bl func_02022100
    mov r0, r4
    mov r1, #2
    bl func_02022190
    mov r0, r4
    add r1, sp, #0x50
    bl func_020220e0
L6b9f8:
    ldr r0, [r5]
    cmp r0, #5
    addls pc, pc, r0, lsl #2
    b L6ba64
    b L6ba64
    b L6ba20
    b L6ba30
    b L6ba40
    b L6ba50
    b L6ba60
L6ba20:
    bl func_ov002_0206b568
    add sp, sp, #0xa4
    ldmia sp!, {r4, r5, lr}
    bx lr
L6ba30:
    bl func_ov002_0206b074
    add sp, sp, #0xa4
    ldmia sp!, {r4, r5, lr}
    bx lr
L6ba40:
    bl func_ov002_0206ab78
    add sp, sp, #0xa4
    ldmia sp!, {r4, r5, lr}
    bx lr
L6ba50:
    bl func_ov002_0206a558
    add sp, sp, #0xa4
    ldmia sp!, {r4, r5, lr}
    bx lr
L6ba60:
    bl func_ov002_0206a11c
L6ba64:
    add sp, sp, #0xa4
    ldmia sp!, {r4, r5, lr}
    bx lr
}