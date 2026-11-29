#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270();
extern void func_ov002_02078208(s32 a0);
asm void func_ov002_020b8020(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    mov r6, r0
    mov r0, #0x158
    mul r3, r6, r0
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00001824
    ldr r5, [r1]
    add r1, r5, #0x2e4
    add r4, r1, r3
    add r3, r5, r3
    add r1, r5, r0
    ldr r2, [r4, #0xd8]
    ldrb r5, [r3, #0x2e6]
    ands r0, r2, #2
    addeq sp, sp, #4
    mov r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    strh r0, [r4, #0x66]
    ldrh r2, [r1, #0xac]
    mov r0, #0xa
    strh r2, [r4, #0x8e]
    strh r0, [r4, #0x8c]
    ldr r0, [r4, #4]
    str r0, [r4, #0x90]
    ldr r0, [r4, #8]
    str r0, [r4, #0x94]
    ldrb r0, [r4, #2]
    cmp r0, #2
    movlo r2, #0x130000
    movhs r0, #0x130000
    rsbhs r2, r0, #0
    ldr r0, [r1, #0x24]
    add r0, r0, r2
    str r0, [r4, #0x9c]
    ldr r0, [r1, #0x28]
    str r0, [r4, #0xa0]
    ldrh r0, [r4, #0x8e]
    sub r7, r0, #0xf
    cmp r7, #0x10
    movlt r7, #0x10
    mov r1, r7
    mov r0, #0x180000
    bl _s32_div_f
    mul r1, r7, r7
    mov r2, #0x180000
    str r0, [r4, #0xb0]
    rsb r0, r2, #0
    bl _s32_div_f
    str r0, [r4, #0xbc]
    ldrh r0, [r4, #0xdc]
    ands r0, r0, #1
    beq Lb810c
    ldrb r1, [r4, #1]
    mov r0, r5
    mov r2, #0x35
    bl func_ov002_0204d270
    b Lb811c
Lb810c:
    ldrb r1, [r4, #1]
    mov r0, r5
    mov r2, #0x36
    bl func_ov002_0204d270
Lb811c:
    mov r0, r6
    bl func_ov002_02078208
    mov r0, #2
    strb r0, [r4, #0xd1]
    mov r0, #1
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}