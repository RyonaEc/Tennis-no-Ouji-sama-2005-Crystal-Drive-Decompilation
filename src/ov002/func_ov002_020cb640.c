#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270();
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_02078858();
extern u32 func_ov002_020788a8();
asm void func_ov002_020cb640(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    mov r8, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r2, r8, r0
    ldr r3, [r1]
    ldr r0, =0x00001824
    add r1, r3, #0x2e4
    add r6, r1, r2
    ldr r1, [r6, #0xd8]
    add r2, r3, r2
    add r0, r3, r0
    add r5, r6, #0xa8
    add r4, r6, #0xac
    ands r1, r1, #0x10
    ldrb r7, [r2, #0x2e6]
    mov sb, #0
    beq Lcb74c
    strh sb, [r6, #0x66]
    ldrh r1, [r0, #0xac]
    strh r1, [r6, #0x8e]
    ldrh r1, [r0, #0xac]
    strh r1, [r6, #0x8c]
    ldr r1, [r6, #4]
    str r1, [r6, #0x90]
    ldr r1, [r6, #8]
    str r1, [r6, #0x94]
    ldrb r1, [r6, #2]
    cmp r1, #2
    movlo r2, #0x140000
    movhs r1, #0x140000
    rsbhs r2, r1, #0
    ldr r1, [r0, #0x24]
    add r1, r1, r2
    str r1, [r6, #0x9c]
    ldr r0, [r0, #0x28]
    str r0, [r6, #0xa0]
    ldr r0, [r6, #0x90]
    ldr r1, [r6, #0x94]
    ldr r2, [r6, #0x9c]
    ldr r3, [r6, #0xa0]
    bl func_ov002_02078858
    ldr r2, [r6, #0x9c]
    ldr r1, [r6, #0x90]
    ldr r3, =0x2aaaaaab
    sub r2, r2, r1
    smull r1, r12, r3, r2
    add r12, r12, r2, lsr #31
    str r12, [r5]
    mov r2, r0
    ldr r5, [r6, #0xa0]
    ldr r1, [r6, #0x94]
    mov r0, r7
    sub r5, r5, r1
    smull r1, r7, r3, r5
    add r7, r7, r5, lsr #31
    str r7, [r4]
    ldrb r1, [r6, #1]
    bl func_ov002_0204d270
    mov r0, r8
    bl func_ov002_02078208
    mov r1, #5
    mov r0, r6
    strb r1, [r6, #0xd1]
    mov sb, #1
    bl func_ov002_020788a8
Lcb74c:
    mov r0, sb
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}