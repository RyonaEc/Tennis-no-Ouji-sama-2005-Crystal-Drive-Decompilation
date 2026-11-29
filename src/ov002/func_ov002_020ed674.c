#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207a93c();
asm void func_ov002_020ed674(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    mov r10, r0
    mov r0, #0x158
    mul r6, r10, r0
    ldr r0, =data_ov002_02102070
    mov r4, #0
    ldr r5, [r0]
    mov r0, #0x1c
    add r3, r5, r6
    add r2, r5, #0x2e4
    add r8, r2, r6
    ldr r1, =0x00001824
    ldrb sb, [r3, #0x2e6]
    add r2, r5, #0x274
    str r4, [sp]
    mla r7, sb, r0, r2
    add r6, r5, r1
    add r11, r8, #0x90
    bl func_ov002_0207a93c
    cmp r0, #1
    bne Led7a8
    ldrb r0, [r7, #2]
    cmp r0, #0xb
    beq Led6e8
    add r0, r0, #0xf0
    and r0, r0, #0xff
    cmp r0, #1
    bhi Led6f4
Led6e8:
    mov r0, #0
    str r0, [r11]
    mov r4, #1
Led6f4:
    ldrb r0, [r7, #2]
    cmp r0, #0
    beq Led730
    cmp r0, #0x20
    beq Led730
    cmp r0, #3
    beq Led730
    cmp r0, #4
    beq Led730
    cmp r0, #1
    beq Led730
    cmp r0, #2
    beq Led730
    cmp r0, #0x1f
    bne Led738
Led730:
    mov r4, #1
    str r4, [r11]
Led738:
    cmp r4, #1
    bne Led86c
    add r0, r5, r10
    ldrb r0, [r0, #0x14a]
    cmp r0, #3
    bne Led768
    add r2, r8, #0xd4
    ldr r1, [r2]
    mov r0, #1
    str r0, [sp]
    orr r0, r1, #1
    str r0, [r2]
Led768:
    add r0, r5, r10, lsl #2
    ldr r1, [r0, #0x54]
    ands r0, r1, #2
    beq Led780
    ands r0, r1, #4
    bne Led798
Led780:
    add r2, r8, #0xd4
    ldr r1, [r2]
    mov r0, #1
    str r0, [sp]
    orr r0, r1, #2
    str r0, [r2]
Led798:
    ldr r0, [sp]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Led7a8:
    ldr r0, [r6, #0xb8]
    mov r1, sb, lsr #1
    ands r0, r0, #2
    movne r0, #1
    moveq r0, r4
    and r1, r1, #0xff
    and r0, r0, #0xff
    cmp r1, r0
    addeq sp, sp, #4
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r0, [r7, #2]
    cmp r0, #0
    beq Led814
    cmp r0, #0x20
    beq Led814
    cmp r0, #3
    beq Led814
    cmp r0, #4
    beq Led814
    cmp r0, #1
    beq Led814
    cmp r0, #2
    beq Led814
    cmp r0, #0x1f
    bne Led86c
Led814:
    ldr r0, [r8, #8]
    bl func_02034148
    cmp r0, #0x800000
    bge Led86c
    ldr r0, [r6, #0xbc]
    ands r0, r0, #0x60000000
    bne Led86c
    ldr r0, [r8, #0x4c]
    ands r0, r0, #8
    beq Led86c
    mov r0, r10
    bl func_ov002_02079790
    cmp r0, #1
    bne Led86c
    add r2, r8, #0xd4
    ldr r1, [r2]
    add sp, sp, #4
    orr r1, r1, #4
    str r1, [r2]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Led86c:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}