#include "types.h"

extern u8 data_02048c74[];
extern u32 func_02021538();
asm void func_02020d44(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    ldr r1, =data_02048c74
    mvn r12, r0
    ldrh r2, [r1, #8]
    ldrh r3, [r1]
    cmp r0, #0
    strh r0, [r1, #8]
    orr r2, r3, r2
    and r2, r12, r2
    strh r2, [r1]
    bne L20d8c
    ldr r2, =0x04000060
    ldr r0, =0x0000cffe
    ldrh r1, [r2]
    and r0, r1, r0
    strh r0, [r2]
    b L20f14
L20d8c:
    ldr r2, =0x04000060
    cmp r0, #0xf
    ldrh r1, [r2]
    bic r1, r1, #0x3000
    orr r1, r1, #1
    strh r1, [r2]
    addls pc, pc, r0, lsl #2
    b L20f14
    b L20f14
    b L20f08
    b L20ed4
    b L20efc
    b L20eac
    b L20dec
    b L20ec8
    b L20ef0
    b L20e90
    b L20e08
    b L20e24
    b L20e40
    b L20ea0
    b L20e68
    b L20ebc
    b L20ee4
L20dec:
    ldr r1, =0x04000240
    mov r2, #0x83
    ldr r0, =0x04000242
    strb r2, [r1]
    mov r1, #0x8b
    strb r1, [r0]
    b L20f14
L20e08:
    ldr r1, =0x04000240
    mov r2, #0x83
    ldr r0, =0x04000243
    strb r2, [r1]
    mov r1, #0x8b
    strb r1, [r0]
    b L20f14
L20e24:
    ldr r1, =0x04000241
    mov r2, #0x83
    ldr r0, =0x04000243
    strb r2, [r1]
    mov r1, #0x8b
    strb r1, [r0]
    b L20f14
L20e40:
    ldr r0, =0x04000240
    mov r2, #0x83
    ldr r1, =0x04000241
    strb r2, [r0]
    mov r2, #0x8b
    ldr r0, =0x04000243
    strb r2, [r1]
    mov r1, #0x93
    strb r1, [r0]
    b L20f14
L20e68:
    ldr r0, =0x04000240
    mov r2, #0x83
    ldr r1, =0x04000242
    strb r2, [r0]
    mov r2, #0x8b
    ldr r0, =0x04000243
    strb r2, [r1]
    mov r1, #0x93
    strb r1, [r0]
    b L20f14
L20e90:
    ldr r0, =0x04000243
    mov r1, #0x83
    strb r1, [r0]
    b L20f14
L20ea0:
    ldr r0, =0x04000243
    mov r1, #0x8b
    strb r1, [r0]
L20eac:
    ldr r0, =0x04000242
    mov r1, #0x83
    strb r1, [r0]
    b L20f14
L20ebc:
    ldr r0, =0x04000243
    mov r1, #0x93
    strb r1, [r0]
L20ec8:
    ldr r0, =0x04000242
    mov r1, #0x8b
    strb r1, [r0]
L20ed4:
    ldr r0, =0x04000241
    mov r1, #0x83
    strb r1, [r0]
    b L20f14
L20ee4:
    ldr r0, =0x04000243
    mov r1, #0x9b
    strb r1, [r0]
L20ef0:
    ldr r0, =0x04000242
    mov r1, #0x93
    strb r1, [r0]
L20efc:
    ldr r0, =0x04000241
    mov r1, #0x8b
    strb r1, [r0]
L20f08:
    ldr r0, =0x04000240
    mov r1, #0x83
    strb r1, [r0]
L20f14:
    ldr r0, =data_02048c74
    ldrh r0, [r0]
    bl func_02021538
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}