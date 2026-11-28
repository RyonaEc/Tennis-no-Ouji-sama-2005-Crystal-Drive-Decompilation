#include "types.h"

extern u8 data_02048c74[];
extern u32 func_02021538();
asm void func_02021000(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    ldr r1, =data_02048c74
    mvn r12, r0
    ldrh r2, [r1, #0xe]
    ldrh r3, [r1]
    cmp r0, #0x20
    strh r0, [r1, #0xe]
    orr r2, r3, r2
    and r2, r12, r2
    strh r2, [r1]
    bgt L21064
    cmp r0, #0x20
    bge L210d0
    cmp r0, #0
    bgt L21058
    cmp r0, #0
    moveq r1, #0x4000000
    ldreq r0, [r1]
    biceq r0, r0, #0x40000000
    streq r0, [r1]
    b L210ec
L21058:
    cmp r0, #0x10
    beq L21084
    b L210ec
L21064:
    cmp r0, #0x40
    bgt L21078
    cmp r0, #0x40
    beq L210a4
    b L210ec
L21078:
    cmp r0, #0x60
    beq L210c4
    b L210ec
L21084:
    mov r2, #0x4000000
    ldr r1, [r2]
    ldr r0, =0x04000244
    orr r1, r1, #0x40000000
    str r1, [r2]
    mov r1, #0x84
    strb r1, [r0]
    b L210ec
L210a4:
    mov r2, #0x4000000
    ldr r1, [r2]
    ldr r0, =0x04000246
    orr r1, r1, #0x40000000
    str r1, [r2]
    mov r1, #0x8c
    strb r1, [r0]
    b L210ec
L210c4:
    ldr r0, =0x04000246
    mov r1, #0x8c
    strb r1, [r0]
L210d0:
    ldr r0, =0x04000245
    mov r1, #0x84
    strb r1, [r0]
    mov r1, #0x4000000
    ldr r0, [r1]
    orr r0, r0, #0x40000000
    str r0, [r1]
L210ec:
    ldr r0, =data_02048c74
    ldrh r0, [r0]
    bl func_02021538
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}