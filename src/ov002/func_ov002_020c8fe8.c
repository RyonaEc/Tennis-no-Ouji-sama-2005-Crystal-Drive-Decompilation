#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_02062dbc();
asm void func_ov002_020c8fe8(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    ldr r2, =data_ov002_02102070
    mov r1, #0x158
    ldr r4, [r2]
    ldr r2, =0x00001744
    add r3, r4, #0x2e4
    mla r6, r0, r1, r3
    add r2, r4, r2
    mov r1, #0x38
    mla r7, r0, r1, r2
    ldr r0, [r6, #4]
    mov r5, #1
    mov r4, #0
    bl func_02034148
    cmp r0, #0x328000
    movge r0, r5
    ldr r2, [r6, #0x4c]
    movlt r0, r4
    ands r1, r2, #4
    beq Lc9054
    ldrb r1, [r7, #8]
    cmp r1, #2
    moveq r5, #2
    cmp r1, #0
    moveq r5, #0
    b Lc9068
Lc9054:
    ldrh r3, [r6, #0x50]
    ands r1, r3, #0x10
    movne r5, #2
    ands r1, r3, #0x20
    movne r5, #0
Lc9068:
    ldrb r1, [r6, #2]
    cmp r1, #2
    bhs Lc90e0
    ands r1, r2, #2
    movne r4, #0xa
    bne Lc914c
    cmp r0, #0
    bne Lc90b4
    cmp r5, #0
    beq Lc90a4
    cmp r5, #1
    beq Lc90ac
    cmp r5, #2
    moveq r4, #0x14
    b Lc914c
Lc90a4:
    mov r4, #0xa
    b Lc914c
Lc90ac:
    mov r4, #0xf
    b Lc914c
Lc90b4:
    cmp r5, #0
    beq Lc90d0
    cmp r5, #1
    beq Lc90d8
    cmp r5, #2
    moveq r4, #0x19
    b Lc914c
Lc90d0:
    mov r4, #0xf
    b Lc914c
Lc90d8:
    mov r4, #0x14
    b Lc914c
Lc90e0:
    ands r1, r2, #2
    beq Lc9148
    cmp r0, #0
    bne Lc911c
    cmp r5, #0
    beq Lc910c
    cmp r5, #1
    beq Lc9114
    cmp r5, #2
    moveq r4, #0xa
    b Lc914c
Lc910c:
    mov r4, #0x14
    b Lc914c
Lc9114:
    mov r4, #0xf
    b Lc914c
Lc911c:
    cmp r5, #0
    beq Lc9138
    cmp r5, #1
    beq Lc9140
    cmp r5, #2
    moveq r4, #0xf
    b Lc914c
Lc9138:
    mov r4, #0x19
    b Lc914c
Lc9140:
    mov r4, #0x14
    b Lc914c
Lc9148:
    mov r4, #0xa
Lc914c:
    mov r0, #0x64
    bl func_ov002_02062dbc
    cmp r0, r4
    movlt r0, #1
    movge r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}