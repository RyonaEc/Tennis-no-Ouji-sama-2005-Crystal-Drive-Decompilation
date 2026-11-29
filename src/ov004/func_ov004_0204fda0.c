#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov004_02063c14[];
extern u8 data_ov004_02063c24[];
extern u8 data_ov004_02063c34[];
extern u8 data_ov004_02063ca0[];
extern u8 data_ov004_02063ca2[];
extern u8 data_ov004_02063ee8[];
extern u8 data_ov004_02063eea[];
extern u8 data_ov004_020690a8[];
extern u32 func_02017b60();
extern u32 func_020186a0();
extern u32 func_02025c94();
extern u32 func_020269b8();
asm void func_ov004_0204fda0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    ldr r4, =data_ov004_020690a8
    cmp r3, #0
    mov r8, r1
    ldr r1, [r4]
    mov r7, r2
    ldr r2, [r1, #0xa4]
    ldrne r3, =data_ov004_02063ca0
    movne r5, r0, lsl #2
    ldrne r1, =data_ov004_02063ca2
    ldr r4, [sp, #0x20]
    ldrnesh r0, [r3, r5]
    ldrnesh r6, [r1, r5]
    bne L4fdf0
    ldr r3, =data_ov004_02063ee8
    mov r5, r0, lsl #2
    ldr r1, =data_ov004_02063eea
    ldrsh r0, [r3, r5]
    ldrsh r6, [r1, r5]
L4fdf0:
    ldr r3, =data_ov004_02063c14
    ldr r1, =data_ov004_02063c34
    ldr r5, [r3, r0, lsl #2]
    ldr r3, [r1, r0, lsl #2]
    ldr r1, =data_ov004_02063c24
    add r5, r5, r6, lsl #11
    add r5, r2, r5
    add r6, r3, r6, lsl #11
    ldr r3, [r1, r0, lsl #2]
    mov r0, r5
    add r6, r2, r6
    mov r1, #0x1000
    add sb, r2, r3
    bl func_02025c94
    mov r0, r6
    mov r1, #0x1000
    bl func_02025c94
    mov r2, r5
    mov r5, r8, lsl #6
    mov r0, #0x23
    mov r1, r5
    mov r3, #0x1000
    bl func_020186a0
    add r1, r5, #0x1000
    mov r2, r6
    mov r0, #0x23
    mov r3, #0x1000
    bl func_020186a0
    mov r0, sb
    mov r1, #0x200
    bl func_02025c94
    mov r2, sb
    mov r0, #0x20
    mov r1, r7, lsl #9
    mov r3, #0x200
    bl func_020186a0
    mov r0, #0x1000
    str r0, [r4, #0x20]
    mov r0, #0x200
    str r0, [r4, #0x28]
    str r7, [r4, #0x68]
    str r8, [r4, #0x64]
    mov r0, #1
    str r0, [r4, #0x14]
    mov r0, #0
    str r0, [r4, #0x18]
    str r0, [r4, #0x1c]
    str r0, [r4, #0x6c]
    str r0, [r4, #0x74]
    str r0, [r4, #0x78]
    mov r0, #0x10
    strh r0, [r4, #0x92]
    mov r0, #2
    strh r0, [r4, #0x90]
    ldr r0, =data_02042a68
    ldrh r2, [r4, #0x90]
    ldr r0, [r0]
    mov r1, #6
    mul r1, r2, r1
    mov r2, #0x20
    bl func_02017b60
    str r0, [r4, #0x94]
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    ldr r1, [r4, #0x94]
    ldrh r3, [r4, #0x90]
    mov r2, #6
    mul r2, r3, r2
    bl func_020269b8
    mov r3, #0
    mov r2, r3
    mov r1, #0x40
    ldr r8, =0x0000efff
    ldr r7, =0x0000dfff
    ldr r5, =0x00000fff
    ldr r12, =0x0000f3ff
L4ff24:
    ldr lr, [r4, #0x94]
    ldrh r6, [lr, r2]
    add r0, lr, r2
    and r6, r6, r12
    strh r6, [lr, r2]
    ldr lr, [r4, #0x18]
    add r2, r2, #6
    cmp lr, #0
    ldrneh r6, [r0]
    orrne r6, r6, lr, lsl #8
    strneh r6, [r0]
    ldrh r6, [r0]
    add lr, r0, #2
    and r6, r6, r8
    strh r6, [r0]
    ldr r6, [r4, #0x1c]
    cmp r6, #0
    ldrneh r6, [r0]
    orrne r6, r6, #0x1000
    strneh r6, [r0]
    ldrh r6, [r0]
    and r6, r6, r7
    strh r6, [r0]
    ldr r6, [r4, #0x14]
    cmp r6, #0
    ldrneh r6, [r0]
    orrne r6, r6, #0x2000
    strneh r6, [r0]
    ldrh r6, [r0]
    cmp r3, #1
    orr r6, r6, #0x4000
    strh r6, [r0]
    streqh r1, [r0, #2]
    ldrh r6, [lr]
    cmp r3, #1
    add r3, r3, #1
    orr r6, r6, #0xc000
    strh r6, [lr]
    ldr r6, [r4, #0x64]
    addeq lr, r0, #4
    strh r6, [r0, #4]
    ldreqh r6, [lr]
    addeq r6, r6, #0x40
    streqh r6, [lr]
    ldrh r6, [r0, #4]!
    cmp r3, #2
    and r6, r6, r5
    strh r6, [r0]
    ldr r6, [r4, #0x68]
    ldrh lr, [r0]
    mov r6, r6, lsl #0x1c
    orr r6, lr, r6, lsr #16
    strh r6, [r0]
    ldrh r6, [r0]
    and r6, r6, r12
    strh r6, [r0]
    ldr r6, [r4, #0x6c]
    ldrh lr, [r0]
    mov r6, r6, lsl #0x1a
    orr r6, lr, r6, lsr #16
    strh r6, [r0]
    blo L4ff24
    mov r0, #1
    str r0, [r4]
    str r0, [r4, #0x70]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}