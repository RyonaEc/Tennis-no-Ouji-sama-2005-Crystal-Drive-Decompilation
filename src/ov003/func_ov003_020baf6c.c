#include "types.h"

extern u8 data_ov003_020eb568[];
extern u8 data_ov003_020eb574[];
extern u32 func_02022738();
extern u32 func_02022994();
extern u32 func_020269b8();
asm void func_ov003_020baf6c(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0x5c
    mov r0, #0
    strh r0, [sp, #4]
    ldrh r0, [sp, #4]
    add r1, sp, #8
    mov r2, #0x30
    bl func_020269b8
    ldr r4, =0x04000060
    ldr r1, =0x04000448
    ldrh r2, [r4]
    mov r3, #1
    ldr r0, =data_ov003_020eb568
    bic r2, r2, #0x3000
    orr r2, r2, #8
    strh r2, [r4]
    str r3, [r1]
    add r5, sp, #0x38
    ldmia r0, {r0, r1, r2}
    stmia r5, {r0, r1, r2}
    add r4, sp, #0x44
    mov lr, #0
    str lr, [r4]
    str lr, [r4, #4]
    ldr r0, =data_ov003_020eb574
    str lr, [r4, #8]
    add r12, sp, #0x50
    ldmia r0, {r0, r1, r2}
    stmia r12, {r0, r1, r2}
    mov r0, r5
    mov r1, r12
    mov r2, r4
    str lr, [sp]
    bl func_02022994
    ldr r2, =0x040004c8
    mov r3, #0x80000
    ldr r1, =0x00007fff
    ldr r0, =0x040004cc
    str r3, [r2]
    str r1, [r0]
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
    ldr r0, =0x0400046c
    mov r2, #0x1000
    str r2, [r0]
    str r2, [r0]
    str r2, [r0]
    ldr r1, =0x04000470
    mov r2, #0xa40
    ldr r0, =0x00000155
    str r2, [r1]
    str r0, [r1]
    str r3, [r1]
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, lr}
    bx lr
}