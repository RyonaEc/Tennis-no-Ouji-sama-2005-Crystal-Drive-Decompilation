#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_02062dbc();
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_0207fd90();
asm void func_ov002_020c8368(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0xc
    mov sb, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r3, sb, r0
    ldr r4, [r1]
    ldr r2, =data_ov002_020fb544
    add r0, r4, #0x2e4
    ldrb r1, [r0, r3]
    add r7, r0, r3
    mov r0, #0x34
    mla r12, r1, r0, r2
    ldr r2, [r7, #0xd8]
    ldr r0, =0x00001824
    ldr r1, =0x00001934
    add r5, r4, r3
    add r3, r4, r0
    add r0, r4, r1
    add r4, r7, #0x98
    ands r1, r2, #1
    ldrb r8, [r5, #0x2e6]
    ldr r5, [r12, #0x14]
    mov lr, #0
    beq Lc84f0
    ldrh r2, [r3, #0xaa]
    mov r1, #0x14
    add r3, sp, #0
    add r6, r2, #8
    mla r0, r6, r1, r0
    add r0, r0, #4
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    str lr, [r4]
    ldr r0, [r12, #8]
    ldr r2, [r7, #0xc]
    ldr r1, [sp, #8]
    add r0, r0, r0, lsr #31
    sub r1, r2, r1
    add r0, r1, r0, asr #1
    bl func_02034148
    cmp r0, r5
    bgt Lc8434
    ldrb r1, [r7]
    mov r0, r8, lsr #1
    mov r2, #2
    bl func_ov002_0207fd90
    cmp r0, #1
    ldreq r0, [r4]
    orreq r0, r0, #1
    streq r0, [r4]
Lc8434:
    ldr r0, [r7, #0x4c]
    ands r0, r0, #4
    beq Lc8458
    mov r0, #2
    bl func_ov002_02062dbc
    cmp r0, #0
    ldreq r0, [r4]
    orreq r0, r0, #2
    streq r0, [r4]
Lc8458:
    mov r0, #0
    strh r0, [r7, #0x66]
    strh r6, [r7, #0x8e]
    sub r0, r6, #0xc
    strh r0, [r7, #0x8c]
    ldr r1, [sp]
    ldr r0, [r7, #4]
    sub r0, r1, r0
    cmp r0, #0
    movgt r0, #0x100000
    rsbgt r1, r0, #0
    ldrle r0, [r4]
    movle r1, #0x100000
    orrle r0, r0, #8
    strle r0, [r4]
    ldr r2, [r7, #4]
    ldr r0, [sp]
    sub r0, r0, r2
    str r2, [r7, #0x90]
    ldr r2, [r7, #8]
    add r0, r1, r0
    cmp r0, #0
    str r2, [r7, #0x94]
    ldr r2, [sp]
    movgt r4, #0x30
    add r1, r2, r1
    str r1, [r7, #0x9c]
    ldr r1, [sp, #4]
    mov r0, sb
    str r1, [r7, #0xa0]
    movle r4, #0x2f
    bl func_ov002_02078208
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, r4
    bl func_ov002_0204d270
    mov lr, #1
    strb lr, [r7, #0xd1]
Lc84f0:
    mov r0, lr
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}