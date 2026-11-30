#include "types.h"

extern u8 data_ov002_02102070[];
asm void func_ov002_02057c4c(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    ldr r5, =data_ov002_02102070
    cmp r2, #0x30000
    ldr r4, =0x00001824
    ldr lr, [r5]
    movlt r2, #0x30000
    add r5, lr, r4
    ldr r6, =0x00001934
    str r0, [r5]
    str r1, [r5, #4]
    add r4, lr, r6
    str r2, [r5, #8]
    add r6, r5, #0xc
    ldmia r5, {r0, r1, r2}
    stmia r6, {r0, r1, r2}
    mov r2, #0
    str r2, [r5, #0x5c]
    str r2, [r5, #0x60]
    str r2, [r5, #0x64]
    str r2, [r5, #0x68]
    str r2, [r5, #0x6c]
    str r2, [r5, #0x70]
    strb r2, [r5, #0x8d]
    ldrb r0, [sp, #0x18]
    strb r2, [r5, #0x8e]
    add r1, r5, #0xb8
    strb r0, [r5, #0x90]
    strb r0, [r5, #0x8f]
    strh r2, [r5, #0xa4]
    str r2, [r5, #0xb8]
    str r2, [r5, #0xcc]
    str r2, [r5, #0xbc]
    str r2, [r5, #0xd0]
    str r2, [r5, #0xc0]
    str r2, [r5, #0xc4]
    str r2, [r5, #0xd4]
    str r2, [r5, #0xd8]
    str r2, [r5, #0xc8]
    str r2, [r5, #0xb4]
    ldr r0, [r1]
    cmp r3, #0
    orr r0, r0, #1
    str r0, [r1]
    ldr r0, [r1]
    mov r2, #0
    orr r0, r0, #4
    str r0, [r1]
    ldreq r0, [r1]
    mov r12, r2
    biceq r0, r0, #2
    streq r0, [r1]
    ldrne r0, [r1]
    orrne r0, r0, #2
    strne r0, [r1]
    ldr r0, [r5, #4]
    cmp r0, #0
    mvnlt r0, #0
    strltb r0, [r5, #0x8c]
    movge r0, #1
    strgeb r0, [r5, #0x8c]
L57d40:
    add r1, r5, r2
    add r0, r2, #1
    strb r12, [r1, #0xdc]
    add r1, r5, r2, lsl #2
    mov r0, r0, lsl #0x10
    str r12, [r1, #0xe0]
    mov r2, r0, lsr #0x10
    str r12, [r1, #0xe8]
    cmp r2, #2
    blo L57d40
    mov r0, #1
    strb r0, [r5, #0xf4]
    strb r0, [r5, #0xf5]
    strb r12, [r5, #0x108]
    mov r6, #0x14
L57d7c:
    mul r1, r12, r6
    ldrb r0, [r5, #0x8d]
    add r3, r4, r1
    add r7, r3, #4
    strb r0, [r4, r1]
    ldmia r5, {r0, r1, r2}
    stmia r7, {r0, r1, r2}
    ldr r1, [r5, #0xb8]
    add r0, r12, #1
    str r1, [r3, #0x10]
    ldrsb r1, [r5, #0x8c]
    mov r0, r0, lsl #0x10
    mov r12, r0, lsr #0x10
    strb r1, [r3, #1]
    cmp r12, #0x40
    blo L57d7c
    mov r4, #0
    mov r2, r4
    mvn r3, #0
L57dc8:
    add r1, lr, r4
    strb r3, [r1, #0x6a]
    add r0, r4, #1
    strb r2, [r1, #0x6c]
    add r1, lr, r4, lsl #1
    mov r0, r0, lsl #0x10
    strb r3, [r1, #0x73]
    mov r4, r0, lsr #0x10
    strb r3, [r1, #0x74]
    cmp r4, #2
    blo L57dc8
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}