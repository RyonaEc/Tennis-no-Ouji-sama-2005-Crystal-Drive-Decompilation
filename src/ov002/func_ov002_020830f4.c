#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0208322c();
extern u32 func_ov002_020832a4();
asm void func_ov002_020830f4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r0, =data_ov002_02102070
    mov r8, #0
    ldr r10, [r0]
    ldr r1, =0x000036ac
    mvn r0, #0
    str r0, [sp]
    mov r0, #0x5e
    mov r5, r10
    add r11, r10, r1
    mov r6, #0x4b
    str r8, [sp, #4]
    str r0, [sp, #8]
L8312c:
    ldrb r0, [r10, #0x11c]
    ldr r7, [sp, #4]
    and sb, r6, #0xff
    cmp r0, #0
    blt L8316c
    ldr r4, [sp, #8]
L83144:
    add r0, r5, r7
    ldrb r0, [r0, #0x11d]
    mov r2, sb
    and r1, r4, #0xff
    bl func_ov002_020832a4
    ldrb r0, [r10, #0x11c]
    add r7, r7, #1
    add r4, r4, #0x11
    cmp r7, r0
    ble L83144
L8316c:
    add r8, r8, #1
    cmp r8, #2
    add r6, r6, #0x1b
    add r5, r5, #5
    blt L8312c
    ldrb r0, [r11, #0x25]
    cmp r0, #1
    bne L831a8
    ldrb r0, [r11, #0x26]
    cmp r0, #0
    moveq r0, #1
    streq r0, [sp]
    movne r0, #0
    strne r0, [sp]
    b L831cc
L831a8:
    ldrb r0, [r11, #0x27]
    cmp r0, #1
    bne L831cc
    ldrb r0, [r11, #0x28]
    cmp r0, #0
    moveq r0, #1
    streq r0, [sp]
    movne r0, #0
    strne r0, [sp]
L831cc:
    mov r5, #0
    mov r6, #0x4b
    mov r4, #0xb6
L831d8:
    ldr r0, [sp]
    and r2, r6, #0xff
    cmp r5, r0
    bne L831f8
    mov r0, r4
    mov r1, r2
    bl func_ov002_0208322c
    b L83208
L831f8:
    add r0, r11, r5
    ldrb r0, [r0, #7]
    mov r1, r4
    bl func_ov002_020832a4
L83208:
    add r5, r5, #1
    cmp r5, #2
    add r6, r6, #0x1b
    blt L831d8
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}