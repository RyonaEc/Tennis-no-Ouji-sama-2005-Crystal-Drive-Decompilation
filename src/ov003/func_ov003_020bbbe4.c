#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov003_020eb720[];
extern u32 func_02006504();
asm void func_ov003_020bbbe4(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r2, =data_02042a68
    ldr r1, =data_ov003_020eb720
    ldrh r0, [r2, #0x32]
    ldr r4, [r1]
    ldr r1, =0x0000b8dc
    ands r3, r0, #1
    add r1, r4, r1
    beq Lbbc34
    mov r0, #1
    add r2, r4, #0x8600
    strh r0, [r2, #0xd6]
    mov r1, r0
    strh r0, [r2, #0xce]
    bl func_02006504
    add r0, r4, #0xb600
    mov r1, #0xe
    strh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Lbbc34:
    ands r3, r0, #2
    beq Lbbc68
    add r2, r4, #0x8600
    mov r0, #1
    strh r0, [r2, #0xd6]
    mov r1, #2
    strh r1, [r2, #0xce]
    bl func_02006504
    add r0, r4, #0xb600
    mov r1, #0xe
    strh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Lbbc68:
    ldrh r3, [r2, #0x30]
    ands r2, r3, #0x40
    beq Lbbcd4
    ldrh r0, [r1]
    add r2, r4, #0x8900
    mov r3, #0xf
    cmp r0, #0
    subne r0, r0, #1
    strneh r0, [r1]
    moveq r0, #4
    streqh r0, [r1]
    mov r1, #0
    strh r1, [r2, #0x7e]
    mov r0, #1
    strh r3, [r2, #0x86]
    bl func_02006504
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x32]
    ands r0, r0, #0x40
    addne r0, r4, #0xb600
    movne r1, #0xe
    strneh r1, [r0, #0xc]
    addeq r0, r4, #0xb600
    moveq r1, #7
    streqh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Lbbcd4:
    ands r2, r3, #0x80
    beq Lbbd3c
    ldrh r0, [r1]
    add r2, r4, #0x8900
    mov r3, #0xf
    cmp r0, #4
    addlo r0, r0, #1
    strloh r0, [r1]
    movhs r0, #0
    strhsh r0, [r1]
    mov r1, #0
    strh r1, [r2, #0x7e]
    mov r0, #1
    strh r3, [r2, #0x86]
    bl func_02006504
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x32]
    ands r0, r0, #0x80
    addne r0, r4, #0xb600
    movne r1, #0xe
    strneh r1, [r0, #0xc]
    addeq r0, r4, #0xb600
    moveq r1, #7
    streqh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Lbbd3c:
    ands r2, r0, #0x20
    beq Lbbe7c
    ldrh r0, [r1]
    cmp r0, #0
    bne Lbbd80
    ldrh r3, [r1, #4]
    add r2, r1, r3, lsl #4
    ldrh r0, [r2, #0x58]
    mov r3, r3, lsl #4
    cmp r0, #0
    addne r1, r1, #0x58
    ldrneh r0, [r1, r3]
    subne r0, r0, #1
    strneh r0, [r1, r3]
    moveq r0, #3
    streqh r0, [r2, #0x58]
    b Lbbe5c
Lbbd80:
    cmp r0, #1
    bne Lbbdb8
    ldrh r3, [r1, #4]
    add r2, r1, r3, lsl #4
    ldrh r0, [r2, #0x5a]
    mov r3, r3, lsl #4
    cmp r0, #0
    addne r1, r1, #0x5a
    ldrneh r0, [r1, r3]
    subne r0, r0, #1
    strneh r0, [r1, r3]
    moveq r0, #4
    streqh r0, [r2, #0x5a]
    b Lbbe5c
Lbbdb8:
    cmp r0, #2
    bne Lbbdf0
    ldrh r3, [r1, #4]
    add r2, r1, r3, lsl #4
    ldrh r0, [r2, #0x5c]
    mov r3, r3, lsl #4
    cmp r0, #0
    addne r1, r1, #0x5c
    ldrneh r0, [r1, r3]
    subne r0, r0, #1
    strneh r0, [r1, r3]
    moveq r0, #2
    streqh r0, [r2, #0x5c]
    b Lbbe5c
Lbbdf0:
    cmp r0, #3
    bne Lbbe28
    ldrh r3, [r1, #4]
    add r2, r1, r3, lsl #4
    ldrh r0, [r2, #0x5e]
    mov r3, r3, lsl #4
    cmp r0, #0
    addne r1, r1, #0x5e
    ldrneh r0, [r1, r3]
    subne r0, r0, #1
    strneh r0, [r1, r3]
    moveq r0, #2
    streqh r0, [r2, #0x5e]
    b Lbbe5c
Lbbe28:
    cmp r0, #4
    bne Lbbe5c
    ldrh r3, [r1, #4]
    add r2, r1, r3, lsl #4
    ldrh r0, [r2, #0x60]
    mov r3, r3, lsl #4
    cmp r0, #0
    addne r1, r1, #0x60
    ldrneh r0, [r1, r3]
    subne r0, r0, #1
    strneh r0, [r1, r3]
    moveq r0, #4
    streqh r0, [r2, #0x60]
Lbbe5c:
    mov r0, #1
    mov r1, #0
    bl func_02006504
    add r0, r4, #0xb600
    mov r1, #7
    strh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Lbbe7c:
    ands r2, r0, #0x10
    beq Lbbfbc
    ldrh r0, [r1]
    cmp r0, #0
    bne Lbbec0
    ldrh r3, [r1, #4]
    add r2, r1, r3, lsl #4
    ldrh r0, [r2, #0x58]
    mov r3, r3, lsl #4
    cmp r0, #3
    addlo r1, r1, #0x58
    ldrloh r0, [r1, r3]
    addlo r0, r0, #1
    strloh r0, [r1, r3]
    movhs r0, #0
    strhsh r0, [r2, #0x58]
    b Lbbf9c
Lbbec0:
    cmp r0, #1
    bne Lbbef8
    ldrh r3, [r1, #4]
    add r2, r1, r3, lsl #4
    ldrh r0, [r2, #0x5a]
    mov r3, r3, lsl #4
    cmp r0, #4
    addlo r1, r1, #0x5a
    ldrloh r0, [r1, r3]
    addlo r0, r0, #1
    strloh r0, [r1, r3]
    movhs r0, #0
    strhsh r0, [r2, #0x5a]
    b Lbbf9c
Lbbef8:
    cmp r0, #2
    bne Lbbf30
    ldrh r3, [r1, #4]
    add r2, r1, r3, lsl #4
    ldrh r0, [r2, #0x5c]
    mov r3, r3, lsl #4
    cmp r0, #2
    addlo r1, r1, #0x5c
    ldrloh r0, [r1, r3]
    addlo r0, r0, #1
    strloh r0, [r1, r3]
    movhs r0, #0
    strhsh r0, [r2, #0x5c]
    b Lbbf9c
Lbbf30:
    cmp r0, #3
    bne Lbbf68
    ldrh r3, [r1, #4]
    add r2, r1, r3, lsl #4
    ldrh r0, [r2, #0x5e]
    mov r3, r3, lsl #4
    cmp r0, #2
    addlo r1, r1, #0x5e
    ldrloh r0, [r1, r3]
    addlo r0, r0, #1
    strloh r0, [r1, r3]
    movhs r0, #0
    strhsh r0, [r2, #0x5e]
    b Lbbf9c
Lbbf68:
    cmp r0, #4
    bne Lbbf9c
    ldrh r3, [r1, #4]
    add r2, r1, r3, lsl #4
    ldrh r0, [r2, #0x60]
    mov r3, r3, lsl #4
    cmp r0, #4
    addlo r1, r1, #0x60
    ldrloh r0, [r1, r3]
    addlo r0, r0, #1
    strloh r0, [r1, r3]
    movhs r0, #0
    strhsh r0, [r2, #0x60]
Lbbf9c:
    mov r0, #1
    mov r1, #0
    bl func_02006504
    add r0, r4, #0xb600
    mov r1, #7
    strh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Lbbfbc:
    ands r2, r3, #0x100
    beq Lbc02c
    add lr, r1, #4
    ldrh r0, [lr]
    ldr r3, =0x55555556
    ldr r12, =0x00000003
    add r0, r0, #1
    strh r0, [lr]
    ldrh r5, [lr]
    mov r0, #1
    mov r1, #0
    smull r2, r6, r3, r5
    add r6, r6, r5, lsr #31
    smull r2, r3, r12, r6
    sub r6, r5, r2
    strh r6, [lr]
    bl func_02006504
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x32]
    ands r0, r0, #0x100
    addne r0, r4, #0xb600
    movne r1, #0xe
    strneh r1, [r0, #0xc]
    addeq r0, r4, #0xb600
    moveq r1, #7
    streqh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Lbc02c:
    ands r2, r3, #0x200
    beq Lbc088
    ldrh r0, [r1, #4]
    cmp r0, #0
    ldrneh r0, [r1, #4]!
    subne r0, r0, #1
    strneh r0, [r1]
    moveq r0, #2
    streqh r0, [r1, #4]
    mov r0, #1
    mov r1, #0
    bl func_02006504
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x32]
    ands r0, r0, #0x200
    addne r0, r4, #0xb600
    movne r1, #0xe
    strneh r1, [r0, #0xc]
    addeq r0, r4, #0xb600
    moveq r1, #7
    streqh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Lbc088:
    ands r0, r0, #0x400
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    add r6, r1, #8
    ldrh r0, [r6]
    ldr r3, =0x55555556
    ldr r12, =0x00000003
    add r0, r0, #1
    strh r0, [r6]
    ldrh lr, [r6]
    mov r0, #1
    mov r1, #0
    smull r2, r5, r3, lr
    add r5, r5, lr, lsr #31
    smull r2, r3, r12, r5
    sub r5, lr, r2
    strh r5, [r6]
    bl func_02006504
    add r0, r4, #0xb600
    mov r1, #7
    strh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}