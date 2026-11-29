#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270();
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_020788a8();
asm void func_ov002_020b9a3c(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0xc
    mov lr, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r2, lr, r0
    ldr r3, [r1]
    ldr r0, =0x00001824
    add r1, r3, #0x2e4
    add r4, r1, r2
    ldr r1, [r4, #0xd8]
    add r2, r3, r2
    add r12, r3, r0
    ands r0, r1, #0x20
    ldrb r5, [r2, #0x2e6]
    mov r7, #0
    beq Lb9b60
    add r6, sp, #0
    strh r7, [r4, #0x66]
    add r0, r12, #0x24
    ldmia r0, {r0, r1, r2}
    stmia r6, {r0, r1, r2}
    ldr r1, [r4, #4]
    ldr r0, [sp]
    cmp r1, r0
    movlt r0, #0x160000
    mvnlt r1, #0
    rsblt r0, r0, #0
    strltb r1, [r3, #0x79]
    movge r0, #1
    strgeb r0, [r3, #0x79]
    movge r0, #0x160000
    cmp r5, #2
    ldrlosb r2, [r3, #0x79]!
    mvnlo r1, #0
    mullo r1, r2, r1
    strlob r1, [r3]
    ldrh r1, [r12, #0xac]
    strh r1, [r4, #0x8e]
    ldrh r1, [r12, #0xac]
    sub r1, r1, #4
    strh r1, [r4, #0x8c]
    ldr r1, [r4, #4]
    str r1, [r4, #0x90]
    ldr r1, [r4, #8]
    str r1, [r4, #0x94]
    ldr r1, [sp]
    add r0, r1, r0
    str r0, [r4, #0x9c]
    ldr r0, [sp, #4]
    str r0, [r4, #0xa0]
    ldr r1, [r4, #0x90]
    ldr r0, [r4, #0x9c]
    cmp r1, r0
    ble Lb9b28
    cmp r5, #2
    movlo r6, #0x1b
    movhs r6, #0x15
    b Lb9b34
Lb9b28:
    cmp r5, #2
    movlo r6, #0x15
    movhs r6, #0x1b
Lb9b34:
    mov r0, lr
    bl func_ov002_02078208
    ldrb r1, [r4, #1]
    mov r0, r5
    and r2, r6, #0xff
    bl func_ov002_0204d270
    mov r1, #6
    mov r0, r4
    strb r1, [r4, #0xd1]
    mov r7, #1
    bl func_ov002_020788a8
Lb9b60:
    mov r0, r7
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}