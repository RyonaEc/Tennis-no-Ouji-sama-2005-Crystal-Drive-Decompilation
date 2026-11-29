#include "types.h"

extern u8 data_ov002_020fc208[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d350();
extern u32 func_ov002_020766c4();
extern u32 func_ov002_020882b8();
asm void func_ov002_0205802c(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    ldr r2, =data_ov002_02102070
    mov r1, #0x158
    ldr r4, [r2]
    mov r2, #0x1c
    add r3, r4, #0x2e4
    mla r7, r0, r1, r3
    ldrb r0, [r7, #2]
    add r1, r4, #0x274
    mla r6, r0, r2, r1
    ldrb r0, [r6, #2]
    cmp r0, #0x2c
    beq L5806c
    cmp r0, #0x50
    bne L5808c
L5806c:
    ldr r0, [r6, #0x18]
    ldr r5, =0x00000888
    ands r0, r0, #4
    movne r0, #0
    strne r0, [r7, #0xc]
    mov r4, #0x4000
    strne r0, [r7, #0x14c]
    b L580b8
L5808c:
    ldr r0, [r6, #0x18]
    ldr r5, =0x00003333
    ands r0, r0, #4
    mov r4, #0
    beq L580b8
    str r4, [r7, #0xc]
    str r4, [r7, #0x14c]
    ldrb r0, [r7, #2]
    ldrb r1, [r7, #1]
    mov r2, r4
    bl func_ov002_0204d350
L580b8:
    ldrb r1, [r7, #0x144]
    add r0, r7, #4
    ldr r12, =data_ov002_020fc208
    and r2, r1, #0xff
    mov r1, r2, lsl #1
    ldrsh r3, [r12, r1]
    ldr r1, [r7, #0x148]
    add r2, r2, #0x40
    mul r3, r1, r3
    ldr lr, [r0]
    mov r2, r2, lsl #1
    add r3, lr, r3, asr #8
    str r3, [r0]
    ldrsh r0, [r12, r2]
    add r3, r7, #8
    ldr r2, [r3]
    mul r0, r1, r0
    add r0, r2, r0, asr #8
    add r1, r7, #0x148
    str r0, [r3]
    ldr r0, [r1]
    add r2, r7, #0xc
    sub r0, r0, r5
    str r0, [r1]
    ldr r0, [r7, #0x148]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r7, #0x148]
    ldr r1, [r2]
    ldr r0, [r7, #0x14c]
    add r0, r1, r0
    str r0, [r2]
    ldr r0, [r7, #0xc]
    add r1, r7, #0x14c
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r7, #0xc]
    strlt r0, [r7, #0x14c]
    ldr r0, [r1]
    sub r0, r0, r4
    str r0, [r1]
    ldrb r0, [r6, #2]
    cmp r0, #0x2c
    beq L58174
    cmp r0, #0x50
    beq L581d4
    b L58218
L58174:
    ldr r0, [r7, #0xc]
    cmp r0, #0
    bne L58260
    ldrsh r0, [r7, #0x66]
    cmp r0, #0x14
    bgt L58260
    mov r0, #0x15
    strh r0, [r7, #0x66]
    ldr r0, [r7, #4]
    ldr r2, [r7, #8]
    sub r1, r0, #0x40000
    mov r0, #4
    mov r3, #0
    bl func_ov002_020766c4
    ldr r0, [r7, #4]
    ldr r2, [r7, #8]
    add r1, r0, #0x40000
    mov r0, #3
    mov r3, #0
    bl func_ov002_020766c4
    mov r0, #0x12
    mov r1, #1
    bl func_ov002_020882b8
    b L58260
L581d4:
    ldr r0, [r7, #0xc]
    cmp r0, #0
    bne L58260
    ldrsh r0, [r7, #0x66]
    cmp r0, #0x14
    bgt L58260
    mov r0, #0x15
    strh r0, [r7, #0x66]
    ldr r1, [r7, #4]
    ldr r2, [r7, #8]
    ldr r3, [r7, #0xc]
    mov r0, #8
    bl func_ov002_020766c4
    mov r0, #0x12
    mov r1, #1
    bl func_ov002_020882b8
    b L58260
L58218:
    ldrsh r0, [r7, #0x66]
    cmp r0, #0x11
    bne L58260
    ldr r0, [r7, #4]
    ldr r2, [r7, #8]
    sub r1, r0, #0x40000
    mov r0, #4
    mov r3, #0
    bl func_ov002_020766c4
    ldr r0, [r7, #4]
    ldr r2, [r7, #8]
    add r1, r0, #0x40000
    mov r0, #3
    mov r3, #0
    bl func_ov002_020766c4
    mov r0, #0x12
    mov r1, #1
    bl func_ov002_020882b8
L58260:
    ldrsh r0, [r7, #0x66]
    cmp r0, #0x14
    addlt r1, r7, #0x66
    ldrltsh r0, [r1]
    addlt r0, r0, #1
    strlth r0, [r1]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}