#include "types.h"

extern u32 WaitByLoop();
extern u8 data_0204c180[];
extern u8 data_0204c184[];
extern u8 data_0204c1a0[];
extern u8 data_0204c1a4[];
extern u32 func_02024948();
extern u32 func_02025c30();
extern u32 func_0202688c();
extern u32 func_020269ec();
extern u32 func_02030520();
extern u32 func_02030584();
extern u32 func_020305ac();
extern u32 func_0203062c();
extern u32 func_02030660();
asm void func_020308c4(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x14
    ldr r0, =data_0204c184
    ldr r1, [r0]
    cmp r1, #0
    addne sp, sp, #0x14
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldr r1, =0x04000300
    mov r2, #1
    str r2, [r0]
    ldrh r0, [r1]
    ands r0, r0, #1
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    mov r0, #0x40000
    bl func_02024948
    ldr r3, =0x04000208
    mov r2, #1
    ldrh r4, [r3]
    ldr r1, =data_0204c180
    mov r6, r0
    strh r2, [r3]
    ldrh r0, [r1, #2]
    add r1, sp, #0
    bl func_020305ac
    ldr r1, =0x04000204
    add r0, sp, #8
    ldrh r1, [r1]
    and r1, r1, #0x8000
    mov r5, r1, asr #0xf
    bl func_02030660
    ldr r7, =0x04000204
    ldr r2, =data_0204c1a0
    ldrh r3, [r7]
    ldr r1, =0x08000080
    mov r0, #0
    bic r3, r3, #0x8000
    strh r3, [r7]
    add r2, r2, #0x80
    mov r3, #0x40
    bl func_0202688c
    mov r2, r7
    ldrh r1, [r2]
    add r0, sp, #8
    bic r1, r1, #0x8000
    orr r1, r1, r5, lsl #15
    strh r1, [r2]
    bl func_0203062c
    ldr r0, =data_0204c180
    add r1, sp, #0
    ldrh r0, [r0, #2]
    bl func_02030584
    ldr r2, =data_0204c1a0
    ldr r0, =0x027ffc30
    ldrh r1, [r2, #0xbe]
    mov r3, #0
    strh r1, [r0]
L309b0:
    add r0, r2, r3
    ldrb r1, [r0, #0xb5]
    add r0, r3, #0x2700000
    add r0, r0, #0xff000
    add r3, r3, #1
    strb r1, [r0, #0xc32]
    cmp r3, #3
    blt L309b0
    ldrh r1, [r2, #0xb0]
    ldr r5, =0x027ffc30
    ldr r0, =0xffff0020
    strh r1, [r5, #6]
    ldr r3, [r2, #0xac]
    ldr r1, =data_0204c1a4
    mov r2, #0x9c
    str r3, [r5, #8]
    bl func_020269ec
    bl func_02025c30
    ldr r0, =data_0204c1a0
    add r0, r0, #0xfe000000
    mov r0, r0, lsr #5
    mov r0, r0, lsl #6
    orr r0, r0, #1
    bl func_02030520
    ldr r5, =data_0204c180
    ldrh r0, [r5]
    cmp r0, #1
    beq L30a38
    mov r7, #1
L30a24:
    mov r0, r7
    bl WaitByLoop
    ldrh r0, [r5]
    cmp r0, #1
    bne L30a24
L30a38:
    ldr r2, =0x04000208
    mov r0, r6
    ldrh r1, [r2]
    strh r4, [r2]
    bl func_02024948
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}