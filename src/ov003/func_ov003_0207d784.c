#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov003_020eb720[];
extern u32 func_02006504();
extern u32 func_02006c40();
extern u32 func_02008c60();
extern u64 func_0203b2cc(u32 a0, u32 a1);
asm void func_ov003_0207d784(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r1, =data_02042a68
    ldr r0, =data_ov003_020eb720
    ldrh r3, [r1, #0x32]
    ldr r5, [r0]
    ldr r0, =0x0000b8dc
    ands r2, r3, #2
    add r4, r5, r0
    beq L7d888
    ldrh r0, [r4, #0xa4]
    cmp r0, #0
    bne L7d824
    bl func_02008c60
    cmp r0, #1
    bne L7d808
    add r2, r5, #0x8600
    ldrh r0, [r2, #0xd4]
    cmp r0, #0
    bne L7d7e4
    bl func_02006c40
    cmp r0, #0
    moveq r0, #1
    streqh r0, [r4, #0xde]
    b L7d7f8
L7d7e4:
    mov r3, #0
    mov r0, #1
    mov r1, #2
    strh r3, [r2, #0xd4]
    bl func_02006504
L7d7f8:
    mov r0, #1
    mov r1, #2
    bl func_02006504
    b L7d874
L7d808:
    add r2, r5, #0x8600
    mov r1, #2
    strh r1, [r2, #0xce]
    mov r0, #1
    strh r0, [r2, #0xd6]
    bl func_02006504
    b L7d874
L7d824:
    cmp r0, #1
    bne L7d874
    bl func_02008c60
    cmp r0, #1
    bne L7d860
    add r2, r5, #0x8600
    ldrh r0, [r2, #0xd4]
    cmp r0, #0
    beq L7d874
    mov r3, #0
    mov r0, #1
    mov r1, #2
    strh r3, [r2, #0xd4]
    bl func_02006504
    b L7d874
L7d860:
    mov r2, #9
    mov r0, #1
    mov r1, #2
    strh r2, [r4, #0xa4]
    bl func_02006504
L7d874:
    add r0, r5, #0xb600
    mov r1, #0xe
    strh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L7d888:
    ands r0, r3, #1
    beq L7d958
    bl func_02008c60
    cmp r0, #1
    bne L7d8e0
    add r2, r5, #0x8600
    ldrh r0, [r2, #0xd4]
    cmp r0, #0
    bne L7d8c0
    mov r0, #1
    mov r1, r0
    strh r0, [r2, #0xd4]
    bl func_02006504
    b L7d944
L7d8c0:
    bl func_02006c40
    cmp r0, #0
    bne L7d944
    ldrh r0, [r4, #0xf0]
    cmp r0, #0
    movne r0, #1
    strneh r0, [r4, #0xf2]
    b L7d944
L7d8e0:
    ldrh r0, [r4, #0xa4]
    cmp r0, #0
    bne L7d920
    mov r0, #3
    strh r0, [r4, #0xa4]
    add r0, r5, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0
    movne r0, #5
    strneh r0, [r4, #0xa4]
    moveq r0, #6
    streqh r0, [r4, #0xa4]
    mov r0, #1
    mov r1, r0
    bl func_02006504
    b L7d944
L7d920:
    cmp r0, #1
    bne L7d944
    mov r2, #0xf
    mov r0, #1
    mov r1, r0
    strh r2, [r4, #0xa4]
    mov r2, #6
    strh r2, [r4, #0xa4]
    bl func_02006504
L7d944:
    add r0, r5, #0xb600
    mov r1, #0xe
    strh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L7d958:
    ldrh r1, [r1, #0x30]
    ands r0, r1, #0x80
    beq L7da10
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xd4]
    cmp r0, #0
    bne L7d9fc
    ldrh r0, [r4, #0xa4]
    cmp r0, #1
    bhi L7d9fc
    add r6, r4, #0xa0
    ldrh r0, [r6]
    add r0, r0, #1
    strh r0, [r6]
    ldrh r0, [r6]
    ldrh r1, [r4, #0xe4]
    bl func_0203b2cc
    strh r1, [r6]
    add r0, r5, #0x8800
    mov r2, #0x10
    strh r2, [r0, #8]
    mov r1, #0x14
    strh r1, [r0, #0xa]
    strh r2, [r0, #0xc]
    strh r1, [r0, #0xe]
    strh r2, [r0, #0x10]
    ldrh r0, [r4, #0xa4]
    cmp r0, #0
    addeq r0, r5, #0x8000
    moveq r1, #8
    streq r1, [r0, #0x740]
    ldrh r0, [r4, #0xa4]
    cmp r0, #1
    addeq r0, r5, #0x8000
    moveq r1, #8
    streq r1, [r0, #0x744]
    mov r0, #1
    mov r1, #0
    bl func_02006504
    mov r0, #0xa
    strh r0, [r4, #0xe0]
L7d9fc:
    add r0, r5, #0xb600
    mov r1, #0x19
    strh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L7da10:
    ands r0, r1, #0x40
    beq L7dac8
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xd4]
    cmp r0, #0
    bne L7dab4
    ldrh r0, [r4, #0xa4]
    cmp r0, #1
    bhi L7dab4
    ldrh r0, [r4, #0xa0]
    mov r2, #0x10
    cmp r0, #0
    addne r1, r4, #0xa0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldreqh r0, [r4, #0xe4]
    mov r1, #0x14
    subeq r0, r0, #1
    streqh r0, [r4, #0xa0]
    add r0, r5, #0x8800
    strh r2, [r0, #8]
    strh r1, [r0, #0xa]
    strh r2, [r0, #0xc]
    strh r1, [r0, #0xe]
    strh r2, [r0, #0x10]
    ldrh r0, [r4, #0xa4]
    cmp r0, #0
    addeq r0, r5, #0x8000
    moveq r1, #8
    streq r1, [r0, #0x740]
    ldrh r0, [r4, #0xa4]
    cmp r0, #1
    addeq r0, r5, #0x8000
    moveq r1, #8
    streq r1, [r0, #0x744]
    mov r0, #1
    mov r1, #0
    bl func_02006504
    mov r0, #0xa
    strh r0, [r4, #0xe0]
L7dab4:
    add r0, r5, #0xb600
    mov r1, #0x19
    strh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L7dac8:
    ands r0, r1, #0x10
    beq L7db44
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xd4]
    cmp r0, #0
    bne L7db18
    ldrh r0, [r4, #0xa4]
    cmp r0, #1
    bhi L7db18
    ldrh r0, [r4, #0xa2]
    cmp r0, #4
    addlo r1, r4, #0xa2
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    movhs r0, #0
    strhsh r0, [r4, #0xa2]
    mov r0, #1
    mov r1, #0
    bl func_02006504
L7db18:
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x32]
    ands r0, r0, #0x10
    addne r0, r5, #0xb600
    movne r1, #0xe
    strneh r1, [r0, #0xc]
    addeq r0, r5, #0xb600
    moveq r1, #7
    streqh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L7db44:
    ands r0, r1, #0x20
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xd4]
    cmp r0, #0
    bne L7db98
    ldrh r0, [r4, #0xa4]
    cmp r0, #1
    bhi L7db98
    ldrh r0, [r4, #0xa2]
    cmp r0, #0
    addne r1, r4, #0xa2
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    moveq r0, #4
    streqh r0, [r4, #0xa2]
    mov r0, #1
    mov r1, #0
    bl func_02006504
L7db98:
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x32]
    ands r0, r0, #0x20
    addne r0, r5, #0xb600
    movne r1, #0xe
    strneh r1, [r0, #0xc]
    addeq r0, r5, #0xb600
    moveq r1, #7
    streqh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}