#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02006504();
extern u32 func_02006c40();
extern u32 func_02008c60();
extern u32 func_02013650();
extern u32 func_020136b0();
extern u32 func_ov003_0204c8a0();
extern u32 func_ov003_02053ccc();
extern u32 func_ov003_020943bc();
extern u32 func_ov003_0209c34c();
asm void func_ov003_0209ab18(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #8
    ldr r0, =data_ov003_020eb720
    add r1, sp, #0
    ldr r6, [r0]
    mov r0, #0
    strh r0, [r1]
    strh r0, [r1, #2]
    add r1, r6, #0x8600
    ldrh r2, [r1, #0xc2]
    ldr r4, =0x04000008
    ldr r0, =0x0000b8dc
    strh r2, [r6, #0x32]
    ldrh r2, [r4]
    ldr r12, =0x0400000a
    ldr r3, =0x0400000e
    bic r2, r2, #3
    orr r2, r2, #2
    strh r2, [r4]
    ldrh r4, [r12]
    add r5, r6, r0
    add r2, r6, #0xb600
    bic r0, r4, #3
    strh r0, [r12]
    ldrh r0, [r3]
    bic r0, r0, #3
    orr r0, r0, #3
    strh r0, [r3]
    ldrh r1, [r1, #0xd6]
    ldrh r0, [r2, #0xc]
    orrs r0, r1, r0
    bne L9ac28
    bl func_02006c40
    cmp r0, #0
    bne L9ac28
    ldrh r0, [r5, #0x34]
    cmp r0, #1
    bne L9ac28
    mov r0, #1
    bl func_ov003_0204c8a0
    ldr r1, =0x0000fffd
    mov r4, r0
    add r0, r4, r1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L9ac28
    bl func_02008c60
    cmp r0, #0
    bne L9ac0c
    ldrh r0, [r5, #0x50]
    cmp r0, #0
    bne L9ac28
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    sub r0, r4, #3
    strh r0, [r5, #0x1e]
    mov r0, #2
    strh r0, [r5, #0x34]
    b L9ac28
L9ac0c:
    ldrh r0, [r5, #0x50]
    cmp r0, #0
    bne L9ac28
    ldrh r0, [r5, #0x48]
    cmp r0, #0
    subeq r0, r4, #2
    streqh r0, [r5, #0x4a]
L9ac28:
    bl func_02008c60
    cmp r0, #0
    beq L9acc8
    ldrh r0, [r5, #0x48]
    cmp r0, #0
    bne L9acc8
    bl func_02006c40
    cmp r0, #0
    bne L9ac60
    ldrh r0, [r5, #0x4a]
    cmp r0, #0
    beq L9ac60
    and r0, r0, #0xff
    bl func_020136b0
L9ac60:
    bl func_02013650
    cmp r0, #0
    beq L9acc8
    cmp r0, #1
    beq L9ac80
    cmp r0, #2
    beq L9aca8
    b L9acc8
L9ac80:
    mov r0, #0
    strh r0, [r5, #0x1e]
    mov r2, #2
    mov r0, #1
    mov r1, #0xd
    strh r2, [r5, #0x48]
    bl func_02006504
    mov r0, #2
    strh r0, [r5, #0x34]
    b L9acc8
L9aca8:
    mov r0, #1
    strh r0, [r5, #0x1e]
    mov r2, #2
    mov r1, #0xd
    strh r2, [r5, #0x48]
    bl func_02006504
    mov r0, #2
    strh r0, [r5, #0x34]
L9acc8:
    ldr r0, =0x000001f9
    bl func_ov003_02053ccc
    ldr r2, =0x04000048
    mov r0, #0
    ldrh r1, [r2]
    bic r1, r1, #0x3f
    orr r1, r1, #0x1b
    orr r1, r1, #0x20
    strh r1, [r2]
    bl func_ov003_0209c34c
    add r0, r6, #0xad00
    mov r1, #0
    strh r1, [r0, #0xe8]
    strh r1, [r0, #0xea]
    add r0, r6, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, =0x55555556
    ldr r2, =0x00000003
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    ldreq r0, =0x0000b670
    ldr r3, =0x2aaaaaab
    addeq r1, r6, r0
    ldreqh r0, [r1]
    ldr r2, =0x00000006
    addeq r0, r0, #1
    streqh r0, [r1]
    ldr r0, =0x0000b670
    add r1, r6, #0xb600
    add r4, r6, r0
    ldrh r0, [r4]
    and r0, r0, #7
    strh r0, [r4]
    ldrh r4, [r1, #0x36]
    smull r0, r1, r3, r4
    add r1, r1, r4, lsr #31
    smull r0, r1, r2, r1
    sub r1, r4, r0
    cmp r1, #1
    bne L9ada0
    ldr r0, =0x0000b660
    add r5, r6, r0
    ldrh r0, [r5]
    add r0, r0, #1
    strh r0, [r5]
    ldrh r4, [r5]
    smull r0, r1, r3, r4
    add r1, r1, r4, lsr #31
    smull r0, r1, r2, r1
    sub r1, r4, r0
    strh r1, [r5]
L9ada0:
    add r1, r6, #0x8600
    ldrh r0, [r1, #0xd6]
    cmp r0, #0x2d
    addhi r0, r6, #0x8700
    movhi r2, #0
    strhih r2, [r0, #0x36]
    movhi r0, #0x37
    strhih r0, [r1, #0xc2]
    add r0, r6, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    ldrne r0, =0x000086d6
    addne r1, r6, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    add r0, r6, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    ldrne r0, =0x0000b60c
    addne r1, r6, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r6, #0x8800
    ldrh r0, [r0, #8]
    cmp r0, #0
    ldrne r0, =0x00008808
    addne r1, r6, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r0, =0x0000b636
    ldr r1, =func_ov003_020943bc
    add r2, r6, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    str r1, [r6, #4]
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}