#include "types.h"

extern u8 data_ov003_020df690[];
extern u8 data_ov003_020df6a0[];
extern u8 data_ov003_020eb720[];
extern u32 func_02021b14();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_02052100();
asm void func_ov003_02093960(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    ldr r0, =data_ov003_020eb720
    mov r1, #0
    ldr r10, [r0]
    add r0, sp, #0xc
    strh r1, [r0]
    strh r1, [r0, #2]
    strh r1, [r0, #4]
    add r3, r10, #0x8900
    ldrh r5, [r3, #0x86]
    ldr r4, =0x0000b8dc
    ldr r0, =0x04001050
    str r5, [sp]
    ldrh r3, [r3, #0x7e]
    add r4, r10, r4
    mov r2, r1
    str r4, [sp, #4]
    bl func_02021b14
    ldr r3, =0x04001008
    ldr r2, =0x0400100a
    ldrh r0, [r3]
    ldr r1, =0x0400100c
    bic r0, r0, #3
    strh r0, [r3]
    ldrh r0, [r2]
    bic r0, r0, #3
    orr r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1]
    bic r0, r0, #3
    orr r0, r0, #2
    strh r0, [r1]
    ldr r0, [sp, #4]
    ldrh r1, [r0, #0x80]
    mov r0, r1, lsl #4
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #3
    add r0, r1, r0, lsr #28
    mov r0, r0, lsl #0xc
    mov r8, r0, asr #0x10
    add r0, r10, #0x300
    cmp r8, #0x100
    ldrh r0, [r0, #0x52]
    movge r8, #0x100
    cmp r0, #0
    moveq r0, #2
    streqh r0, [sp, #0xc]
    streqh r0, [sp, #0xe]
    streqh r0, [sp, #0x10]
    beq L93a90
    cmp r0, #1
    moveq r0, #4
    streqh r0, [sp, #0xc]
    streqh r0, [sp, #0xe]
    streqh r0, [sp, #0x10]
    beq L93a90
    cmp r0, #2
    moveq r0, #2
    streqh r0, [sp, #0xc]
    streqh r0, [sp, #0xe]
    streqh r0, [sp, #0x10]
    beq L93a90
    cmp r0, #3
    moveq r0, #2
    streqh r0, [sp, #0xc]
    streqh r0, [sp, #0xe]
    streqh r0, [sp, #0x10]
    beq L93a90
    cmp r0, #4
    moveq r0, #2
    streqh r0, [sp, #0xc]
    streqh r0, [sp, #0xe]
    streqh r0, [sp, #0x10]
L93a90:
    mov r7, #0x1e
    mov r5, #0
    mov r4, #0xc0
    mov r11, #1
L93aa0:
    sub r0, r7, #0x1e
    add r0, r0, r0, lsr #31
    mov r1, r0, lsl #0xf
    ldr r0, =0x00009fe8
    mov r6, r1, lsr #0x10
    add r2, r10, r0
    mov r0, #0x1c
    mla sb, r7, r0, r2
    ldrh r0, [sp, #0xc]
    cmp r6, r0
    bhs L93b18
    mov r0, r6, lsl #1
    mov r2, r0, lsl #1
    add r0, r0, #1
    mov r1, r0, lsl #1
    ldr r0, =data_ov003_020df6a0
    ldr r3, [sb, #8]
    ldrsh r2, [r0, r2]
    ldrsh r0, [r0, r1]
    ldr r1, [sb, #0xc]
    add r2, r3, r2
    add r2, r8, r2
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [sb, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L93b28
L93b18:
    ldr r0, [sb, #0x10]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
L93b28:
    ldrh r3, [sb, #0x1a]
    ldr r0, [sb, #0x10]
    mov r1, r6
    mov r2, r11
    bl func_ov003_020520a0
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x26
    blo L93aa0
    mov r7, #0
    ldr r11, =data_ov003_020df690
    str r7, [sp, #8]
    mov r6, #0xc0
    mov r5, #4
    mov r4, #1
L93b68:
    ldr r0, =0x00009fe8
    mov r1, r7, lsl #0x10
    add r2, r10, r0
    mov r0, #0x1c
    mla sb, r7, r0, r2
    ldrh r0, [sp, #0xe]
    mov r1, r1, lsr #0x10
    cmp r1, r0
    bhs L93bd4
    mov r0, r1, lsl #1
    mov r1, r0, lsl #1
    add r0, r0, #1
    mov r0, r0, lsl #1
    ldrsh r1, [r11, r1]
    ldr r2, [sb, #8]
    ldrsh r0, [r11, r0]
    add r2, r2, r1
    ldr r1, [sb, #0xc]
    add r2, r8, r2
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [sb, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L93be4
L93bd4:
    ldr r0, [sb, #0x10]
    ldr r1, [sp, #8]
    mov r2, r6
    bl func_ov003_02052100
L93be4:
    ldrh r3, [sb, #0x1a]
    ldr r0, [sb, #0x10]
    mov r1, r5
    mov r2, r4
    bl func_ov003_020520a0
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #4
    blo L93b68
    mov r7, #0xa
    mov r5, #0
    mov r4, #0xc0
    mov r11, #1
L93c1c:
    ldr r0, =0x00009fe8
    sub r1, r7, #0xa
    add r2, r10, r0
    mov r0, #0x1c
    mla sb, r7, r0, r2
    mov r1, r1, lsl #0x10
    ldrh r0, [sp, #0x10]
    mov r6, r1, lsr #0x10
    cmp r6, r0
    bhs L93c88
    mov r0, r6, lsl #1
    mov r2, r0, lsl #1
    add r0, r0, #1
    mov r1, r0, lsl #1
    ldr r0, =data_ov003_020df690
    ldrsh r3, [r0, r2]
    ldrsh r2, [r0, r1]
    ldr r0, [sb, #0x10]
    add r1, r8, r3
    sub r1, r1, #0x3a
    sub r2, r2, #0x1a
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L93c98
L93c88:
    ldr r0, [sb, #0x10]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
L93c98:
    add r0, r6, #5
    mov r1, r0, lsl #0x10
    ldrh r3, [sb, #0x1a]
    ldr r0, [sb, #0x10]
    mov r2, r11
    mov r1, r1, lsr #0x10
    bl func_ov003_020520a0
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0xe
    blo L93c1c
    ldr r0, =0x0000ae02
    mov r3, #0
    add r2, r10, r0
    add r1, r10, #0xae00
L93cd8:
    ldrh r0, [r1, #2]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #8
    blo L93cd8
    ldr r0, =0x0000adfe
    mov r3, #0
    add r2, r10, r0
    add r1, r10, #0xad00
L93d10:
    ldrh r0, [r1, #0xfe]
    cmp r0, #0x100
    ldrloh r0, [r2]
    addlo r0, r0, #1
    strloh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #8
    blo L93d10
    ldr r0, [sp, #4]
    ldrh r0, [r0, #0x80]
    cmp r0, #0
    ldrne r0, [sp, #4]
    addne r1, r0, #0x80
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    mov r0, #0
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}