#include "types.h"

extern u8 data_02042a9c[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_02062dbc();
extern u32 func_ov002_0207a840();
asm void func_ov002_020bd694(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r2, =data_ov002_02102070
    mov r3, #0x158
    ldr r6, [r2]
    mov r2, #0x1c
    add r4, r6, #0x2e4
    mla r5, r1, r3, r4
    mla r3, r0, r3, r6
    add r0, r3, #0x300
    ldrh r0, [r0, #0xc0]
    ldrb r3, [r5, #2]
    add r4, r6, #0x274
    ands r0, r0, #1
    moveq r6, #1
    mla r4, r3, r2, r4
    ldr r0, [r5, #0x4c]
    movne r6, #0
    ands r0, r0, #4
    beq Lbd72c
    mov r0, #3
    bl func_ov002_02062dbc
    cmp r0, #0
    beq Lbd704
    cmp r0, #1
    beq Lbd70c
    cmp r0, #2
    beq Lbd71c
    b Lbd724
Lbd704:
    mvn r1, #0
    b Lbd76c
Lbd70c:
    cmp r6, #0
    moveq r1, #1
    movne r1, #0
    b Lbd76c
Lbd71c:
    mov r1, r6
    b Lbd76c
Lbd724:
    mvn r1, #0
    b Lbd76c
Lbd72c:
    ldr r0, =data_02042a9c
    mov r1, r1, lsl #2
    ldrh r2, [r0, r1]
    ands r1, r2, #1
    bne Lbd74c
    ands r0, r2, #2
    mvneq r1, #0
    beq Lbd76c
Lbd74c:
    cmp r1, #0
    beq Lbd760
    ands r0, r2, #2
    mvnne r1, #0
    bne Lbd76c
Lbd760:
    cmp r1, #0
    movne r1, #0
    moveq r1, #1
Lbd76c:
    mvn r0, #0
    cmp r1, r0
    bne Lbd7a8
    ldrb r0, [r5, #0xd1]
    cmp r0, #0
    bne Lbd79c
    ldrb r0, [r4, #2]
    bl func_ov002_0207a840
    cmp r0, #0
    moveq r0, #2
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
Lbd79c:
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Lbd7a8:
    cmp r1, r6
    movne r0, #1
    moveq r0, #0
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}