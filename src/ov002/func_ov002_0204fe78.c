#include "types.h"

asm void func_ov002_0204fe78(void)
{
    cmp r0, #0xbe
    bhi L500e8
    cmp r0, #0xbe
    bhs L502b8
    cmp r0, #0x7f
    bhi L50020
    cmp r0, #0x7f
    bhs L502b8
    cmp r0, #0x4b
    bhi L4ff6c
    subs r1, r0, #0x3b
    addpl pc, pc, r1, lsl #2
    b L4fef0
    b L502b8
    b L502c8
    b L502b8
    b L502c8
    b L502b8
    b L502c0
    b L502c0
    b L502c8
    b L502c8
    b L502c8
    b L502b8
    b L502c0
    b L502c8
    b L502c8
    b L502b8
    b L502b8
    b L502b8
L4fef0:
    cmp r0, #0x20
    bhi L4ff44
    cmp r0, #0x1d
    blo L4ff14
    cmp r0, #0x1d
    beq L502c0
    cmp r0, #0x20
    beq L502b8
    b L502c8
L4ff14:
    cmp r0, #4
    bhi L4ff38
    cmp r0, #3
    blo L502c8
    cmp r0, #3
    beq L502b8
    cmp r0, #4
    beq L502b8
    b L502c8
L4ff38:
    cmp r0, #0x1b
    beq L502b8
    b L502c8
L4ff44:
    cmp r0, #0x2e
    bhi L4ff60
    cmp r0, #0x2e
    bhs L502c0
    cmp r0, #0x28
    beq L502b8
    b L502c8
L4ff60:
    cmp r0, #0x38
    beq L502b8
    b L502c8
L4ff6c:
    cmp r0, #0x70
    bhi L4fff8
    cmp r0, #0x70
    bhs L502c0
    cmp r0, #0x6d
    bhi L4ffec
    cmp r0, #0x6d
    bhs L502b8
    sub r1, r0, #0x4e
    cmp r1, #0x13
    addls pc, pc, r1, lsl #2
    b L502c8
    b L502c0
    b L502c8
    b L502c8
    b L502c8
    b L502c8
    b L502b8
    b L502c8
    b L502c0
    b L502c8
    b L502c8
    b L502c8
    b L502c8
    b L502c0
    b L502c0
    b L502c0
    b L502c8
    b L502c8
    b L502c8
    b L502b8
    b L502b8
L4ffec:
    cmp r0, #0x6f
    beq L502c0
    b L502c8
L4fff8:
    cmp r0, #0x73
    bhi L50014
    cmp r0, #0x73
    bhs L502c0
    cmp r0, #0x72
    beq L502b8
    b L502c8
L50014:
    cmp r0, #0x74
    beq L502c0
    b L502c8
L50020:
    cmp r0, #0x8f
    bhi L50088
    cmp r0, #0x8f
    bhs L502c0
    cmp r0, #0x83
    bhi L50060
    cmp r0, #0x83
    bhs L502b8
    cmp r0, #0x80
    bhi L50054
    cmp r0, #0x80
    beq L502c0
    b L502c8
L50054:
    cmp r0, #0x81
    beq L502b8
    b L502c8
L50060:
    cmp r0, #0x8b
    bhi L5007c
    cmp r0, #0x8b
    bhs L502b8
    cmp r0, #0x86
    beq L502b8
    b L502c8
L5007c:
    cmp r0, #0x8e
    beq L502b8
    b L502c8
L50088:
    cmp r0, #0xaf
    bhi L500c0
    cmp r0, #0xaf
    bhs L502b8
    cmp r0, #0xa6
    bhi L500b4
    cmp r0, #0xa6
    bhs L502c0
    cmp r0, #0x9e
    beq L502b8
    b L502c8
L500b4:
    cmp r0, #0xab
    beq L502b8
    b L502c8
L500c0:
    cmp r0, #0xba
    bhi L500dc
    cmp r0, #0xba
    bhs L502b8
    cmp r0, #0xb3
    beq L502b8
    b L502c8
L500dc:
    cmp r0, #0xbd
    beq L502b8
    b L502c8
L500e8:
    ldr r1, =0x00000119
    cmp r0, r1
    bhi L501c8
    cmp r0, r1
    bhs L502c0
    cmp r0, #0xdf
    bhi L50164
    cmp r0, #0xdf
    bhs L502c0
    cmp r0, #0xd2
    bhi L5013c
    cmp r0, #0xd2
    bhs L502c0
    cmp r0, #0xd0
    bhi L50130
    cmp r0, #0xd0
    beq L502c0
    b L502c8
L50130:
    cmp r0, #0xd1
    beq L502c0
    b L502c8
L5013c:
    cmp r0, #0xdd
    bhi L50158
    cmp r0, #0xdd
    bhs L502b8
    cmp r0, #0xdc
    beq L502b8
    b L502c8
L50158:
    cmp r0, #0xde
    beq L502c0
    b L502c8
L50164:
    cmp r0, #0xef
    bhi L5019c
    cmp r0, #0xef
    bhs L502c0
    cmp r0, #0xe7
    bhi L50190
    cmp r0, #0xe7
    bhs L502b8
    cmp r0, #0xe2
    beq L502c0
    b L502c8
L50190:
    cmp r0, #0xee
    beq L502c0
    b L502c8
L5019c:
    cmp r0, #0xf9
    bhi L501b8
    cmp r0, #0xf9
    bhs L502b8
    cmp r0, #0xf2
    beq L502b8
    b L502c8
L501b8:
    ldr r1, =0x00000107
    cmp r0, r1
    beq L502b8
    b L502c8
L501c8:
    cmp r0, #0x148
    bhi L50244
    cmp r0, #0x148
    bhs L502c0
    ldr r1, =0x00000135
    cmp r0, r1
    bhi L50214
    cmp r0, r1
    bhs L502c0
    ldr r1, =0x00000121
    cmp r0, r1
    bhi L50204
    cmp r0, r1
    beq L502c0
    b L502c8
L50204:
    ldr r1, =0x00000122
    cmp r0, r1
    beq L502b8
    b L502c8
L50214:
    ldr r1, =0x0000013b
    cmp r0, r1
    bhi L50238
    cmp r0, r1
    bhs L502b8
    ldr r1, =0x0000013a
    cmp r0, r1
    beq L502b8
    b L502c8
L50238:
    cmp r0, #0x13c
    beq L502c0
    b L502c8
L50244:
    cmp r0, #0x164
    bhi L50288
    cmp r0, #0x164
    bhs L502b8
    ldr r1, =0x0000014b
    cmp r0, r1
    bhi L50278
    cmp r0, r1
    bhs L502c0
    ldr r1, =0x0000014a
    cmp r0, r1
    beq L502b8
    b L502c8
L50278:
    ldr r1, =0x0000014e
    cmp r0, r1
    beq L502c0
    b L502c8
L50288:
    ldr r1, =0x0000016e
    cmp r0, r1
    bhi L502ac
    cmp r0, r1
    bhs L502c0
    ldr r1, =0x00000167
    cmp r0, r1
    beq L502c0
    b L502c8
L502ac:
    cmp r0, #0x170
    beq L502c0
    b L502c8
L502b8:
    mov r0, #0
    bx lr
L502c0:
    mov r0, #1
    bx lr
L502c8:
    mvn r0, #0
    bx lr
}