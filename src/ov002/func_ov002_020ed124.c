#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02071458();
extern u32 func_ov002_020759b0();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020ecd6c();
asm void func_ov002_020ed124(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #8
    mov r10, r0
    mov r1, #0x158
    mul r6, r10, r1
    ldr r2, =data_ov002_02102070
    mov r1, #0x1c
    ldr r5, [r2]
    ldr r2, =0x00001824
    add r4, r5, r6
    add r3, r5, #0x2e4
    add r8, r3, r6
    ldrb r12, [r8, #0xd1]
    ldr r3, =0x00001e6c
    ldrb sb, [r4, #0x2e6]
    add r4, r5, #0x274
    cmp r12, #1
    mla r7, sb, r1, r4
    add r6, r5, r2
    add r1, r5, r3
    add r4, r8, #0x90
    beq Led198
    cmp r12, #2
    beq Led27c
    cmp r12, #3
    beq Led360
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
Led198:
    add r3, r8, #0x66
    ldrsh r2, [r3]
    add r2, r2, #1
    strh r2, [r3]
    ldrsh r2, [r8, #0x66]
    cmp r2, #4
    bne Led1d4
    add r3, r5, #0x28
    ldr r2, [r3]
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r1]
    orr r2, r2, #8
    str r2, [r1]
    bl func_ov002_0207c584
Led1d4:
    ldrsh r0, [r8, #0x66]
    cmp r0, #5
    bne Led210
    mov r2, r10
    mov r0, #0x32
    mov r1, #0
    bl func_ov002_020759b0
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #2
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Led210:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #8
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxeq lr
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r8, #0xd1]
    ldr r0, [r4]
    cmp r0, #0
    bne Led264
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0xb
    bl func_ov002_0204d350
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
Led264:
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
Led27c:
    add r3, r8, #0x66
    ldrsh r2, [r3]
    add r2, r2, #1
    strh r2, [r3]
    ldrsh r2, [r8, #0x66]
    cmp r2, #0xc
    bne Led2b8
    add r3, r5, #0x28
    ldr r2, [r3]
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r1]
    orr r2, r2, #8
    str r2, [r1]
    bl func_ov002_0207c584
Led2b8:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0xd
    bne Led2f4
    mov r2, r10
    mov r0, #0x32
    mov r1, #1
    bl func_ov002_020759b0
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #4
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Led2f4:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #8
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxeq lr
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r8, #0xd1]
    ldr r0, [r4]
    cmp r0, #0
    bne Led348
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0xb
    bl func_ov002_0204d350
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
Led348:
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
Led360:
    add r3, r8, #0x66
    ldrsh r2, [r3]
    add r2, r2, #1
    strh r2, [r3]
    ldrsh r2, [r8, #0x66]
    cmp r2, #7
    bne Led3a0
    add r4, r5, #0x28
    ldr r3, [r4]
    ldr r2, =0x00000808
    orr r3, r3, #2
    str r3, [r4]
    ldr r3, [r1]
    orr r2, r3, r2
    str r2, [r1]
    bl func_ov002_0207c584
Led3a0:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Led3b8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Led3b8:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Led3f4
    mov r0, r10
    bl func_ov002_020ecd6c
    ldr r0, [r6, #0xcc]
    bl func_ov002_02071458
    ldr r1, [r6, #8]
    mov r0, #0x32
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #2
    bl func_ov002_02076258
Led3f4:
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