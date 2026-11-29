#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov004_020690a8[];
extern u32 func_02017b60();
extern u32 func_02026af4();
extern u32 func_ov004_0205289c();
extern u32 func_ov004_020528c0();
extern u32 func_ov004_020528c8();
asm void func_ov004_020576bc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x80
    ldr r3, =data_ov004_020690a8
    ldr r2, =0x0000236c
    ldr r3, [r3]
    mov r6, r0
    add r5, r3, r2
    mov r0, r5
    mov r7, r1
    bl func_ov004_020528c0
    cmp r0, #0
    beq L576f4
    mov r0, r5
    bl func_ov004_020528c8
L576f4:
    mov r0, r5
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    cmp r7, #0
    rsblt r2, r7, #0
    mov r3, #0
    movge r2, r7
    add r1, r3, #1
    mov r0, #0xa
    mov r4, r1
    cmp r2, #0
    str r0, [sp]
    addeq r0, sp, #0
    addeq r4, r1, #1
    streq r3, [r0, r1, lsl #2]
    beq L57784
    cmp r2, #0
    beq L57784
    ldr r0, =0x66666667
    ldr lr, =0x0000000a
    add r1, sp, #0
L5774c:
    smull r3, r8, r0, r2
    mov r8, r8, asr #2
    mov r3, r2, lsr #0x1f
    add r8, r3, r8
    smull r3, r12, lr, r8
    sub r8, r2, r3
    mov r12, r2
    smull r3, r2, r0, r12
    str r8, [r1, r4, lsl #2]
    mov r2, r2, asr #2
    mov r3, r12, lsr #0x1f
    adds r2, r3, r2
    add r4, r4, #1
    bne L5774c
L57784:
    cmp r7, #0
    addlt r0, sp, #0
    movlt r1, #0xb
    strlt r1, [r0, r4, lsl #2]
    mov r0, #8
    strh r0, [r5, #0x92]
    addlt r4, r4, #1
    strh r4, [r5, #0x90]
    ldrh r3, [r5, #0x90]
    mov r0, #6
    ldr r2, =data_02042a68
    mul r1, r3, r0
    ldr r0, [r2]
    mov r2, #0x20
    bl func_02017b60
    str r0, [r5, #0x94]
    cmp r4, #0
    mov r8, #0x75
    mov r2, #0
    ble L57824
    mov r1, r2
    add lr, sp, #0
    mov r0, #8
L577e0:
    ldr r7, [r5, #0x94]
    sub r3, r8, #7
    add r12, r7, r1
    strh r0, [r7, r1]
    strh r8, [r12, #2]
    ldr r7, [lr, r2, lsl #2]
    mov r3, r3, lsl #0x10
    add r7, r6, r7
    strh r7, [r12, #4]
    ldrh r7, [r12, #4]!
    add r2, r2, #1
    cmp r2, r4
    orr r7, r7, #0x3000
    strh r7, [r12]
    mov r8, r3, lsr #0x10
    add r1, r1, #6
    blt L577e0
L57824:
    mov r3, #1
    str r3, [r5]
    mov r0, r5
    mov r1, #0x80
    mov r2, #8
    str r3, [r5, #0x70]
    bl func_ov004_0205289c
    mov r0, #1
    add sp, sp, #0x80
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}