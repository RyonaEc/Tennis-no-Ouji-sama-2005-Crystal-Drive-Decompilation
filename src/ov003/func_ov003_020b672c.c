#include "types.h"

extern u8 data_ov003_020eb520[];
extern u8 data_ov003_020eb52c[];
extern u8 data_ov003_020eb720[];
extern u32 func_02022738();
extern u32 func_02022994();
extern u32 func_020269b8();
extern u32 func_ov003_020638a8();
extern u32 func_ov003_02063dcc();
asm void func_ov003_020b672c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x7c
    mov r0, #0
    ldr r1, =data_ov003_020eb720
    strh r0, [sp, #8]
    ldr r4, [r1]
    ldr r3, =0x0000c8dc
    ldrh r0, [sp, #8]
    add r1, sp, #0x24
    mov r2, #0x30
    add sb, r4, r3
    bl func_020269b8
    ldr r4, =0x04000060
    ldr r1, =0x04000448
    ldrh r2, [r4]
    mov r3, #1
    ldr r0, =data_ov003_020eb52c
    bic r2, r2, #0x3000
    orr r2, r2, #8
    strh r2, [r4]
    str r3, [r1]
    add r7, sp, #0x54
    ldmia r0, {r0, r1, r2}
    stmia r7, {r0, r1, r2}
    add r6, sp, #0x60
    mov r5, #0
    str r5, [r6]
    str r5, [r6, #4]
    ldr r0, =data_ov003_020eb520
    str r5, [r6, #8]
    add r4, sp, #0x6c
    ldmia r0, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    mov r0, r7
    mov r1, r4
    mov r2, r6
    str r5, [sp]
    bl func_02022994
    ldr r0, =0x040004c8
    mov r2, #0x80000
    str r2, [r0]
    ldr r1, =0x00007fff
    ldr r0, =0x040004cc
    str r1, [r0]
    bl func_02022738
    ldr r2, =0x04000444
    mov r0, r5
    str r0, [r2]
    mov r1, #0x100
    strh r1, [sp, #0x18]
    strh r1, [sp, #0x1c]
    mov r1, #0x20
    strh r1, [sp, #0x1a]
    mov r1, #0x18
    strh r1, [sp, #0x1e]
    ldr r3, =0x04000440
    strh r0, [sp, #0x10]
    ldr r2, =0x04000454
    str r0, [r3]
    str r0, [r2]
    mov r1, #2
    str r1, [r3]
    str r0, [r2]
    ldr r4, =0x04000470
    ldr r1, =0x00000155
    str r0, [r4]
    str r1, [r4]
    ldr r2, =0x0400046c
    str r0, [r4]
    mov r3, #0x1000
    str r3, [r2]
    str r3, [r2]
    str r3, [r2]
    str r0, [r4]
    str r0, [r4]
    mov r1, r0
    add r2, sp, #0xc
    str r0, [r4]
    bl func_ov003_020638a8
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    bl func_02022738
    ldr r2, =0x04000444
    mov r0, r5
    str r0, [r2]
    mov r1, #1
    strh r1, [sp, #0x10]
    mov r1, #0x100
    strh r1, [sp, #0x18]
    strh r1, [sp, #0x1c]
    mov r1, #0x20
    strh r1, [sp, #0x1a]
    mov r1, #0x28
    strh r1, [sp, #0x1e]
    ldr r3, =0x04000440
    ldr r2, =0x04000454
    str r0, [r3]
    str r0, [r2]
    mov r1, #2
    str r1, [r3]
    str r0, [r2]
    ldr r1, =0x00000554
    str r0, [r4]
    str r1, [r4]
    ldr r2, =0x0400046c
    str r0, [r4]
    mov r3, #0x1000
    str r3, [r2]
    str r3, [r2]
    str r3, [r2]
    str r0, [r4]
    str r0, [r4]
    mov r1, r0
    add r2, sp, #0xc
    str r0, [r4]
    bl func_ov003_020638a8
    mov r10, r5
    ldr r0, =0x04000448
    mov r8, #1
    str r8, [r0]
    mvn r0, #0x7f
    mov r7, r10
    mov r6, #2
    mov r5, #0x20
    mov r11, #0x40
    str r0, [sp, #4]
Lb6928:
    bl func_02022738
    ldr r0, =0x04000444
    mov r1, #0x2a
    str r7, [r0]
    ldr r0, =0x04000440
    strh r6, [sp, #0x10]
    strh r5, [sp, #0x18]
    strh r11, [sp, #0x1a]
    str r7, [r0]
    ldr r0, =0x04000454
    str r7, [r0]
    ldr r0, =0x04000440
    str r6, [r0]
    ldr r0, =0x04000454
    str r7, [r0]
    add r0, sb, r10, lsl #5
    ldrsh r3, [r0, #6]
    ldrsh r2, [r0, #4]
    ldr r0, =0x00000155
    smlabb r1, r3, r1, r0
    mov r0, r2, lsl #5
    sub r0, r0, #0x1000
    str r0, [r4]
    str r1, [r4]
    ldr r0, [sp, #4]
    mov r1, r7
    str r0, [r4]
    mov r0, r7
    add r2, sp, #0xc
    bl func_ov003_02063dcc
    ldr r0, =0x04000448
    str r8, [r0]
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #6
    blo Lb6928
    add sp, sp, #0x7c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}