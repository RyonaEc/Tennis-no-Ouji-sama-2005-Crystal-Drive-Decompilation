#include "types.h"

extern u32 func_ov004_020528c0();
asm void func_ov004_02050678(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    mov r4, r2
    mov r6, r0
    mov r0, r4
    mov r5, r1
    bl func_ov004_020528c0
    cmp r0, #0
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    cmp r6, #0x1b
    mov r3, #0
    bgt L506ec
    cmp r6, #0x1b
    bge L50714
    cmp r6, #0xb
    bgt L506e0
    cmp r6, #8
    blt L50780
    cmp r6, #8
    beq L50720
    cmp r6, #0xa
    beq L50758
    cmp r6, #0xb
    beq L5072c
    b L50780
L506e0:
    cmp r6, #0x19
    beq L5074c
    b L50780
L506ec:
    cmp r6, #0x25
    bgt L50708
    cmp r6, #0x25
    bge L50740
    cmp r6, #0x20
    beq L50778
    b L50780
L50708:
    cmp r6, #0x38
    beq L5076c
    b L50780
L50714:
    cmp r5, #1
    moveq r3, #4
    b L50780
L50720:
    cmp r5, #2
    mvneq r3, #3
    b L50780
L5072c:
    cmp r5, #1
    mvneq r3, #0
    cmp r5, #2
    mvneq r3, #0
    b L50780
L50740:
    cmp r5, #1
    moveq r3, #1
    b L50780
L5074c:
    cmp r5, #1
    moveq r3, #1
    b L50780
L50758:
    cmp r5, #1
    moveq r3, #1
    cmp r5, #2
    moveq r3, #1
    b L50780
L5076c:
    cmp r5, #1
    mvneq r3, #0
    b L50780
L50778:
    cmp r5, #2
    moveq r3, #2
L50780:
    add r2, r4, #0x74
    ldr r1, [r2]
    mov r0, #1
    add r1, r1, r3, lsl #12
    str r1, [r2]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}