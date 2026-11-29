#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov003_020eb720[];
extern u32 func_02006504();
extern u32 func_02008164();
extern u32 func_02008c60();
extern u64 func_0203b2cc(u32 a0, u32 a1);
asm void func_ov003_0206d4fc(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r1, =data_02042a68
    ldr r0, =data_ov003_020eb720
    ldrh r3, [r1, #0x36]
    ldr r5, [r0]
    ldr r0, =0x0000b8dc
    ands r2, r3, #2
    add r4, r5, r0
    beq L6d57c
    bl func_02008c60
    cmp r0, #0
    bne L6d55c
    add r0, r5, #0x8600
    mov r1, #2
    strh r1, [r0, #0xce]
    mov r2, #0x28
    strh r2, [r0, #0xd6]
    add r2, r5, #0xb600
    mov r3, #0x14
    mov r0, #1
    strh r3, [r2, #0xc]
    bl func_02006504
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L6d55c:
    mov r0, #1
    mov r1, #3
    bl func_02006504
    add r0, r5, #0xb600
    mov r1, #0xe
    strh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L6d57c:
    ands r0, r3, #1
    beq L6d5d0
    ldrh r0, [r4, #0x10]
    cmp r0, #7
    bne L6d5bc
    mov r0, #1
    add r2, r5, #0x8600
    strh r0, [r2, #0xce]
    mov r1, r0
    strh r0, [r2, #0xd6]
    bl func_02006504
    add r0, r5, #0xb600
    mov r1, #0x14
    strh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L6d5bc:
    mov r0, #1
    mov r1, #3
    bl func_02006504
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L6d5d0:
    ldrh r1, [r1, #0x34]
    ands r0, r1, #0x40
    beq L6d644
    ldrh r0, [r4, #0x10]
    add r2, r5, #0x8900
    mov r3, #0x10
    cmp r0, #0
    addne r1, r4, #0x10
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    moveq r0, #7
    streqh r0, [r4, #0x10]
    mov r1, #0
    strh r1, [r2, #0x7e]
    mov r0, #1
    strh r3, [r2, #0x86]
    bl func_02006504
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x36]
    ands r0, r0, #0x40
    addne r0, r5, #0xb600
    movne r1, #0xe
    strneh r1, [r0, #0xc]
    addeq r0, r5, #0xb600
    moveq r1, #7
    streqh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L6d644:
    ands r0, r1, #0x80
    beq L6d6b4
    ldrh r0, [r4, #0x10]
    add r2, r5, #0x8900
    mov r3, #0x10
    cmp r0, #7
    addlo r1, r4, #0x10
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    movhs r0, #0
    strhsh r0, [r4, #0x10]
    mov r1, #0
    strh r1, [r2, #0x7e]
    mov r0, #1
    strh r3, [r2, #0x86]
    bl func_02006504
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x36]
    ands r0, r0, #0x80
    addne r0, r5, #0xb600
    movne r1, #0xe
    strneh r1, [r0, #0xc]
    addeq r0, r5, #0xb600
    moveq r1, #7
    streqh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L6d6b4:
    ands r0, r1, #0x10
    beq L6d8cc
    ldrh r0, [r4, #0x10]
    cmp r0, #0
    bne L6d704
    mov r3, r0, lsl #1
    ldrh r0, [r4, r3]
    ldr r1, =0x55555556
    ldr r2, =0x00000003
    add r0, r0, #1
    strh r0, [r4, r3]
    ldrh r0, [r4, #0x10]
    mov r12, r0, lsl #1
    ldrh r3, [r4, r12]
    smull r0, r6, r1, r3
    add r6, r6, r3, lsr #31
    smull r0, r1, r2, r6
    sub r6, r3, r0
    strh r6, [r4, r12]
    b L6d888
L6d704:
    cmp r0, #1
    bne L6d758
    bl func_02008164
    cmp r0, #3
    beq L6d888
    ldrh r0, [r4, #0x10]
    ldr r1, =0x55555556
    ldr r2, =0x00000003
    mov r3, r0, lsl #1
    ldrh r0, [r4, r3]
    add r0, r0, #1
    strh r0, [r4, r3]
    ldrh r0, [r4, #0x10]
    mov r12, r0, lsl #1
    ldrh r3, [r4, r12]
    smull r0, r6, r1, r3
    add r6, r6, r3, lsr #31
    smull r0, r1, r2, r6
    sub r6, r3, r0
    strh r6, [r4, r12]
    b L6d888
L6d758:
    cmp r0, #2
    bne L6d79c
    mov r3, r0, lsl #1
    ldrh r0, [r4, r3]
    ldr r1, =0x55555556
    ldr r2, =0x00000003
    add r0, r0, #1
    strh r0, [r4, r3]
    ldrh r0, [r4, #0x10]
    mov r12, r0, lsl #1
    ldrh r3, [r4, r12]
    smull r0, r6, r1, r3
    add r6, r6, r3, lsr #31
    smull r0, r1, r2, r6
    sub r6, r3, r0
    strh r6, [r4, r12]
    b L6d888
L6d79c:
    cmp r0, #3
    bne L6d7cc
    mov r1, r0, lsl #1
    ldrh r0, [r4, r1]
    add r0, r0, #1
    strh r0, [r4, r1]
    ldrh r0, [r4, #0x10]
    mov r1, r0, lsl #1
    ldrh r0, [r4, r1]
    and r0, r0, #1
    strh r0, [r4, r1]
    b L6d888
L6d7cc:
    cmp r0, #4
    bne L6d7fc
    mov r1, r0, lsl #1
    ldrh r0, [r4, r1]
    add r0, r0, #1
    strh r0, [r4, r1]
    ldrh r0, [r4, #0x10]
    mov r1, r0, lsl #1
    ldrh r0, [r4, r1]
    and r0, r0, #1
    strh r0, [r4, r1]
    b L6d888
L6d7fc:
    cmp r0, #5
    bne L6d858
    mov r3, r0, lsl #1
    ldrh r0, [r4, r3]
    ldr r1, =0x2aaaaaab
    ldr r2, =0x00000006
    add r0, r0, #1
    strh r0, [r4, r3]
    ldrh r0, [r4, #0x10]
    mov r12, r0, lsl #1
    ldrh r3, [r4, r12]
    smull r0, r6, r1, r3
    add r6, r6, r3, lsr #31
    smull r0, r1, r2, r6
    sub r6, r3, r0
    strh r6, [r4, r12]
    ldrh r0, [r4, #0x10]
    mov r1, r0, lsl #1
    ldrh r0, [r4, r1]
    cmp r0, #0
    moveq r0, #1
    streqh r0, [r4, r1]
    b L6d888
L6d858:
    cmp r0, #6
    bne L6d888
    mov r1, r0, lsl #1
    ldrh r0, [r4, r1]
    add r0, r0, #1
    strh r0, [r4, r1]
    ldrh r0, [r4, #0x10]
    ldrh r1, [r4, #0x16]
    mov r6, r0, lsl #1
    ldrh r0, [r4, r6]
    bl func_0203b2cc
    strh r1, [r4, r6]
L6d888:
    ldrh r0, [r4, #0x10]
    cmp r0, #7
    beq L6d8a0
    mov r0, #1
    mov r1, #0
    bl func_02006504
L6d8a0:
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x36]
    ands r0, r0, #0x10
    addne r0, r5, #0xb600
    movne r1, #0xe
    strneh r1, [r0, #0xc]
    addeq r0, r5, #0xb600
    moveq r1, #7
    streqh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L6d8cc:
    ands r0, r1, #0x20
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    ldrh r0, [r4, #0x10]
    cmp r0, #0
    bne L6d904
    mov r1, r0, lsl #1
    ldrh r0, [r4, r1]
    cmp r0, #0
    subne r0, r0, #1
    strneh r0, [r4, r1]
    moveq r0, #2
    streqh r0, [r4, r1]
    b L6da04
L6d904:
    cmp r0, #1
    bne L6d93c
    bl func_02008164
    cmp r0, #3
    beq L6da04
    ldrh r0, [r4, #0x10]
    mov r1, r0, lsl #1
    ldrh r0, [r4, r1]
    cmp r0, #0
    subne r0, r0, #1
    strneh r0, [r4, r1]
    moveq r0, #2
    streqh r0, [r4, r1]
    b L6da04
L6d93c:
    cmp r0, #2
    bne L6d964
    mov r1, r0, lsl #1
    ldrh r0, [r4, r1]
    cmp r0, #0
    subne r0, r0, #1
    strneh r0, [r4, r1]
    moveq r0, #2
    streqh r0, [r4, r1]
    b L6da04
L6d964:
    cmp r0, #3
    bne L6d98c
    mov r1, r0, lsl #1
    ldrh r0, [r4, r1]
    cmp r0, #0
    subne r0, r0, #1
    strneh r0, [r4, r1]
    moveq r0, #1
    streqh r0, [r4, r1]
    b L6da04
L6d98c:
    cmp r0, #4
    bne L6d9b4
    mov r1, r0, lsl #1
    ldrh r0, [r4, r1]
    cmp r0, #0
    subne r0, r0, #1
    strneh r0, [r4, r1]
    moveq r0, #1
    streqh r0, [r4, r1]
    b L6da04
L6d9b4:
    cmp r0, #5
    bne L6d9dc
    mov r1, r0, lsl #1
    ldrh r0, [r4, r1]
    cmp r0, #1
    subhi r0, r0, #1
    strhih r0, [r4, r1]
    movls r0, #5
    strlsh r0, [r4, r1]
    b L6da04
L6d9dc:
    cmp r0, #6
    bne L6da04
    mov r1, r0, lsl #1
    ldrh r0, [r4, r1]
    cmp r0, #0
    subne r0, r0, #1
    strneh r0, [r4, r1]
    ldreqh r0, [r4, #0x16]
    subeq r0, r0, #1
    streqh r0, [r4, r1]
L6da04:
    ldrh r0, [r4, #0x10]
    cmp r0, #7
    beq L6da1c
    mov r0, #1
    mov r1, #0
    bl func_02006504
L6da1c:
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x36]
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