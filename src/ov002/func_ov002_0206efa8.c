#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_02062b20();
extern u32 func_ov002_0206e080();
extern u32 func_ov002_0206ee64();
extern u32 func_ov002_0206ef08();
asm void func_ov002_0206efa8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r2, =data_ov002_02102070
    ldr r1, =0x00001e6c
    ldr r6, [r2]
    ldr r10, =0x000036ac
    ldrb r4, [r6, #0x100]
    add r8, r6, r1
    mov sb, r0
    ldr r2, =0x000047ac
    strb sb, [r8, #0x5f3]
    add r0, r6, r2
    ldr r2, [r8]
    ldr r5, =0x00001824
    add r11, r6, r10
    bic r2, r2, #0x380
    ldr r3, =0x00003654
    add r7, r6, r5
    subs r4, r4, #2
    mov r10, #0
    movmi r4, r10
    add r1, r6, #0x2e4
    add r5, r6, r3
    cmp sb, #5
    str r2, [r8]
    addls pc, pc, sb, lsl #2
    b L6f2bc
    b L6f2bc
    b L6f02c
    b L6f0c8
    b L6f16c
    b L6f1dc
    b L6f23c
L6f02c:
    ldr r1, [r6, #0x134]
    mov r0, sb
    ldrb r1, [r1]
    strb r1, [r8, #0x5f1]
    ldrb r1, [r6, #0xac]
    bl func_ov002_0206e080
    ldrb r0, [r8, #0x5f1]
    cmp r0, #1
    beq L6f05c
    cmp r0, #0x29
    beq L6f0a8
    b L6f2d4
L6f05c:
    ldr r0, [r8]
    cmp r4, #0
    orr r0, r0, #0x80
    str r0, [r8]
    bne L6f08c
    add r0, r7, r4, lsl #2
    ldr r0, [r0, #0xe8]
    cmp r0, #1
    ldreq r0, [r8]
    biceq r0, r0, #0x80
    streq r0, [r8]
    b L6f2d4
L6f08c:
    add r0, r7, r4, lsl #2
    ldr r0, [r0, #0xe8]
    cmp r0, #2
    ldreq r0, [r8]
    biceq r0, r0, #0x80
    streq r0, [r8]
    b L6f2d4
L6f0a8:
    ldrb r0, [r6, #0xac]
    add r0, r5, r0
    ldrb r0, [r0, #0x54]
    cmp r0, #1
    ldreq r0, [r8]
    orreq r0, r0, #0x80
    streq r0, [r8]
    b L6f2d4
L6f0c8:
    add r0, r7, r4
    ldrb r6, [r0, #0xdc]
    mov r2, #0x158
    mov r0, sb
    mul r2, r6, r2
    ldrb r2, [r1, r2]
    mov r1, r6
    strb r2, [r8, #0x5f1]
    bl func_ov002_0206e080
    ldrb r0, [r8, #0x5f1]
    cmp r0, #1
    beq L6f104
    cmp r0, #0x29
    beq L6f150
    b L6f2d4
L6f104:
    ldr r0, [r8]
    cmp r4, #0
    orr r0, r0, #0x80
    str r0, [r8]
    bne L6f134
    add r0, r7, r4, lsl #2
    ldr r0, [r0, #0xe8]
    cmp r0, #5
    ldreq r0, [r8]
    biceq r0, r0, #0x80
    streq r0, [r8]
    b L6f2d4
L6f134:
    add r0, r7, r4, lsl #2
    ldr r0, [r0, #0xe8]
    cmp r0, #6
    ldreq r0, [r8]
    biceq r0, r0, #0x80
    streq r0, [r8]
    b L6f2d4
L6f150:
    add r0, r5, r6
    ldrb r0, [r0, #0x54]
    cmp r0, #1
    ldreq r0, [r8]
    orreq r0, r0, #0x80
    streq r0, [r8]
    b L6f2d4
L6f16c:
    ldrb r0, [r6, #0x10e]
    ands r0, r0, #8
    bne L6f188
    ldrb r1, [r6, #0x11c]
    ldrb r0, [r6, #0x11b]
    cmp r1, r0
    beq L6f1a8
L6f188:
    mov r0, #0
    strb r0, [r8, #0x5f3]
    ldr r0, [r8]
    add sp, sp, #4
    bic r0, r0, #0x40
    str r0, [r8]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L6f1a8:
    and r0, r4, #0xff
    bl func_ov002_0206ef08
    ldrb r1, [r8, #0x5f1]
    cmp r1, #0x29
    bne L6f1d4
    add r1, r5, r0
    ldrb r1, [r1, #0x54]
    cmp r1, #1
    ldreq r1, [r8]
    orreq r1, r1, #0x80
    streq r1, [r8]
L6f1d4:
    bl func_ov002_0206ee64
    b L6f2d4
L6f1dc:
    ldrb r0, [r6, #0x10e]
    ands r0, r0, #8
    beq L6f208
    mov r0, #0
    strb r0, [r8, #0x5f3]
    ldr r0, [r8]
    add sp, sp, #4
    bic r0, r0, #0x40
    str r0, [r8]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L6f208:
    and r0, r4, #0xff
    bl func_ov002_0206ef08
    ldrb r1, [r8, #0x5f1]
    cmp r1, #0x29
    bne L6f234
    add r1, r5, r0
    ldrb r1, [r1, #0x54]
    cmp r1, #1
    ldreq r1, [r8]
    orreq r1, r1, #0x80
    streq r1, [r8]
L6f234:
    bl func_ov002_0206ee64
    b L6f2d4
L6f23c:
    ldrb r2, [r11, #0x25]
    cmp r2, #0
    bne L6f258
    and r0, r4, #0xff
    bl func_ov002_0206ef08
    mov r4, r0
    b L6f280
L6f258:
    ldrb r0, [r0, #0x20]
    cmp r0, #1
    moveq r0, #1
    movne r0, #0
    add r0, r6, r0
    ldrb r4, [r0, #0x119]
    mov r0, #0x158
    mul r0, r4, r0
    ldrb r0, [r1, r0]
    strb r0, [r8, #0x5f1]
L6f280:
    mov r0, sb
    mov r1, r4
    bl func_ov002_0206e080
    ldrb r0, [r8, #0x5f1]
    cmp r0, #0x29
    bne L6f2b0
    add r0, r5, r4
    ldrb r0, [r0, #0x54]
    cmp r0, #1
    ldreq r0, [r8]
    orreq r0, r0, #0x80
    streq r0, [r8]
L6f2b0:
    mov r0, r4
    bl func_ov002_0206ee64
    b L6f2d4
L6f2bc:
    ldr r0, [r8]
    add sp, sp, #4
    bic r0, r0, #0x40
    str r0, [r8]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L6f2d4:
    cmp sb, #5
    addls pc, pc, sb, lsl #2
    b L6f33c
    b L6f33c
    b L6f2f8
    b L6f2f8
    b L6f330
    b L6f330
    b L6f338
L6f2f8:
    ldrb r0, [r11, #0x16]
    cmp r0, #0
    beq L6f318
    cmp r0, #1
    beq L6f320
    cmp r0, #2
    beq L6f320
    b L6f328
L6f318:
    mov r10, #0x60
    b L6f33c
L6f320:
    mov r10, #0x80
    b L6f33c
L6f328:
    mov r10, #0x60
    b L6f33c
L6f330:
    mov r10, #0x60
    b L6f33c
L6f338:
    mov r10, #0xe8
L6f33c:
    mov r0, r10
    bl func_ov002_02062b20
    ldr r0, [r8]
    orr r0, r0, #0x40
    str r0, [r8]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}