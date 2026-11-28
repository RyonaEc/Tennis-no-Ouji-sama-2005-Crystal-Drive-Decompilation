#include "types.h"

extern u8 data_ov002_020fc874[];
extern u8 data_ov002_020fcc74[];
extern u8 data_ov002_02102070[];
extern u32 func_020064c0();
extern u32 func_ov002_020799d4();
asm void func_ov002_02079a44(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00001e6c
    ldr r5, [r1]
    ldrb r1, [r5, #0x6e]
    add r4, r5, r0
    cmp r1, #0x40
    bne L79b14
    ldrb r0, [r5, #0x6f]
    add r2, r5, #0x38
    add r1, r5, #0x28
    strb r0, [r5, #0x3c]
    ldr r0, [r2]
    orr r0, r0, #2
    str r0, [r2]
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
    ldr r0, [r4]
    orr r0, r0, #8
    str r0, [r4]
    ldrb r0, [r5, #0x6f]
    bl func_ov002_020799d4
    ldrb r0, [r5, #0x70]
    cmp r0, #0
    bne L79adc
    ldr r0, =data_ov002_02102070
    ldrb r2, [r5, #0x6f]
    ldr r1, [r0]
    mov r0, #0x158
    mla r1, r2, r0, r1
    ldr r0, =data_ov002_020fcc74
    ldrb r2, [r1, #0x2e6]
    ldrh r1, [r0, #0x16]
    mov r0, r2, lsr #1
    bl func_020064c0
    b L79b28
L79adc:
    ldr r1, [r4]
    ldr r0, =data_ov002_02102070
    orr r1, r1, #0x20
    str r1, [r4]
    ldrb r2, [r5, #0x6f]
    ldr r1, [r0]
    mov r0, #0x158
    mla r1, r2, r0, r1
    ldr r0, =data_ov002_020fc874
    ldrb r2, [r1, #0x2e6]
    ldrh r1, [r0, #0x18]
    mov r0, r2, lsr #1
    bl func_020064c0
    b L79b28
L79b14:
    cmp r1, #0x3f
    addeq r1, r5, #0x38
    ldreq r0, [r1]
    biceq r0, r0, #2
    streq r0, [r1]
L79b28:
    ldrb r0, [r5, #0x6e]
    cmp r0, #0
    addne r1, r5, #0x6e
    ldrneb r0, [r1]
    subne r0, r0, #1
    strneb r0, [r1]
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}