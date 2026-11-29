#include "types.h"

extern u8 data_ov003_020eb508[];
extern u8 data_ov003_020eb514[];
extern u8 data_ov003_020eb720[];
extern void func_01ff854c(u32 a0, u32 a1);
extern u32 func_02022738();
extern u32 func_02022994();
extern u32 func_020269b8();
extern u32 func_ov003_02053a1c();
extern u32 func_ov003_020555b4();
extern u32 func_ov003_02062a84();
asm void func_ov003_020b1128(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x78
    ldr r0, =data_ov003_020eb720
    mov r4, #0
    ldr r6, [r0]
    ldr r3, =0x0000c8dc
    ldrh r5, [r6, #0x36]
    add r1, sp, #0x20
    mov r2, #0x30
    strh r4, [sp, #4]
    ldrh r0, [sp, #4]
    add r4, r6, r3
    bl func_020269b8
    ldr r7, =0x04000060
    ldr r1, =0x04000448
    ldrh r2, [r7]
    mov r3, #1
    ldr r0, =data_ov003_020eb508
    bic r2, r2, #0x3000
    orr r2, r2, #8
    strh r2, [r7]
    str r3, [r1]
    add r8, sp, #0x50
    ldmia r0, {r0, r1, r2}
    stmia r8, {r0, r1, r2}
    add r7, sp, #0x5c
    mov lr, #0
    str lr, [r7]
    str lr, [r7, #4]
    ldr r0, =data_ov003_020eb514
    str lr, [r7, #8]
    add r12, sp, #0x68
    ldmia r0, {r0, r1, r2}
    stmia r12, {r0, r1, r2}
    mov r0, r8
    mov r1, r12
    mov r2, r7
    str lr, [sp]
    bl func_02022994
    ldr r0, =0x040004c8
    mov r1, #0x80000
    str r1, [r0]
    ldr r1, =0x00007fff
    ldr r0, =0x040004cc
    str r1, [r0]
    ldrh r0, [r4, #2]
    cmp r0, #0x11
    addne sp, sp, #0x78
    ldmneia sp!, {r4, r5, r6, r7, r8, lr}
    bxne lr
    bl func_02022738
    ldr r0, =0x04000444
    mov r3, #0
    ldr r2, =0x04000440
    str r3, [r0]
    ldr r1, =0x04000454
    str r3, [r2]
    str r3, [r1]
    mov r0, #2
    str r0, [r2]
    str r3, [r1]
    mov r1, #0x100
    mov r0, #0xb0
    strh r1, [sp, #0x14]
    strh r1, [sp, #0x16]
    strh r1, [sp, #0x18]
    strh r0, [sp, #0x1a]
    strh r3, [sp, #0xc]
    add r0, r6, #0x8800
    ldrh r0, [r0, #8]
    bl func_ov003_02053a1c
    add r0, r6, #0x8800
    ldrh r1, [r0, #8]
    cmp r5, #1
    mov r0, r1, lsl #6
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #4
    add r0, r1, r0, lsr #27
    mov r0, r0, lsl #0xb
    mov r0, r0, asr #0x10
    bne Lb12fc
    mov r0, r0, lsl #1
    add r0, r0, #0x100
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, #1
    bl func_ov003_020555b4
    mov r4, r0
    mov r0, #0
    mov r1, #0x7f
    bl func_ov003_020555b4
    ldr r2, =0x04000470
    mov r1, #0x28
    str r0, [r2]
    str r4, [r2]
    str r1, [r2]
    add r0, r6, #0x100
    ldrh r0, [r0, #0xba]
    cmp r0, #0
    bne Lb12e4
    mov r0, #0
    add r2, sp, #8
    mov r1, r0
    mov r3, #1
    bl func_ov003_02062a84
    add r0, r6, #0x100
    mov r1, #1
    strh r1, [r0, #0xba]
    b Lb1388
Lb12e4:
    ldr r0, =0x000007ec
    ldr r2, [r6, #0xbec]
    add r1, r6, r0
    mov r0, #3
    bl func_01ff854c
    b Lb1388
Lb12fc:
    cmp r5, #2
    bne Lb1388
    mov r0, r0, lsl #1
    rsb r0, r0, #0x100
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, #1
    bl func_ov003_020555b4
    mov r4, r0
    mov r0, #0
    mov r1, #0x7f
    bl func_ov003_020555b4
    ldr r2, =0x04000470
    mov r1, #0x28
    str r0, [r2]
    str r4, [r2]
    str r1, [r2]
    add r0, r6, #0x100
    ldrh r0, [r0, #0xba]
    cmp r0, #0
    bne Lb1374
    mov r0, #0
    add r2, sp, #8
    mov r1, r0
    mov r3, #1
    bl func_ov003_02062a84
    add r0, r6, #0x100
    mov r1, #1
    strh r1, [r0, #0xba]
    b Lb1388
Lb1374:
    ldr r0, =0x000007ec
    ldr r2, [r6, #0xbec]
    add r1, r6, r0
    mov r0, #3
    bl func_01ff854c
Lb1388:
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    add sp, sp, #0x78
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}