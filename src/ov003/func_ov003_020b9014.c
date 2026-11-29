#include "types.h"

extern u8 data_ov003_020eb550[];
extern u8 data_ov003_020eb55c[];
extern u8 data_ov003_020eb720[];
extern u32 func_02022738();
extern u32 func_02022994();
extern u32 func_020269b8();
extern u32 func_ov003_02053a1c();
extern u32 func_ov003_020555b4();
extern u32 func_ov003_020632e8();
extern u32 func_ov003_020636c0();
extern u32 func_ov003_020638a8();
asm void func_ov003_020b9014(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x78
    mov r0, #0
    ldr r1, =data_ov003_020eb720
    strh r0, [sp, #4]
    ldr r6, [r1]
    ldr r3, =0x0000b8dc
    ldr r4, =0x0000c8dc
    ldrh r0, [sp, #4]
    add r1, sp, #0x20
    mov r2, #0x30
    add r5, r6, r3
    add r4, r6, r4
    bl func_020269b8
    ldr r7, =0x04000060
    ldr r1, =0x04000448
    ldrh r2, [r7]
    mov r3, #1
    ldr r0, =data_ov003_020eb55c
    bic r2, r2, #0x3000
    orr r2, r2, #8
    strh r2, [r7]
    str r3, [r1]
    add r8, sp, #0x50
    ldmia r0, {r0, r1, r2}
    stmia r8, {r0, r1, r2}
    add lr, sp, #0x5c
    mov r12, #0
    str r12, [lr]
    str r12, [lr, #4]
    ldr r0, =data_ov003_020eb550
    str r12, [lr, #8]
    add r7, sp, #0x68
    ldmia r0, {r0, r1, r2}
    stmia r7, {r0, r1, r2}
    mov r0, r8
    mov r1, r7
    mov r2, lr
    str r12, [sp]
    bl func_02022994
    ldr r0, =0x040004c8
    mov r2, #0x80000
    str r2, [r0]
    ldr r1, =0x00007fff
    ldr r0, =0x040004cc
    str r1, [r0]
    bl func_02022738
    ldr r1, =0x04000444
    mov r2, #0
    str r2, [r1]
    mov r0, #0x100
    strh r0, [sp, #0x14]
    strh r0, [sp, #0x18]
    mov r0, #0x20
    strh r0, [sp, #0x16]
    mov r0, #0x18
    strh r0, [sp, #0x1a]
    ldr r0, =0x04000448
    strh r2, [sp, #0xc]
    mov r1, #1
    str r1, [r0]
    bl func_02022738
    ldr r0, =0x04000444
    mov r3, #0
    str r3, [r0]
    ldr r2, =0x04000440
    ldr r1, =0x04000454
    str r3, [r2]
    mov r0, #2
    str r3, [r1]
    str r0, [r2]
    str r3, [r1]
    mov r0, #0x100
    strh r0, [sp, #0x14]
    strh r0, [sp, #0x18]
    mov r0, #0x40
    strh r0, [sp, #0x16]
    mov r0, #0x28
    strh r0, [sp, #0x1a]
    strh r3, [sp, #0xc]
    add r0, r5, #0x300
    ldrh r2, [r0, #0x14]
    mov r0, #1
    mov r1, r2, lsl #6
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #4
    add r1, r2, r1, lsr #27
    mov r1, r1, asr #5
    rsb r1, r1, #0xf0
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    mov r7, r0
    mov r0, #0
    mov r1, #0x98
    bl func_ov003_020555b4
    ldr r2, =0x04000470
    mov r1, #0x1e
    str r0, [r2]
    str r7, [r2]
    str r1, [r2]
    mov r0, #0
    mov r1, r0
    add r2, sp, #8
    bl func_ov003_020638a8
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    ldrh r0, [r4, #0x22]
    cmp r0, #0x17
    bne Lb92b0
    bl func_02022738
    ldr r0, =0x04000444
    mov r3, #0
    str r3, [r0]
    ldr r2, =0x04000440
    ldr r1, =0x04000454
    str r3, [r2]
    str r3, [r1]
    mov r0, #2
    str r0, [r2]
    str r3, [r1]
    mov r3, #0x100
    mov r2, #0x80
    mov r1, #0x68
    mov r0, #1
    strh r0, [sp, #0xc]
    strh r3, [sp, #0x14]
    strh r2, [sp, #0x16]
    strh r3, [sp, #0x18]
    strh r1, [sp, #0x1a]
    add r0, r6, #0x8800
    ldrh r0, [r0, #8]
    bl func_ov003_02053a1c
    add r0, r5, #0x300
    ldrh r2, [r0, #0x36]
    mov r0, #1
    mov r1, r2, lsl #6
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #4
    add r1, r2, r1, lsr #27
    mov r1, r1, lsl #0xb
    mov r1, r1, asr #0x10
    add r1, r1, #0xae
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    mov r7, r0
    mov r0, #0
    mov r1, #0x80
    bl func_ov003_020555b4
    ldr r2, =0x04000470
    mvn r1, #0xc7
    str r0, [r2]
    str r7, [r2]
    str r1, [r2]
    mov r0, #0
    mov r1, r0
    add r2, sp, #8
    bl func_ov003_020636c0
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
Lb92b0:
    add r0, r6, #0x8600
    ldrh r0, [r0, #0xc2]
    cmp r0, #0x3f
    addne sp, sp, #0x78
    ldmneia sp!, {r4, r5, r6, r7, r8, lr}
    bxne lr
    ldrh r0, [r4, #0x42]
    cmp r0, #0xe
    addne sp, sp, #0x78
    ldmneia sp!, {r4, r5, r6, r7, r8, lr}
    bxne lr
    bl func_02022738
    ldr r0, =0x04000444
    mov r2, #0
    ldr r1, =0x04000440
    str r2, [r0]
    ldr r0, =0x04000454
    str r2, [r1]
    str r2, [r0]
    mov r4, #2
    str r4, [r1]
    str r2, [r0]
    mov r3, #0x40
    mov r2, #0x1f
    mov r0, #1
    mov r1, #0x8c
    strh r3, [sp, #0x14]
    strh r3, [sp, #0x16]
    strh r3, [sp, #0x18]
    strh r3, [sp, #0x1a]
    strh r4, [sp, #0xc]
    strh r2, [sp, #0x1c]
    bl func_ov003_020555b4
    mov r4, r0
    mov r0, #0
    mov r1, #0x28
    bl func_ov003_020555b4
    ldr r2, =0x04000470
    mov r1, #0x12c
    str r0, [r2]
    str r4, [r2]
    rsb r0, r1, #0
    str r0, [r2]
    add r0, r5, #0x300
    ldrh r0, [r0, #0x36]
    cmp r0, #0
    bne Lb937c
    add r2, sp, #8
    mov r0, #1
    mov r1, #0
    bl func_ov003_020632e8
Lb937c:
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    add sp, sp, #0x78
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}