#include "types.h"

extern u8 data_ov002_02102070[];
extern u8 data_ov002_021027f4[];
extern u8 data_ov002_02102c00[];
extern u32 func_ov002_0204f5a0(u32, u32, u32);
asm void func_ov002_0208c9f4(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r4, =data_ov002_02102070
    mov r6, r2
    ldr r12, [r4]
    ldr r4, =0x00004bc4
    mov r5, r3
    cmp r0, #2
    add r4, r12, r4
    bhs L8ca20
    cmp r1, #4
    blo L8ca2c
L8ca20:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L8ca2c:
    cmp r1, #0
    ldreq r3, =data_ov002_021027f4
    moveq r2, #0x25
    ldrne r3, =data_ov002_02102c00
    movne r2, #0x77
    cmp r6, #0
    beq L8ca50
    cmp r6, r2
    blo L8ca5c
L8ca50:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L8ca5c:
    mov r2, #0x1c
    mla r2, r6, r2, r3
    add r4, r4, #0xba
    mov r3, #0x30
    mla r4, r0, r3, r4
    mov r3, #0xc
    ldrh r12, [r2, #0x18]
    mla r4, r1, r3, r4
    cmp r5, r12
    movhs r0, #0
    ldmhsia sp!, {r4, r5, r6, lr}
    bxhs lr
    strb r5, [r4, #1]
    ldrb r3, [r4]
    cmp r3, r6
    beq L8cab4
    ldr r3, =0x05000600
    add r1, r1, r0, lsl #2
    ldr r0, [r2, #0x14]
    add r1, r3, r1, lsl #5
    mov r2, #0x20
    bl func_ov002_0204f5a0
L8cab4:
    add r0, r4, #3
    ldrb r3, [r0]
    ldr r1, [sp, #0x10]
    mov r2, #0
    orr r3, r3, #3
    strb r3, [r0]
    strb r6, [r4]
    strb r5, [r4, #2]
    strh r2, [r4, #8]
    strh r2, [r4, #0xa]
    ldrb r2, [r0]
    cmp r1, #1
    bic r1, r2, #4
    strb r1, [r0]
    ldreqb r1, [r0]
    orreq r1, r1, #8
    streqb r1, [r0]
    ldrneb r1, [r0]
    bicne r1, r1, #8
    strneb r1, [r0]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}