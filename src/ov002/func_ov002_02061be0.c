#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02006d60();
extern u32 func_ov002_02060730();
extern u32 func_ov002_02060798();
extern u32 func_ov002_02060898();
asm void func_ov002_02061be0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x6c
    ldr r0, =data_ov002_02102070
    ldr r11, [r0]
    add r0, sp, #8
    bl func_02006d60
    mov r0, #0
    strh r0, [r11, #4]
    strh r0, [r11, #6]
    ldrb r0, [sp, #8]
    strb r0, [r11, #0x8c]
    ldrb r0, [sp, #9]
    strb r0, [r11, #0x8d]
    ldrb r0, [sp, #0xa]
    strb r0, [r11, #0x8e]
    ldrb r0, [sp, #0xb]
    strb r0, [r11, #0x8f]
    ldrb r0, [sp, #0xc]
    bl func_ov002_02060730
    mov r7, #0
    strb r0, [r11, #0xae]
    mov r4, r7
    mov r8, #1
L61c3c:
    add r0, sp, #8
    add r6, r0, r7
    ldrb r0, [r6, #0x12]
    add r5, r11, r7
    bl func_ov002_02060898
    strb r0, [r5, #0x90]
    ldrb r0, [r6, #0x16]
    strb r0, [r5, #0x94]
    ldrb r0, [r6, #0x1a]
    strb r0, [r5, #0x98]
    ldrb r0, [r6, #0x1e]
    strb r0, [r5, #0x9c]
    strb r4, [r5, #0xa4]
    ldrb r0, [r6, #0x12]
    cmp r0, #0x31
    beq L61c84
    cmp r0, #0x2f
    bne L61c8c
L61c84:
    strb r8, [r5, #0xa8]
    b L61c90
L61c8c:
    strb r4, [r5, #0xa8]
L61c90:
    add r7, r7, #1
    cmp r7, #4
    blt L61c3c
    add r0, sp, #8
    ldrb r0, [r0, #5]
    mov r2, #0
    mov r1, #1
    strb r0, [r11, #0xac]
L61cb0:
    add r0, r11, r2
    add r2, r2, #1
    strb r1, [r0, #0xa0]
    cmp r2, #4
    blt L61cb0
    add r0, sp, #8
    ldrh r0, [r0, #0x22]
    add r5, sp, #8
    mov r1, #0
    strh r0, [r11, #0xb0]
    mov r0, r5
    ldrb r0, [r0, #6]
    mov r4, r11
    strb r0, [r11, #0xb8]
    strb r1, [r11, #0xb9]
    strb r1, [r11, #0xba]
    mov r0, r5
    ldrb r0, [r0, #7]
    strb r0, [r11, #0xbb]
    mov r0, r5
    ldrb r0, [r0, #8]
    strb r0, [r11, #0xbc]
    mov r0, r5
    ldrb r0, [r0, #0x10]
    strb r0, [r11, #0xbd]
    mov r0, r5
    ldrb r0, [r0, #0x11]
    strb r0, [r11, #0xbe]
    mov r0, r5
    ldrb r0, [r0, #9]
    strb r0, [r11, #0xbf]
    mov r0, r5
    ldrb r0, [r0, #0xa]
    strb r0, [r11, #0xc0]
    mov r0, r5
    ldrb r0, [r0, #0xb]
    strb r0, [r11, #0xc1]
    mov r0, r5
    ldrb r0, [r0, #0xc]
    strb r0, [r11, #0xc2]
    mov r0, r5
    ldrb r0, [r0, #0xd]
    strb r0, [r11, #0xc3]
    mov r0, r5
    ldrb r0, [r0, #0xe]
    strb r0, [r11, #0xc4]
    mov r0, r1
L61d6c:
    add r2, sp, #8
    add r2, r2, r1
    ldrb r8, [r2, #0x2c]
    add r7, r11, r1
    mov r6, r0
    mov r3, r5
    mov r2, r4
    strb r8, [r7, #0x1fe]
L61d8c:
    ldrb r7, [r3, #0x2e]
    add r6, r6, #1
    cmp r6, #3
    strb r7, [r2, #0x200]
    ldrb r7, [r3, #0x2f]
    strb r7, [r2, #0x201]
    ldrb r7, [r3, #0x30]
    strb r7, [r2, #0x202]
    ldrb r7, [r3, #0x31]
    strb r7, [r2, #0x203]
    ldrb r7, [r3, #0x32]
    add r3, r3, #5
    strb r7, [r2, #0x204]
    add r2, r2, #5
    blt L61d8c
    add r1, r1, #1
    cmp r1, #2
    add r5, r5, #0xf
    add r4, r4, #0xf
    blt L61d6c
    mov r0, #0
    add r10, sp, #8
    mov sb, r11
    str r0, [sp]
    mov r4, r0
    str r0, [sp, #4]
    mov r5, #1
L61df8:
    ldr r0, [sp]
    add r1, sp, #8
    add r0, r1, r0
    ldrb r0, [r0, #0x24]
    bl func_ov002_02060798
    ldr r1, [sp]
    ldr r6, [sp, #4]
    add r1, r11, r1
    strb r0, [r1, #0xc5]
L61e1c:
    add r8, r10, r6
    ldrb r0, [r8, #0x26]
    add r7, sb, r6
    bl func_ov002_02060898
    strb r0, [r7, #0xc7]
    ldrb r0, [r8, #0x26]
    cmp r0, #0x31
    beq L61e44
    cmp r0, #0x2f
    bne L61e4c
L61e44:
    strb r5, [r7, #0xcd]
    b L61e50
L61e4c:
    strb r4, [r7, #0xcd]
L61e50:
    add r6, r6, #1
    cmp r6, #3
    blt L61e1c
    ldr r0, [sp]
    add r10, r10, #3
    add r0, r0, #1
    str r0, [sp]
    cmp r0, #2
    add sb, sb, #3
    blt L61df8
    mov r2, #0
L61e7c:
    add r0, sp, #8
    add r0, r0, r2, lsl #2
    ldr r1, [r0, #0x4c]
    add r0, r11, r2, lsl #2
    add r2, r2, #1
    str r1, [r0, #0xd4]
    cmp r2, #4
    blt L61e7c
    add r0, sp, #8
    ldrb r0, [r0, #0xf]
    strb r0, [r11, #0xf4]
    add r0, sp, #8
    ldr r0, [r0, #0x5c]
    str r0, [r11, #0xf8]
    add r0, sp, #8
    ldr r0, [r0, #0x60]
    str r0, [r11, #0xfc]
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}