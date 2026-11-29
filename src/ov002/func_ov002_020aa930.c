#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d350();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020aa0c4();
extern u32 func_ov002_020aa44c();
extern u32 func_ov002_020aa6d0();
asm void func_ov002_020aa930(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #8
    mov r10, r0
    mov r0, #0x158
    mul r3, r10, r0
    ldr r1, =data_ov002_02102070
    mov r0, #0x1c
    ldr r5, [r1]
    ldr r1, =0x00001824
    add r4, r5, r3
    add r2, r5, #0x2e4
    add r8, r2, r3
    ldrb r3, [r8, #0xd1]
    ldr r2, =0x00001e6c
    ldrb sb, [r4, #0x2e6]
    add r4, r5, #0x274
    cmp r3, #1
    mla r7, sb, r0, r4
    add r6, r5, r1
    add r4, r5, r2
    beq Laa9a0
    cmp r3, #2
    beq Laaaa8
    cmp r3, #3
    beq Laabb0
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
Laa9a0:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bge Laa9d0
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c808
Laa9d0:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne Laaa14
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c7e8
Laaa14:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne Laaa40
    mov r0, r7
    mov r1, #3
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Laaa40:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Laaa74
    mov r0, r10
    bl func_ov002_020aa6d0
    ldr r1, [r6, #8]
    mov r0, #0xf
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
Laaa74:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #8
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
Laaaa8:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bge Laaad8
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c808
Laaad8:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne Laab1c
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c7e8
Laab1c:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne Laab48
    mov r0, r7
    mov r1, #3
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Laab48:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Laab7c
    mov r0, r10
    bl func_ov002_020aa44c
    ldr r1, [r6, #8]
    mov r0, #0xf
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #2
    bl func_ov002_02076258
Laab7c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #8
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
Laabb0:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bge Laabe0
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c808
Laabe0:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne Laac28
    add r2, r5, #0x28
    ldr r0, [r2]
    ldr r1, =0x00000808
    orr r0, r0, #2
    str r0, [r2]
    ldr r2, [r4]
    mov r0, r10
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c7e8
Laac28:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne Laac54
    mov r0, r7
    mov r1, #3
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Laac54:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Laac88
    mov r0, r10
    bl func_ov002_020aa0c4
    ldr r1, [r6, #8]
    mov r0, #0xf
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #4
    bl func_ov002_02076258
Laac88:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #8
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}