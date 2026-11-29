#include "types.h"

extern u8 data_ov003_020eb720[];
extern void func_02005958(u32, u32);
extern u32 func_02006584();
extern u32 func_02010358();
extern u32 func_0201038c();
extern u32 func_0202be6c();
extern u32 func_ov003_020d3f90();
asm void func_ov003_020d0e4c(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0xc
    ldr r1, =data_ov003_020eb720
    ldr r0, =0x0000b8dc
    ldr r5, [r1]
    add r1, r5, #0x8700
    ldrh r1, [r1, #0x36]
    add r4, r5, r0
    cmp r1, #0xa
    bhs Ld0e80
    mov r0, #0
    bl func_ov003_020d3f90
    b Ld0f68
Ld0e80:
    add r0, sp, #0
    bl func_02010358
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xce]
    cmp r0, #1
    bne Ld0f08
    ldrh r0, [r4, #0x58]
    strb r0, [sp]
    ldrh r0, [r4, #0x5a]
    strb r0, [sp, #1]
    ldrh r0, [r4, #0x60]
    cmp r0, #0
    moveq r0, #1
    streqb r0, [sp, #4]
    movne r0, #0
    strneb r0, [sp, #4]
    ldrh r0, [r4, #0x5c]
    cmp r0, #0
    moveq r0, #1
    streqb r0, [sp, #2]
    movne r0, #0
    strneb r0, [sp, #2]
    ldrh r1, [r4, #0x5e]
    add r0, sp, #0
    add r1, r1, #1
    strb r1, [sp, #3]
    bl func_0201038c
    mov r0, #1
    mov r1, #0
    bl func_02005958
    add r0, r5, #0x8600
    mov r1, #0x5c
    strh r1, [r0, #0xc0]
    b Ld0f48
Ld0f08:
    ldrh r1, [r4, #0x10]
    ldrh r0, [r4, #0x62]
    cmp r1, r0
    beq Ld0f3c
    cmp r1, #0
    bne Ld0f30
    mov r0, #2
    mov r1, #1
    bl func_0202be6c
    b Ld0f3c
Ld0f30:
    mov r0, #2
    mov r1, #0
    bl func_0202be6c
Ld0f3c:
    add r0, r5, #0x8600
    mov r1, #0x59
    strh r1, [r0, #0xc0]
Ld0f48:
    add r1, r5, #0x8600
    mov r2, #0
    mov r0, #0x20
    strh r2, [r1, #0xc2]
    bl func_02006584
    add r0, r5, #0x8700
    mov r1, #0
    strh r1, [r0, #0x18]
Ld0f68:
    ldr r1, =0x00008736
    mov r0, #1
    add r2, r5, r1
    ldrh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, lr}
    bx lr
}