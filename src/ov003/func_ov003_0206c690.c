#include "types.h"

extern u8 data_ov003_020eb1cc[];
extern u8 data_ov003_020eb1d8[];
extern u8 data_ov003_020eb720[];
extern u32 func_02022738();
extern u32 func_02022994();
extern u32 func_020269b8();
extern u32 func_ov003_02053a1c();
extern u32 func_ov003_020555b4();
extern u32 func_ov003_02062a84();
extern u32 func_ov003_020638a8();
asm void func_ov003_0206c690(void)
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
    ldr r0, =data_ov003_020eb1d8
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
    ldr r0, =data_ov003_020eb1cc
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
    ldr r2, =0x00007fff
    ldr r1, =0x040004cc
    add r0, r6, #0x100
    str r2, [r1]
    ldrh r0, [r0, #0xba]
    cmp r0, #0
    bne L6c790
    mov r0, #0
    mov lr, #0x100
    mov r12, #0xa9
    add r2, sp, #8
    mov r1, r0
    mov r3, #1
    strh lr, [sp, #0x14]
    strh lr, [sp, #0x16]
    strh lr, [sp, #0x18]
    strh r12, [sp, #0x1a]
    strh r0, [sp, #0xc]
    bl func_ov003_02062a84
    add r0, r6, #0x100
    mov r1, #1
    strh r1, [r0, #0xba]
L6c790:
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
    mov r0, #0xa9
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
    bne L6c878
    mov r0, r0, lsl #1
    add r0, r0, #0xfb
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, #1
    bl func_ov003_020555b4
    mov r5, r0
    mov r0, #0
    mov r1, #0x82
    bl func_ov003_020555b4
    ldr r4, =0x04000470
    add r2, sp, #8
    str r0, [r4]
    mov r0, #0
    mov r1, r0
    str r5, [r4]
    mov r3, #0x28
    str r3, [r4]
    bl func_ov003_020638a8
    b L6c8cc
L6c878:
    cmp r5, #2
    bne L6c8cc
    mov r0, r0, lsl #1
    rsb r0, r0, #0xfb
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, #1
    bl func_ov003_020555b4
    mov r5, r0
    mov r0, #0
    mov r1, #0x82
    bl func_ov003_020555b4
    ldr r4, =0x04000470
    add r2, sp, #8
    str r0, [r4]
    mov r0, #0
    mov r1, r0
    str r5, [r4]
    mov r3, #0x28
    str r3, [r4]
    bl func_ov003_020638a8
L6c8cc:
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    add sp, sp, #0x78
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}