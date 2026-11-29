#include "types.h"

extern u8 data_ov002_020fd41c[];
extern u8 data_ov002_02100a14[];
extern u8 data_ov002_02100a80[];
extern u8 data_ov002_02102070[];
extern u8 data_ov002_02102074[];
extern u32 func_02029768();
extern u32 func_ov002_0208de0c();
extern u32 func_ov002_0208efac();
asm void func_ov002_0208de3c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    ldr r0, =data_ov002_02102070
    add r4, sp, #4
    ldr r10, [r0]
    mov r5, #0
    str r5, [r4]
    str r5, [r4, #4]
    str r5, [r4, #8]
    str r5, [r4, #0xc]
    ldr r0, =0x00004f4c
    str r5, [r4, #0x10]
    str r5, [r4, #0x14]
    add r0, r10, r0
    str r5, [r4, #0x18]
    str r0, [sp]
    mov r6, #0x2d
    mov r7, #0x2f
L8de84:
    add r8, r10, r5
    ldrb r0, [r8, #0x90]
    cmp r0, #0
    beq L8ded0
    mov r1, r4
    bl func_ov002_0208de0c
    ldrb r0, [r8, #0x90]
    cmp r0, #0x2d
    beq L8deb4
    cmp r0, #0x2f
    beq L8dec4
    b L8ded0
L8deb4:
    mov r0, r7
    mov r1, r4
    bl func_ov002_0208de0c
    b L8ded0
L8dec4:
    mov r0, r6
    mov r1, r4
    bl func_ov002_0208de0c
L8ded0:
    add r5, r5, #1
    cmp r5, #4
    blt L8de84
    ldrb r0, [r10, #0xbc]
    cmp r0, #1
    bne L8df68
    mov r7, #0
    add r6, sp, #4
    mov r11, r7
    mov r4, #0x2d
    mov r5, #0x2f
L8defc:
    mov sb, r11
L8df00:
    add r8, r10, sb
    ldrb r0, [r8, #0xc7]
    cmp r0, #0
    beq L8df4c
    mov r1, r6
    bl func_ov002_0208de0c
    ldrb r0, [r8, #0xc7]
    cmp r0, #0x2d
    beq L8df30
    cmp r0, #0x2f
    beq L8df40
    b L8df4c
L8df30:
    mov r0, r5
    mov r1, r6
    bl func_ov002_0208de0c
    b L8df4c
L8df40:
    mov r0, r4
    mov r1, r6
    bl func_ov002_0208de0c
L8df4c:
    add sb, sb, #1
    cmp sb, #3
    blt L8df00
    add r7, r7, #1
    cmp r7, #2
    add r10, r10, #3
    blt L8defc
L8df68:
    ldr r0, =data_ov002_02100a14
    bl func_02029768
    ldr r1, =0x0003a95c
    ldr r0, [sp]
    ldr r4, =data_ov002_02100a80
    ldr r11, =data_ov002_02102074
    mov r6, #0
    add r7, r0, r1
    mov r5, #0x2e800
L8df8c:
    add r0, sp, #4
    ldr r3, [r0, r6, lsl #2]
    cmp r3, #0
    beq L8e160
    mov r0, #0xc
    mul r1, r3, r0
    mov r0, r3, lsl #1
    sub r10, r0, #1
    ldr r0, =data_ov002_020fd41c
    mov r2, r5
    ldr r0, [r0, r1]
    mov r1, r7
    add sb, r10, #1
    add r8, r3, #1
    bl func_ov002_0208efac
    mov r0, #0x30
    mul r12, r10, r0
    add r10, r7, #4
    ldr r1, [r10, #4]
    mul r2, sb, r0
    add r0, r7, r1
    add r3, r4, r12
    str r0, [r3, #0x10]
    ldr r0, [r10, #0xc]
    add r1, r4, r2
    add r0, r7, r0
    str r0, [r3, #0x14]
    ldr sb, [r10, #0x14]
    add r0, r11, r8, lsl #5
    add sb, r7, sb
    str sb, [r3, #0x18]
    ldr sb, [r10, #0x1c]
    add sb, r7, sb
    str sb, [r3, #0xc]
    ldr sb, [r10, #0x24]
    add sb, r7, sb
    str sb, [r3, #8]
    ldr sb, [r10, #0x2c]
    add sb, r7, sb
    str sb, [r3, #4]
    ldr sb, [r10, #0x30]
    mov sb, sb, lsr #2
    strh sb, [r3, #0x1c]
    ldr sb, [r10, #0x34]
    add sb, r7, sb
    str sb, [r4, r12]
    ldr sb, [r10, #0x3c]
    add sb, r7, sb
    str sb, [r1, #0x10]
    ldr sb, [r10, #0x44]
    add sb, r7, sb
    str sb, [r1, #0x14]
    ldr sb, [r10, #0x4c]
    add sb, r7, sb
    str sb, [r1, #0x18]
    ldr sb, [r10, #0x54]
    add sb, r7, sb
    str sb, [r1, #0xc]
    ldr sb, [r10, #0x5c]
    add sb, r7, sb
    str sb, [r1, #8]
    ldr sb, [r10, #0x64]
    add sb, r7, sb
    str sb, [r1, #4]
    ldr sb, [r10, #0x68]
    mov sb, sb, lsr #2
    strh sb, [r1, #0x1c]
    ldr sb, [r10, #0x6c]
    add sb, r7, sb
    str sb, [r4, r2]
    ldr r2, [r10, #0x74]
    add r2, r7, r2
    str r2, [r0, #0x10]
    ldr r2, [r10, #0x7c]
    add r2, r7, r2
    str r2, [r0, #0x14]
    ldr r2, [r10, #0x84]
    add r2, r7, r2
    str r2, [r0, #0xc]
    ldr r2, [r10, #0x8c]
    add r2, r7, r2
    str r2, [r0, #8]
    ldr r2, [r10, #0x94]
    add r2, r7, r2
    str r2, [r0, #4]
    ldr r2, [r10, #0x98]
    mov r2, r2, lsr #2
    strh r2, [r0, #0x18]
    ldr r2, [r10, #0x9c]
    add r2, r7, r2
    str r2, [r11, r8, lsl #5]
    ldr r2, [r10, #0xa4]
    add r2, r7, r2
    str r2, [r0, #0x1c]
    ldr r0, [r10, #0xac]
    add r0, r7, r0
    str r0, [r3, #0x20]
    ldr r0, [r10, #0xb4]
    add r0, r7, r0
    str r0, [r3, #0x24]
    ldr r0, [r3, #0x20]
    str r0, [r1, #0x20]
    ldr r0, [r3, #0x24]
    str r0, [r1, #0x24]
    ldr r0, [r7]
    cmp r0, #0x17
    bls L8e160
    ldr r0, [r10, #0xbc]
    add r0, r7, r0
    str r0, [r3, #0x28]
    ldr r0, [r10, #0xc4]
    add r0, r7, r0
    str r0, [r3, #0x2c]
    ldr r0, [r3, #0x28]
    str r0, [r1, #0x28]
    ldr r0, [r3, #0x2c]
    str r0, [r1, #0x2c]
L8e160:
    add r6, r6, #1
    cmp r6, #7
    add r7, r7, #0x2e800
    blt L8df8c
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}