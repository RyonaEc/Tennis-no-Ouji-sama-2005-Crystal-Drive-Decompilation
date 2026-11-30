#include "types.h"

extern u8 data_ov005_020c9438[];
extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c9744[];
extern u32 func_020297bc();
extern u32 func_02029828();
extern u32 func_020298e4();
extern u32 func_02029930();
extern u32 func_02029c8c();
asm void func_ov005_0204d55c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xa4
    ldr r1, =data_ov005_020c9740
    ldr r6, =data_ov005_020c9438
    ldr sb, [r1]
    add r5, sp, #0x1c
    mov r10, r0
    mov r4, #8
L4d57c:
    ldmia r6!, {r0, r1, r2, r3}
    stmia r5!, {r0, r1, r2, r3}
    subs r4, r4, #1
    bne L4d57c
    ldr r1, [r6]
    add r11, r10, #1
    add r0, sp, #0x1c
    str r1, [r5]
    ldr r0, [r0, r10, lsl #2]
    cmp r10, r11
    str r0, [sp]
    bge L4dc5c
    mov r0, #8
    str r0, [sp, #0xc]
    mov r0, #4
    str r0, [sp, #0x10]
    mov r0, #7
    str r0, [sp, #0x18]
    mov r0, #6
    str r0, [sp, #0x14]
    mov r0, #2
    str r0, [sp, #8]
    mov r0, #1
    ldr r4, =data_ov005_020c9744
    add r7, sb, #0x23c
    mov r6, #0
    mov r5, #0x10000
    str r0, [sp, #4]
L4d5ec:
    add r2, sb, #0x200
    ldrh r0, [r2, #0x20]
    cmp r0, #0
    bne L4d650
    add r0, sb, #0x23c
    bl func_02029c8c
    ldr r1, [sp]
    add r0, sb, #0x23c
    bl func_02029930
    add r1, sb, #0x200
    strh r0, [r1, #0x1e]
    ldr r0, [sp, #4]
    strh r0, [r1, #0x20]
    ldrh r0, [r1, #0x1e]
    cmp r0, #0
    bne L4dc50
    add r0, sb, #0x23c
    bl func_020298e4
    add r0, sb, #0x200
    mov r1, #0
    strh r1, [r0, #0x20]
    add sp, sp, #0xa4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L4d650:
    cmp r0, #2
    ldreq r0, [sp, #8]
    streqh r0, [r2, #0x20]
    beq L4dc50
    cmp r0, #3
    bne L4d6e4
    ldrh r0, [r2, #0x1e]
    cmp r0, #0
    beq L4d6c4
    mov r0, r7
    mov r1, r6
    mov r2, r6
    bl func_020297bc
    ldr r1, [sp, #0xc]
    mov r0, r7
    mov r2, r6
    bl func_020297bc
    add r0, sb, #0x23c
    mov r1, r6
    mov r2, r6
    bl func_020297bc
    add r0, sb, #0x23c
    mov r1, r6
    mov r2, r6
    bl func_020297bc
    ldr r0, [sp, #0x10]
    add r1, sb, #0x200
    strh r0, [r1, #0x20]
    b L4d6dc
L4d6c4:
    mov r0, #0
    strh r0, [r2, #0x20]
    add sp, sp, #0xa4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L4d6dc:
    str r6, [sb, #0x228]
    b L4dc50
L4d6e4:
    cmp r0, #1
    bne L4d71c
    ldr r3, [sb, #0x260]
    ldr r1, [sb, #0x25c]
    add r0, sb, #0x23c
    sub r1, r3, r1
    str r1, [sb, #0x22c]
    ldr r1, [sp, #0x14]
    strh r1, [r2, #0x20]
    mov r1, r6
    mov r2, r6
    str r6, [sb, #0x234]
    bl func_020297bc
    b L4dc50
L4d71c:
    cmp r0, #6
    bne L4dc24
    cmp r10, #0
    ldr r0, [sb, #0x234]
    mov r8, r0, lsl #0xe
    bne L4d74c
    add r0, sb, #0x23c
    ldr r1, [r4]
    mov r2, r5
    add r1, r1, r8, lsl #2
    bl func_02029828
    str r0, [sb, #0x228]
L4d74c:
    cmp r10, #1
    bne L4d770
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4d770:
    cmp r10, #2
    bne L4d794
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4d794:
    cmp r10, #3
    bne L4d7b8
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4d7b8:
    cmp r10, #4
    bne L4d7dc
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4d7dc:
    cmp r10, #5
    bne L4d800
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4d800:
    cmp r10, #6
    bne L4d820
    add r0, sb, #0x23c
    ldr r1, [r4]
    mov r2, r5
    add r1, r1, r8, lsl #2
    bl func_02029828
    str r0, [sb, #0x228]
L4d820:
    cmp r10, #7
    bne L4d844
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4d844:
    cmp r10, #8
    bne L4d868
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x30000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4d868:
    cmp r10, #9
    bne L4d88c
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x30000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4d88c:
    cmp r10, #0xa
    bne L4d8b0
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x5c000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4d8b0:
    cmp r10, #0xb
    bne L4d8d4
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4d8d4:
    cmp r10, #0xc
    bne L4d8f8
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x26000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4d8f8:
    cmp r10, #0xd
    bne L4d91c
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4d91c:
    cmp r10, #0xe
    bne L4d940
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x30000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4d940:
    cmp r10, #0xf
    bne L4d964
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4d964:
    cmp r10, #0x10
    bne L4d988
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4d988:
    cmp r10, #0x11
    bne L4d9ac
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x30000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4d9ac:
    cmp r10, #0x12
    bne L4d9d0
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x30000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4d9d0:
    cmp r10, #0x13
    bne L4d9f4
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x30000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4d9f4:
    cmp r10, #0x14
    bne L4da18
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x30000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4da18:
    cmp r10, #0x15
    bne L4da3c
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x30000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4da3c:
    cmp r10, #0x16
    bne L4da60
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x32000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4da60:
    cmp r10, #0x17
    bne L4da84
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x30000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4da84:
    cmp r10, #0x18
    bne L4daa8
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x20000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4daa8:
    cmp r10, #0x19
    bne L4dacc
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4dacc:
    cmp r10, #0x1a
    bne L4daf0
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x27000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4daf0:
    cmp r10, #0x1b
    bne L4db14
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x30000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4db14:
    cmp r10, #0x1c
    bne L4db38
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4db38:
    cmp r10, #0x1d
    bne L4db5c
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4db5c:
    cmp r10, #0x1e
    bne L4db80
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4db80:
    cmp r10, #0x1f
    bne L4dba4
    add r0, sb, #0x23c
    ldr r2, [r4]
    add r1, r8, #0x14000
    add r1, r2, r1, lsl #2
    mov r2, r5
    bl func_02029828
    str r0, [sb, #0x228]
L4dba4:
    cmp r10, #0x20
    bne L4dbc8
    add r1, r8, #0x14000
    add r0, sb, #0x23c
    ldr r3, [r4]
    mov r2, r5
    add r1, r3, r1, lsl #2
    bl func_02029828
    str r0, [sb, #0x228]
L4dbc8:
    ldr r1, [sb, #0x230]
    ldr r0, [sb, #0x22c]
    cmp r1, r0
    ble L4dbf0
    ldr r0, [sp, #0x18]
    add r1, sb, #0x200
    strh r0, [r1, #0x20]
    str r6, [sb, #0x234]
    str r6, [sb, #0x230]
    b L4dc50
L4dbf0:
    add r1, sb, #0x230
    ldr r0, [r1]
    add r2, sb, #0x234
    add r0, r0, #0x10000
    str r0, [r1]
    ldr r0, [r2]
    add r1, sb, #0x4300
    add r0, r0, #1
    str r0, [r2]
    ldr r0, =0x04000006
    ldrh r0, [r0]
    strh r0, [r1, #0x7e]
    b L4dc50
L4dc24:
    cmp r0, #7
    bne L4dc50
    add r0, sb, #0x23c
    bl func_020298e4
    add r0, sb, #0x200
    mov r1, #0
    strh r1, [r0, #0x20]
    add sp, sp, #0xa4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L4dc50:
    add r10, r10, #1
    cmp r10, r11
    blt L4d5ec
L4dc5c:
    mov r0, #0
    add sp, sp, #0xa4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}