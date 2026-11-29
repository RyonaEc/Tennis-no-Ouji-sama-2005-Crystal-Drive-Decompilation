#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02021af0();
extern u32 func_02021b14();
asm void func_ov003_020d7880(void)
{
    stmdb sp!, {r4, lr}
    sub sp, sp, #8
    ldr r1, =data_ov003_020eb720
    ldr r0, =0x0000b8dc
    ldr r4, [r1]
    ldr r1, =0x0000fff9
    add r0, r4, r0
    ldrh r2, [r0]
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    bhi Ld78f4
    add r1, r4, #0x8900
    ldrh r1, [r1, #0x7e]
    cmp r1, #0x10
    ldrlo r1, =0x0000897e
    addlo r2, r4, r1
    ldrloh r1, [r2]
    addlo r1, r1, #1
    strloh r1, [r2]
    add r1, r4, #0x8900
    ldrh r1, [r1, #0x86]
    cmp r1, #0
    ldrne r1, =0x00008986
    addne r2, r4, r1
    ldrneh r1, [r2]
    subne r1, r1, #1
    strneh r1, [r2]
Ld78f4:
    ldrh r1, [r0, #0xc]
    cmp r1, #0
    bne Ld790c
    ldrh r0, [r0, #0x10]
    cmp r0, #0
    beq Ld7930
Ld790c:
    add r2, r4, #0x8900
    ldrh r3, [r2, #0x86]
    ldr r0, =0x04001050
    mov r1, #0xe
    str r3, [sp]
    ldrh r3, [r2, #0x7e]
    mov r2, #0x24
    bl func_02021b14
    b Ld7940
Ld7930:
    ldr r0, =0x04001050
    mov r1, #0x1f
    mvn r2, #0xf
    bl func_02021af0
Ld7940:
    ldr r3, =0x04001000
    add r1, r4, #0xae00
    ldr r2, [r3]
    mov r0, #0
    bic r2, r2, #0x1f00
    orr r2, r2, #0x500
    str r2, [r3]
    strh r0, [r1, #4]
    ldrh r3, [r1, #4]
    ldr r1, =0x000001ff
    ldr r2, =0x0400101c
    and r1, r3, r1
    str r1, [r2]
    add sp, sp, #8
    ldmia sp!, {r4, lr}
    bx lr
}