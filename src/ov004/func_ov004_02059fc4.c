#include "types.h"

extern u8 data_ov004_02063bc0[];
extern u8 data_ov004_020690a0[];
extern u8 data_ov004_020690a8[];
extern u32 func_020051b8();
extern u32 func_ov004_020528c0();
asm void func_ov004_02059fc4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r0, =data_ov004_020690a0
    ldr r1, =data_ov004_020690a8
    ldr r2, [r0]
    ldr r0, =0x00000944
    ldr r7, [r1]
    add r10, r2, r0
    mov r8, #0
    str r8, [r10, #0xc]
    str r8, [sp]
    str r8, [sp, #4]
    mov r4, r8
    mov r5, r8
    mov r6, #1
    mov r11, #0xff
    mov r0, #0xbf
    str r0, [sp, #8]
L5a00c:
    add r2, r7, #0x530
    add r1, r8, #3
    mov r0, #0xac
    mla sb, r1, r0, r2
    mov r0, sb
    bl func_ov004_020528c0
    cmp r0, #0
    beq L5a148
    str r6, [sb, #0x70]
    cmp r8, #0
    beq L5a07c
    cmp r8, #1
    beq L5a04c
    cmp r8, #2
    beq L5a060
    b L5a07c
L5a04c:
    ldr r0, [r10, #0xd4]
    cmp r0, #0
    bne L5a07c
    str r5, [sb, #0x70]
    b L5a148
L5a060:
    ldr r1, [r10, #0xd0]
    ldr r0, [r10, #0xd4]
    sub r0, r1, r0
    sub r0, r0, #4
    cmp r0, #0
    strle r4, [sb, #0x70]
    ble L5a148
L5a07c:
    ldr r0, [sb, #0x74]
    ldr r3, [sb, #0x78]
    mov r0, r0, asr #0xc
    mov r0, r0, lsl #0x10
    movs r1, r0, asr #0x10
    ldr r0, =data_ov004_02063bc0
    mov r2, r8, lsl #2
    ldrsh r0, [r0, r2]
    mov r3, r3, lsl #4
    mov r2, r3, asr #0x10
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r12, r0, asr #0x10
    ldrmi r1, [sp]
    ldr r0, =data_ov004_02063bc0
    cmp r2, #0
    add r0, r0, r8, lsl #2
    ldrsh r0, [r0, #2]
    ldrlt r2, [sp, #4]
    mov r1, r1, lsl #0x10
    mov sb, r1, asr #0x10
    cmp r12, #0xff
    add r0, r0, r3, asr #16
    mov r1, r2, lsl #0x10
    movge r12, r11
    mov r3, r1, asr #0x10
    mov r1, r12, lsl #0x10
    ldr r12, [r10, #0xc]
    mov r0, r0, lsl #0x10
    add r12, r10, r12, lsl #3
    strh sb, [r12, #0x90]
    ldr sb, [r10, #0xc]
    mov r2, r1, asr #0x10
    add sb, r10, sb, lsl #3
    strh r3, [sb, #0x92]
    ldr r3, [r10, #0xc]
    mov r0, r0, asr #0x10
    add r3, r10, r3, lsl #3
    strh r2, [r3, #0x94]
    ldr r2, [r10, #0xc]
    cmp r0, #0xbf
    ldrge r0, [sp, #8]
    add r2, r10, r2, lsl #3
    strh r0, [r2, #0x96]
    ldr r0, [r10, #0xc]
    add r1, r10, #0xc
    add r0, r10, r0, lsl #2
    str r8, [r0, #0x70]
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
L5a148:
    add r8, r8, #1
    cmp r8, #2
    ble L5a00c
    mov r3, #0
    mov r2, r3
    mov r1, #3
    add r5, r10, #0xc
    mov r0, #0x10
L5a168:
    ldr r6, [r10, #0xd0]
    ldr r4, [r10, #0xd4]
    sub r4, r6, r4
    sub r4, r4, r3
    cmp r4, #0
    ble L5a1dc
    ldr r4, [r10, #0xc]
    add r6, r2, #0x2e
    add r4, r10, r4, lsl #3
    strh r0, [r4, #0x90]
    ldr r4, [r10, #0xc]
    add r4, r10, r4, lsl #3
    strh r6, [r4, #0x92]
    ldr r4, [r10, #0xc]
    add r6, r10, r4, lsl #3
    ldrsh r4, [r6, #0x90]
    add r4, r4, #0xc0
    strh r4, [r6, #0x94]
    ldr r4, [r10, #0xc]
    add r6, r10, r4, lsl #3
    ldrsh r4, [r6, #0x92]
    add r4, r4, #0x20
    strh r4, [r6, #0x96]
    ldr r4, [r10, #0xc]
    add r4, r10, r4, lsl #2
    str r1, [r4, #0x70]
    ldr r4, [r5]
    add r4, r4, #1
    str r4, [r5]
L5a1dc:
    add r1, r1, #1
    cmp r1, #6
    add r2, r2, #0x24
    add r3, r3, #1
    ble L5a168
    ldr r1, [r10, #0xc]
    add r0, r10, #0x90
    bl func_020051b8
    mvn r0, #0
    str r0, [r10, #4]
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}