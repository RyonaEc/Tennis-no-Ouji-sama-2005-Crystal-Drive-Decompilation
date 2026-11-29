#include "types.h"

extern u8 data_02048c74[];
extern u32 func_02021538();
asm void func_02020b10(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    ldr r1, =data_02048c74
    mvn r12, r0
    ldrh r2, [r1, #0xc]
    ldrh r3, [r1]
    cmp r0, #0xc
    strh r0, [r1, #0xc]
    orr r2, r3, r2
    and r2, r12, r2
    strh r2, [r1]
    addls pc, pc, r0, lsl #2
    b L20c20
    b L20bd0
    b L20be4
    b L20b84
    b L20b78
    b L20c04
    b L20c20
    b L20c20
    b L20c20
    b L20bb0
    b L20c20
    b L20c20
    b L20c20
    b L20ba4
L20b78:
    ldr r0, =0x04000240
    mov r1, #0x93
    strb r1, [r0]
L20b84:
    ldr r0, =0x04000241
    mov r2, #0x9b
    ldr r1, =0x04000060
    strb r2, [r0]
    ldrh r0, [r1]
    orr r0, r0, #0x4000
    strh r0, [r1]
    b L20c20
L20ba4:
    ldr r0, =0x04000242
    mov r1, #0x93
    strb r1, [r0]
L20bb0:
    ldr r0, =0x04000243
    mov r2, #0x9b
    ldr r1, =0x04000060
    strb r2, [r0]
    ldrh r0, [r1]
    orr r0, r0, #0x4000
    strh r0, [r1]
    b L20c20
L20bd0:
    ldr r1, =0x04000060
    ldrh r0, [r1]
    bic r0, r0, #0x4000
    strh r0, [r1]
    b L20c20
L20be4:
    ldr r0, =0x04000240
    mov r2, #0x9b
    ldr r1, =0x04000060
    strb r2, [r0]
    ldrh r0, [r1]
    orr r0, r0, #0x4000
    strh r0, [r1]
    b L20c20
L20c04:
    ldr r0, =0x04000242
    mov r2, #0x9b
    ldr r1, =0x04000060
    strb r2, [r0]
    ldrh r0, [r1]
    orr r0, r0, #0x4000
    strh r0, [r1]
L20c20:
    ldr r0, =data_02048c74
    ldrh r0, [r0]
    bl func_02021538
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}