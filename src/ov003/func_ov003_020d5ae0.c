#include "types.h"

extern u8 data_ov003_020eb6d4[];
extern u8 data_ov003_020eb6e0[];
extern u8 data_ov003_020eb720[];
extern u32 func_02022738();
extern u32 func_02022994();
extern u32 func_020269b8();
extern u32 func_ov003_02063f68();
asm void func_ov003_020d5ae0(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x74
    mov r0, #0
    ldr r1, =data_ov003_020eb720
    strh r0, [sp, #4]
    ldr r5, [r1]
    ldr r3, =0x0000c8dc
    ldrh r0, [sp, #4]
    add r1, sp, #8
    mov r2, #0x30
    add r4, r5, r3
    bl func_020269b8
    ldr r6, =0x04000060
    ldr r1, =0x04000448
    ldrh r2, [r6]
    mov r3, #1
    ldr r0, =data_ov003_020eb6d4
    bic r2, r2, #0x3000
    orr r2, r2, #8
    strh r2, [r6]
    str r3, [r1]
    add r7, sp, #0x50
    ldmia r0, {r0, r1, r2}
    stmia r7, {r0, r1, r2}
    add r6, sp, #0x5c
    mov lr, #0
    str lr, [r6]
    str lr, [r6, #4]
    ldr r0, =data_ov003_020eb6e0
    str lr, [r6, #8]
    add r12, sp, #0x68
    ldmia r0, {r0, r1, r2}
    stmia r12, {r0, r1, r2}
    mov r0, r7
    mov r1, r12
    mov r2, r6
    str lr, [sp]
    bl func_02022994
    ldr r0, =0x040004c8
    mov r1, #0x80000
    str r1, [r0]
    ldr r1, =0x00007fff
    ldr r0, =0x040004cc
    str r1, [r0]
    bl func_02022738
    ldr r1, =0x04000444
    mov r0, #0
    str r0, [r1]
    mov r1, #0x80
    strh r1, [sp, #0x44]
    mov r1, #0x100
    strh r1, [sp, #0x46]
    ldr r2, =0x04000440
    strh r0, [sp, #0x3c]
    ldr r1, =0x04000454
    str r0, [r2]
    mov r3, #2
    str r0, [r1]
    str r3, [r2]
    str r0, [r1]
    ldr r1, =0x0400046c
    mov r2, #0x1000
    str r2, [r1]
    str r2, [r1]
    str r2, [r1]
    ldrh r1, [r4, #2]
    cmp r1, #4
    bne Ld5cc0
    ldrh r1, [r5, #0x36]
    cmp r1, #1
    bne Ld5c64
    ldrsh r0, [r4, #4]
    cmp r0, #0
    addne r1, r4, #4
    ldrnesh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    bne Ld5c30
    ldrsh r0, [r4, #8]
    cmp r0, #0
    addne r1, r4, #8
    ldrnesh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
Ld5c30:
    ldrsh r1, [r4, #4]
    ldr r4, =0x04000470
    mov r0, #0
    mov r1, r1, lsl #9
    rsb r1, r1, #0
    str r1, [r4]
    add r2, sp, #0x38
    mov r1, r0
    str r0, [r4]
    mov r3, #2
    str r3, [r4]
    bl func_ov003_02063f68
    b Ld5cc0
Ld5c64:
    cmp r1, #2
    bne Ld5cc0
    ldrsh r1, [r4, #4]
    ldr r2, =0x04000470
    mov r1, r1, lsl #8
    rsb r1, r1, #0
    str r1, [r2]
    str r0, [r2]
    str r3, [r2]
    ldrsh r0, [r4, #4]
    cmp r0, #0x20
    addlt r1, r4, #4
    ldrltsh r0, [r1]
    addlt r0, r0, #1
    strlth r0, [r1]
    add r0, r5, #0xb600
    ldrh r0, [r0, #0x38]
    cmp r0, #2
    bhs Ld5cc0
    mov r0, #0
    add r2, sp, #0x38
    mov r1, r0
    bl func_ov003_02063f68
Ld5cc0:
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    add sp, sp, #0x74
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}