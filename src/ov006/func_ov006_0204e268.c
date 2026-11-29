#include "types.h"

extern u8 data_027c0000[];
extern u8 data_ov006_02077e40[];
extern u32 func_02023df8();
extern u32 func_02023e58();
extern u32 func_02023eb8();
extern u32 func_02023f20();
extern u32 func_02025c94();
asm void func_ov006_0204e268(void)
{
    stmdb sp!, {r4, lr}
    ldr r0, =data_ov006_02077e40
    ldr r1, [r0]
    add r0, r1, #0x1000
    ldr r0, [r0, #0x1c4]
    eor r4, r0, #1
    add r0, r1, r4, lsl #2
    add r1, r0, #0x1000
    add r0, r0, #0x2000
    ldr r1, [r1, #0x1c8]
    ldr r0, [r0, #0x1d8]
    mov r1, r1, lsl #7
    bl func_02025c94
    ldr r0, =data_ov006_02077e40
    mov r1, #0
    ldr r0, [r0]
    add r0, r0, r4, lsl #2
    add r2, r0, #0x1000
    add r0, r0, #0x2000
    ldr r2, [r2, #0x1c8]
    ldr r0, [r0, #0x1d8]
    mov r2, r2, lsl #7
    bl func_02023e58
    ldr r0, =data_ov006_02077e40
    ldr r0, [r0]
    add r0, r0, r4, lsl #2
    add r1, r0, #0x1000
    add r0, r0, #0x2000
    ldr r1, [r1, #0x1d0]
    ldr r0, [r0, #0x1e0]
    mov r1, r1, lsl #7
    bl func_02025c94
    ldr r0, =data_ov006_02077e40
    mov r1, #0
    ldr r0, [r0]
    add r0, r0, r4, lsl #2
    add r2, r0, #0x1000
    add r0, r0, #0x2000
    ldr r2, [r2, #0x1d0]
    ldr r0, [r0, #0x1e0]
    mov r2, r2, lsl #7
    bl func_02023df8
    ldr r1, =data_ov006_02077e40
    ldr r0, =0x000011d8
    ldr r2, [r1]
    mov r1, #0x400
    add r0, r2, r0
    add r0, r0, r4, lsl #10
    bl func_02025c94
    ldr r1, =data_ov006_02077e40
    ldr r0, =0x000011d8
    ldr r2, [r1]
    mov r1, #0
    add r0, r2, r0
    add r0, r0, r4, lsl #10
    mov r2, #0x400
    bl func_02023f20
    ldr r1, =data_ov006_02077e40
    ldr r0, =0x000019d8
    ldr r2, [r1]
    mov r1, #0x400
    add r0, r2, r0
    add r0, r0, r4, lsl #10
    bl func_02025c94
    ldr r1, =data_ov006_02077e40
    ldr r0, =0x000019d8
    ldr r2, [r1]
    mov r1, #0
    add r0, r2, r0
    add r0, r0, r4, lsl #10
    mov r2, #0x400
    bl func_02023eb8
    ldr r1, =data_027c0000
    ldr r0, =0x00003ff8
    ldr r0, [r1, r0]!
    orr r0, r0, #1
    str r0, [r1]
    ldmia sp!, {r4, lr}
    bx lr
}