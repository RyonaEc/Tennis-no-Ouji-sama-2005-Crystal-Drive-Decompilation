#include "types.h"

asm void func_ov002_0207afbc(void)
{
    cmp r0, #0x3a
    mov r3, #0
    addls pc, pc, r0, lsl #2
    b L7b2dc
    b L7b2dc
    b L7b2dc
    b L7b2dc
    b L7b0b8
    b L7b2dc
    b L7b0c4
    b L7b0d4
    b L7b2dc
    b L7b0e0
    b L7b2dc
    b L7b0ec
    b L7b0f8
    b L7b2dc
    b L7b2dc
    b L7b2dc
    b L7b104
    b L7b2dc
    b L7b2dc
    b L7b2dc
    b L7b114
    b L7b120
    b L7b12c
    b L7b2dc
    b L7b138
    b L7b2dc
    b L7b14c
    b L7b158
    b L7b168
    b L7b2dc
    b L7b2dc
    b L7b180
    b L7b2dc
    b L7b194
    b L7b27c
    b L7b2dc
    b L7b1a4
    b L7b1bc
    b L7b2dc
    b L7b1c8
    b L7b288
    b L7b1d8
    b L7b1e4
    b L7b2dc
    b L7b1f0
    b L7b200
    b L7b218
    b L7b238
    b L7b244
    b L7b264
    b L7b270
    b L7b2dc
    b L7b2dc
    b L7b294
    b L7b2a0
    b L7b2ac
    b L7b2bc
    b L7b2c8
    b L7b2dc
    b L7b2d4
L7b0b8:
    cmp r1, #4
    moveq r3, #1
    b L7b2dc
L7b0c4:
    sub r0, r1, #4
    cmp r0, #1
    movls r3, #1
    b L7b2dc
L7b0d4:
    cmp r1, #4
    moveq r3, #1
    b L7b2dc
L7b0e0:
    cmp r1, #3
    moveq r3, #1
    b L7b2dc
L7b0ec:
    cmp r1, #1
    moveq r3, #1
    b L7b2dc
L7b0f8:
    cmp r1, #3
    moveq r3, #1
    b L7b2dc
L7b104:
    sub r0, r1, #3
    cmp r0, #1
    movls r3, #1
    b L7b2dc
L7b114:
    cmp r1, #2
    moveq r3, #1
    b L7b2dc
L7b120:
    cmp r1, #3
    moveq r3, #1
    b L7b2dc
L7b12c:
    cmp r1, #5
    moveq r3, #1
    b L7b2dc
L7b138:
    cmp r1, #1
    beq L7b2dc
    cmp r1, #6
    movne r3, #1
    b L7b2dc
L7b14c:
    cmp r1, #3
    moveq r3, #1
    b L7b2dc
L7b158:
    sub r0, r1, #6
    cmp r0, #1
    movls r3, #1
    b L7b2dc
L7b168:
    cmp r1, #1
    beq L7b178
    cmp r1, #4
    bne L7b2dc
L7b178:
    mov r3, #1
    b L7b2dc
L7b180:
    cmp r2, #0
    bne L7b2dc
    cmp r1, #1
    moveq r3, #1
    b L7b2dc
L7b194:
    sub r0, r1, #3
    cmp r0, #1
    movls r3, #1
    b L7b2dc
L7b1a4:
    cmp r1, #1
    beq L7b1b4
    cmp r1, #4
    bne L7b2dc
L7b1b4:
    mov r3, #1
    b L7b2dc
L7b1bc:
    cmp r1, #3
    moveq r3, #1
    b L7b2dc
L7b1c8:
    sub r0, r1, #1
    cmp r0, #1
    movls r3, #1
    b L7b2dc
L7b1d8:
    cmp r1, #5
    moveq r3, #1
    b L7b2dc
L7b1e4:
    cmp r1, #5
    moveq r3, #1
    b L7b2dc
L7b1f0:
    sub r0, r1, #1
    cmp r0, #2
    movls r3, #1
    b L7b2dc
L7b200:
    cmp r1, #2
    beq L7b210
    cmp r1, #4
    bne L7b2dc
L7b210:
    mov r3, #1
    b L7b2dc
L7b218:
    cmp r1, #1
    beq L7b230
    cmp r1, #4
    beq L7b230
    cmp r1, #6
    bne L7b2dc
L7b230:
    mov r3, #1
    b L7b2dc
L7b238:
    cmp r1, #3
    moveq r3, #1
    b L7b2dc
L7b244:
    cmp r1, #1
    beq L7b25c
    cmp r1, #5
    beq L7b25c
    cmp r1, #7
    bne L7b2dc
L7b25c:
    mov r3, #1
    b L7b2dc
L7b264:
    cmp r1, #4
    moveq r3, #1
    b L7b2dc
L7b270:
    cmp r1, #3
    movne r3, #1
    b L7b2dc
L7b27c:
    cmp r1, #1
    moveq r3, #1
    b L7b2dc
L7b288:
    cmp r1, #4
    moveq r3, #1
    b L7b2dc
L7b294:
    cmp r1, #1
    moveq r3, #1
    b L7b2dc
L7b2a0:
    cmp r1, #5
    movne r3, #1
    b L7b2dc
L7b2ac:
    sub r0, r1, #3
    cmp r0, #1
    movls r3, #1
    b L7b2dc
L7b2bc:
    cmp r1, #3
    moveq r3, #1
    b L7b2dc
L7b2c8:
    cmp r1, #2
    moveq r3, #1
    b L7b2dc
L7b2d4:
    cmp r1, #4
    moveq r3, #1
L7b2dc:
    mov r0, r3
    bx lr
}