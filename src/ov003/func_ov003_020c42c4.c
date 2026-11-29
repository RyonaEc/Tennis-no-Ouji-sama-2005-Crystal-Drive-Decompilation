#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov003_020eb720[];
extern u32 func_02006504();
asm void func_ov003_020c42c4(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r1, =data_02042a68
    ldr r0, =data_ov003_020eb720
    ldrh r3, [r1, #0x32]
    ldr r5, [r0]
    ldr r0, =0x0000b8dc
    ands r2, r3, #1
    add r4, r5, r0
    beq Lc43ac
    ldrh r0, [r4, #2]
    cmp r0, #2
    bhs Lc4374
    cmp r0, #1
    bne Lc4344
    ldrh r0, [r4, #0x32]
    cmp r0, #0
    bne Lc4328
    add r0, r5, #0x8600
    mov r1, #1
    strh r1, [r0, #0xd6]
    strh r1, [r0, #0xce]
    add r0, r5, #0xb600
    mov r1, #0xc
    strh r1, [r0, #0xc]
    b Lc4364
Lc4328:
    add r2, r4, #2
    ldrh r1, [r2]
    mov r0, #1
    add r1, r1, #1
    strh r1, [r2]
    strh r0, [r4, #0x34]
    b Lc4364
Lc4344:
    mov r0, #0
    strh r0, [r4, #0x32]
    mov r0, #1
    strh r0, [r4, #0x34]
    add r1, r4, #2
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
Lc4364:
    mov r0, #1
    mov r1, r0
    bl func_02006504
    b Lc4398
Lc4374:
    ldrh r0, [r4, #0x34]
    mov r2, #0
    cmp r0, #0
    moveq r0, #0xa
    streqh r0, [r4, #0x36]
    mov r0, #1
    mov r1, r0
    strh r2, [r4, #2]
    bl func_02006504
Lc4398:
    add r0, r5, #0xb600
    mov r1, #0xc
    strh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Lc43ac:
    ands r0, r3, #2
    beq Lc440c
    ldrh r0, [r4, #2]
    cmp r0, #0
    beq Lc43e0
    add r3, r4, #2
    ldrh r2, [r3]
    mov r0, #1
    mov r1, #2
    sub r2, r2, #1
    strh r2, [r3]
    bl func_02006504
    b Lc43f8
Lc43e0:
    add r2, r5, #0x8600
    mov r1, #2
    strh r1, [r2, #0xce]
    mov r0, #1
    strh r0, [r2, #0xd6]
    bl func_02006504
Lc43f8:
    add r0, r5, #0xb600
    mov r1, #0xc
    strh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Lc440c:
    ands r0, r3, #0x80
    beq Lc448c
    ldrh r0, [r4, #2]
    cmp r0, #0
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    add r0, r5, #0x8800
    mov r2, #0x10
    strh r2, [r0, #8]
    mov r1, #0x14
    strh r1, [r0, #0xa]
    strh r2, [r0, #0xc]
    strh r1, [r0, #0xe]
    strh r2, [r0, #0x10]
    ldrh r0, [r4, #0x3e]
    mov r2, #0xa
    cmp r0, #9
    addlo r1, r4, #0x3e
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    movhs r0, #0
    strhsh r0, [r4, #0x3e]
    mov r0, #1
    mov r1, #0
    strh r2, [r4, #0x2e]
    bl func_02006504
    add r0, r5, #0xb600
    mov r1, #0xc
    strh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Lc448c:
    ands r0, r3, #0x40
    beq Lc450c
    ldrh r0, [r4, #2]
    cmp r0, #0
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    add r0, r5, #0x8800
    mov r2, #0x10
    strh r2, [r0, #8]
    mov r1, #0x14
    strh r1, [r0, #0xa]
    strh r2, [r0, #0xc]
    strh r1, [r0, #0xe]
    strh r2, [r0, #0x10]
    ldrh r0, [r4, #0x3e]
    mov r2, #0xa
    cmp r0, #0
    addne r1, r4, #0x3e
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    moveq r0, #9
    streqh r0, [r4, #0x3e]
    mov r0, #1
    mov r1, #0
    strh r2, [r4, #0x2e]
    bl func_02006504
    add r0, r5, #0xb600
    mov r1, #0xc
    strh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Lc450c:
    ldrh r1, [r1, #0x30]
    ands r0, r1, #0x10
    beq Lc45e8
    ldrh r0, [r4, #2]
    cmp r0, #0
    bne Lc4568
    ldrh r0, [r4]
    ldr r3, =0x66666667
    ldr r12, =0x00000005
    add r0, r0, #1
    strh r0, [r4]
    ldrh lr, [r4]
    mov r0, #1
    mov r1, #0
    smull r2, r6, r3, lr
    mov r6, r6, asr #1
    mov r2, lr, lsr #0x1f
    add r6, r2, r6
    smull r2, r3, r12, r6
    sub r6, lr, r2
    strh r6, [r4]
    bl func_02006504
    b Lc459c
Lc4568:
    cmp r0, #1
    bne Lc4584
    mov r0, #1
    mov r1, #0
    strh r0, [r4, #0x32]
    bl func_02006504
    b Lc459c
Lc4584:
    cmp r0, #2
    bne Lc459c
    mov r0, #1
    mov r1, #0
    strh r0, [r4, #0x34]
    bl func_02006504
Lc459c:
    ldrh r0, [r4, #2]
    cmp r0, #0
    bne Lc45d4
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x32]
    ands r0, r0, #0x10
    addne r0, r5, #0xb600
    movne r1, #0xc
    strneh r1, [r0, #0xc]
    addeq r0, r5, #0xb600
    moveq r1, #6
    streqh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Lc45d4:
    add r0, r5, #0xb600
    mov r1, #0xc
    strh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Lc45e8:
    ands r0, r1, #0x20
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    ldrh r0, [r4, #2]
    cmp r0, #0
    bne Lc4628
    ldrh r0, [r4]
    mov r1, #0
    cmp r0, #0
    subne r0, r0, #1
    strneh r0, [r4]
    moveq r0, #4
    streqh r0, [r4]
    mov r0, #1
    bl func_02006504
    b Lc4660
Lc4628:
    cmp r0, #1
    bne Lc4644
    mov r1, #0
    mov r0, #1
    strh r1, [r4, #0x32]
    bl func_02006504
    b Lc4660
Lc4644:
    cmp r0, #2
    bne Lc4660
    mov r0, #1
    mov r1, #0
    bl func_02006504
    mov r0, #0
    strh r0, [r4, #0x34]
Lc4660:
    ldrh r0, [r4, #2]
    cmp r0, #0
    bne Lc4698
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x32]
    ands r0, r0, #0x20
    addne r0, r5, #0xb600
    movne r1, #0xc
    strneh r1, [r0, #0xc]
    addeq r0, r5, #0xb600
    moveq r1, #6
    streqh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Lc4698:
    add r0, r5, #0xb600
    mov r1, #0xc
    strh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}