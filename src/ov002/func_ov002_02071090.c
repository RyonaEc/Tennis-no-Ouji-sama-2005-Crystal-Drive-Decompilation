#include "types.h"

extern u8 data_0203d908[];
extern u8 data_ov002_020fc4c8[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204fb48();
extern u32 func_ov002_0204fc18();
extern u32 func_ov002_02062dbc();
asm void func_ov002_02071090(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    ldr r1, =data_ov002_02102070
    mov r4, r0
    ldr r2, [r1]
    ldr r1, =0x00001824
    mov r0, #4
    add r7, r2, r1
    add r6, r4, #0x10
    bl func_ov002_02062dbc
    ldr r3, [r7, #0xb8]
    ldr r1, [r6, #0x18]
    and r2, r3, #2
    cmp r2, r1
    bne L710e4
    ldr r1, =0x00000c08
    ands r1, r3, r1
    bne L710e4
    ldrb r1, [r7, #0x8d]
    cmp r1, #1
    blo L710f8
L710e4:
    mov r0, #0
    add sp, sp, #0x24
    strh r0, [r4]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L710f8:
    ldr r1, [r6, #0x1c]
    ldrh r5, [r7, #0x58]
    cmp r1, #0xc9
    bhi L71158
    cmp r1, #0xc9
    bhs L71240
    cmp r1, #0x64
    bhi L71144
    cmp r1, #0x63
    addlo sp, sp, #0x24
    ldmloia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxlo lr
    cmp r1, #0x63
    beq L71190
    cmp r1, #0x64
    beq L71190
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L71144:
    cmp r1, #0xc8
    beq L71240
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L71158:
    ldr r0, =0x00000146
    cmp r1, r0
    bhi L71178
    cmp r1, r0
    beq L7137c
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L71178:
    ldr r0, =0x00000147
    cmp r1, r0
    beq L7137c
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L71190:
    ldr r1, =data_ov002_020fc4c8
    mov sb, #0
    add r4, r1, r0, lsl #2
    mov r0, #0x1f
    mov r11, #1
    str r0, [sp, #0x14]
L711a8:
    mov r1, sb, lsr #0x1f
    rsb r0, r1, sb, lsl #30
    add r1, r1, r0, ror #30
    add r0, r6, sb
    mov r10, r1, lsl #4
    ldrsb r3, [r0, #0xc]
    ldrsh r8, [r7, #0x56]
    ldrsh r2, [r7, #0x54]
    ldrsb r1, [r6, sb]
    ldrsh r0, [r10, r4]
    add r3, r8, r3
    add r1, r2, r1
    add r1, r1, r0
    add r2, r3, r0
    mov r0, r2, lsl #0x10
    mov r1, r1, lsl #0x10
    mov r10, r0, lsr #0x10
    mov r8, r1, lsr #0x10
    mov r0, r8
    mov r1, r10
    bl func_ov002_0204fb48
    ldr r1, [r7, #0xf0]
    mov r0, r8
    str r1, [sp]
    ldrsh r3, [r7, #0xa6]
    sub r1, r10, r5
    mov r2, r5
    str r3, [sp, #4]
    str r11, [sp, #8]
    ldr r3, [sp, #0x14]
    str r11, [sp, #0xc]
    bl func_ov002_0204fc18
    add sb, sb, #1
    cmp sb, #0xc
    blt L711a8
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L71240:
    add r2, r6, #0x20
    ldr r1, [r2]
    ldr r0, =0x0000071c
    mov r11, #0
    add r0, r1, r0
    mov r4, r11
    str r0, [r2]
    mov r0, #1
    str r0, [sp, #0x18]
    mov r0, #0x1f
    str r0, [sp, #0x1c]
L7126c:
    ldr r0, =0x2aaaaaab
    mov r3, #0
    smull r1, r2, r0, r4
    mov r2, r2, asr #1
    mov r0, r4, lsr #0x1f
    add r2, r0, r2
    ldr r1, [r6, #0x20]
    ldr r0, =0x0000ffff
    add r1, r1, r2
    and r0, r1, r0
    mov r0, r0, asr #4
    mov r0, r0, lsl #1
    mov r1, r0, lsl #1
    add r0, r0, #1
    mov r2, r0, lsl #1
    ldr r0, =data_0203d908
    ldrsh r10, [r7, #0x54]
    ldrsh r2, [r0, r2]
    ldrsh lr, [r0, r1]
    ldrsh r0, [r7, #0x56]
    mov r1, r2, asr #0x1f
    mov r1, r1, lsl #4
    orr r1, r1, r2, lsr #28
    mov r8, r2, lsl #4
    mov r2, #0x800
    adds r8, r8, r2
    adc r1, r1, #0
    mov r8, r8, lsr #0xc
    orr r8, r8, r1, lsl #20
    add r0, r0, r8
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [sp, #0x10]
    mov r0, #0x18
    umull sb, r8, lr, r0
    adds r2, sb, r2
    mla r8, lr, r3, r8
    mov r12, lr, asr #0x1f
    mla r8, r12, r0, r8
    adc r0, r8, #0
    mov r2, r2, lsr #0xc
    orr r2, r2, r0, lsl #20
    add r0, r10, r2
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    ldr r1, [sp, #0x10]
    mov r0, r8
    bl func_ov002_0204fb48
    ldr r3, [r7, #0xf0]
    ldr r1, [sp, #0x10]
    str r3, [sp]
    mov r0, r8
    ldrsh r8, [r7, #0xa6]
    ldr r3, [sp, #0x1c]
    sub r1, r1, r5
    str r8, [sp, #4]
    ldr r8, [sp, #0x18]
    mov r2, r5
    str r8, [sp, #8]
    str r8, [sp, #0xc]
    bl func_ov002_0204fc18
    add r11, r11, #1
    add r4, r4, #0x10000
    cmp r11, #0xc
    blt L7126c
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L7137c:
    mov sb, #0
    mov r4, #1
    mov r11, #0x1f
L71388:
    add r0, r6, sb
    ldrsb r1, [r0, #0xc]
    ldr r2, [r6, #0x20]
    ldrsb r0, [r6, sb]
    mul r8, r2, r1
    mul r3, r2, r0
    mov r1, r8, asr #3
    mov r2, r3, asr #3
    ldrsh r0, [r7, #0x56]
    add r1, r8, r1, lsr #28
    ldrsh r8, [r7, #0x54]
    add r2, r3, r2, lsr #28
    add r0, r0, r1, asr #4
    add r1, r8, r2, asr #4
    mov r0, r0, lsl #0x10
    mov r1, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    mov r10, r1, lsr #0x10
    mov r0, r10
    mov r1, r8
    bl func_ov002_0204fb48
    ldr r1, [r7, #0xf0]
    mov r0, r10
    str r1, [sp]
    ldrsh r3, [r7, #0xa6]
    mov r2, r5
    sub r1, r8, r5
    str r3, [sp, #4]
    str r4, [sp, #8]
    mov r3, r11
    str r4, [sp, #0xc]
    bl func_ov002_0204fc18
    add sb, sb, #1
    cmp sb, #0xb
    blt L71388
    add r1, r6, #0x20
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}