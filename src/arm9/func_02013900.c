#include "types.h"

extern u8 data_02042a68[];
extern u32 func_02006504();
extern u32 func_02008164();
extern u32 func_02014670();
extern u32 func_020146c8();
extern u32 func_02014d34();
extern u32 func_020269d0();
extern u32 func_02026b88();
asm void func_02013900(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r1, =data_02042a68
    mov r5, r0
    ldr r1, [r1, #0x14]
    mov r0, #4
    ldr r11, [r1, #0x104]
    strb r0, [r11]
    bl func_02014670
    cmp r0, #0
    bne L139e8
    mov r6, #0
    ldr r0, =data_02042a68
    mov r4, r6
    mov r1, #1
L1393c:
    ldr r2, [r0, #0x14]
    add r2, r2, r6
    strb r4, [r2, #0xf0]
    ldr r2, [r0, #0x14]
    add r3, r2, r6
    ldrb r2, [r3, #0x24]
    add r6, r6, #1
    cmp r2, #0xff
    streqb r4, [r3, #0xf8]
    strneb r1, [r3, #0xf8]
    cmp r6, #4
    blt L1393c
    ldr r0, =data_02042a68
    mov r2, #3
    ldr r1, [r0, #0x14]
    mov r3, #0
    strb r2, [r1, #0xf4]
    ldr r1, [r0, #0x14]
    mov r2, #2
    strb r3, [r1, #0xf5]
    ldr r1, [r0, #0x14]
    mov r3, #1
    strb r2, [r1, #0xf6]
    ldr r1, [r0, #0x14]
    mov r2, #6
    strb r3, [r1, #0xf7]
    ldr r0, [r0, #0x14]
    add r3, r0, #0xf0
L139ac:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r5], #1
    strb r0, [r5], #1
    bne L139ac
    mov r0, #0
    bl func_020146c8
    mov r0, #0
    strb r0, [r11, #0x10]
    ldrb r1, [r11, #0x10]
    add sp, sp, #4
    strb r1, [r11, #0xf]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L139e8:
    mov r0, #0
    bl func_02014d34
    mov r4, r0
    mov r1, r5
    add r0, r4, #2
    mov r2, #0xc
    bl func_02026b88
    ldrb r0, [r4, #0xf]
    ands r0, r0, #4
    beq L13a1c
    mov r0, #0
    mov r1, r0
    bl func_02006504
L13a1c:
    ldrb r0, [r4, #0xf]
    ands r0, r0, #8
    beq L13a34
    mov r0, #0
    mov r1, #3
    bl func_02006504
L13a34:
    ldrb r0, [r4, #0xf]
    ands r0, r0, #1
    beq L13a4c
    mov r0, #0
    mov r1, #2
    bl func_02006504
L13a4c:
    ldrb r0, [r4, #0xf]
    ands r0, r0, #2
    beq L13a64
    mov r0, #1
    mov r1, r0
    bl func_02006504
L13a64:
    ldr r0, =data_02042a68
    ldr r1, [r0, #0x14]
    ldrh r0, [r1, #0x20]
    cmp r0, #0
    beq L13a98
    add r3, r1, #0xf0
    mov r2, #6
L13a80:
    ldrb r1, [r5], #1
    ldrb r0, [r5], #1
    subs r2, r2, #1
    strb r1, [r3], #1
    strb r0, [r3], #1
    bne L13a80
L13a98:
    ldrb r0, [r4, #0x10]
    cmp r0, #2
    addeq sp, sp, #4
    moveq r0, #2
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    cmp r0, #3
    addeq sp, sp, #4
    moveq r0, #3
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, =data_02042a68
    ldr r2, [r0, #0x14]
    ldrh r1, [r2, #0x20]
    cmp r1, #0
    bne L13e9c
    ldrb r1, [r2, #0xf4]
    ldrh r5, [r0, #0x36]
    mov r4, #0
    add r0, r2, r1
    ldrb r0, [r0, #0xf0]
    cmp r0, #1
    beq L13b14
    ands r0, r5, #2
    movne r0, #1
    strneb r0, [r11, #0xf]
    movne r1, #3
    addne sp, sp, #4
    strneb r1, [r11, #0x10]
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
L13b14:
    mov r6, #0
    mov r1, r6
    mov r3, r2
L13b20:
    ldrb r0, [r3, #0xf0]
    add r1, r1, #1
    add r3, r3, #1
    cmp r0, #0
    addne r6, r6, #1
    cmp r1, #4
    blt L13b20
    ldrh r0, [r2, #0x22]
    cmp r6, r0
    bne L13d28
    ands r0, r5, #1
    beq L13d28
    bl func_02008164
    cmp r0, #1
    bne L13be0
    mov r2, #0
    ldr r3, =data_02042a68
    mov r0, r2
    mov r6, #2
    mov r4, #4
L13b70:
    ldr r1, [r3, #0x14]
    add r1, r1, r2
    ldrb r1, [r1, #0x24]
    cmp r1, #0xff
    bne L13bd0
    add r5, r2, #1
    mov r1, r0
    and r7, r5, #0xff
L13b90:
    ldr r5, [r3, #0x14]
    add r8, r5, r1
    ldrb r5, [r8, #0xf0]
    cmp r5, #0
    bne L13bc4
    strb r7, [r8, #0xf0]
    ldr r5, [r3, #0x14]
    add r5, r2, r5
    strb r1, [r5, #0xf4]
    ldr r5, [r3, #0x14]
    mov r1, r4
    add r5, r2, r5
    strb r6, [r5, #0xf8]
L13bc4:
    add r1, r1, #1
    cmp r1, #4
    blt L13b90
L13bd0:
    add r2, r2, #1
    cmp r2, #4
    blt L13b70
    b L13cf4
L13be0:
    ldr r0, =data_02042a68
    mov r3, #0
    ldr r1, [r0, #0x14]
    strb r3, [r1, #0xfa]
    ldr r2, [r0, #0x14]
    ldrb r1, [r2, #0xf4]
    cmp r1, #3
    addls pc, pc, r1, lsl #2
    b L13c68
    b L13c14
    b L13c2c
    b L13c40
    b L13c54
L13c14:
    mov r1, #3
    strb r1, [r2, #0xf1]
    ldr r0, [r0, #0x14]
    mov r1, #1
    strb r1, [r0, #0xf6]
    b L13c68
L13c2c:
    mov r1, #3
    strb r1, [r2, #0xf0]
    ldr r0, [r0, #0x14]
    strb r3, [r0, #0xf6]
    b L13c68
L13c40:
    mov r1, #3
    strb r1, [r2, #0xf3]
    ldr r0, [r0, #0x14]
    strb r1, [r0, #0xf6]
    b L13c68
L13c54:
    mov r1, #3
    strb r1, [r2, #0xf2]
    ldr r0, [r0, #0x14]
    mov r1, #2
    strb r1, [r0, #0xf6]
L13c68:
    ldr r0, =data_02042a68
    mov r3, #0
    ldr r1, [r0, #0x14]
    strb r3, [r1, #0xfb]
    ldr r2, [r0, #0x14]
    ldrb r1, [r2, #0xf5]
    cmp r1, #3
    addls pc, pc, r1, lsl #2
    b L13cf4
    b L13c9c
    b L13cb4
    b L13cc8
    b L13ce0
L13c9c:
    mov r1, #4
    strb r1, [r2, #0xf1]
    ldr r0, [r0, #0x14]
    mov r1, #1
    strb r1, [r0, #0xf7]
    b L13cf4
L13cb4:
    mov r1, #4
    strb r1, [r2, #0xf0]
    ldr r0, [r0, #0x14]
    strb r3, [r0, #0xf7]
    b L13cf4
L13cc8:
    mov r1, #4
    strb r1, [r2, #0xf3]
    ldr r0, [r0, #0x14]
    mov r1, #3
    strb r1, [r0, #0xf7]
    b L13cf4
L13ce0:
    mov r1, #4
    strb r1, [r2, #0xf2]
    ldr r0, [r0, #0x14]
    mov r1, #2
    strb r1, [r0, #0xf7]
L13cf4:
    ldr r0, =data_02042a68
    add r1, r11, #2
    ldr r0, [r0, #0x14]
    mov r2, #0xc
    add r0, r0, #0xf0
    bl func_02026b88
    mov r0, #2
    strb r0, [r11, #0xf]
    strb r0, [r11, #0x10]
    add sp, sp, #4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L13d28:
    mov sb, #0
    ldr r5, =data_02042a68
    mov r6, sb
    mov r8, sb
    mov r7, #3
L13d3c:
    ldr r1, [r5, #0x14]
    add r0, r1, sb
    ldrb r2, [r0, #0x24]
    cmp r2, #0xff
    beq L13e6c
    add r2, r5, sb, lsl #2
    ldrh r10, [r2, #0x36]
    ands r2, r10, #2
    beq L13d84
    ldrb r0, [r0, #0xf4]
    add r2, sb, #1
    add r1, r1, r0
    ldrb r0, [r1, #0xf0]
    cmp r2, r0
    orreq r0, r4, #1
    streqb r8, [r1, #0xf0]
    andeq r4, r0, #0xff
    b L13e6c
L13d84:
    ands r2, r10, #1
    beq L13db8
    ldrb r0, [r0, #0xf4]
    add r2, r1, r0
    ldrb r0, [r2, #0xf0]
    cmp r0, #0
    orreq r0, r4, #2
    andeq r4, r0, #0xff
    addeq r1, sb, #1
    orrne r0, r4, #8
    streqb r1, [r2, #0xf0]
    andne r4, r0, #0xff
    b L13e6c
L13db8:
    ldrb r0, [r0, #0xf4]
    add r2, sb, #1
    add r0, r1, r0
    ldrb r0, [r0, #0xf0]
    cmp r2, r0
    beq L13e6c
    bl func_02008164
    cmp r0, #1
    bne L13e44
    ands r0, r10, #0x40
    beq L13e10
    ldr r0, [r5, #0x14]
    add r1, r0, sb
    ldrb r0, [r1, #0xf4]
    cmp r0, #0
    beq L13e6c
    ldrb r0, [r1, #0xf4]!
    orr r2, r4, #4
    and r4, r2, #0xff
    sub r0, r0, #1
    strb r0, [r1]
    b L13e6c
L13e10:
    ands r0, r10, #0x80
    beq L13e6c
    ldr r0, [r5, #0x14]
    add r1, r0, sb
    ldrb r0, [r1, #0xf4]
    cmp r0, #3
    bhs L13e6c
    ldrb r0, [r1, #0xf4]!
    orr r2, r4, #4
    and r4, r2, #0xff
    add r0, r0, #1
    strb r0, [r1]
    b L13e6c
L13e44:
    ands r0, r10, #0xc0
    beq L13e6c
    ldr r0, [r5, #0x14]
    add r1, r0, sb
    ldrb r0, [r1, #0xf4]
    cmp r0, #0
    streqb r7, [r1, #0xf4]
    orr r0, r4, #4
    strneb r6, [r1, #0xf4]
    and r4, r0, #0xff
L13e6c:
    add sb, sb, #1
    cmp sb, #4
    blt L13d3c
    ldr r0, =data_02042a68
    add r1, r11, #2
    ldr r0, [r0, #0x14]
    mov r2, #0xc
    add r0, r0, #0xf0
    bl func_020269d0
    strb r4, [r11, #0xf]
    mov r0, #0
    strb r0, [r11, #0x10]
L13e9c:
    mov r0, #1
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}