#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_020048e8();
extern u32 func_ov002_0204d4d8();
extern u32 func_ov002_0204d53c();
extern u32 func_ov002_0204d60c();
extern u32 func_ov002_0204d6cc();
extern u32 func_ov002_0204d6f4();
asm void func_ov002_0204d8f4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r1, =data_ov002_02102070
    ldr r0, =0x001a89a4
    ldr r2, [r1]
    ldr r1, =0x00034050
    add r10, r2, r0
    add r5, r10, r1
    mov r8, #0
    mov r4, r8
    ldr r11, =0x00000103
L4d920:
    ldr r0, [r5]
    mov r6, r4
    mov r7, r4
    cmp r0, #0
    ldr sb, [r5, #4]
    bls L4d9a8
L4d938:
    mov r0, r8
    mov r1, r6
    bl func_ov002_0204d4d8
    ldrh r2, [sb]
    mov r1, r0
    cmp r2, #3
    addls pc, pc, r2, lsl #2
    b L4d994
    b L4d968
    b L4d978
    b L4d980
    b L4d98c
L4d968:
    mov r0, sb
    bl func_ov002_0204d6f4
    add r6, r6, #1
    b L4d994
L4d978:
    bl func_ov002_0204d6cc
    b L4d994
L4d980:
    mov r0, sb
    bl func_ov002_0204d60c
    b L4d994
L4d98c:
    mov r0, sb
    bl func_ov002_0204d53c
L4d994:
    ldr r0, [r5]
    add r7, r7, #1
    cmp r7, r0
    ldr sb, [sb, #4]
    blo L4d938
L4d9a8:
    add r8, r8, #1
    cmp r8, r11
    add r5, r5, #8
    blt L4d920
    add r0, r10, #0x30000
    mov r1, #0
    str r1, [r0, #0x4c]
    str r1, [sp]
    ldr r1, =0x00030050
    ldr r0, [sp]
    add r1, r10, r1
    mov r2, #0x4000
    bl func_020048e8
    mov r0, #0
    str r0, [sp, #4]
    ldr r1, =0x00034050
    ldr r0, [sp, #4]
    ldr r2, =0x00000818
    add r1, r10, r1
    bl func_020048e8
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}