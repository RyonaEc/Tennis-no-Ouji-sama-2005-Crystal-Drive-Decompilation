#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0205837c();
extern u32 func_ov002_0207a840();
extern u32 func_ov002_0207a93c();
extern u32 func_ov002_0207b35c();
extern u32 func_ov002_0207ff34(u32 a0, s32 a1);
extern u32 func_ov002_0207ffa8();
extern u32 func_ov002_02080108();
extern u32 func_ov002_02080160();
extern u32 func_ov002_02081020();
extern u32 func_ov002_02081138();
extern u32 func_ov002_02081144();
extern u32 func_ov002_020897bc();
asm void func_ov002_02089a88(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    ldr r4, =data_ov002_02102070
    mov r11, r1
    ldr r5, [r4]
    ldr r6, =0x00004bc4
    ldr r8, =0x00003654
    mov sb, #0
    str r0, [sp, #8]
    mov r10, r2
    mov r7, r3
    mov r4, sb
    cmp r11, #0x12
    add r6, r5, r6
    add r8, r5, r8
    add r5, r5, #0x2e4
    addls pc, pc, r11, lsl #2
    b L89f0c
    b L89f0c
    b L89b1c
    b L89be4
    b L89bf8
    b L89c00
    b L89ca4
    b L89d5c
    b L89b40
    b L89d98
    b L89db4
    b L89de8
    b L89c4c
    b L89b7c
    b L89dfc
    b L89e6c
    b L89e80
    b L89e9c
    b L89eb0
    b L89ee4
L89b1c:
    cmp r7, #0
    moveq sb, #1
    add r0, r8, sb, lsl #2
    ldr r0, [r0, #0x40]
    cmp r0, #0
    ble L89f0c
    mov r0, sb
    bl func_ov002_0207b35c
    b L89f0c
L89b40:
    add r0, r6, r10
    mov r1, #0x78
    strb r1, [r0, #0x34d]
    add r0, r8, r7
    ldrb r1, [r0, #0x30]
    mvn r0, #0
    cmp r1, r0
    ble L89b6c
    and r0, r7, #0xff
    mov r1, #0x640000
    bl func_ov002_02081020
L89b6c:
    mov r0, r7
    mov r1, #4
    bl func_ov002_0207ff34
    b L89f0c
L89b7c:
    bl func_ov002_020897bc
    cmp r0, #1
    add r0, r8, r7
    moveq r5, #4
    ldrb r1, [r0, #0x30]
    movne r5, #3
    rsb r0, r5, #3
    cmp r1, r0
    ble L89bac
    and r0, r7, #0xff
    mov r1, #0x640000
    bl func_ov002_02081020
L89bac:
    mov r0, r7
    mov r1, r5
    bl func_ov002_0207ff34
    cmp r7, #0
    moveq r5, #1
    movne r5, #0
    mov r1, #0x640000
    and r0, r5, #0xff
    rsb r1, r1, #0
    bl func_ov002_02081138
    mov r0, r5
    mvn r1, #2
    bl func_ov002_0207ff34
    b L89f0c
L89be4:
    bl func_ov002_020897bc
    cmp r0, #1
    moveq r4, #3
    movne r4, #2
    b L89f0c
L89bf8:
    mov r4, #1
    b L89f0c
L89c00:
    add r2, r6, r10
    mov r3, #0x78
    strb r3, [r2, #0x34d]
    bl func_ov002_020897bc
    cmp r0, #1
    add r0, r8, r7
    moveq r5, #4
    ldrb r1, [r0, #0x30]
    movne r5, #3
    rsb r0, r5, #3
    cmp r1, r0
    ble L89c3c
    and r0, r7, #0xff
    mov r1, #0x640000
    bl func_ov002_02081020
L89c3c:
    mov r0, r7
    mov r1, r5
    bl func_ov002_0207ff34
    b L89f0c
L89c4c:
    bl func_ov002_020897bc
    cmp r0, #1
    add r0, r8, r7
    moveq r5, #2
    ldrb r1, [r0, #0x30]
    movne r5, #1
    rsb r0, r5, #3
    cmp r1, r0
    ble L89c80
    and r0, r7, #0xff
    mov r1, #0x640000
    bl func_ov002_02081020
    b L89c94
L89c80:
    cmp r5, #1
    bne L89c94
    and r0, r7, #0xff
    mov r1, #0x320000
    bl func_ov002_02081020
L89c94:
    mov r0, r7
    mov r1, r5
    bl func_ov002_0207ff34
    b L89f0c
L89ca4:
    bl func_ov002_0207a93c
    cmp r0, #1
    beq L89f0c
    add r0, r6, r10
    mov r1, #0x78
    strb r1, [r0, #0x34d]
    mov r10, sb
    add r11, sp, #0xc
    mov r8, #1
L89cc8:
    ldr r0, =data_ov002_02102070
    ldrb r2, [r5]
    ldr r1, [r0]
    ldrb r0, [r5, #2]
    add r3, r1, #0x274
    mov r1, #0x1c
    mla r1, r0, r1, r3
    cmp r2, #0
    beq L89d48
    mov r0, r0, lsr #1
    cmp r0, r7
    beq L89d48
    ldrb r0, [r5, #0xd1]
    cmp r0, #0
    bne L89d48
    ldrb r0, [r1, #2]
    bl func_ov002_0207a840
    cmp r0, #1
    beq L89d48
    str sb, [sp, #0xc]
    ldrb r1, [r5, #2]
    mov r0, r10
    mov r1, r1, lsr #1
    mov r1, r1, lsl #1
    sub r1, r1, #1
    mov r1, r1, lsl #0x10
    str r1, [sp, #0x10]
    str sb, [sp, #0x14]
    str r8, [sp]
    str sb, [sp, #4]
    ldmia r11, {r1, r2, r3}
    bl func_ov002_0205837c
L89d48:
    add r10, r10, #1
    cmp r10, #4
    add r5, r5, #0x158
    blt L89cc8
    b L89f0c
L89d5c:
    bl func_ov002_020897bc
    cmp r0, #1
    moveq r1, #0x320000
    movne r1, #0x280000
    and r0, r7, #0xff
    bl func_ov002_02080108
    cmp r7, #0
    moveq r0, #1
    movne r0, #0
    add r1, r8, r0, lsl #2
    ldr r1, [r1, #0x40]
    cmp r1, #0
    ble L89f0c
    bl func_ov002_0207b35c
    b L89f0c
L89d98:
    bl func_ov002_020897bc
    cmp r0, #1
    moveq r1, #0x640000
    movne r1, #0x500000
    and r0, r7, #0xff
    bl func_ov002_02080108
    b L89f0c
L89db4:
    cmp r7, #0
    moveq sb, #1
    add r0, r8, sb, lsl #2
    ldr r1, [r0, #0x28]
    and r0, r7, #0xff
    bl func_ov002_02080108
    ldr r0, [sp, #8]
    mov r1, r11
    bl func_ov002_020897bc
    cmp r0, #1
    moveq r4, #5
    movne r4, #4
    b L89f0c
L89de8:
    bl func_ov002_020897bc
    cmp r0, #1
    moveq r4, #7
    movne r4, #6
    b L89f0c
L89dfc:
    and r0, r7, #0xff
    mov r1, #0x640000
    bl func_ov002_02081020
    and r0, r7, #0xff
    mov r1, #0x640000
    bl func_ov002_02080108
    mov r0, r7
    mov r1, #3
    bl func_ov002_0207ff34
    cmp r7, #0
    moveq r5, #1
    movne r5, sb
    and r0, r5, #0xff
    mov r1, #0
    bl func_ov002_02081144
    and r0, r5, #0xff
    mov r1, #0
    bl func_ov002_02080160
    mov r0, r5
    mov r1, #0
    bl func_ov002_0207ffa8
    add r0, r8, r5, lsl #2
    ldr r0, [r0, #0x40]
    cmp r0, #0
    ble L89f0c
    mov r0, r5
    bl func_ov002_0207b35c
    b L89f0c
L89e6c:
    bl func_ov002_020897bc
    cmp r0, #1
    moveq r4, #9
    movne r4, #8
    b L89f0c
L89e80:
    bl func_ov002_020897bc
    cmp r0, #1
    moveq r1, #0x320000
    movne r1, #0x280000
    and r0, r7, #0xff
    bl func_ov002_02080108
    b L89f0c
L89e9c:
    bl func_ov002_020897bc
    cmp r0, #1
    moveq r4, #0xb
    movne r4, #0xa
    b L89f0c
L89eb0:
    cmp r7, #0
    moveq sb, #1
    and r0, sb, #0xff
    mov r1, #0
    mov r4, #0xc
    bl func_ov002_02080160
    add r0, r8, sb, lsl #2
    ldr r0, [r0, #0x40]
    cmp r0, #0
    ble L89f0c
    mov r0, sb
    bl func_ov002_0207b35c
    b L89f0c
L89ee4:
    cmp r7, #0
    moveq sb, #1
    mov r1, #0x640000
    and r0, sb, #0xff
    rsb r1, r1, #0
    mov r4, #0xd
    bl func_ov002_02081138
    mov r0, sb
    mvn r1, #2
    bl func_ov002_0207ff34
L89f0c:
    add r0, r6, r7
    strb r4, [r0, #0x34f]
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}