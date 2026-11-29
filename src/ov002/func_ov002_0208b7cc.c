#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0206004c();
extern u32 func_ov002_020882b8();
asm void func_ov002_0208b7cc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00004bc4
    ldr r1, [r1]
    add r4, r1, r0
    bl func_ov002_0206004c
    ldr r1, =data_ov002_02102070
    add r2, r4, r0, lsl #1
    ldr r1, [r1]
    ldrb r12, [r4, r0]
    ldrsh r3, [r2, #0x42]
    add r2, r1, #0x2e4
    mov r1, #0
    mvn r5, #7
    mov r7, #8
    mov r6, #0x78
L8b810:
    ldrb r8, [r2]
    cmp r8, #0
    beq L8b85c
    ldr r8, [r2, #0x4c]
    ands r8, r8, #4
    bne L8b85c
    add lr, r4, r1, lsl #2
    ldr r8, [lr, #0x24]
    ands r8, r8, #2
    beq L8b85c
    add sb, r4, r1, lsl #1
    ldrsh r8, [sb, #0x42]
    cmp r8, #0
    beq L8b854
    cmp r8, #0x100
    streqh r5, [sb, #0x4a]
    b L8b85c
L8b854:
    strh r7, [sb, #0x4a]
    str r6, [lr, #0x54]
L8b85c:
    add r1, r1, #1
    cmp r1, #4
    add r2, r2, #0x158
    blt L8b810
    mov r2, #0
    mov r5, r2
    mvn r1, #7
    mov lr, #0x100
L8b87c:
    add r8, r4, r2, lsl #1
    ldrsh r6, [r8, #0x42]
    cmp r6, #0x100
    bne L8b8a8
    add r7, r4, r2, lsl #2
    ldr r6, [r7, #0x54]
    cmp r6, #0
    ldrgt r6, [r7, #0x54]!
    subgt r6, r6, #1
    strgt r6, [r7]
    strleh r1, [r8, #0x4a]
L8b8a8:
    add r8, r4, r2, lsl #1
    add sb, r8, #0x42
    ldrsh r7, [sb]
    ldrsh r6, [r8, #0x4a]
    add r6, r7, r6
    strh r6, [sb]
    ldrsh r6, [r8, #0x42]
    cmp r6, #0
    strlth r5, [r8, #0x42]
    blt L8b8d8
    cmp r6, #0x100
    strgth lr, [r8, #0x42]
L8b8d8:
    add r2, r2, #1
    cmp r2, #4
    blt L8b87c
    cmp r12, #0
    addeq r1, r4, r0, lsl #1
    ldreqsh r1, [r1, #0x42]
    rsbeq r1, r1, #0
    streqh r1, [r4, #0x40]
    addne r1, r4, r0, lsl #1
    ldrnesh r1, [r1, #0x42]
    subne r1, r1, #0x100
    strneh r1, [r4, #0x40]
    cmp r3, #0
    beq L8b918
    cmp r3, #0x100
    bne L8b97c
L8b918:
    add r0, r4, r0, lsl #1
    ldrsh r0, [r0, #0x42]
    cmp r3, r0
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    mov r0, #0xf
    mov r1, #0
    bl func_ov002_020882b8
    ldr r0, [r4, #4]
    ands r0, r0, #4
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    ldr r0, [r4, #0x10]
    ands r0, r0, #2
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    mov r0, #0xd
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
L8b97c:
    ldr r0, [r4, #4]
    ands r0, r0, #4
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    ldr r0, [r4, #0x10]
    ands r0, r0, #2
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    mov r0, #0xe
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}