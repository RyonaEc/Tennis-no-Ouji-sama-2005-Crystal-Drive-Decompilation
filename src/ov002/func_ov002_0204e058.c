#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204f6ac();
asm void func_ov002_0204e058(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r0, =data_ov002_02102070
    ldr r1, =0x00001824
    ldr r3, [r0]
    ldr r0, =0x00001e34
    add r4, r3, r1
    ldr r2, [r4, #0xcc]
    ldr r1, =0x00000136
    add r5, r3, r0
    cmp r2, r1
    bhi L4e0d0
    cmp r2, r1
    addhs sp, sp, #4
    ldmhsia sp!, {r4, r5, lr}
    bxhs lr
    ldr r0, =0x00000125
    sub r0, r2, r0
    cmp r0, #8
    addls pc, pc, r0, lsl #2
    b L4e0e8
    b L4e0dc
    b L4e0e8
    b L4e0e8
    b L4e0dc
    b L4e0dc
    b L4e0e8
    b L4e0e8
    b L4e0dc
    b L4e0dc
L4e0d0:
    ldr r0, =0x00000142
    cmp r2, r0
    bne L4e0e8
L4e0dc:
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L4e0e8:
    ldr r0, [r4, #0x60]
    cmp r0, #0
    movgt r0, #1
    strgtb r0, [r5, #0x32]
    mvnle r0, #0
    strleb r0, [r5, #0x32]
    ldr r0, [r4, #0x60]
    ldr r1, [r4, #0x5c]
    mov r2, r0, asr #8
    mul r0, r2, r2
    mov r1, r1, asr #8
    mla r0, r1, r1, r0
    bl func_ov002_0204f6ac
    mov r0, r0, lsl #8
    cmp r0, #0x48000
    bge L4e134
    ldrh r0, [r4, #0xa4]
    cmp r0, #0x12c
    blo L4e148
L4e134:
    mov r0, #0x20
    add sp, sp, #4
    strb r0, [r5, #0x33]
    ldmia sp!, {r4, r5, lr}
    bx lr
L4e148:
    ldr r0, [r4, #0xb8]
    ands r0, r0, #0x400
    moveq r0, #0x10
    streqb r0, [r5, #0x33]
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}