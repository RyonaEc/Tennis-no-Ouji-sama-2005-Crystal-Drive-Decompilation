#include "types.h"

extern u8 data_0203d908[];
extern u8 data_ov003_020eb338[];
extern u8 data_ov003_020eb344[];
extern u8 data_ov003_020eb720[];
extern u32 func_02022738();
extern u32 func_0202291c();
extern u32 func_02022994();
extern u32 func_020269b8();
extern u32 func_ov003_020555b4();
extern u32 func_ov003_020632e8();
extern u32 func_ov003_020638a8();
asm void func_ov003_020943bc(void)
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
    add r1, sp, #8
    mov r2, #0x30
    add r5, r6, r3
    add r4, r6, r4
    bl func_020269b8
    ldr r7, =0x04000060
    ldr r1, =0x04000448
    ldrh r2, [r7]
    mov r3, #1
    ldr r0, =data_ov003_020eb338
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
    ldr r0, =data_ov003_020eb344
    str r12, [lr, #8]
    add r7, sp, #0x68
    ldmia r0, {r0, r1, r2}
    stmia r7, {r0, r1, r2}
    mov r0, r8
    mov r1, r7
    mov r2, lr
    str r12, [sp]
    bl func_02022994
    ldr r1, =0x040004c8
    mov r2, #0x80000
    str r2, [r1]
    ldr r2, =0x00007fff
    ldr r1, =0x040004cc
    add r0, r6, #0x300
    str r2, [r1]
    ldrh r0, [r0, #0x50]
    cmp r0, #0
    bne L945f8
    ldrh r0, [r4, #2]
    cmp r0, #7
    addne sp, sp, #0x78
    ldmneia sp!, {r4, r5, r6, r7, r8, lr}
    bxne lr
    bl func_02022738
    ldr r0, =0x04000444
    mov r2, #0
    str r2, [r0]
    ldrsh r0, [r4, #0xa]
    ldr r3, =data_0203d908
    ldr r7, =0x04000440
    mov r0, r0, asr #4
    mov r1, r0, lsl #1
    add r0, r1, #1
    mov r6, r1, lsl #1
    mov r1, r0, lsl #1
    ldrsh r0, [r3, r6]
    ldrsh r1, [r3, r1]
    ldr r6, =0x04000454
    mov r3, #2
    str r2, [r7]
    str r2, [r6]
    str r3, [r7]
    str r2, [r6]
    mov r3, #0x80
    strh r2, [sp, #0x3c]
    strh r3, [sp, #0x44]
    strh r3, [sp, #0x46]
    strh r3, [sp, #0x48]
    strh r3, [sp, #0x4a]
    ldrh r3, [r5, #0x1a]
    ldr r5, =0x84210843
    ldr r6, =0x0400046c
    strh r3, [sp, #0x4c]
    ldrh r7, [r4, #0x14]
    mov r12, r7, lsl #0xc
    smull r3, lr, r5, r12
    add lr, lr, r7, lsl #12
    mov lr, lr, asr #4
    mov r3, r12, lsr #0x1f
    add lr, r3, lr
    add r3, lr, #0x800
    str r3, [r6]
    str r3, [r6]
    str r2, [r6]
    ldrh r2, [r4, #0x14]
    cmp r2, #0
    addne r3, r4, #0x14
    ldrneh r2, [r3]
    subne r2, r2, #1
    strneh r2, [r3]
    ldrh r2, [r4, #0x14]
    cmp r2, #0
    addne r3, r4, #0x14
    ldrneh r2, [r3]
    subne r2, r2, #1
    strneh r2, [r3]
    ldrh r2, [r4, #0x14]
    cmp r2, #0
    addne r3, r4, #0x14
    ldrneh r2, [r3]
    subne r2, r2, #1
    strneh r2, [r3]
    ldrsh r2, [r4, #0xa]
    cmp r2, #0
    addgt r5, r4, #0xa
    ldrgtsh r3, [r5]
    ldrgt r2, =0x00000555
    subgt r2, r3, r2
    strgth r2, [r5]
    ldrsh r2, [r4, #0xa]
    cmp r2, #0
    movlt r2, #0
    strlth r2, [r4, #0xa]
    bl func_0202291c
    mov r0, #1
    mov r1, #0xdc
    bl func_ov003_020555b4
    ldr r3, =0x04000470
    mov r1, #0
    str r1, [r3]
    str r0, [r3]
    add r2, sp, #0x38
    mov r0, r1
    str r1, [r3]
    bl func_ov003_020632e8
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    add sp, sp, #0x78
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L945f8:
    ldrh r0, [r4, #0x22]
    cmp r0, #7
    addne sp, sp, #0x78
    ldmneia sp!, {r4, r5, r6, r7, r8, lr}
    bxne lr
    bl func_02022738
    ldr r0, =0x04000444
    mov r2, #0
    str r2, [r0]
    ldrsh r0, [r4, #0x2a]
    ldr r3, =data_0203d908
    ldr r7, =0x04000440
    mov r0, r0, asr #4
    mov r1, r0, lsl #1
    add r0, r1, #1
    mov r6, r1, lsl #1
    mov r1, r0, lsl #1
    ldrsh r0, [r3, r6]
    ldrsh r1, [r3, r1]
    ldr r6, =0x04000454
    mov r3, #2
    str r2, [r7]
    str r2, [r6]
    str r3, [r7]
    str r2, [r6]
    mov r6, #0x40
    mov r3, #1
    strh r6, [sp, #0x44]
    strh r6, [sp, #0x46]
    strh r6, [sp, #0x48]
    strh r6, [sp, #0x4a]
    strh r3, [sp, #0x3c]
    ldrh r3, [r5, #0x1a]
    ldr r5, =0x84210843
    ldr r6, =0x0400046c
    strh r3, [sp, #0x4c]
    ldrh r12, [r4, #0x34]
    mov lr, r12, lsl #0xc
    smull r3, r7, r5, lr
    add r7, r7, r12, lsl #12
    mov r7, r7, asr #4
    mov r3, lr, lsr #0x1f
    add r7, r3, r7
    add r3, r7, #0x1000
    str r3, [r6]
    str r3, [r6]
    str r2, [r6]
    ldrh r2, [r4, #0x34]
    cmp r2, #0
    addne r3, r4, #0x34
    ldrneh r2, [r3]
    subne r2, r2, #1
    strneh r2, [r3]
    ldrh r2, [r4, #0x34]
    cmp r2, #0
    addne r3, r4, #0x34
    ldrneh r2, [r3]
    subne r2, r2, #1
    strneh r2, [r3]
    ldrh r2, [r4, #0x34]
    cmp r2, #0
    addne r3, r4, #0x34
    ldrneh r2, [r3]
    subne r2, r2, #1
    strneh r2, [r3]
    ldrsh r2, [r4, #0x2a]
    cmp r2, #0
    addgt r5, r4, #0x2a
    ldrgtsh r3, [r5]
    ldrgt r2, =0x00000555
    subgt r2, r3, r2
    strgth r2, [r5]
    ldrsh r2, [r4, #0x2a]
    cmp r2, #0
    movlt r2, #0
    strlth r2, [r4, #0x2a]
    bl func_0202291c
    mov r0, #1
    mov r1, #0xb0
    bl func_ov003_020555b4
    ldr r3, =0x04000470
    mov r1, #0
    str r1, [r3]
    str r0, [r3]
    add r2, sp, #0x38
    mov r0, r1
    str r1, [r3]
    bl func_ov003_020638a8
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    add sp, sp, #0x78
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}