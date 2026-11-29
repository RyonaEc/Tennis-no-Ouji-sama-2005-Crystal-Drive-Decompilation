#include "types.h"

extern u8 data_0203d908[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_02062dbc();
extern u32 func_ov002_02071090();
extern u8 *func_ov002_02077974(void *a0, u32 a1, u32 a2, u32 a3, u32 a4);
asm void func_ov002_02071458(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r1, =data_ov002_02102070
    mov r10, r0
    mov r2, #0
    ldr r5, [r1]
    ldr r4, =0x00001824
    ldr r0, =func_ov002_02071090
    mov r3, r2
    mov r1, #0x24
    str r2, [sp]
    add r4, r5, r4
    bl func_ov002_02077974
    str r0, [sp, #4]
    cmp r0, #0
    beq L715a4
    add sb, r0, #0x10
    mov r7, #0
    str r10, [sb, #0x1c]
    str r7, [sb, #0x20]
    ldr r0, [r4, #0xb8]
    ldr r11, =data_0203d908
    and r0, r0, #2
    mov r6, r7
    str r0, [sb, #0x18]
    mov r4, #8
    mov r5, #0x10
L714c4:
    ldr r0, =0x2aaaaaab
    smull r1, r8, r0, r6
    ldr r0, =0xfffffeba
    mov r8, r8, asr #1
    add r0, r10, r0
    cmp r0, #1
    mov r0, r6, lsr #0x1f
    add r8, r0, r8
    bhi L71518
    mov r0, r5
    bl func_ov002_02062dbc
    mov r1, #0x18
    mul r2, r0, r1
    ldr r0, =0x88888889
    smull r1, r3, r0, r2
    add r3, r2, r3
    mov r0, r2, lsr #0x1f
    mov r3, r3, asr #3
    add r3, r0, r3
    add r2, r3, #8
    b L71540
L71518:
    mov r0, r4
    bl func_ov002_02062dbc
    ldr r2, =0x92492493
    mov r12, r0, lsl #4
    smull r3, r1, r2, r12
    add r1, r1, r0, lsl #4
    mov r0, r12, lsr #0x1f
    mov r1, r1, asr #2
    add r1, r0, r1
    add r2, r1, #0x10
L71540:
    mov r0, r8, asr #4
    mov r8, r0, lsl #1
    add r1, sb, r7
    mov r0, r8, lsl #1
    ldrsh r3, [r11, r0]
    add r0, r8, #1
    mov r8, r0, lsl #1
    smull r0, r12, r2, r3
    mov r3, #0x800
    adds r0, r0, r3
    adc r12, r12, #0
    mov r0, r0, lsr #0xc
    orr r0, r0, r12, lsl #20
    strb r0, [sb, r7]
    ldrsh r0, [r11, r8]
    add r6, r6, #0x10000
    add r7, r7, #1
    smull r8, r0, r2, r0
    adds r2, r8, r3
    adc r0, r0, #0
    mov r2, r2, lsr #0xc
    orr r2, r2, r0, lsl #20
    strb r2, [r1, #0xc]
    cmp r7, #0xc
    blt L714c4
L715a4:
    ldr r0, [sp, #4]
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}