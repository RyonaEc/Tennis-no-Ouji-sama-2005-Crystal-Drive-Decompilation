#include "types.h"

extern u8 data_02042a68[];
extern u32 func_0200fd40();
extern s32 func_020145b8(s32 a0, s32 a1);
extern u32 func_02014670();
extern u32 func_02014d34();
extern u32 func_02015590();
extern u32 func_020155bc();
extern u32 func_020155e8();
extern u32 func_02026b88();
asm void func_02013384(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r1, =data_02042a68
    mov r10, r0
    ldr r0, [r1, #0x14]
    ldr r0, [r0, #0x104]
    str r0, [sp]
    bl func_0200fd40
    ldr r1, [sp]
    str r0, [sp, #4]
    add r0, sp, #4
    add r1, r1, #0xa
    mov r2, #4
    bl func_02026b88
    mov r0, #0
    bl func_02014d34
    ldrb r1, [r0]
    cmp r1, #0xa
    beq L13424
    ldr r0, [sp]
    mov r1, #0xa
    strb r1, [r0]
    mov r4, #0
    strb r4, [r0, #1]
    ldr r0, =data_02042a68
    mov r2, r4
    mov r1, #1
L133f0:
    ldr r3, [r0, #0x14]
    add r3, r3, r4
    ldrb r3, [r3, #0x24]
    cmp r3, #0xff
    streqb r2, [r10, r4]
    strneb r1, [r10, r4]
    add r4, r4, #1
    cmp r4, #4
    blt L133f0
    add sp, sp, #0xc
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L13424:
    add sb, r0, #2
    mov r8, #0
    mov r11, r8
    mov r7, r8
    mov r6, #1
    mov r4, #2
    mov r5, #0xff
L13440:
    ldr r0, =data_02042a68
    ldr r0, [r0, #0x14]
    add r3, r0, r8
    ldrb r0, [r3, #0x24]
    cmp r0, #0xff
    streqb r7, [r10, r8]
    beq L134ac
    ldrh r2, [sb]
    mov r1, r6, lsl r0
    ands r1, r2, r1
    bne L13490
    ldr r0, =data_02042a68
    strb r5, [r3, #0x24]
    ldr r0, [r0, #0x14]
    add r1, r0, #0x22
    ldrh r0, [r1]
    sub r0, r0, #1
    strh r0, [r1]
    strb r11, [r10, r8]
    b L134ac
L13490:
    bl func_02014d34
    ldrb r1, [r0, #1]
    cmp r1, #0
    streqb r6, [r10, r8]
    ldrb r0, [r0, #1]
    cmp r0, #1
    streqb r4, [r10, r8]
L134ac:
    add r8, r8, #1
    cmp r8, #4
    blt L13440
    mov r0, #0xa
    bl func_02014670
    cmp r0, #0
    bne L1351c
    ldr r0, [sp]
    mov r1, #0xa
    strb r1, [r0]
    mov r4, #0
    strb r4, [r0, #1]
    ldr r0, =data_02042a68
    mov r2, r4
    mov r1, #1
L134e8:
    ldr r3, [r0, #0x14]
    add r3, r3, r4
    ldrb r3, [r3, #0x24]
    cmp r3, #0xff
    streqb r2, [r10, r4]
    strneb r1, [r10, r4]
    add r4, r4, #1
    cmp r4, #4
    blt L134e8
    add sp, sp, #0xc
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L1351c:
    bl func_02015590
    mov r0, #1
    mov r1, #0
    bl func_020145b8
    cmp r0, #0
    addeq sp, sp, #0xc
    moveq r0, #1
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r5, #0
    mov r6, r5
    ldr r7, =data_02042a68
    mov r4, r5
    mov r8, #4
L13554:
    ldr r0, [r7, #0x14]
    add r0, r0, r5, lsl #2
    str r4, [r0, #0xe0]
    ldr r0, [r7, #0x14]
    add r0, r0, r5
    ldrb r0, [r0, #0x24]
    cmp r0, #0xff
    beq L13590
    bl func_02014d34
    ldr r1, [r7, #0x14]
    mov r2, r8
    add r1, r1, #0xe0
    add r0, r0, #0xa
    add r1, r1, r6
    bl func_02026b88
L13590:
    add r5, r5, #1
    cmp r5, #4
    add r6, r6, #4
    blt L13554
    ldrh r0, [sb, #2]
    cmp r0, #4
    beq L135b4
    bl func_020155e8
    b L135b8
L135b4:
    bl func_020155bc
L135b8:
    ldrh r0, [sb, #2]
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}