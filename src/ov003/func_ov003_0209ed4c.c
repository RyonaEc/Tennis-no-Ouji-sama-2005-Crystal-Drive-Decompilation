#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02023eb8();
extern u32 func_02025c94();
extern u32 func_02026a50();
extern u32 func_ov003_02052100();
extern void func_ov003_020540fc(void);
extern u32 func_ov003_0209d188();
asm void func_ov003_0209ed4c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    ldr r0, =data_ov003_020eb720
    ldr r1, =0x0000ffd0
    ldr r6, [r0]
    add r0, r6, #0x8600
    ldrh r2, [r0, #0xc2]
    add r0, r2, r1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L9ef14
    cmp r2, #0x30
    bne L9ed98
    add r0, r6, #0xb600
    ldrh r1, [r0, #0x36]
    cmp r1, #0x50
    bls L9ed98
    ldrh r0, [r0, #0x5c]
    bl func_ov003_0209d188
L9ed98:
    mov r4, #4
L9ed9c:
    sub r3, r4, #1
    add r0, r6, r3, lsl #1
    add r0, r0, #0x8800
    ldrsh r2, [r0, #0x7c]
    add r1, r6, r4, lsl #1
    add r1, r1, #0x8800
    strh r2, [r1, #0x7c]
    ldrsh r2, [r0, #0xbc]
    mov r0, r3, lsl #0x10
    movs r4, r0, lsr #0x10
    strh r2, [r1, #0xbc]
    bne L9ed9c
    mov r4, #9
L9edd0:
    sub r3, r4, #1
    add r0, r6, r3, lsl #1
    add r0, r0, #0x8800
    ldrsh r2, [r0, #0x7c]
    add r1, r6, r4, lsl #1
    add r1, r1, #0x8800
    strh r2, [r1, #0x7c]
    ldrsh r2, [r0, #0xbc]
    mov r0, r3, lsl #0x10
    mov r4, r0, lsr #0x10
    strh r2, [r1, #0xbc]
    cmp r4, #5
    bhi L9edd0
    add r0, r6, #0x8600
    ldrh r0, [r0, #0xc2]
    cmp r0, #0x31
    bne L9eecc
    ldr r0, =0x000091e8
    mov r5, #0
    add r4, r6, r0
    add r8, r6, #0x8800
    mov r7, #0x1c
L9ee28:
    mla r0, r5, r7, r4
    ldrsh r12, [r8, #0x7c]
    ldr r3, [r0, #8]
    ldrsh r2, [r8, #0xbc]
    ldr r1, [r0, #0xc]
    add r3, r12, r3
    add r2, r2, r1
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #2
    blo L9ee28
    ldr r0, =0x00009fe8
    mov r5, #0
    add r4, r6, r0
    add r8, r6, #0x8800
    mov r7, #0x1c
L9ee84:
    mla r0, r5, r7, r4
    ldrsh r12, [r8, #0x86]
    ldr r3, [r0, #8]
    ldrsh r2, [r8, #0xc6]
    ldr r1, [r0, #0xc]
    add r3, r12, r3
    add r2, r2, r1
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #2
    blo L9ee84
L9eecc:
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, r6, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, =0x00008de8
    mov r1, #0x400
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00008de8
    mov r1, #0
    add r0, r6, r0
    mov r2, #0x400
    bl func_02023eb8
L9ef14:
    add r2, r6, #0xad00
    ldrh r4, [r2, #0xe8]
    ldr r1, =0x000001ff
    ldrh r0, [r2, #0xea]
    ldr r3, =0x01ff0000
    and r5, r4, r1
    and r4, r3, r0, lsl #16
    ldr r0, =0x04000014
    orr r4, r5, r4
    str r4, [r0]
    ldrh r5, [r2, #0xf4]
    ldrh r4, [r2, #0xf6]
    ldr r0, =0x0400001c
    and r5, r5, r1
    and r4, r3, r4, lsl #16
    orr r4, r5, r4
    str r4, [r0]
    ldrh r5, [r2, #0xf4]
    ldr r0, =0x0000adf8
    ldr r4, =0x0000adf4
    strh r5, [r2, #0xf8]
    ldrh r5, [r2, #0xf6]
    add r8, r6, r0
    mvn r0, #0
    strh r5, [r2, #0xfa]
    ldrh r7, [r8]
    ldr r5, =0x04001010
    add r4, r6, r4
    mul r0, r7, r0
    strh r0, [r8]
    ldrh r6, [r2, #0xf8]
    ldrh r0, [r2, #0xfa]
    and r1, r6, r1
    and r0, r3, r0, lsl #16
    orr r0, r1, r0
    str r0, [r5]
    ldrh r0, [r4]
    add r0, r0, #1
    strh r0, [r4]
    bl func_ov003_020540fc
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}