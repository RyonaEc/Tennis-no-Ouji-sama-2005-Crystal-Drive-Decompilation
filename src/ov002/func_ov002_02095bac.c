#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204f654();
extern void func_ov002_02078208(s32 a0);
asm void func_ov002_02095bac(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x10
    mov r6, r0
    mov r0, #0x158
    mul r3, r6, r0
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00001824
    ldr r7, [r1]
    add r1, r7, #0x2e4
    add r4, r1, r3
    add r5, r7, r3
    ldr r1, =0x00001934
    ldr r2, [r4, #0xd8]
    add r3, r7, r0
    ands r0, r2, #0x10
    ldrb r5, [r5, #0x2e6]
    addeq sp, sp, #0x10
    add r12, r7, r1
    mov r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, lr}
    bxeq lr
    strh r0, [r4, #0x66]
    ldrh r1, [r3, #0xaa]
    mov r0, #0x14
    add r3, sp, #0
    sub r7, r1, #1
    mla r0, r7, r0, r12
    add r0, r0, #4
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    strh r7, [r4, #0x8e]
    sub r0, r7, #8
    strh r0, [r4, #0x8c]
    ldrb r0, [r4, #2]
    mvn r1, #0xdf
    cmp r0, #2
    movlo r0, #0x180000
    rsblo r2, r0, #0
    movlo r3, #0x80000
    movhs r0, #0x80000
    rsbhs r3, r0, #0
    ldr r0, [r4, #4]
    movhs r2, #0x180000
    str r0, [r4, #0x90]
    ldr r0, [r4, #8]
    str r0, [r4, #0x94]
    ldr r0, [sp]
    add r0, r0, r3
    str r0, [r4, #0x9c]
    ldr r0, [sp, #4]
    add r0, r0, r2
    str r0, [r4, #0xa0]
    ldr r2, [r4, #0x9c]
    ldr r0, [r4, #0x90]
    sub r0, r2, r0
    mov r8, r0, asr #8
    mov r0, r8
    bl func_ov002_0204f654
    mvn r1, #0x23
    mov r7, r0
    mul r0, r8, r1
    mvn r1, #0xdf
    bl func_ov002_0204f654
    str r7, [r4, #0xa8]
    str r0, [r4, #0xb4]
    ldr r2, [r4, #0xa0]
    ldr r0, [r4, #0x94]
    mvn r1, #0xdf
    sub r0, r2, r0
    mov r8, r0, asr #8
    mov r0, r8
    bl func_ov002_0204f654
    mvn r1, #0x23
    mov r7, r0
    mul r0, r8, r1
    mvn r1, #0xdf
    bl func_ov002_0204f654
    str r7, [r4, #0xac]
    str r0, [r4, #0xb8]
    mov r0, r6
    bl func_ov002_02078208
    ldrb r1, [r4, #1]
    mov r0, r5
    mov r2, #0x2f
    bl func_ov002_0204d270
    mov r0, #5
    strb r0, [r4, #0xd1]
    mov r0, #1
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}