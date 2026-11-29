#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0208ae20();
asm void func_ov002_0208afa8(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x14
    ldr r2, =data_ov002_02102070
    ldr r1, =0x00004bc4
    ldr r3, [r2]
    mov r5, #0xd
    add r6, r3, r1
    ldrb r2, [r6, #0x128]
    add r0, r3, r0
    ldrb r4, [r0, #0x1fe]
    cmp r2, #0
    beq L8affc
    mov r1, r2, lsr #0x1f
    rsb r0, r1, r2, lsl #30
    add r0, r1, r0, ror #30
    cmp r0, #2
    add r1, r6, #0x128
    ldrb r0, [r1]
    movlt r5, #0xc
    sub r0, r0, #1
    strb r0, [r1]
L8affc:
    ldr r0, =data_ov002_02102070
    ldr lr, =0x06606580
    ldr r0, [r0]
    mov r12, #1
    add r1, r0, #0x4000
    ldr r0, [r1, #0xfe0]
    ldr r3, [r1, #0xfdc]
    ldrh r2, [r0]
    ldr r0, [r1, #0xfd8]
    mov r6, #0
    mov r2, r2, lsl #2
    ldrh r7, [r3, r2]
    mov r3, #0x14
    mov r2, #0x69
    str r5, [sp]
    str lr, [sp, #4]
    str r12, [sp, #8]
    str r6, [sp, #0xc]
    mov r6, r7, lsl #2
    ldrh r6, [r0, r6]
    ldr r1, [r1, #0xfd4]
    add r0, r0, r7, lsl #2
    mla r1, r6, r3, r1
    mov r3, #0x8c
    bl func_ov002_0208ae20
    ldr r0, =data_ov002_02102070
    ldr lr, =0x06606580
    ldr r0, [r0]
    mov r12, #1
    add r1, r0, #0x4000
    ldr r0, [r1, #0xfe0]
    ldr r3, [r1, #0xfdc]
    add r0, r0, r4, lsl #2
    ldrh r2, [r0, #8]
    ldr r0, [r1, #0xfd8]
    mov r4, #0
    mov r2, r2, lsl #2
    ldrh r6, [r3, r2]
    mov r3, #0x14
    mov r2, #0x69
    str r5, [sp]
    str lr, [sp, #4]
    str r12, [sp, #8]
    str r4, [sp, #0xc]
    mov r4, r6, lsl #2
    ldrh r4, [r0, r4]
    ldr r1, [r1, #0xfd4]
    add r0, r0, r6, lsl #2
    mla r1, r4, r3, r1
    mov r3, #0x94
    bl func_ov002_0208ae20
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}