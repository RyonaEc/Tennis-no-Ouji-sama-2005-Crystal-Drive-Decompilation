#include "types.h"

extern u8 data_0203d908[];
extern u8 data_ov002_02102070[];
extern u32 func_0201fd00();
extern u32 func_ov002_02062dbc();
asm void func_ov002_02068cb8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #0x28
    ldr r4, =data_ov002_02102070
    mov r5, r3, asr #4
    ldr r4, [r4]
    ldr r3, =0x00001e6c
    mov r8, r5, lsl #1
    add r7, r4, r3
    ldr r5, [r7, #0x688]
    mov r3, #0x44
    mul r4, r5, r3
    ldr r3, =0x000006d4
    add r6, r8, #1
    add r5, r7, r3
    mov r10, r0
    mov r12, r8, lsl #1
    mov r0, r6, lsl #1
    ldr r3, =data_0203d908
    mov sb, r1
    mov r8, r2
    ldrsh r2, [r3, r0]
    ldrsh r1, [r3, r12]
    add r0, sp, #0
    add r6, r5, r4
    bl func_0201fd00
    mov r0, #0x1000
    str r0, [sp]
    mov r0, #0
    str r0, [sp, #4]
    mov r0, #0x32
    strh r0, [r5, r4]
    mov r0, #2
    strh r8, [r6, #2]
    bl func_ov002_02062dbc
    mov r0, r0, lsl #1
    sub r1, r0, #1
    mov r0, #0x83
    mul r0, r1, r0
    strh r0, [r6, #4]
    ldrsh r4, [sp, #0x48]
    mov r3, r10, lsl #5
    mov r2, sb, lsl #5
    strh r4, [r6, #6]
    str r3, [r6, #0xc]
    ldr r1, =0x00000333
    str r2, [r6, #0x10]
    ldr r0, =0x00000199
    str r1, [r6, #0x14]
    str r0, [r6, #0x18]
    mov r0, #0x100
    bl func_ov002_02062dbc
    mov r2, r0, lsl #0xc
    ldr r3, =0x80808081
    mov r1, r2, lsr #0x1f
    smull r2, r4, r3, r2
    add r4, r4, r0, lsl #12
    mov r4, r4, asr #7
    add r4, r1, r4
    add r0, r4, #0x800
    str r0, [r6, #0x1c]
    mov r8, #0
    strh r8, [r6, #8]
    strh r8, [r6, #0xa]
    add r5, sp, #0
    ldmia r5!, {r0, r1, r2, r3}
    add r4, r6, #0x20
    stmia r4!, {r0, r1, r2, r3}
    ldmia r5!, {r0, r1, r2, r3}
    stmia r4!, {r0, r1, r2, r3}
    ldr r0, [r5]
    str r0, [r4]
    ldr r0, [r7, #0x688]
    cmp r0, #0x3f
    addhs sp, sp, #0x28
    strhs r8, [r7, #0x688]
    ldmhsia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxhs lr
    ldr r0, =0x00000688
    add r1, r7, r0
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x28
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}