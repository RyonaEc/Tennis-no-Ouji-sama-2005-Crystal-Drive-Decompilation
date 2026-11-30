#include "types.h"

extern u8 data_ov003_020eb190[];
extern u8 data_ov003_020eb1a8[];
extern u8 data_ov003_020eb720[];
extern void func_01ff854c(u32 a0, u32 a1);
extern u32 func_02022994();
extern u32 func_020269b8();
extern u32 func_ov003_020555b4();
extern u32 func_ov003_02062a84();
asm void func_ov003_020642d0(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x78
    mov r0, #0
    strh r0, [sp, #4]
    ldr r3, =data_ov003_020eb720
    ldrh r0, [sp, #4]
    add r1, sp, #8
    mov r2, #0x30
    ldr r4, [r3]
    bl func_020269b8
    ldr r5, =0x04000060
    ldr r1, =0x04000448
    ldrh r2, [r5]
    mov r3, #1
    ldr r0, =data_ov003_020eb1a8
    bic r2, r2, #0x3000
    orr r2, r2, #8
    strh r2, [r5]
    str r3, [r1]
    add r6, sp, #0x50
    ldmia r0, {r0, r1, r2}
    stmia r6, {r0, r1, r2}
    add lr, sp, #0x5c
    mov r12, #0
    str r12, [lr]
    str r12, [lr, #4]
    ldr r0, =data_ov003_020eb190
    str r12, [lr, #8]
    add r5, sp, #0x68
    ldmia r0, {r0, r1, r2}
    stmia r5, {r0, r1, r2}
    mov r0, r6
    mov r1, r5
    mov r2, lr
    str r12, [sp]
    bl func_02022994
    ldr r0, =0x040004c8
    mov r1, #0x80000
    str r1, [r0]
    ldr r1, =0x00007fff
    ldr r0, =0x040004cc
    mov r3, #0
    str r1, [r0]
    ldr r0, =0x04000444
    ldr r2, =0x04000440
    str r3, [r0]
    ldr r1, =0x04000454
    str r3, [r2]
    mov r0, #2
    str r3, [r1]
    str r0, [r2]
    str r3, [r1]
    mov r0, #0x100
    strh r0, [sp, #0x44]
    strh r0, [sp, #0x48]
    mov r0, #0x40
    strh r0, [sp, #0x46]
    mov r0, #0x28
    strh r0, [sp, #0x4a]
    mov r0, #1
    mov r1, #0xf0
    strh r3, [sp, #0x3c]
    bl func_ov003_020555b4
    mov r5, r0
    mov r0, #0
    mov r1, #0x98
    bl func_ov003_020555b4
    ldr r2, =0x04000470
    mov r1, #0x1e
    str r0, [r2]
    str r5, [r2]
    str r1, [r2]
    add r0, r4, #0x100
    ldrh r0, [r0, #0xba]
    cmp r0, #0
    bne L64438
    mov r0, #0
    add r2, sp, #0x38
    mov r1, r0
    mov r3, #1
    bl func_ov003_02062a84
    ldr r0, =0x000007ec
    ldr r2, [r4, #0xbec]
    add r1, r4, r0
    mov r0, #3
    bl func_01ff854c
    add r0, r4, #0x100
    mov r1, #1
    strh r1, [r0, #0xba]
    b L6444c
L64438:
    ldr r0, =0x000007ec
    ldr r2, [r4, #0xbec]
    add r1, r4, r0
    mov r0, #3
    bl func_01ff854c
L6444c:
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    add sp, sp, #0x78
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}