#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern void func_ov002_02078208(s32 a0);
asm void func_ov002_0209bbb4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x10
    mov r7, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r2, r7, r0
    ldr r3, [r1]
    ldr r0, =0x00001824
    add r1, r3, #0x2e4
    add r5, r1, r2
    ldr r1, [r5, #0xd8]
    add r2, r3, r2
    add r4, r3, r0
    ands r0, r1, #1
    ldrb r6, [r2, #0x2e6]
    mov r8, #0
    beq L9bcac
    add r3, sp, #0
    strh r8, [r5, #0x66]
    add r0, r4, #0x24
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldrh r0, [r4, #0xac]
    strh r0, [r5, #0x8e]
    ldrh r0, [r4, #0xac]
    strh r0, [r5, #0x8c]
    ldr r2, [r5, #4]
    ldr r0, [sp]
    cmp r0, r2
    ble L9bc48
    ldrb r1, [r5, #2]
    mov r0, #0x160000
    rsb r3, r0, #0
    cmp r1, #2
    movlo r4, #0x2e
    movhs r4, #0x2d
    b L9bc5c
L9bc48:
    ldrb r0, [r5, #2]
    mov r3, #0x160000
    cmp r0, #2
    movlo r4, #0x2d
    movhs r4, #0x2e
L9bc5c:
    str r2, [r5, #0x90]
    ldr r1, [r5, #8]
    mov r0, r7
    str r1, [r5, #0x94]
    ldr r1, [sp]
    add r1, r1, r3
    str r1, [r5, #0x9c]
    ldr r1, [sp, #4]
    str r1, [r5, #0xa0]
    bl func_ov002_02078208
    ldrb r1, [r5, #1]
    mov r0, r6
    mov r2, r4
    bl func_ov002_0204d270
    mov r8, #1
    mov r2, r7
    mov r0, #6
    mov r1, #0
    strb r8, [r5, #0xd1]
    bl func_ov002_020759d4
L9bcac:
    mov r0, r8
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}