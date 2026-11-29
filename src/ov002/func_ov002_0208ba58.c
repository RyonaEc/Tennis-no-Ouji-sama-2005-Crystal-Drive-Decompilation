#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_0205fd6c();
extern u32 func_ov002_0205fe90();
extern u32 func_ov002_02084fd4();
extern u32 func_ov002_02085f74();
extern u32 func_ov002_0208c9f4();
asm void func_ov002_0208ba58(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    ldr r1, =data_ov002_02102070
    mov r10, r0
    ldr r11, [r1]
    ldr r1, =0x00004bc4
    add r2, r11, #0x2e4
    mov r0, #0x158
    mla sb, r10, r0, r2
    ldrb r3, [sb, #2]
    add r4, r11, #0x274
    mov r0, #0x1c
    ldrb r2, [sb, #0x150]
    add r7, r11, r1
    mla r8, r3, r0, r4
    cmp r2, #0
    ldrb r6, [r7, r10]
    ldrb r5, [sb, #0x152]
    beq L8bac0
    cmp r2, #1
    beq L8bb64
    cmp r2, #2
    beq L8bd68
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L8bac0:
    ldrb r0, [r8, #2]
    cmp r0, #0x4f
    bne L8bafc
    ldr r0, [sb, #4]
    cmp r0, #0xc80000
    bge L8bb2c
    add r1, sb, #4
    ldr r0, [r1]
    add r0, r0, #0xa0000
    str r0, [r1]
    ldr r0, [sb, #4]
    cmp r0, #0xc80000
    movgt r0, #0xc80000
    strgt r0, [sb, #4]
    b L8bb2c
L8bafc:
    mov r0, #0xc80000
    ldr r1, [sb, #4]
    rsb r0, r0, #0
    cmp r1, r0
    ble L8bb2c
    add r2, sb, #4
    ldr r1, [r2]
    sub r1, r1, #0xa0000
    str r1, [r2]
    ldr r1, [sb, #4]
    cmp r1, r0
    strlt r0, [sb, #4]
L8bb2c:
    ldr r0, [sb, #4]
    bl func_02034148
    cmp r0, #0xc80000
    addlt sp, sp, #0x34
    ldmltia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxlt lr
    add r0, r7, r6
    ldrsb r0, [r0, #0x66]
    add sp, sp, #0x34
    cmp r0, #0
    moveq r0, #1
    streqb r0, [sb, #0x150]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L8bb64:
    ldr r0, =0x000001b6
    mov r1, #3
    add r2, r11, r0
    mov r0, #0x24
    mul lr, r6, r1
    mla r2, r6, r0, r2
    add r1, r11, #0xc7
    add r3, r1, lr
    mov r0, #0xc
    mla r0, r5, r0, r2
    ldrb r2, [r3, r5]
    add r1, r11, #0xcd
    add r4, r3, r5
    add r1, r1, lr
    str r2, [sp, #4]
    ldrb r2, [r1, r5]
    add r1, r1, r5
    str r1, [sp, #0xc]
    str r2, [sp, #8]
    add r2, sp, #0x28
    mov r3, r0
    mov r1, #6
L8bbbc:
    ldrb r12, [r3], #1
    subs r1, r1, #1
    str r12, [sp, #0x24]
    ldrb r12, [r3], #1
    str r12, [sp, #0x1c]
    ldr r12, [sp, #0x24]
    strb r12, [r2], #1
    ldr r12, [sp, #0x1c]
    strb r12, [r2], #1
    bne L8bbbc
    ldr r1, =0x00000156
    add r3, r11, #0x90
    add r1, r11, r1
    add r2, r11, #0xa8
    add r11, r3, r10
    str r11, [sp, #0x10]
    add r11, r2, r10
    ldrb r3, [r3, r10]
    str r11, [sp, #0x14]
    mov r11, #0xc
    strb r3, [r4]
    mla r11, r10, r11, r1
    ldrb r12, [r2, r10]
    ldr r3, [sp, #0xc]
    mov r2, r11
    mov r1, #6
    strb r12, [r3]
L8bc28:
    ldrb r12, [r2], #1
    ldrb r3, [r2], #1
    subs r1, r1, #1
    strb r12, [r0], #1
    strb r3, [r0], #1
    bne L8bc28
    add r0, r7, #0x3a
    add r0, r0, lr
    str r0, [sp, #0x20]
    add r0, r0, r5
    str r0, [sp, #0x18]
    ldrb r2, [r4]
    mov r0, #1
    mov r1, r6
    bl func_ov002_0205fe90
    ldrb r3, [r4]
    ldr r1, [sp, #4]
    sub r3, r3, #1
    mov r3, r3, lsl #1
    add r3, r3, #1
    add r3, r3, r0
    ldr r0, [sp, #0x20]
    and r2, r1, #0xff
    strb r3, [r0, r5]
    ldr r0, [sp, #0x10]
    mov r1, r1, lsl #1
    strb r2, [r0]
    strb r2, [sb]
    sub r0, r1, #1
    strb r0, [sb, #1]
    ldrb r0, [sb, #2]
    ldr r3, [sp, #8]
    ldr r2, [sp, #0x14]
    cmp r0, #1
    addhi r1, sb, #1
    ldrhib r0, [r1]
    addhi r0, r0, #1
    strhib r0, [r1]
    mov r0, r6
    mov r1, r5
    strb r3, [r2]
    bl func_ov002_0205fd6c
    mov r0, sb
    bl func_ov002_02085f74
    add r3, sp, #0x28
    mov r2, #6
L8bce0:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r11], #1
    strb r0, [r11], #1
    bne L8bce0
    and r0, r10, #0xff
    bl func_ov002_02084fd4
    ldrb r0, [r8, #2]
    cmp r0, #0x4f
    bne L8bd20
    ldrb r0, [sb, #2]
    ldrb r1, [sb, #1]
    mov r2, #0x4e
    bl func_ov002_0204d350
    b L8bd30
L8bd20:
    ldrb r0, [sb, #2]
    ldrb r1, [sb, #1]
    mov r2, #0x4f
    bl func_ov002_0204d350
L8bd30:
    mov r3, #0
    ldr r0, [sp, #0x18]
    str r3, [sp]
    ldrb r2, [r0]
    mov r0, r6
    add r1, r5, #1
    bl func_ov002_0208c9f4
    add r0, r7, r6
    mov r1, #2
    strb r1, [r0, #0x68]
    add sp, sp, #0x34
    strb r1, [sb, #0x150]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L8bd68:
    ldrb r1, [r8, #2]
    mov r0, #0
    cmp r1, #0x4e
    bne L8bdbc
    ldr r2, [sb, #4]
    ldr r1, [sb, #0x154]
    cmp r2, r1
    ble L8bda8
    add r2, sb, #4
    ldr r1, [r2]
    sub r1, r1, #0xa0000
    str r1, [r2]
    ldr r2, [sb, #0x154]
    ldr r1, [sb, #4]
    cmp r1, r2
    strlt r2, [sb, #4]
L8bda8:
    ldr r2, [sb, #0x154]
    ldr r1, [sb, #4]
    cmp r1, r2
    movle r0, #1
    b L8bdfc
L8bdbc:
    ldr r2, [sb, #4]
    ldr r1, [sb, #0x154]
    cmp r2, r1
    bge L8bdec
    add r2, sb, #4
    ldr r1, [r2]
    add r1, r1, #0xa0000
    str r1, [r2]
    ldr r2, [sb, #0x154]
    ldr r1, [sb, #4]
    cmp r1, r2
    strgt r2, [sb, #4]
L8bdec:
    ldr r2, [sb, #0x154]
    ldr r1, [sb, #4]
    cmp r1, r2
    movge r0, #1
L8bdfc:
    cmp r0, #1
    addne sp, sp, #0x34
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add r1, r7, #0x66
    ldrsb r0, [r1, r6]
    add r4, r1, r6
    cmp r0, #0x10
    addne sp, sp, #0x34
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    str r2, [sb, #4]
    ldrb r0, [sb, #2]
    ldrb r1, [sb, #1]
    ldrb r2, [sb, #0x151]
    bl func_ov002_0204d350
    add r3, r7, #4
    mov r0, #1
    mvn r0, r0, lsl r6
    ldr r2, [r3]
    add r1, r7, r6
    and r0, r2, r0
    str r0, [r3]
    mvn r0, #0
    strb r0, [r1, #0x64]
    mov r0, #0x10
    strb r0, [r4]
    mov r0, #0
    strb r0, [r1, #0x68]
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}