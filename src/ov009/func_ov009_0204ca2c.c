#include "types.h"

extern u8 data_ov009_02054e60[];
extern u8 data_ov009_02054f80[];
extern u8 data_ov009_02054f84[];
extern u32 func_020297bc();
extern u32 func_02029828();
extern u32 func_020298e4();
extern u32 func_02029930();
extern u32 func_02029c8c();
asm void func_ov009_0204ca2c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    ldr r1, =data_ov009_02054e60
    mov r10, r0
    ldr r3, [r1]
    ldr r2, [r1, #4]
    ldr r0, =data_ov009_02054f84
    add r1, sp, #0x18
    add r7, r10, #1
    str r3, [sp, #0x18]
    str r2, [sp, #0x1c]
    ldr sb, [r0]
    ldr r0, [r1, r10, lsl #2]
    cmp r10, r7
    str r0, [sp]
    bge L4ccc4
    mov r0, #8
    str r0, [sp, #8]
    mov r0, #4
    str r0, [sp, #0xc]
    mov r0, #7
    str r0, [sp, #0x14]
    mov r0, #6
    str r0, [sp, #0x10]
    mov r0, #2
    add r6, sb, #0x234
    mov r5, #0
    mov r4, #0x10000
    str r0, [sp, #4]
    mov r11, #1
L4caa4:
    add r2, sb, #0x200
    ldrh r0, [r2, #0x18]
    cmp r0, #0
    bne L4cb04
    add r0, sb, #0x234
    bl func_02029c8c
    ldr r1, [sp]
    add r0, sb, #0x234
    bl func_02029930
    add r1, sb, #0x200
    strh r0, [r1, #0x16]
    strh r11, [r1, #0x18]
    ldrh r0, [r1, #0x16]
    cmp r0, #0
    bne L4ccb8
    add r0, sb, #0x234
    bl func_020298e4
    add r0, sb, #0x200
    mov r1, #0
    strh r1, [r0, #0x18]
    add sp, sp, #0x24
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L4cb04:
    cmp r0, #2
    ldreq r0, [sp, #4]
    streqh r0, [r2, #0x18]
    beq L4ccb8
    cmp r0, #3
    bne L4cb98
    ldrh r0, [r2, #0x16]
    cmp r0, #0
    beq L4cb78
    mov r0, r6
    mov r1, r5
    mov r2, r5
    bl func_020297bc
    ldr r1, [sp, #8]
    mov r0, r6
    mov r2, r5
    bl func_020297bc
    add r0, sb, #0x234
    mov r1, r5
    mov r2, r5
    bl func_020297bc
    add r0, sb, #0x234
    mov r1, r5
    mov r2, r5
    bl func_020297bc
    ldr r0, [sp, #0xc]
    add r1, sb, #0x200
    strh r0, [r1, #0x18]
    b L4cb90
L4cb78:
    mov r0, #0
    strh r0, [r2, #0x18]
    add sp, sp, #0x24
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L4cb90:
    str r5, [sb, #0x220]
    b L4ccb8
L4cb98:
    cmp r0, #1
    bne L4cbd0
    ldr r3, [sb, #0x258]
    ldr r1, [sb, #0x254]
    add r0, sb, #0x234
    sub r1, r3, r1
    str r1, [sb, #0x224]
    ldr r1, [sp, #0x10]
    strh r1, [r2, #0x18]
    mov r1, r5
    mov r2, r5
    str r5, [sb, #0x22c]
    bl func_020297bc
    b L4ccb8
L4cbd0:
    cmp r0, #6
    bne L4cc8c
    cmp r10, #0
    ldr r0, [sb, #0x22c]
    mov r8, r0, lsl #0xe
    bne L4cc08
    ldr r1, =data_ov009_02054f80
    add r0, sb, #0x234
    ldr r2, [r1]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r4
    bl func_02029828
    str r0, [sb, #0x220]
L4cc08:
    cmp r10, #1
    bne L4cc30
    ldr r1, =data_ov009_02054f80
    add r3, r8, #0x14000
    ldr r1, [r1]
    add r0, sb, #0x234
    mov r2, r4
    add r1, r1, r3, lsl #2
    bl func_02029828
    str r0, [sb, #0x220]
L4cc30:
    ldr r1, [sb, #0x228]
    ldr r0, [sb, #0x224]
    cmp r1, r0
    ble L4cc58
    ldr r0, [sp, #0x14]
    add r1, sb, #0x200
    strh r0, [r1, #0x18]
    str r5, [sb, #0x22c]
    str r5, [sb, #0x228]
    b L4ccb8
L4cc58:
    add r1, sb, #0x228
    ldr r0, [r1]
    add r2, sb, #0x22c
    add r0, r0, #0x10000
    str r0, [r1]
    ldr r0, [r2]
    add r1, sb, #0x300
    add r0, r0, #1
    str r0, [r2]
    ldr r0, =0x04000006
    ldrh r0, [r0]
    strh r0, [r1, #0x46]
    b L4ccb8
L4cc8c:
    cmp r0, #7
    bne L4ccb8
    add r0, sb, #0x234
    bl func_020298e4
    add r0, sb, #0x200
    mov r1, #0
    strh r1, [r0, #0x18]
    add sp, sp, #0x24
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L4ccb8:
    add r10, r10, #1
    cmp r10, r7
    blt L4caa4
L4ccc4:
    mov r0, #0
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}