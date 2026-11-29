#include "types.h"

extern u8 data_ov002_020fd384[];
extern u8 data_ov002_020fd41c[];
extern u8 data_ov002_020fdd70[];
extern u8 data_ov002_02100a00[];
extern u8 data_ov002_02102070[];
extern u8 data_ov002_021027f4[];
extern u8 data_ov002_02102c00[];
extern u32 func_02029768();
extern u32 func_ov002_0205fe90();
extern u32 func_ov002_0208d8d0();
extern u32 func_ov002_0208efac();
asm void func_ov002_0208d92c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x5c
    ldr r0, =data_ov002_02102070
    mov r8, #0
    ldr r0, [r0]
    add r6, sp, #0x14
    str r8, [r6]
    str r0, [sp, #8]
    add r0, sp, #0x24
    str r8, [r6, #4]
    str r8, [r0]
    str r8, [r0, #4]
    str r8, [r0, #8]
    str r8, [r0, #0xc]
    str r8, [r0, #0x10]
    str r8, [r0, #0x14]
    str r8, [r0, #0x18]
    add r5, sp, #0x1c
    str r8, [r5]
    add r0, sp, #0x40
    str r8, [r5, #4]
    str r8, [r0]
    str r8, [r0, #4]
    str r8, [r0, #8]
    str r8, [r0, #0xc]
    str r8, [r0, #0x10]
    str r8, [r0, #0x14]
    str r8, [r0, #0x18]
    ldr r1, =0x00004f4c
    ldr r0, [sp, #8]
    mov r4, r8
    add r0, r0, r1
    str r0, [sp, #4]
    mov sb, r8
L8d9b4:
    ldr r0, [sp, #8]
    add r0, r0, r8
    ldrb r7, [r0, #0xc5]
    cmp r7, #0
    beq L8d9fc
    mov r0, r4
    mov r1, r8
    mov r2, r7
    bl func_ov002_0205fe90
    sub r1, r7, #1
    mov r1, r1, lsl #1
    add r1, r1, #1
    add r1, r1, r0
    mov r0, r7
    mov r2, r6
    str sb, [sp]
    mov r3, r5
    bl func_ov002_0208d8d0
L8d9fc:
    add r8, r8, #1
    cmp r8, #2
    blt L8d9b4
    ldr r0, [sp, #8]
    mov sb, #0
    str r0, [sp, #0xc]
    add r6, sp, #0x24
    add r11, sp, #0x40
    str sb, [sp, #0x10]
    mov r7, #1
    mov r4, #0x2d
    mov r5, #0x2f
L8da2c:
    ldr r10, [sp, #0x10]
L8da30:
    ldr r0, [sp, #0xc]
    add r0, r0, r10
    ldrb r8, [r0, #0xc7]
    cmp r8, #0
    beq L8dae0
    mov r0, r7
    mov r1, sb
    mov r2, r8
    bl func_ov002_0205fe90
    str r7, [sp]
    sub r1, r8, #1
    mov r1, r1, lsl #1
    add r1, r1, #1
    add r1, r1, r0
    mov r0, r8
    mov r2, r6
    mov r3, r11
    bl func_ov002_0208d8d0
    cmp r8, #0x2d
    beq L8da8c
    cmp r8, #0x2f
    beq L8dab8
    b L8dae0
L8da8c:
    mov r0, r7
    mov r1, sb
    mov r2, r5
    bl func_ov002_0205fe90
    str r7, [sp]
    add r1, r0, #0x5d
    mov r0, r5
    mov r2, r6
    mov r3, r11
    bl func_ov002_0208d8d0
    b L8dae0
L8dab8:
    mov r0, r7
    mov r1, sb
    mov r2, r4
    bl func_ov002_0205fe90
    str r7, [sp]
    add r1, r0, #0x59
    mov r0, r4
    mov r2, r6
    mov r3, r11
    bl func_ov002_0208d8d0
L8dae0:
    add r10, r10, #1
    cmp r10, #3
    blt L8da30
    ldr r0, [sp, #0xc]
    add sb, sb, #1
    add r0, r0, #3
    cmp sb, #2
    str r0, [sp, #0xc]
    blt L8da2c
    ldr r0, [sp, #8]
    ldrb r0, [r0, #0xbc]
    cmp r0, #1
    bne L8dbf4
    mov sb, #0
    add r6, sp, #0x24
    add r11, sp, #0x40
    mov r7, #1
    mov r4, #0x2d
    mov r5, #0x2f
L8db2c:
    ldr r0, [sp, #8]
    add r10, r0, sb
    ldrb r8, [r10, #0x90]
    cmp r8, #0
    beq L8dbe8
    ldrb r1, [r10, #0x94]
    mov r0, r7
    mov r2, r8
    mov r1, r1, lsr #1
    bl func_ov002_0205fe90
    str r7, [sp]
    sub r1, r8, #1
    mov r1, r1, lsl #1
    add r1, r1, #1
    add r1, r1, r0
    mov r0, r8
    mov r2, r6
    mov r3, r11
    bl func_ov002_0208d8d0
    cmp r8, #0x2d
    beq L8db8c
    cmp r8, #0x2f
    beq L8dbbc
    b L8dbe8
L8db8c:
    ldrb r1, [r10, #0x94]
    mov r0, r7
    mov r2, r5
    mov r1, r1, lsr #1
    bl func_ov002_0205fe90
    add r1, r0, #0x5d
    mov r0, r5
    str r7, [sp]
    mov r2, r6
    mov r3, r11
    bl func_ov002_0208d8d0
    b L8dbe8
L8dbbc:
    ldrb r1, [r10, #0x94]
    mov r0, r7
    mov r2, r4
    mov r1, r1, lsr #1
    bl func_ov002_0205fe90
    add r1, r0, #0x59
    mov r0, r4
    str r7, [sp]
    mov r2, r6
    mov r3, r11
    bl func_ov002_0208d8d0
L8dbe8:
    add sb, sb, #1
    cmp sb, #4
    blt L8db2c
L8dbf4:
    ldr r0, =data_ov002_02100a00
    bl func_02029768
    ldr r1, =0x0018015c
    ldr r0, [sp, #4]
    ldr r6, =data_ov002_020fd384
    ldr r4, =data_ov002_021027f4
    mov sb, #0
    add r10, r0, r1
    add r11, sp, #0x1c
    add r7, sp, #0x14
    mov r5, #0x4b00
L8dc20:
    ldr r1, [r7, sb, lsl #2]
    mov r0, sb, lsl #2
    cmp r1, #0
    beq L8dcd4
    ldr r8, [r11, r0]
    sub r0, r8, #1
    ands r0, r0, #1
    beq L8dc4c
    cmp r0, #1
    beq L8dc54
    b L8dc60
L8dc4c:
    ldr r0, [r6, r1, lsl #3]
    b L8dc64
L8dc54:
    add r0, r6, r1, lsl #3
    ldr r0, [r0, #4]
    b L8dc64
L8dc60:
    ldr r0, =data_ov002_020fdd70
L8dc64:
    mov r1, r10
    mov r2, r5
    bl func_ov002_0208efac
    mov r0, #0x1c
    mul r0, r8, r0
    add r2, r10, #4
    ldr r3, [r2, #4]
    add r1, r4, r0
    add r3, r10, r3
    str r3, [r1, #0x10]
    ldr r3, [r2, #0xc]
    add r3, r10, r3
    str r3, [r1, #0x14]
    ldr r3, [r2, #0x14]
    add r3, r10, r3
    str r3, [r1, #0xc]
    ldr r3, [r2, #0x1c]
    add r3, r10, r3
    str r3, [r1, #8]
    ldr r3, [r2, #0x24]
    add r3, r10, r3
    str r3, [r1, #4]
    ldr r3, [r2, #0x28]
    mov r3, r3, lsr #2
    strh r3, [r1, #0x18]
    ldr r1, [r2, #0x2c]
    add r1, r10, r1
    str r1, [r4, r0]
L8dcd4:
    add sb, sb, #1
    cmp sb, #2
    add r10, r10, #0x4b00
    blt L8dc20
    ldr r1, =0x0018975c
    ldr r0, [sp, #4]
    ldr r6, =data_ov002_020fd41c
    ldr r4, =data_ov002_02102c00
    mov sb, #0
    add r10, r0, r1
    add r11, sp, #0x40
    add r7, sp, #0x24
    mov r5, #0x3600
L8dd08:
    ldr r0, [r7, sb, lsl #2]
    mov r1, sb, lsl #2
    cmp r0, #0
    beq L8ddc8
    ldr r8, [r11, r1]
    sub r1, r8, #1
    ands r1, r1, #1
    beq L8dd34
    cmp r1, #1
    beq L8dd44
    b L8dd54
L8dd34:
    mov r1, #0xc
    mla r1, r0, r1, r6
    ldr r0, [r1, #4]
    b L8dd58
L8dd44:
    mov r1, #0xc
    mla r1, r0, r1, r6
    ldr r0, [r1, #8]
    b L8dd58
L8dd54:
    ldr r0, =data_ov002_020fdd70
L8dd58:
    mov r1, r10
    mov r2, r5
    bl func_ov002_0208efac
    mov r0, #0x1c
    mul r0, r8, r0
    add r2, r10, #4
    ldr r3, [r2, #4]
    add r1, r4, r0
    add r3, r10, r3
    str r3, [r1, #0x10]
    ldr r3, [r2, #0xc]
    add r3, r10, r3
    str r3, [r1, #0x14]
    ldr r3, [r2, #0x14]
    add r3, r10, r3
    str r3, [r1, #0xc]
    ldr r3, [r2, #0x1c]
    add r3, r10, r3
    str r3, [r1, #8]
    ldr r3, [r2, #0x24]
    add r3, r10, r3
    str r3, [r1, #4]
    ldr r3, [r2, #0x28]
    mov r3, r3, lsr #2
    strh r3, [r1, #0x18]
    ldr r1, [r2, #0x2c]
    add r1, r10, r1
    str r1, [r4, r0]
L8ddc8:
    add sb, sb, #1
    cmp sb, #7
    add r10, r10, #0x3600
    blt L8dd08
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}