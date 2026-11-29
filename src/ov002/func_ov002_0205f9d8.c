#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204c7c0();
extern u32 func_ov002_0204c824();
extern void func_ov002_0204c884(u32 a0, u32 a1);
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02068c78();
asm void func_ov002_0205f9d8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    ldr r4, =data_ov002_02102070
    mov sb, r0
    mov r0, #0x158
    mul r6, sb, r0
    ldr r4, [r4]
    ldr r5, =0x00000844
    add lr, r4, #0x2e4
    ldrb r12, [lr, r6]
    add r7, r4, r5
    mov r5, #0x3c0
    mla r5, sb, r5, r7
    ldr r0, =0x00003654
    add r6, lr, r6
    mov r8, r1
    mov r7, r2
    add lr, r4, r0
    cmp r12, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxeq lr
    cmp r12, #0x3b
    ldmhsia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxhs lr
    str r7, [r6, #4]
    ldr r0, [sp, #0x20]
    str r3, [r6, #8]
    str r0, [r6, #0xc]
    add r3, r6, #4
    add r10, r6, #0x10
    ldmia r3, {r0, r1, r2}
    stmia r10, {r0, r1, r2}
    add r10, r6, #0x1c
    ldmia r3, {r0, r1, r2}
    stmia r10, {r0, r1, r2}
    add r12, lr, sb
    add r10, r6, #0x28
    add lr, r6, #0x34
    ldmia r3, {r0, r1, r2}
    stmia r10, {r0, r1, r2}
    ldmia r3, {r0, r1, r2}
    stmia lr, {r0, r1, r2}
    ldrb r0, [r12, #0x54]
    cmp r0, #1
    bne L5faa0
    ldrb r0, [r6, #2]
    ldrb r1, [r6, #1]
    bl func_ov002_0204c884
    mov r0, sb
    bl func_ov002_02068c78
    b L5faac
L5faa0:
    ldrb r0, [r6, #2]
    ldrb r1, [r6, #1]
    bl func_ov002_0204c824
L5faac:
    ldrb r0, [r6, #2]
    mov r1, #0
    bl func_ov002_0204c7c0
    ldrb r0, [r6, #2]
    ldrb r1, [r6, #1]
    mov r2, r8
    bl func_ov002_0204d350
    ldr r1, [r6, #0xf8]
    mov r0, #0
    str r1, [r6, #0x74]
    str r0, [r6, #0x70]
    strh r0, [r6, #0x78]
    strh r0, [r6, #0x7a]
    strh r0, [r6, #0x50]
    strh r0, [r6, #0x52]
    strh r0, [r6, #0x54]
    strh r0, [r6, #0x56]
    str r0, [r6, #0x58]
    str r0, [r6, #0x5c]
    strh r0, [r6, #0x6c]
    ldr r0, [r6, #8]
    add r1, r6, #0x4c
    cmp r0, #0
    mvnlt r0, #0
    strltb r0, [r6, #0xea]
    movge r0, #1
    strgeb r0, [r6, #0xea]
    ldr r0, [r1]
    cmp r7, #0
    orr r0, r0, #1
    str r0, [r1]
    ldrgt r0, [r1]
    orrgt r0, r0, #2
    strgt r0, [r1]
    ldrle r0, [r1]
    bicle r0, r0, #2
    strle r0, [r1]
    mov r0, #0
    strb r0, [r6, #0xd1]
    ldrb r0, [r4, #0xac]
    cmp sb, r0
    bne L5fb70
    ldr r0, [r6, #0x4c]
    ands r0, r0, #0x1000
    addne r1, r6, #0x4c
    ldrne r0, [r1]
    orrne r0, r0, #0x2000
    strne r0, [r1]
    b L5fb80
L5fb70:
    add r1, r6, #0x4c
    ldr r0, [r1]
    bic r0, r0, #0x2000
    str r0, [r1]
L5fb80:
    add r2, r6, #0x4c
    ldr r1, [r2]
    ldr r0, =0xfab42387
    and r0, r1, r0
    str r0, [r2]
    ldrb r0, [r4, #0xac]
    cmp sb, r0
    beq L5fbc0
    ldr r0, [r6, #8]
    bl func_02034148
    cmp r0, #0x6c0000
    addeq r1, r6, #0x4c
    ldreq r0, [r1]
    orreq r0, r0, #0x40000
    streq r0, [r1]
    beq L5fbd0
L5fbc0:
    add r1, r6, #0x4c
    ldr r0, [r1]
    bic r0, r0, #0x40000
    str r0, [r1]
L5fbd0:
    ldrb r0, [r4, #0xac]
    mov r7, #0
    add r4, r6, #4
    cmp sb, r0
    addeq r1, r6, #0x4c
    ldreq r0, [r1]
    orreq r0, r0, #0x800000
    streq r0, [r1]
    addne r1, r6, #0x4c
    ldrne r0, [r1]
    bicne r0, r0, #0x800000
    strne r0, [r1]
    strb r7, [r6, #0xd0]
    strb r7, [r6, #0xe6]
    str r7, [r6, #0xd4]
    strb r7, [r6, #0xde]
    str r7, [r6, #0xe0]
    strb r7, [r6, #0x12e]
    add r0, r6, #0x100
    strh r7, [r0, #0x38]
    strb r7, [r6, #0x13a]
L5fc24:
    add r3, r5, r7, lsl #5
    ldmia r4, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    ldr r1, [r6, #0x70]
    mov r7, r0, lsr #0x10
    str r1, [r3, #0xc]
    cmp r7, #0x1e
    blo L5fc24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}