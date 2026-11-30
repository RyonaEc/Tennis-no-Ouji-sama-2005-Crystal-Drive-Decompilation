#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov003_020eb720[];
extern u32 func_02006504();
asm void func_ov003_020b9d7c(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r1, =data_02042a68
    ldr r0, =data_ov003_020eb720
    ldrh r3, [r1, #0x36]
    ldr r5, [r0]
    ldr r0, =0x0000b8dc
    ands r2, r3, #1
    add r4, r5, r0
    beq Lb9e44
    add r1, r5, #0x8600
    ldrh r0, [r1, #0xd6]
    cmp r0, #0
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, lr}
    bxne lr
    add r0, r4, #0x300
    ldrh r2, [r0, #0x3c]
    cmp r2, #0
    bne Lb9df0
    mov r0, #1
    strh r0, [r1, #0xd6]
    strh r0, [r1, #0xce]
    add r0, r5, #0xb600
    mov r1, #8
    strh r1, [r0, #0xc]
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
Lb9df0:
    ldrh r0, [r0, #0x38]
    cmp r0, #1
    bne Lb9e20
    mov r0, #1
    mov r1, #3
    bl func_02006504
    add r0, r5, #0xb600
    mov r1, #8
    strh r1, [r0, #0xc]
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
Lb9e20:
    mov r0, #1
    strh r0, [r1, #0xd6]
    strh r0, [r1, #0xce]
    add r0, r5, #0xb600
    mov r1, #8
    strh r1, [r0, #0xc]
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
Lb9e44:
    ands r0, r3, #2
    beq Lb9e90
    add r2, r5, #0x8600
    ldrh r0, [r2, #0xd6]
    cmp r0, #0
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, lr}
    bxne lr
    mov r0, #1
    strh r0, [r2, #0xd6]
    mov r1, #2
    strh r1, [r2, #0xce]
    add r2, r5, #0xb600
    mov r3, #8
    strh r3, [r2, #0xc]
    bl func_02006504
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
Lb9e90:
    ldrh r1, [r1, #0x32]
    ands r0, r1, #0x10
    beq Lb9edc
    add r0, r4, #0x300
    ldrh r0, [r0, #0x38]
    cmp r0, #0
    bne Lb9eb8
    mov r0, #1
    mov r1, #0
    bl func_02006504
Lb9eb8:
    add r0, r4, #0x300
    mov r1, #1
    strh r1, [r0, #0x38]
    add r0, r5, #0xb600
    mov r1, #8
    strh r1, [r0, #0xc]
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
Lb9edc:
    ands r0, r1, #0x20
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
    add r0, r4, #0x300
    ldrh r0, [r0, #0x38]
    cmp r0, #1
    bne Lb9f08
    mov r0, #1
    mov r1, #0
    bl func_02006504
Lb9f08:
    add r0, r4, #0x300
    mov r1, #0
    strh r1, [r0, #0x38]
    add r0, r5, #0xb600
    mov r1, #8
    strh r1, [r0, #0xc]
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}