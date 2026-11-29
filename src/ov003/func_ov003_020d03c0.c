#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov003_020eb720[];
extern u32 func_02006504();
extern u32 func_0202be6c();
asm void func_ov003_020d03c0(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r2, =data_02042a68
    ldr r1, =data_ov003_020eb720
    ldrh r0, [r2, #0x32]
    ldr r5, [r1]
    ldr r1, =0x0000b8dc
    ands r3, r0, #2
    add r4, r5, r1
    beq Ld0438
    ldrh r0, [r4, #4]
    cmp r0, #1
    movne r0, #7
    strneh r0, [r4, #4]
    addne r0, r5, #0xb600
    movne r1, #0xe
    strneh r1, [r0, #0xc]
    bne Ld0424
    add r0, r5, #0x8600
    mov r1, #2
    strh r1, [r0, #0xce]
    mov r1, #0x28
    strh r1, [r0, #0xd6]
    add r0, r5, #0xb600
    mov r1, #0x14
    strh r1, [r0, #0xc]
Ld0424:
    mov r0, #1
    mov r1, #2
    bl func_02006504
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ld0438:
    ands r1, r0, #1
    beq Ld04d8
    ldrh r0, [r4, #4]
    cmp r0, #1
    bne Ld047c
    mov r0, #1
    add r2, r5, #0x8600
    strh r0, [r2, #0xce]
    mov r3, #0x28
    strh r3, [r2, #0xd6]
    add r2, r5, #0xb600
    mov r3, #0x14
    mov r1, r0
    strh r3, [r2, #0xc]
    bl func_02006504
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ld047c:
    ldrh r0, [r4, #0x78]
    cmp r0, #0
    bne Ld04b0
    mov r0, #1
    mov r2, #3
    mov r1, r0
    strh r2, [r4, #4]
    bl func_02006504
    add r0, r5, #0xb600
    mov r1, #0xe
    strh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ld04b0:
    mov r0, #7
    strh r0, [r4, #4]
    add r2, r5, #0xb600
    mov r3, #0xe
    mov r0, #1
    mov r1, #2
    strh r3, [r2, #0xc]
    bl func_02006504
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ld04d8:
    ldrh r2, [r2, #0x30]
    ands r1, r2, #0x400
    beq Ld0544
    ands r1, r2, #0x200
    beq Ld0544
    ands r1, r2, #0x100
    beq Ld0544
    ldrh r0, [r4, #4]
    cmp r0, #1
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    mov r0, #1
    mov r2, #6
    mov r1, r0
    strh r2, [r4, #4]
    bl func_02006504
    mov r0, #1
    strh r0, [r4, #0x78]
    add r0, r5, #0xb600
    mov r1, #0xe
    strh r1, [r0, #0xc]
    ldrh r0, [r4]
    cmp r0, #2
    moveq r0, #5
    streqh r0, [r4]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ld0544:
    ands r1, r2, #0x80
    beq Ld05ec
    ldrh r0, [r4, #4]
    cmp r0, #1
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    add r1, r4, #8
    ldrh r0, [r1]
    ldr lr, =0x2aaaaaab
    add r2, r4, #0xa
    add r0, r0, #1
    strh r0, [r1]
    ldrh r6, [r1]
    ldr r12, =0x00000006
    mov r0, #1
    smull r3, r4, lr, r6
    add r4, r4, r6, lsr #31
    smull r3, r4, r12, r4
    sub r4, r6, r3
    strh r4, [r1]
    ldrh r3, [r2]
    mov r1, #0
    add r3, r3, #1
    strh r3, [r2]
    ldrh r6, [r2]
    smull r3, r4, lr, r6
    add r4, r4, r6, lsr #31
    smull r3, r4, r12, r4
    sub r4, r6, r3
    strh r4, [r2]
    bl func_02006504
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x32]
    ands r0, r0, #0x80
    addne r0, r5, #0xb600
    movne r1, #0xe
    strneh r1, [r0, #0xc]
    addeq r0, r5, #0xb600
    moveq r1, #7
    streqh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ld05ec:
    ands r1, r2, #0x40
    beq Ld067c
    ldrh r0, [r4, #4]
    cmp r0, #1
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    ldrh r0, [r4, #8]
    cmp r0, #0
    addne r1, r4, #8
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    moveq r0, #5
    streqh r0, [r4, #8]
    ldrh r0, [r4, #0xa]
    cmp r0, #0
    addne r1, r4, #0xa
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    moveq r0, #5
    streqh r0, [r4, #0xa]
    mov r0, #1
    mov r1, #0
    bl func_02006504
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x32]
    ands r0, r0, #0x40
    addne r0, r5, #0xb600
    movne r1, #0xe
    strneh r1, [r0, #0xc]
    addeq r0, r5, #0xb600
    moveq r1, #7
    streqh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ld067c:
    ands r1, r0, #0x20
    beq Ld07fc
    ldrh r0, [r4, #4]
    cmp r0, #1
    bne Ld07b8
    ldrh r0, [r4, #0xa]
    cmp r0, #0
    bne Ld06c0
    ldrh r0, [r4, #0x58]
    cmp r0, #0
    addne r1, r4, #0x58
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    moveq r0, #2
    streqh r0, [r4, #0x58]
    b Ld07a8
Ld06c0:
    cmp r0, #1
    bne Ld06ec
    ldrh r0, [r4, #0x5a]
    cmp r0, #0
    addne r1, r4, #0x5a
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    moveq r0, #2
    streqh r0, [r4, #0x5a]
    b Ld07a8
Ld06ec:
    cmp r0, #2
    bne Ld0710
    ldrh r0, [r4, #0x5c]
    cmp r0, #0
    movne r0, #0
    strneh r0, [r4, #0x5c]
    moveq r0, #1
    streqh r0, [r4, #0x5c]
    b Ld07a8
Ld0710:
    cmp r0, #3
    bne Ld073c
    ldrh r0, [r4, #0x5e]
    cmp r0, #0
    addne r1, r4, #0x5e
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    moveq r0, #4
    streqh r0, [r4, #0x5e]
    b Ld07a8
Ld073c:
    cmp r0, #4
    bne Ld0760
    ldrh r0, [r4, #0x60]
    cmp r0, #0
    movne r0, #0
    strneh r0, [r4, #0x60]
    moveq r0, #1
    streqh r0, [r4, #0x60]
    b Ld07a8
Ld0760:
    cmp r0, #5
    bne Ld07a8
    ldrh r0, [r4, #0x62]
    cmp r0, #0
    movne r0, #0
    strneh r0, [r4, #0x62]
    moveq r0, #1
    streqh r0, [r4, #0x62]
    ldrh r0, [r4, #0x62]
    cmp r0, #0
    bne Ld079c
    mov r0, #2
    mov r1, #1
    bl func_0202be6c
    b Ld07a8
Ld079c:
    mov r0, #2
    mov r1, #0
    bl func_0202be6c
Ld07a8:
    mov r0, #1
    mov r1, #0
    bl func_02006504
    b Ld07e8
Ld07b8:
    cmp r0, #2
    bne Ld07e8
    ldrh r0, [r4, #0x78]
    cmp r0, #0
    beq Ld07e8
    mov r1, #0
    mov r0, #1
    strh r1, [r4, #0x78]
    bl func_02006504
    add r0, r5, #0xb600
    mov r1, #2
    strh r1, [r0, #0xc]
Ld07e8:
    add r0, r5, #0xb600
    mov r1, #7
    strh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ld07fc:
    ands r0, r0, #0x10
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    ldrh r0, [r4, #4]
    cmp r0, #1
    bne Ld093c
    ldrh r0, [r4, #0xa]
    cmp r0, #0
    bne Ld0844
    ldrh r0, [r4, #0x58]
    cmp r0, #2
    addlo r1, r4, #0x58
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    movhs r0, #0
    strhsh r0, [r4, #0x58]
    b Ld092c
Ld0844:
    cmp r0, #1
    bne Ld0870
    ldrh r0, [r4, #0x5a]
    cmp r0, #2
    addlo r1, r4, #0x5a
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    movhs r0, #0
    strhsh r0, [r4, #0x5a]
    b Ld092c
Ld0870:
    cmp r0, #2
    bne Ld0894
    ldrh r0, [r4, #0x5c]
    cmp r0, #0
    movne r0, #0
    strneh r0, [r4, #0x5c]
    moveq r0, #1
    streqh r0, [r4, #0x5c]
    b Ld092c
Ld0894:
    cmp r0, #3
    bne Ld08c0
    ldrh r0, [r4, #0x5e]
    cmp r0, #4
    addlo r1, r4, #0x5e
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    movhs r0, #0
    strhsh r0, [r4, #0x5e]
    b Ld092c
Ld08c0:
    cmp r0, #4
    bne Ld08e4
    ldrh r0, [r4, #0x60]
    cmp r0, #0
    movne r0, #0
    strneh r0, [r4, #0x60]
    moveq r0, #1
    streqh r0, [r4, #0x60]
    b Ld092c
Ld08e4:
    cmp r0, #5
    bne Ld092c
    ldrh r0, [r4, #0x62]
    cmp r0, #0
    movne r0, #0
    strneh r0, [r4, #0x62]
    moveq r0, #1
    streqh r0, [r4, #0x62]
    ldrh r0, [r4, #0x62]
    cmp r0, #0
    bne Ld0920
    mov r0, #2
    mov r1, #1
    bl func_0202be6c
    b Ld092c
Ld0920:
    mov r0, #2
    mov r1, #0
    bl func_0202be6c
Ld092c:
    mov r0, #1
    mov r1, #0
    bl func_02006504
    b Ld096c
Ld093c:
    cmp r0, #2
    bne Ld096c
    ldrh r0, [r4, #0x78]
    cmp r0, #0
    bne Ld096c
    mov r0, #1
    mov r1, #0
    strh r0, [r4, #0x78]
    bl func_02006504
    add r0, r5, #0xb600
    mov r1, #2
    strh r1, [r0, #0xc]
Ld096c:
    add r0, r5, #0xb600
    mov r1, #7
    strh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}