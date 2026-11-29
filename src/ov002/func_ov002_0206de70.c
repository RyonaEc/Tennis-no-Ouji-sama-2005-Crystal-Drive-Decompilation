#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_020848d0();
asm void func_ov002_0206de70(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00001e6c
    ldr r5, [r1]
    add r4, r5, r0
    bl func_ov002_020848d0
    ldrb r1, [r5, #0x100]
    cmp r1, #0
    bne L6deb0
    ldr r1, [r5, #0x28]
    ands r1, r1, #0xa
    bne L6deb0
    ldr r1, [r4, #0x614]
    cmp r1, #0
    beq L6dec4
L6deb0:
    mov r0, #0
    add sp, sp, #4
    strb r0, [r4, #0x619]
    ldmia sp!, {r4, r5, lr}
    bx lr
L6dec4:
    ldrb r1, [r4, #0x619]
    cmp r1, #3
    addls pc, pc, r1, lsl #2
    b L6df44
    b L6dee4
    b L6def0
    b L6df44
    b L6df1c
L6dee4:
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L6def0:
    ldr r1, [r4, #0x61c]
    cmp r1, #4
    movge r1, #2
    strgeb r1, [r4, #0x619]
    bge L6df44
    ldr r1, =0x0000061c
    add r2, r4, r1
    ldr r1, [r2]
    add r1, r1, #1
    str r1, [r2]
    b L6df44
L6df1c:
    ldr r1, [r4, #0x61c]
    cmp r1, #0
    movle r1, #0
    strleb r1, [r4, #0x619]
    ble L6df44
    ldr r1, =0x0000061c
    add r2, r4, r1
    ldr r1, [r2]
    sub r1, r1, #1
    str r1, [r2]
L6df44:
    ldr r2, [r0]
    add r1, r4, #0x600
    orr r2, r2, #0x6200
    str r2, [r0]
    ldrh r3, [r1, #0x10]
    mov r2, #0x12
    mov r1, #0x1c
    strh r3, [r0, #0xe]
    strb r2, [r0, #0x24]
    strb r2, [r0, #0x25]
    strb r1, [r0, #0x27]
    ldr r2, [r4, #0x61c]
    mov r1, #0xc0
    mul r3, r2, r1
    mov r1, r3, asr #1
    mov r2, #0
    strh r2, [r0, #0x18]
    add r1, r3, r1, lsr #30
    mov r1, r1, lsl #0xe
    strh r2, [r0, #0x1a]
    mov r2, #0xff
    strh r2, [r0, #0x28]
    mov r2, r1, lsr #0x10
    strh r2, [r0, #0x2a]
    mov r1, #0xff00
    strh r1, [r0, #0x2c]
    strh r2, [r0, #0x2e]
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}