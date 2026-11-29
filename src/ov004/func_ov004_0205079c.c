#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov004_020640d8[];
extern u8 data_ov004_020642b8[];
extern u8 data_ov004_02064498[];
extern u8 data_ov004_020690a8[];
extern u32 func_02017b60();
extern u32 func_020269b8();
extern u32 func_ov004_02052f8c();
extern u32 func_ov004_0205312c();
asm void func_ov004_0205079c(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r12, =data_ov004_020690a8
    mov r5, #0
    mov lr, r5
    cmp r1, #0
    ldr r4, [sp, #0x14]
    ldr r12, [r12]
    beq L507d8
    cmp r1, #1
    beq L507e4
    cmp r1, #2
    ldreq lr, [r12, #0xa0]
    ldreq r5, =data_ov004_020640d8
    b L507ec
L507d8:
    ldr lr, [r12, #0x9c]
    ldr r5, =data_ov004_020642b8
    b L507ec
L507e4:
    ldr lr, [r12, #0xa0]
    ldr r5, =data_ov004_02064498
L507ec:
    ldr r1, [r5, r0, lsl #3]
    add r12, r5, r0, lsl #3
    add r0, lr, r1
    str r0, [r4, #8]
    ldr r1, [r12, #4]
    mov r0, #0x400
    add r1, lr, r1
    str r1, [r4, #0x10]
    str r0, [r4, #0x20]
    mov r12, #0x20
    str r12, [r4, #0x28]
    str r3, [r4, #0x68]
    str r2, [r4, #0x64]
    mov r0, #0
    str r0, [r4, #0x14]
    str r0, [r4, #0x18]
    str r0, [r4, #0x1c]
    str r0, [r4, #0x6c]
    str r0, [r4, #0x74]
    str r0, [r4, #0x78]
    mov r0, #8
    strh r0, [r4, #0x92]
    mov r0, #1
    strh r0, [r4, #0x90]
    ldrh r3, [r4, #0x90]
    mov r0, #6
    ldr r2, =data_02042a68
    mul r1, r3, r0
    ldr r0, [r2]
    mov r2, r12
    bl func_02017b60
    str r0, [r4, #0x94]
    mov r0, #0
    strh r0, [sp]
    ldrh r3, [r4, #0x90]
    mov r1, #6
    ldrh r0, [sp]
    mul r2, r3, r1
    ldr r1, [r4, #0x94]
    bl func_020269b8
    ldr r0, [r4, #0x94]
    ldr r1, =0x0000f3ff
    ldrh r2, [r0]
    add lr, r0, #2
    ldr r3, =0x0000f3ff
    and r1, r2, r1
    strh r1, [r0]
    ldr r1, [r4, #0x18]
    cmp r1, #0
    ldrneh r1, [r0]
    orrne r1, r1, #0xc00
    strneh r1, [r0]
    ldrh r2, [r0]
    ldr r1, =0x0000efff
    and r1, r2, r1
    strh r1, [r0]
    ldr r1, [r4, #0x1c]
    cmp r1, #0
    ldrneh r1, [r0]
    orrne r1, r1, #0x1000
    strneh r1, [r0]
    ldrh r2, [r0]
    ldr r1, =0x0000dfff
    and r1, r2, r1
    strh r1, [r0]
    ldr r1, [r4, #0x14]
    cmp r1, #0
    ldrneh r1, [r0]
    orrne r1, r1, #0x2000
    strneh r1, [r0]
    ldrh r2, [r0]
    add r1, r0, #4
    orr r2, r2, #0x8000
    strh r2, [r0]
    ldrh r12, [lr]
    ldr r2, =0x00000fff
    orr r12, r12, #0xc000
    strh r12, [lr]
    ldr lr, [r4, #0x64]
    ldr r12, [sp, #0x10]
    strh lr, [r0, #4]
    ldrh lr, [r1]
    mov r0, r4
    and r2, lr, r2
    strh r2, [r1]
    ldr r2, [r4, #0x68]
    ldrh lr, [r1]
    mov r2, r2, lsl #0x1c
    orr r2, lr, r2, lsr #16
    strh r2, [r1]
    ldrh r2, [r1]
    and r2, r2, r3
    strh r2, [r1]
    ldr r2, [r4, #0x6c]
    ldrh r3, [r1]
    mov r2, r2, lsl #0x1a
    orr r2, r3, r2, lsr #16
    strh r2, [r1]
    str r12, [r4, #0x84]
    ldr r1, [r4, #0x20]
    mov r1, r1, asr #6
    strh r1, [r4, #0x2c]
    bl func_ov004_02052f8c
    ldr r1, [r4, #0x28]
    mov r0, r4
    mov r1, r1, asr #5
    strh r1, [r4, #0x2e]
    bl func_ov004_0205312c
    mov r0, #1
    str r0, [r4]
    str r0, [r4, #0x70]
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}