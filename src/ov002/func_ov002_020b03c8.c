#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204d270();
extern void func_ov002_02078208(s32 a0);
asm void func_ov002_020b03c8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0xc
    mov r6, r0
    mov r0, #0x158
    mul r3, r6, r0
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00001824
    ldr r2, [r1]
    add r1, r2, #0x2e4
    add r4, r1, r3
    add r7, r2, r3
    ldr r1, =0x00001934
    ldr r5, [r4, #0xd8]
    add r3, r2, r0
    ands r0, r5, #4
    add lr, r2, r1
    ldrb r5, [r7, #0x2e6]
    addeq sp, sp, #0xc
    add r2, r4, #0xa8
    add r12, r4, #0xac
    add r1, r4, #0xb0
    mov r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    ldrh r7, [r4, #0xdc]
    ands r7, r7, #1
    beq Lb044c
    str r0, [r2]
    mvn r0, #8
    str r0, [r12]
    mvn r0, #3
    str r0, [r1]
    b Lb0464
Lb044c:
    mov r0, #1
    str r0, [r2]
    mvn r0, #0xf
    str r0, [r12]
    mvn r0, #0xa
    str r0, [r1]
Lb0464:
    ldrh r1, [r3, #0xaa]
    mov r0, #0x14
    add r7, sp, #0
    add r3, r1, #2
    mla r0, r3, r0, lr
    add r0, r0, #4
    ldmia r0, {r0, r1, r2}
    stmia r7, {r0, r1, r2}
    mov r0, #0
    strh r0, [r4, #0x66]
    strh r3, [r4, #0x8e]
    ldr r0, [r12]
    add r0, r3, r0
    strh r0, [r4, #0x8c]
    ldrb r0, [r4, #2]
    cmp r0, #2
    movlo r1, #0x140000
    movhs r0, #0x140000
    rsbhs r1, r0, #0
    ldr r0, [r4, #4]
    str r0, [r4, #0x90]
    ldr r0, [r4, #8]
    str r0, [r4, #0x94]
    ldr r0, [sp]
    add r0, r0, r1
    str r0, [r4, #0x9c]
    ldr r0, [sp, #4]
    str r0, [r4, #0xa0]
    ldr r1, [r4, #0xa0]
    ldr r0, [r4, #0x94]
    ldr r3, [r4, #0x9c]
    ldr r2, [r4, #0x90]
    sub r8, r1, r0
    mov r0, r8
    sub sb, r3, r2
    bl func_02034148
    mov r7, r0
    mov r0, sb
    bl func_02034148
    cmp r7, r0
    ble Lb0518
    cmp r8, #0
    movlt r7, #4
    movge r7, #3
    b Lb0524
Lb0518:
    cmp sb, #0
    movlt r7, #1
    movge r7, #2
Lb0524:
    mov r0, r6
    bl func_ov002_02078208
    ldrb r1, [r4, #1]
    mov r0, r5
    and r2, r7, #0xff
    bl func_ov002_0204d270
    mov r0, #3
    strb r0, [r4, #0xd1]
    mov r0, #1
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}