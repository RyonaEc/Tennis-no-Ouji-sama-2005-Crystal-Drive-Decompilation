#include "types.h"

extern u8 data_ov005_020c9740[];
extern u32 func_ov005_0205997c(void);

asm void func_ov005_0205db28(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r1, =data_ov005_020c9740
    ldr r0, =0x0000774c
    ldr r4, [r1, #0]
    add r1, r4, #0x4300
    ldrh r2, [r1, #0xa6]
    add r5, r4, r0
    cmp r2, #0x10
    bhs Ldb70
    mov r1, #2
    mov r0, #0
    strh r1, [r4, #0x36]
    bl func_ov005_0205997c
    add r0, r5, #0x200
    mov r1, #0
    strh r1, [r0, #0x88]
    b Ldba4
Ldb70:
    ldrh r0, [r1, #0x3e]
    cmp r0, #1
    movne r2, #0
    strneh r2, [r1, #0x32]
    movne r0, #0x47
    strneh r0, [r1, #0x30]
    strneh r2, [r1, #0x88]
    bne Ldba4
    mov r2, #0
    strh r2, [r1, #0x32]
    mov r0, #0x53
    strh r0, [r1, #0x30]
    strh r2, [r1, #0x88]
Ldba4:
    ldr r1, =0x000043a6
    mov r0, #1
    add r2, r4, r1
    ldrh r1, [r2, #0]
    add r1, r1, #1
    strh r1, [r2, #0]
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}