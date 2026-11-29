#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov006_02052a5c[];
extern u8 data_ov006_02077dd4[];
extern u8 data_ov006_02077df4[];
extern u8 data_ov006_02077e0c[];
extern u8 data_ov006_02077e40[];
extern u32 func_02008150();
extern u32 func_02008178();
extern u32 func_02034560();
extern u32 func_02036730();
extern u32 func_ov006_0204ded0();
extern u32 func_ov006_0204dfa8();
asm void func_ov006_0204db20(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r0, =data_ov006_02077e40
    ldr r2, [r0]
    ldr r0, [r2]
    cmp r0, #9
    addlt sp, sp, #4
    ldmltia sp!, {r4, r5, lr}
    bxlt lr
    add r1, r2, #0x1000
    ldr r0, =0x00001dd0
    ldr r1, [r1, #0x1c4]
    add r2, r2, r0
    ldr r0, =0xc0602408
    add r3, r2, r1, lsl #10
    str r0, [r2, r1, lsl #10]
    mov r0, #0x200
    strh r0, [r3, #4]
    bl func_02008150
    ldr r2, =data_ov006_02077e40
    ldr r1, =data_ov006_02052a5c
    mov r4, r0
    mov r0, #0x28
    mla r1, r4, r0, r1
    ldr r2, [r2]
    ldr r0, =0x0000100c
    add r0, r2, r0
    bl func_02036730
    ldr r1, =data_ov006_02077e40
    ldr r0, =0x0000100c
    ldr r1, [r1]
    add r0, r1, r0
    bl func_ov006_0204ded0
    mov r1, #0xc
    mul r1, r0, r1
    rsb r0, r1, #0x100
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, #1
    mov r2, #0x4a
    ldr r12, =data_ov006_02077e40
    ldr r3, =0x0000100c
    ldr r5, [r12]
    add r3, r5, r3
    bl func_ov006_0204dfa8
    ldr r0, =data_02042a68
    ldr r1, =0x9b583739
    ldr r0, [r0, #0x10]
    ldr r3, =0x00034bc0
    ldr r5, [r0, #0x13c]
    ldr r12, =0x91a2b3c5
    smull r0, r2, r1, r5
    add r2, r5, r2
    mov r2, r2, asr #0x11
    mov r0, r5, lsr #0x1f
    add r2, r0, r2
    mul r0, r2, r3
    sub r1, r5, r0
    smull r0, r3, r12, r1
    add r3, r1, r3
    mov r3, r3, asr #0xb
    mov r0, r1, lsr #0x1f
    add r3, r0, r3
    mov r0, #0xe10
    mul r0, r3, r0
    sub r5, r1, r0
    ldr r12, =0x88888889
    mov r0, r5, lsr #0x1f
    smull r1, lr, r12, r5
    add lr, r5, lr
    mov lr, lr, asr #5
    add lr, r0, lr
    str lr, [sp]
    ldr r1, =data_ov006_02077e40
    ldr r0, =0x0000100c
    ldr r12, [r1]
    ldr r1, =data_ov006_02077dd4
    add r0, r12, r0
    bl func_02034560
    ldr r1, =data_ov006_02077e40
    ldr r0, =0x0000100c
    ldr r1, [r1]
    add r0, r1, r0
    bl func_ov006_0204ded0
    mov r1, #0xc
    mul r1, r0, r1
    rsb r0, r1, #0x100
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, #1
    mov r2, #0x6e
    ldr r12, =data_ov006_02077e40
    ldr r3, =0x0000100c
    ldr r12, [r12]
    add r3, r12, r3
    bl func_ov006_0204dfa8
    ldr r1, =data_ov006_02077e40
    ldr r0, =0x0000100c
    ldr r2, [r1]
    ldr r1, =data_ov006_02077df4
    add r0, r2, r0
    ldr r2, =data_02042a68
    ldr r2, [r2, #0x10]
    add r2, r2, #0x100
    ldrh r2, [r2, #0x42]
    bl func_02034560
    ldr r1, =data_ov006_02077e40
    ldr r0, =0x0000100c
    ldr r1, [r1]
    add r0, r1, r0
    bl func_ov006_0204ded0
    mov r2, r0
    mov r0, #1
    mov r1, #0xc
    mul r1, r2, r1
    rsb r1, r1, #0x100
    add r1, r1, r1, lsr #31
    mov r1, r1, asr #1
    mov r2, #0x80
    ldr r12, =data_ov006_02077e40
    ldr r3, =0x0000100c
    ldr r12, [r12]
    add r3, r12, r3
    bl func_ov006_0204dfa8
    mov r0, r4
    mov r1, #0
    bl func_02008178
    mov r2, r0
    ldr r1, =data_ov006_02077e40
    ldr r0, =0x0000100c
    ldr r3, [r1]
    ldr r1, =data_ov006_02077e0c
    add r0, r3, r0
    bl func_02034560
    ldr r1, =data_ov006_02077e40
    ldr r0, =0x0000100c
    ldr r1, [r1]
    add r0, r1, r0
    bl func_ov006_0204ded0
    mov r2, r0
    mov r0, #1
    mov r1, #0xc
    mul r1, r2, r1
    rsb r1, r1, #0x100
    add r1, r1, r1, lsr #31
    mov r1, r1, asr #1
    mov r2, #0x92
    ldr r4, =data_ov006_02077e40
    ldr r3, =0x0000100c
    ldr r4, [r4]
    add r3, r4, r3
    bl func_ov006_0204dfa8
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}