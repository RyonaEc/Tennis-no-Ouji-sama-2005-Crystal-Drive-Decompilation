#include "types.h"

extern u8 data_0203d908[];
extern u8 data_ov003_020dc178[];
extern u8 data_ov003_020eb350[];
extern u8 data_ov003_020eb35c[];
extern u8 data_ov003_020eb720[];
extern u32 func_02022738();
extern u32 func_0202291c();
extern u32 func_02022994();
extern u32 func_020269b8();
extern u32 func_ov003_020555b4();
extern u32 func_ov003_020632e8();
asm void func_ov003_020978f8(void)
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
    ldr r0, =data_ov003_020eb350
    bic r2, r2, #0x3000
    orr r2, r2, #8
    strh r2, [r7]
    str r3, [r1]
    add lr, sp, #0x50
    ldmia r0, {r0, r1, r2}
    stmia lr, {r0, r1, r2}
    add r12, sp, #0x5c
    mov r8, #0
    str r8, [r12]
    str r8, [r12, #4]
    ldr r0, =data_ov003_020eb35c
    str r8, [r12, #8]
    add r7, sp, #0x68
    ldmia r0, {r0, r1, r2}
    stmia r7, {r0, r1, r2}
    mov r0, lr
    mov r1, r7
    mov r2, r12
    str r8, [sp]
    bl func_02022994
    ldr r0, =0x040004c8
    mov r1, #0x80000
    str r1, [r0]
    ldr r1, =0x00007fff
    ldr r0, =0x040004cc
    str r1, [r0]
    ldrh r0, [r4, #2]
    cmp r0, #7
    addne sp, sp, #0x78
    ldmneia sp!, {r4, r5, r6, r7, r8, lr}
    bxne lr
    bl func_02022738
    mov r2, r8
    ldr r0, =0x04000444
    ldr r3, =data_0203d908
    str r2, [r0]
    ldrsh r0, [r4, #0xa]
    ldr r8, =0x04000440
    ldr r12, =0x0400046c
    mov r0, r0, asr #4
    mov r1, r0, lsl #1
    add r0, r1, #1
    mov r7, r1, lsl #1
    mov r1, r0, lsl #1
    ldrsh r0, [r3, r7]
    ldrsh r1, [r3, r1]
    ldr r7, =0x04000454
    mov r3, #2
    str r2, [r8]
    str r2, [r7]
    str r3, [r8]
    str r2, [r7]
    mov r3, #0x80
    strh r2, [sp, #0x3c]
    strh r3, [sp, #0x44]
    strh r3, [sp, #0x46]
    strh r3, [sp, #0x48]
    strh r3, [sp, #0x4a]
    ldrh r3, [r5, #0x1a]
    ldr r5, =0x84210843
    strh r3, [sp, #0x4c]
    ldrh lr, [r4, #0x14]
    mov r7, lr, lsl #0xc
    smull r3, r8, r5, r7
    add r8, r8, lr, lsl #12
    mov r8, r8, asr #4
    mov r3, r7, lsr #0x1f
    add r8, r3, r8
    rsb r3, r8, #0x1000
    str r3, [r12]
    str r3, [r12]
    str r2, [r12]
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
    mov r1, #0xd0
    bl func_ov003_020555b4
    add r1, r6, #0x8800
    ldrh r2, [r1, #0xa]
    mov r4, r0
    ldr r1, =data_ov003_020dc178
    mov r0, r2, lsl #1
    ldrsh r1, [r1, r0]
    mov r0, #0
    add r1, r1, r1, lsr #31
    mov r1, r1, asr #1
    rsb r1, r1, #0x80
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    ldr r1, =0x04000470
    str r0, [r1]
    str r4, [r1]
    mov r0, #0
    str r0, [r1]
    ldrh r1, [sp, #0x4c]
    cmp r1, #0
    beq L97b4c
    add r2, sp, #0x38
    mov r1, r0
    bl func_ov003_020632e8
L97b4c:
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    add sp, sp, #0x78
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}