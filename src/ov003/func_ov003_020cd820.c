#include "types.h"

extern u8 data_ov003_020e92c0[];
extern u8 data_ov003_020eb720[];
extern u32 func_ov003_02052100();
asm void func_ov003_020cd820(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    ldr r1, =data_ov003_020eb720
    ldr r0, =0x0000b8dc
    ldr r6, [r1]
    mov r3, #0
    add r4, r6, r0
    ldr r0, =0x0000ae02
    add r2, r6, r0
    add r1, r6, #0xae00
Lcd848:
    ldrh r0, [r1, #2]
    cmp r0, #0x100
    ldrloh r0, [r2]
    addlo r0, r0, #1
    strloh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #8
    blo Lcd848
    add r2, r4, #0x42
    ldrsh r0, [r2]
    add r1, r4, #0x44
    mov r8, #0x46
    add r0, r0, #1
    strh r0, [r2]
    ldrsh r0, [r1]
    mov sb, #0x1c
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r1, [r4, #0x42]
    mov r0, r1, lsl #4
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #3
    add r0, r1, r0, lsr #28
    mov r0, r0, lsl #0xc
    mov r5, r0, asr #0x10
    ldr r0, =0x00009fe8
    cmp r5, #0x100
    movgt r5, #0x100
    add r7, r6, r0
Lcd8cc:
    mul r0, r8, sb
    add r3, r7, r0
    ldr r1, [r7, r0]
    ldr r0, [r3, #4]
    add r1, r1, r5
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r3, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x49
    blo Lcd8cc
    ldr r0, =0x0000a7e4
    add r3, r6, r0
    ldr r1, [r3]
    ldr r0, [r3, #4]
    sub r1, r1, r5
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r3, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r3, r6, #0xa800
    ldr r1, [r3]
    ldr r0, [r3, #4]
    add r1, r1, #0x40
    sub r1, r1, r5
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r3, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    mov r8, #0x4b
    ldr r0, =0x00009fe8
    add r7, r6, r0
    mov sb, #0x1c
Lcd974:
    mul r2, r8, sb
    add r0, r7, r2
    ldr r1, [r0, #4]
    ldr r3, [r7, r2]
    sub r2, r8, #0x4b
    add r2, r3, r2, lsl #4
    sub r3, r2, r5
    add r2, r1, #0x40
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x4f
    blo Lcd974
    ldrh r1, [r4, #0xa]
    add r0, r6, #0xa000
    ldr r4, =data_ov003_020e92c0
    mov r2, r1, lsl #1
    mov r1, r2, lsl #1
    ldrsh r3, [r4, r1]
    add r1, r2, #1
    mov r2, r1, lsl #1
    add r1, r5, r3
    mov r1, r1, lsl #0x10
    ldrh r2, [r4, r2]
    ldr r0, [r0, #0x340]
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    mov r4, #0x14
    ldr r0, =0x00009fe8
    ldr r7, =data_ov003_020e92c0
    add r8, r6, r0
    mov r6, #0x1c
Lcda0c:
    mla r2, r4, r6, r8
    sub r0, r4, #0x14
    mov r1, r0, lsl #1
    add r0, r1, #1
    mov r0, r0, lsl #1
    ldrsh sb, [r7, r0]
    mov r12, r4, lsr #0x1f
    rsb r3, r12, r4, lsl #31
    ldr r0, [r2, #0xc]
    sub sb, sb, #0x30
    sub r0, sb, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    adds r3, r12, r3, ror #31
    bne Lcda74
    mov r1, r1, lsl #1
    ldrsh r1, [r7, r1]
    mov r3, r0, lsl #0x10
    ldr r0, [r2, #0x10]
    add r1, r1, #0x10
    add r1, r5, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    b Lcda9c
Lcda74:
    mov r1, r1, lsl #1
    ldrsh r1, [r7, r1]
    mov r3, r0, lsl #0x10
    ldr r0, [r2, #0x10]
    add r1, r1, #0x10
    sub r1, r1, r5
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
Lcda9c:
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r4, #0x19
    blo Lcda0c
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}