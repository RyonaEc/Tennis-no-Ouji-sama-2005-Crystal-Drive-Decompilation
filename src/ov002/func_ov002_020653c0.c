#include "types.h"

extern u8 data_ov002_020fdc04[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_02062dbc();
extern u32 func_ov002_0207fdd0();
asm void func_ov002_020653c0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x10
    ldr r2, =data_ov002_02102070
    ldr r1, =data_ov002_020fdc04
    ldr r2, [r2]
    mov r5, r0
    mov r0, #0x158
    mla r0, r5, r0, r2
    ldrh r4, [r1]
    ldrh r3, [r1, #2]
    ldrh r1, [r1, #4]
    strh r4, [sp]
    strh r3, [sp, #2]
    strh r1, [sp, #4]
    ldrb r3, [r0, #0x2e6]
    mov r1, #0xf
    mov r4, #5
    mov r0, r3, lsr #1
    add r3, r2, r3, lsr #1
    mla r1, r0, r1, r2
    ldrb r6, [r3, #0x1fe]
    ldr r3, =0x00001744
    add lr, r2, r5
    mla r1, r6, r4, r1
    ldrb r6, [r1, #0x200]
    ldrb r4, [r1, #0x201]
    ldr r12, =0x00003654
    add r8, r2, r3
    mov r3, #0x38
    strb r6, [sp, #6]
    strb r4, [sp, #7]
    ldrb r7, [r1, #0x202]
    ldrb r6, [r1, #0x203]
    add lr, lr, #0x4000
    mla r4, r5, r3, r8
    strb r7, [sp, #8]
    strb r6, [sp, #9]
    ldrb r1, [r1, #0x204]
    add r6, r2, r12
    strb r1, [sp, #0xa]
    ldrb r1, [lr, #0xbbc]
    cmp r1, #2
    bne L654b0
    ldrb r1, [sp, #8]
    cmp r1, #1
    beq L65484
    cmp r1, #2
    beq L654a0
    b L654b0
L65484:
    bl func_ov002_0207fdd0
    cmp r0, #4
    bge L654b0
    add sp, sp, #0x10
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L654a0:
    add sp, sp, #0x10
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L654b0:
    add r0, r6, r5
    ldrb r0, [r0, #0x54]
    cmp r0, #1
    bne L654d8
    ldrb r0, [r4]
    add r2, sp, #0
    mov r1, r0, lsl #1
    ldrh r0, [r2, r1]
    mov r0, r0, lsl #1
    strh r0, [r2, r1]
L654d8:
    mov r0, #0x100
    bl func_ov002_02062dbc
    ldrb r2, [r4]
    add r1, sp, #0
    mov r2, r2, lsl #1
    ldrh r1, [r1, r2]
    cmp r0, r1
    bge L65534
    mov r0, #2
    bl func_ov002_02062dbc
    cmp r0, #0
    addeq r1, r4, #0x24
    ldreq r0, [r1]
    add sp, sp, #0x10
    orreq r0, r0, #0x10000
    streq r0, [r1]
    addne r1, r4, #0x24
    ldrne r0, [r1]
    bicne r0, r0, #0x10000
    strne r0, [r1]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L65534:
    mov r0, #0
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}