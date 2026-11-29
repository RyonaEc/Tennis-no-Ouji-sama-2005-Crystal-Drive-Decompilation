#include "types.h"

extern u8 data_ov002_020fc208[];
extern u8 data_ov002_020fc288[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204f7c4();
extern u32 func_ov002_0204f808();
extern u32 func_ov002_0204fb48();
extern u32 func_ov002_0204fc18();
asm void func_ov002_02072db0(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x28
    ldr r1, =data_ov002_02102070
    add r4, r0, #0x10
    ldr r5, [r1]
    ldr r1, =0x00001824
    ldr r2, =0x00001e6c
    add r6, r5, r1
    ldr r12, [r6, #0xb8]
    ldr r1, [r4, #0x10]
    and r3, r12, #2
    cmp r3, r1
    add r5, r5, r2
    bne L72e00
    ldr r2, [r6, #0xcc]
    ldr r1, [r4, #4]
    cmp r2, r1
    bne L72e00
    ands r1, r12, #0x800
    beq L72e14
L72e00:
    mov r1, #0
    strh r1, [r0]
    add sp, sp, #0x28
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L72e14:
    add r3, sp, #0x1c
    ldmia r6, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r1, [r4, #4]
    ldr r0, =0x0000013d
    cmp r1, r0
    bhi L72e5c
    cmp r1, r0
    bhs L72e84
    cmp r1, #0x18
    bhi L72f2c
    cmp r1, #0x17
    blo L72f2c
    cmp r1, #0x17
    beq L72eec
    cmp r1, #0x18
    beq L72eec
    b L72f2c
L72e5c:
    ldr r0, =0x0000013e
    cmp r1, r0
    bhi L72e74
    cmp r1, r0
    beq L72e84
    b L72f2c
L72e74:
    ldr r0, =0x0000016a
    cmp r1, r0
    beq L72eac
    b L72f2c
L72e84:
    ldr r0, [r4, #8]
    mov r1, #0x10
    mov r2, r0, lsr #0x1f
    rsb r0, r2, r0, lsl #30
    add r0, r2, r0, ror #30
    mov r2, r0, lsl #8
    mov r0, r2, asr #1
    add r0, r2, r0, lsr #30
    mov r0, r0, asr #2
    b L72f68
L72eac:
    ldr r12, [r4, #8]
    ldr r3, =0x2aaaaaab
    mov r0, r12, lsr #0x1f
    smull r1, lr, r3, r12
    mov lr, lr, asr #3
    ldr r2, =0x00000030
    add lr, r0, lr
    smull r0, r1, r2, lr
    sub lr, r12, r0
    mov r2, lr, lsl #8
    smull r1, r0, r3, r2
    mov r0, r0, asr #3
    mov r1, r2, lsr #0x1f
    add r0, r1, r0
    mov r1, #4
    b L72f68
L72eec:
    ldr r12, [r4, #8]
    ldr r3, =0x2aaaaaab
    mov r0, r12, lsr #0x1f
    smull r1, lr, r3, r12
    mov lr, lr, asr #1
    ldr r2, =0x0000000c
    add lr, r0, lr
    smull r0, r1, r2, lr
    sub lr, r12, r0
    mov r2, lr, lsl #8
    smull r1, r0, r3, r2
    mov r0, r0, asr #1
    mov r1, r2, lsr #0x1f
    add r0, r1, r0
    mov r1, #0x20
    b L72f68
L72f2c:
    ldr r12, [r4, #8]
    ldr r3, =0x2aaaaaab
    mov r0, r12, lsr #0x1f
    smull r1, lr, r3, r12
    mov lr, lr, asr #2
    ldr r2, =0x00000018
    add lr, r0, lr
    smull r0, r1, r2, lr
    sub lr, r12, r0
    mov r2, lr, lsl #8
    smull r1, r0, r3, r2
    mov r0, r0, asr #2
    mov r1, r2, lsr #0x1f
    add r0, r1, r0
    mov r1, #0x10
L72f68:
    and r0, r0, #0xff
    ldr r12, =data_ov002_020fc208
    mov r0, r0, lsl #1
    ldrsh r3, [r12, r0]
    ldr r0, [r4, #0xc]
    ldr r2, =data_ov002_020fc288
    mul r3, r1, r3
    and r0, r0, #0xff
    mov r1, r0, lsl #1
    ldrsh r0, [r12, r1]
    ldrsh r1, [r2, r1]
    mov r3, r3, asr #8
    mul r0, r3, r0
    mul r1, r3, r1
    mov r0, r0, asr #8
    ldr r2, [sp, #0x1c]
    mov r1, r1, asr #8
    add r3, r2, r1, lsl #16
    ldr r1, [sp, #0x20]
    rsb r0, r0, #0
    add r2, r1, r0, lsl #16
    add r0, sp, #0x1c
    add r1, sp, #0x14
    str r3, [sp, #0x1c]
    str r2, [sp, #0x20]
    bl func_ov002_0204f808
    add r0, sp, #0x1c
    add r1, sp, #0x12
    add r2, sp, #0x10
    bl func_ov002_0204f7c4
    ldrsh r0, [sp, #0x14]
    strh r0, [r4]
    ldrsh r0, [sp, #0x16]
    strh r0, [r4, #2]
    ldrh r0, [r4]
    ldrh r1, [r4, #2]
    bl func_ov002_0204fb48
    ldrsh r1, [sp, #0x14]
    mov r0, #1
    mov r3, #0x1f
    strh r1, [r4]
    ldrsh r2, [sp, #0x16]
    ldrsh r1, [sp, #0x18]
    sub r1, r2, r1
    strh r1, [r4, #2]
    ldr r1, [r6, #0xf0]
    str r1, [sp]
    ldrsh r1, [sp, #0x12]
    str r1, [sp, #4]
    str r0, [sp, #8]
    str r0, [sp, #0xc]
    ldrh r0, [r4]
    ldrh r1, [r4, #2]
    ldrsh r2, [sp, #0x18]
    bl func_ov002_0204fc18
    ldrh r3, [sp, #0x14]
    ldrh r2, [sp, #0x16]
    add r0, r5, #0x200
    add r1, r4, #8
    strh r3, [r0, #0x5c]
    strh r2, [r0, #0x5e]
    ldrh r2, [sp, #0x18]
    strh r2, [r0, #0x60]
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x28
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}