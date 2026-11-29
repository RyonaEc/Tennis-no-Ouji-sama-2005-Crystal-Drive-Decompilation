#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0208ae20();
asm void func_ov002_0208b0e0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    ldr r1, =data_ov002_02102070
    mov r3, #0xd
    ldr r5, [r1]
    ldr r2, =0x06606580
    add r1, r5, #0x4000
    ldr r4, [r1, #0xfe0]
    add r0, r5, r0, lsl #2
    ldrh r4, [r4, #4]
    ldr r0, [r0, #0xd4]
    ldr r5, [r1, #0xfdc]
    str r0, [sp, #0x10]
    mov r0, r4, lsl #2
    ldrh r4, [r5, r0]
    ldr r5, [r1, #0xfd8]
    mov r0, #1
    str r3, [sp]
    str r2, [sp, #4]
    str r0, [sp, #8]
    mov sb, #0
    str sb, [sp, #0xc]
    mov r0, r4, lsl #2
    ldrh r2, [r5, r0]
    ldr r1, [r1, #0xfd4]
    mov r0, #0x14
    mla r1, r2, r0, r1
    add r0, r5, r4, lsl #2
    mov r2, #0x69
    mov r3, #0xa4
    bl func_ov002_0208ae20
    ldr r0, [sp, #0x10]
    bl func_02034148
    movs r10, r0
    bne L8b1ec
    ldr r0, =data_ov002_02102070
    add sb, sb, #1
    ldr r1, [r0]
    rsb r0, sb, #9
    add r1, r1, #0x4000
    ldr r2, [r1, #0xfe0]
    mov r0, r0, lsl #3
    ldrh r2, [r2, #0x18]
    add r3, r0, #0x5d
    ldr r4, [r1, #0xfdc]
    mov r0, r2, lsl #2
    ldrh r0, [r4, r0]
    ldr r2, [r1, #0xfd8]
    mov r5, #0xd
    ldr r4, =0x06606580
    str r5, [sp]
    str r4, [sp, #4]
    mov r4, #1
    str r4, [sp, #8]
    mov r4, #0
    str r4, [sp, #0xc]
    mov r4, r0, lsl #2
    ldrh r4, [r2, r4]
    ldr r5, [r1, #0xfd4]
    mov r1, #0x14
    mov r3, r3, lsl #0x10
    mla r1, r4, r1, r5
    add r0, r2, r0, lsl #2
    mov r2, r3, lsr #0x10
    mov r3, #0xad
    bl func_ov002_0208ae20
    b L8b2b4
L8b1ec:
    cmp r10, #0
    ble L8b2b4
    ldr r4, =0x66666667
    mov r8, #0xd
    mov r7, #1
    mov r6, sb
    mov r5, #0xad
L8b208:
    smull r0, r2, r4, r10
    ldr r0, =data_ov002_02102070
    mov r2, r2, asr #2
    mov r1, r10, lsr #0x1f
    add r2, r1, r2
    ldr r1, =0x0000000a
    ldr r0, [r0]
    smull r2, lr, r1, r2
    add r3, r0, #0x4000
    ldr r12, [r3, #0xfe0]
    sub r2, r10, r2
    add r1, r12, r2, lsl #2
    ldrh r12, [r1, #0x18]
    ldr r0, [r3, #0xfdc]
    ldr r11, [r3, #0xfd8]
    mov r12, r12, lsl #2
    ldrh r0, [r0, r12]
    ldr r12, =0x06606580
    add sb, sb, #1
    str r8, [sp]
    str r12, [sp, #4]
    str r7, [sp, #8]
    str r6, [sp, #0xc]
    ldr r12, [r3, #0xfd4]
    mov r3, r0, lsl #2
    add r0, r11, r0, lsl #2
    ldrh r11, [r11, r3]
    mov r1, #0x14
    rsb r2, sb, #9
    mov r2, r2, lsl #3
    add r2, r2, #0x5d
    mov r2, r2, lsl #0x10
    mla r1, r11, r1, r12
    mov r2, r2, lsr #0x10
    mov r3, r5
    bl func_ov002_0208ae20
    mov r1, r10
    smull r0, r10, r4, r1
    mov r0, r1, lsr #0x1f
    mov r10, r10, asr #2
    add r10, r0, r10
    cmp r10, #0
    bgt L8b208
L8b2b4:
    ldr r0, =data_ov002_02102070
    mov r1, #0x14
    ldr r0, [r0]
    cmp sb, #9
    add r0, r0, #0x4000
    ldr r2, [r0, #0xfe0]
    ldr r4, [r0, #0xfdc]
    ldrh r3, [r2, #0x14]
    ldr r5, [r0, #0xfd8]
    ldr r2, [r0, #0xfd4]
    mov r0, r3, lsl #2
    ldrh r3, [r4, r0]
    mov r8, #9
    mov r0, r3, lsl #2
    ldrh r0, [r5, r0]
    add r7, r5, r3, lsl #2
    mla r10, r0, r1, r2
    bge L8b350
    mov r6, #0xd
    mov r5, #1
    mov r4, #0
    mov r11, #0xad
L8b30c:
    rsb r0, r8, #9
    mov r0, r0, lsl #3
    add r1, r0, #0x5d
    ldr r0, =0x06606580
    mov r2, r1, lsl #0x10
    str r6, [sp]
    str r0, [sp, #4]
    str r5, [sp, #8]
    mov r0, r7
    mov r1, r10
    mov r3, r11
    mov r2, r2, lsr #0x10
    str r4, [sp, #0xc]
    bl func_ov002_0208ae20
    sub r8, r8, #1
    cmp r8, sb
    bgt L8b30c
L8b350:
    ldr r0, [sp, #0x10]
    cmp r0, #0
    addge sp, sp, #0x14
    ldmgeia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxge lr
    ldr r0, =data_ov002_02102070
    mov r6, #0xd
    ldr r0, [r0]
    ldr r5, =0x06606580
    add r1, r0, #0x4000
    ldr r0, [r1, #0xfe0]
    ldr r3, [r1, #0xfdc]
    ldrh r2, [r0, #0x40]
    ldr r0, [r1, #0xfd8]
    mov r4, #1
    mov r2, r2, lsl #2
    ldrh r7, [r3, r2]
    mov r3, #0
    mov r2, #0x14
    str r6, [sp]
    str r5, [sp, #4]
    str r4, [sp, #8]
    str r3, [sp, #0xc]
    mov r3, r7, lsl #2
    ldrh r3, [r0, r3]
    ldr r1, [r1, #0xfd4]
    add r0, r0, r7, lsl #2
    mla r1, r3, r2, r1
    mov r2, #0x55
    mov r3, #0xad
    bl func_ov002_0208ae20
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}