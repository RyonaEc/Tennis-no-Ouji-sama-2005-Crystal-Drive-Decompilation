#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0206652c();
extern u32 func_ov002_02066a60();
extern u32 func_ov002_02066f50();
extern u32 func_ov002_0207a840();
extern u32 func_ov002_0208be8c();
asm void func_ov002_0206753c(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    ldr r1, =data_ov002_02102070
    mov r7, r0
    ldr r0, [r1]
    ldr r2, =0x00001744
    add r3, r0, #0x2e4
    mov r1, #0x158
    mla r6, r7, r1, r3
    add r2, r0, r2
    mov r1, #0x38
    mla r5, r7, r1, r2
    ldrb r2, [r6, #2]
    mov r4, #0
    add r3, r0, #0x274
    strb r4, [r5, #0xb]
    mov r1, #0x1c
    ldrh r0, [r0, #6]
    mla r1, r2, r1, r3
    cmp r0, #7
    bne L675bc
    ldrb r0, [r6, #0xd1]
    cmp r0, #0
    bne L675bc
    ldrb r0, [r1, #2]
    bl func_ov002_0207a840
    cmp r0, #1
    beq L675bc
    mov r0, r7
    bl func_ov002_0208be8c
    cmp r0, #1
    bne L675dc
L675bc:
    mov r0, #0
    strh r0, [r6, #0x52]
    strh r0, [r6, #0x50]
    str r0, [r6, #0x5c]
    add sp, sp, #4
    str r0, [r6, #0x58]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L675dc:
    ldrb r0, [r5, #1]
    cmp r0, #7
    addls pc, pc, r0, lsl #2
    b L67638
    b L6760c
    b L6760c
    b L6760c
    b L6760c
    b L6761c
    b L6761c
    b L6761c
    b L6762c
L6760c:
    mov r0, r7
    bl func_ov002_02066f50
    orr r4, r4, r0
    b L67638
L6761c:
    mov r0, r7
    bl func_ov002_02066a60
    orr r4, r4, r0
    b L67638
L6762c:
    mov r0, r7
    bl func_ov002_0206652c
    orr r4, r4, r0
L67638:
    ldrh r1, [r6, #0x50]
    mov r0, #0
    eor r1, r4, r1
    and r1, r4, r1
    strh r1, [r6, #0x52]
    strh r4, [r6, #0x50]
    str r0, [r6, #0x5c]
    str r0, [r6, #0x58]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}