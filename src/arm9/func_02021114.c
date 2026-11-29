#include "types.h"

extern u8 data_02048c74[];
extern u32 func_02021538();
asm void func_02021114(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    ldr r1, =data_02048c74
    mvn r12, r0
    ldrh r2, [r1, #4]
    ldrh r3, [r1]
    cmp r0, #0x30
    strh r0, [r1, #4]
    orr r2, r3, r2
    and r2, r12, r2
    strh r2, [r1]
    bgt L21184
    cmp r0, #0x30
    bge L21200
    cmp r0, #0x10
    bgt L21178
    cmp r0, #0x10
    bge L2120c
    cmp r0, #3
    addls pc, pc, r0, lsl #2
    b L21250
    b L21250
    b L211d4
    b L211e4
    b L211c8
L21178:
    cmp r0, #0x20
    beq L21244
    b L21250
L21184:
    cmp r0, #0x50
    bgt L211a8
    cmp r0, #0x50
    bge L2121c
    cmp r0, #0x40
    ldreq r0, =0x04000246
    moveq r1, #0x82
    streqb r1, [r0]
    b L21250
L211a8:
    cmp r0, #0x60
    bgt L211bc
    cmp r0, #0x60
    beq L21238
    b L21250
L211bc:
    cmp r0, #0x70
    beq L211f4
    b L21250
L211c8:
    ldr r0, =0x04000241
    mov r1, #0x8a
    strb r1, [r0]
L211d4:
    ldr r0, =0x04000240
    mov r1, #0x82
    strb r1, [r0]
    b L21250
L211e4:
    ldr r0, =0x04000241
    mov r1, #0x82
    strb r1, [r0]
    b L21250
L211f4:
    ldr r0, =0x04000246
    mov r1, #0x9a
    strb r1, [r0]
L21200:
    ldr r0, =0x04000245
    mov r1, #0x92
    strb r1, [r0]
L2120c:
    ldr r0, =0x04000244
    mov r1, #0x82
    strb r1, [r0]
    b L21250
L2121c:
    ldr r1, =0x04000246
    mov r2, #0x92
    ldr r0, =0x04000244
    strb r2, [r1]
    mov r1, #0x82
    strb r1, [r0]
    b L21250
L21238:
    ldr r0, =0x04000246
    mov r1, #0x8a
    strb r1, [r0]
L21244:
    ldr r0, =0x04000245
    mov r1, #0x82
    strb r1, [r0]
L21250:
    ldr r0, =data_02048c74
    ldrh r0, [r0]
    bl func_02021538
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}