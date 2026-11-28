#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0207c4f8();
asm void func_ov002_020ed4cc(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    mov r6, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r2, r6, r0
    ldr r1, [r1]
    mov r4, #0
    add r0, r1, #0x2e4
    add r5, r0, r2
    ldr r0, [r5, #0xd8]
    add r2, r1, r2
    ands r0, r0, #2
    ldrb r0, [r2, #0x2e6]
    beq Led5d8
    ldr r2, [r5, #0x4c]
    ands r2, r2, #4
    beq Led544
    add r2, r1, r6, lsl #2
    ldr r2, [r2, #0x54]
    mov r3, r6, lsl #2
    ands r2, r2, #2
    addne r2, r1, #0x54
    ldrne r1, [r2, r3]
    orrne r1, r1, #4
    strne r1, [r2, r3]
    addeq r2, r1, #0x54
    ldreq r1, [r2, r3]
    orreq r1, r1, #2
    streq r1, [r2, r3]
    b Led5ac
Led544:
    ldrh r2, [r5, #0xdc]
    ands r2, r2, #1
    beq Led580
    add r2, r1, r6, lsl #2
    ldr r2, [r2, #0x54]
    mov r3, r6, lsl #2
    ands r2, r2, #2
    movne r0, r4
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    add r2, r1, #0x54
    ldr r1, [r2, r3]
    orr r1, r1, #2
    str r1, [r2, r3]
    b Led5ac
Led580:
    add r2, r1, r6, lsl #2
    ldr r2, [r2, #0x54]
    mov r3, r6, lsl #2
    ands r2, r2, #4
    movne r0, r4
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    add r2, r1, #0x54
    ldr r1, [r2, r3]
    orr r1, r1, #4
    str r1, [r2, r3]
Led5ac:
    mov r1, #0
    strh r1, [r5, #0x66]
    ldrb r1, [r5, #1]
    mov r2, #0x2e
    bl func_ov002_0204d270
    mov r2, #2
    mov r0, r6
    mov r1, #0xa
    strb r2, [r5, #0xd1]
    mov r4, #1
    bl func_ov002_0207c4f8
Led5d8:
    mov r0, r4
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}