#include "types.h"

extern u8 data_02042a68[];
extern u32 func_02005070();
extern u32 func_02034148();
asm void func_02004ed8(void)
{
    stmdb sp!, {r4, lr}
    ldr r0, =data_02042a68
    ldrh r1, [r0, #0x48]
    ldr r4, [r0, #0xc]
    cmp r1, #0
    beq L04fd0
    ldrh r1, [r4, #0xc]
    ands r1, r1, #1
    beq L04f78
    ldrh r1, [r4, #0xe]
    ldrh r0, [r4, #0xa]
    cmp r1, r0
    addlo r1, r4, #0xe
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    ldr r0, =data_02042a68
    ldrh r1, [r4, #0x18]
    ldrh r0, [r0, #0x44]
    sub r0, r1, r0
    bl func_02034148
    cmp r0, #1
    bgt L04f50
    ldr r0, =data_02042a68
    ldrh r1, [r4, #0x1a]
    ldrh r0, [r0, #0x46]
    sub r0, r1, r0
    bl func_02034148
    cmp r0, #1
    ble L04f64
L04f50:
    ldr r0, =data_02042a68
    ldrh r1, [r0, #0x44]
    strh r1, [r4, #0x18]
    ldrh r0, [r0, #0x46]
    strh r0, [r4, #0x1a]
L04f64:
    add r1, r4, #0xc
    ldrh r0, [r1]
    bic r0, r0, #2
    strh r0, [r1]
    b L04fa8
L04f78:
    add r2, r4, #0xc
    ldrh r1, [r2]
    orr r1, r1, #2
    strh r1, [r2]
    ldrh r1, [r0, #0x44]
    strh r1, [r4, #0x1c]
    ldrh r1, [r4, #0x1c]
    strh r1, [r4, #0x18]
    ldrh r0, [r0, #0x46]
    strh r0, [r4, #0x1e]
    ldrh r0, [r4, #0x1e]
    strh r0, [r4, #0x1a]
L04fa8:
    ldrh r0, [r4, #0x18]
    ldrh r1, [r4, #0x1a]
    bl func_02005070
    add r1, r4, #0xc
    str r0, [r4, #0x14]
    ldrh r0, [r1]
    orr r0, r0, #1
    strh r0, [r1]
    ldmia sp!, {r4, lr}
    bx lr
L04fd0:
    ldrh r0, [r4, #0xc]
    ands r0, r0, #1
    beq L0503c
    ldrh r0, [r4, #0x18]
    strh r0, [r4, #0x20]
    ldrh r0, [r4, #0x1a]
    strh r0, [r4, #0x22]
    ldrh r1, [r4, #0xe]
    ldrh r0, [r4, #8]
    cmp r1, r0
    blo L05028
    ldrh r0, [r4, #0xa]
    cmp r1, r0
    bhs L05028
    ldrh r0, [r4, #0x18]
    ldrh r1, [r4, #0x1a]
    bl func_02005070
    str r0, [r4, #0x10]
    add r1, r4, #0xc
    ldrh r0, [r1]
    orr r0, r0, #8
    strh r0, [r1]
L05028:
    add r1, r4, #0xc
    ldrh r0, [r1]
    orr r0, r0, #4
    strh r0, [r1]
    b L0504c
L0503c:
    add r1, r4, #0xc
    ldrh r0, [r1]
    bic r0, r0, #0xc
    strh r0, [r1]
L0504c:
    add r2, r4, #0xc
    ldrh r1, [r2]
    mov r0, #0
    bic r1, r1, #3
    strh r1, [r2]
    strh r0, [r4, #0xe]
    ldmia sp!, {r4, lr}
    bx lr
}