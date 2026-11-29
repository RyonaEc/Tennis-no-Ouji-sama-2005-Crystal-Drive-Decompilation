#include "types.h"

extern u8 data_02048c74[];
extern u32 func_02021538();
asm void func_02021280(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    ldr r1, =data_02048c74
    mvn r12, r0
    ldrh r2, [r1, #2]
    ldrh r3, [r1]
    cmp r0, #0x40
    strh r0, [r1, #2]
    orr r2, r3, r2
    and r2, r12, r2
    strh r2, [r1]
    bgt L2135c
    cmp r0, #0x40
    bge L214f4
    cmp r0, #0x20
    bgt L21350
    cmp r0, #0
    addge pc, pc, r0, lsl #2
    b L21500
    b L21500
    b L213fc
    b L213c8
    b L213f0
    b L213a0
    b L21440
    b L213bc
    b L213e4
    b L21384
    b L2145c
    b L21478
    b L2140c
    b L21394
    b L21434
    b L213b0
    b L213d8
    b L214ac
    b L21500
    b L21500
    b L21500
    b L21500
    b L21500
    b L21500
    b L21500
    b L21500
    b L21500
    b L21500
    b L21500
    b L21500
    b L21500
    b L21500
    b L21500
    b L214e4
L21350:
    cmp r0, #0x30
    beq L214a0
    b L21500
L2135c:
    cmp r0, #0x60
    bgt L21378
    cmp r0, #0x60
    bge L214d8
    cmp r0, #0x50
    beq L214bc
    b L21500
L21378:
    cmp r0, #0x70
    beq L21494
    b L21500
L21384:
    ldr r0, =0x04000243
    mov r1, #0x81
    strb r1, [r0]
    b L21500
L21394:
    ldr r0, =0x04000243
    mov r1, #0x89
    strb r1, [r0]
L213a0:
    ldr r0, =0x04000242
    mov r1, #0x81
    strb r1, [r0]
    b L21500
L213b0:
    ldr r0, =0x04000243
    mov r1, #0x91
    strb r1, [r0]
L213bc:
    ldr r0, =0x04000242
    mov r1, #0x89
    strb r1, [r0]
L213c8:
    ldr r0, =0x04000241
    mov r1, #0x81
    strb r1, [r0]
    b L21500
L213d8:
    ldr r0, =0x04000243
    mov r1, #0x99
    strb r1, [r0]
L213e4:
    ldr r0, =0x04000242
    mov r1, #0x91
    strb r1, [r0]
L213f0:
    ldr r0, =0x04000241
    mov r1, #0x89
    strb r1, [r0]
L213fc:
    ldr r0, =0x04000240
    mov r1, #0x81
    strb r1, [r0]
    b L21500
L2140c:
    ldr r0, =0x04000240
    mov r2, #0x81
    ldr r1, =0x04000241
    strb r2, [r0]
    mov r2, #0x89
    ldr r0, =0x04000243
    strb r2, [r1]
    mov r1, #0x91
    strb r1, [r0]
    b L21500
L21434:
    ldr r0, =0x04000243
    mov r1, #0x91
    strb r1, [r0]
L21440:
    ldr r1, =0x04000240
    mov r2, #0x81
    ldr r0, =0x04000242
    strb r2, [r1]
    mov r1, #0x89
    strb r1, [r0]
    b L21500
L2145c:
    ldr r1, =0x04000240
    mov r2, #0x81
    ldr r0, =0x04000243
    strb r2, [r1]
    mov r1, #0x89
    strb r1, [r0]
    b L21500
L21478:
    ldr r1, =0x04000241
    mov r2, #0x81
    ldr r0, =0x04000243
    strb r2, [r1]
    mov r1, #0x89
    strb r1, [r0]
    b L21500
L21494:
    ldr r0, =0x04000246
    mov r1, #0x99
    strb r1, [r0]
L214a0:
    ldr r0, =0x04000245
    mov r1, #0x91
    strb r1, [r0]
L214ac:
    ldr r0, =0x04000244
    mov r1, #0x81
    strb r1, [r0]
    b L21500
L214bc:
    ldr r1, =0x04000246
    mov r2, #0x91
    ldr r0, =0x04000244
    strb r2, [r1]
    mov r1, #0x81
    strb r1, [r0]
    b L21500
L214d8:
    ldr r0, =0x04000246
    mov r1, #0x89
    strb r1, [r0]
L214e4:
    ldr r0, =0x04000245
    mov r1, #0x81
    strb r1, [r0]
    b L21500
L214f4:
    ldr r0, =0x04000246
    mov r1, #0x81
    strb r1, [r0]
L21500:
    ldr r0, =data_02048c74
    ldrh r0, [r0]
    bl func_02021538
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}