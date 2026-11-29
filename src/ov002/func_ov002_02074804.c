#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204f70c();
extern u32 func_ov002_0204f808();
extern u32 func_ov002_0207495c();
asm void func_ov002_02074804(void)
{
    stmdb sp!, {r0, r1, r2, r3}
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0xc
    ldr r4, =data_ov002_02102070
    ldr r3, =0x00001824
    ldr r4, [r4]
    mov r7, r0
    add r6, r4, r3
    bl func_ov002_0207495c
    movs r5, r0
    beq L74940
    add r0, sp, #0x2c
    add r1, sp, #0
    add r4, r5, #0x10
    bl func_ov002_0204f808
    add r0, sp, #0x38
    add r1, sp, #6
    bl func_ov002_0204f808
    mov r0, #1
    strb r0, [r4, #2]
    cmp r7, #5
    beq L7486c
    cmp r7, #6
    beq L7486c
    cmp r7, #7
    bne L74900
L7486c:
    ldr r0, [r6, #0xb8]
    ands r0, r0, #2
    beq L748bc
    ldrsh lr, [sp, #2]
    ldrsh r12, [sp, #4]
    ldrsh r3, [sp, #8]
    ldrsh r2, [sp, #0xa]
    ldrsh r1, [sp, #6]
    ldrsh r0, [sp]
    sub r12, lr, r12
    sub r2, r3, r2
    sub r2, r12, r2
    sub r1, r1, r0
    mov r0, r2, lsl #0x10
    mov r1, r1, lsl #0x10
    mov r0, r0, asr #0x10
    mov r1, r1, asr #0x10
    bl func_ov002_0204f70c
    strh r0, [r4, #4]
    b L74940
L748bc:
    ldrsh lr, [sp, #8]
    ldrsh r12, [sp, #0xa]
    ldrsh r3, [sp, #2]
    ldrsh r2, [sp, #4]
    ldrsh r1, [sp]
    ldrsh r0, [sp, #6]
    sub r12, lr, r12
    sub r2, r3, r2
    sub r2, r12, r2
    sub r1, r1, r0
    mov r0, r2, lsl #0x10
    mov r1, r1, lsl #0x10
    mov r0, r0, asr #0x10
    mov r1, r1, asr #0x10
    bl func_ov002_0204f70c
    strh r0, [r4, #4]
    b L74940
L74900:
    ldrsh lr, [sp, #8]
    ldrsh r12, [sp, #0xa]
    ldrsh r3, [sp, #2]
    ldrsh r2, [sp, #4]
    ldrsh r1, [sp]
    ldrsh r0, [sp, #6]
    sub r12, lr, r12
    sub r2, r3, r2
    sub r2, r12, r2
    sub r1, r1, r0
    mov r0, r2, lsl #0x10
    mov r1, r1, lsl #0x10
    mov r0, r0, asr #0x10
    mov r1, r1, asr #0x10
    bl func_ov002_0204f70c
    strh r0, [r4, #4]
L74940:
    mov r0, r5
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, lr}
    add sp, sp, #0x10
    bx lr
}