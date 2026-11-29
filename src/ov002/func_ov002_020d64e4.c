#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern void func_ov002_02078208(s32 a0);
asm void func_ov002_020d64e4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    mov r10, r0
    mov sb, #0x158
    ldr r0, =data_ov002_02102070
    mul r6, r10, sb
    ldr r5, [r0]
    ldr r0, =0x00001824
    add r2, r5, #0x2e4
    add r7, r2, r6
    ldr r4, [r7, #0xd8]
    ldr r1, =0x00001934
    ldr r3, =0x00004bbc
    add r8, r5, r6
    add r6, r5, r0
    add r1, r5, r1
    add r5, r5, r3
    ands r0, r4, #2
    ldrb r8, [r8, #0x2e6]
    mov r4, #0
    beq Ld664c
    ldrh r3, [r6, #0xaa]
    add r5, r5, #4
    mov r6, #0x14
    add r3, r3, #8
    mla r1, r3, r6, r1
    ldrb r0, [r5, r10]
    add r1, r1, #4
    mla r6, r0, sb, r2
    add sb, sp, #4
    ldmia r1, {r0, r1, r2}
    stmia sb, {r0, r1, r2}
    strh r4, [r7, #0x66]
    strh r4, [r6, #0x66]
    strh r3, [r6, #0x8e]
    sub r0, r3, #0xc
    strh r0, [r6, #0x8c]
    ldr r1, [sp, #4]
    ldr r0, [r7, #4]
    add r4, r5, r10
    sub r0, r1, r0
    cmp r0, #0
    ldr r0, [r6, #4]
    movgt sb, #0x2d
    str r0, [r6, #0x90]
    ldr r0, [r6, #8]
    movle sb, #0x2e
    str r0, [r6, #0x94]
    ldr r0, [sp, #4]
    str r0, [r6, #0x9c]
    ldr r0, [sp, #8]
    str r0, [r6, #0xa0]
    ldr r1, [r6, #0xa0]
    ldr r0, [r6, #0x94]
    ldr r3, [r6, #0x9c]
    ldr r2, [r6, #0x90]
    sub r11, r1, r0
    mov r0, r11
    sub r5, r3, r2
    bl func_02034148
    str r0, [sp]
    mov r0, r5
    bl func_02034148
    ldr r1, [sp]
    cmp r1, r0
    ble Ld65fc
    cmp r11, #0
    movlt r5, #0x4c
    movge r5, #0x4b
    b Ld6608
Ld65fc:
    cmp r5, #0
    movlt r5, #0x49
    movge r5, #0x4a
Ld6608:
    ldrb r0, [r4]
    bl func_ov002_02078208
    ldrb r1, [r7, #1]
    mov r0, r8
    and r2, sb, #0xff
    bl func_ov002_0204d22c
    ldrb r0, [r6, #2]
    ldrb r1, [r6, #1]
    and r2, r5, #0xff
    bl func_ov002_0204d350
    mov r4, #1
    mov r0, #2
    mov r1, r4
    strb r0, [r7, #0xd1]
    mov r2, r10
    mov r0, #0x27
    bl func_ov002_020759d4
Ld664c:
    mov r0, r4
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}