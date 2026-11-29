#include "types.h"

extern u8 data_02042a68[];
extern u32 func_02006c40();
extern u32 func_0200919c();
extern u32 func_020091dc();
extern u32 func_0200fd40();
extern u32 func_02014618();
extern u32 func_02014670();
extern u32 func_02014d34();
extern u32 func_02026b88();
asm void func_020136e4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0xa4
    ldr r1, =data_02042a68
    mov r0, #7
    ldr r1, [r1, #0x14]
    ldr r5, [r1, #0x104]
    bl func_02014670
    cmp r0, #0
    moveq r0, #7
    streqb r0, [r5]
    moveq r0, #0
    addeq sp, sp, #0xa4
    streqb r0, [r5, #1]
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    mov r0, #0
    bl func_02014d34
    ldrb r4, [r0, #1]
    ldrb r8, [r0, #0x12]
    cmp r4, #0
    beq L13744
    cmp r4, #1
    beq L137ec
    b L13890
L13744:
    bl func_0200fd40
    str r0, [sp]
    add r0, sp, #0
    add r1, r5, #2
    mov r2, #4
    bl func_02026b88
    bl func_02006c40
    cmp r0, #0
    bne L138a0
    add r0, sp, #4
    add r1, sp, #0x54
    bl func_020091dc
    ldrh r1, [sp, #6]
    ldrh r2, [sp, #8]
    ldrh r3, [sp, #0xa]
    mov r0, #0
    bl func_0200919c
    ldrh r1, [sp, #0x56]
    ldrh r2, [sp, #0x58]
    ldrh r3, [sp, #0x5a]
    mov r0, #1
    bl func_0200919c
    ldr r0, =data_02042a68
    ldr r1, [r0, #0x10]
    ldrb r1, [r1, #0x120]
    strb r1, [r5, #7]
    ldr r1, [r0, #0x10]
    ldrb r1, [r1, #0x121]
    strb r1, [r5, #8]
    ldr r1, [r0, #0x10]
    ldrb r1, [r1, #0x122]
    strb r1, [r5, #9]
    ldr r1, [r0, #0x10]
    ldrb r1, [r1, #0x124]
    strb r1, [r5, #0xa]
    ldr r1, [r0, #0x10]
    ldrb r1, [r1, #0x125]
    strb r1, [r5, #0xb]
    ldr r0, [r0, #0x10]
    ldrb r0, [r0, #0x126]
    strb r0, [r5, #0xc]
    b L138a0
L137ec:
    mov r7, #0
    mov r6, r7
    ldr sb, =data_02042a68
    mov r4, #4
L137fc:
    ldr r0, [sb, #0x14]
    add r0, r0, r7
    ldrb r0, [r0, #0x24]
    cmp r0, #0xff
    beq L13880
    bl func_02014d34
    ldr r1, [sb, #0x10]
    mov r5, r0
    add r1, r1, #0x110
    mov r2, r4
    add r0, r5, #2
    add r1, r1, r6
    bl func_02026b88
    cmp r7, #0
    bne L13880
    ldrb r1, [r5, #7]
    ldr r0, [sb, #0x10]
    strb r1, [r0, #0x120]
    ldrb r1, [r5, #8]
    ldr r0, [sb, #0x10]
    strb r1, [r0, #0x121]
    ldrb r1, [r5, #9]
    ldr r0, [sb, #0x10]
    strb r1, [r0, #0x122]
    ldrb r1, [r5, #0xa]
    ldr r0, [sb, #0x10]
    strb r1, [r0, #0x124]
    ldrb r1, [r5, #0xb]
    ldr r0, [sb, #0x10]
    strb r1, [r0, #0x125]
    ldrb r1, [r5, #0xc]
    ldr r0, [sb, #0x10]
    strb r1, [r0, #0x126]
L13880:
    add r7, r7, #1
    cmp r7, #4
    add r6, r6, #4
    blt L137fc
L13890:
    add sp, sp, #0xa4
    mov r0, r8
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
L138a0:
    add r0, r4, #1
    mov r1, #7
    strb r1, [r5]
    and r0, r0, #0xff
    ldr r1, =data_02042a68
    strb r0, [r5, #1]
    ldr r1, [r1, #0x14]
    ldrh r1, [r1, #0x20]
    cmp r1, #0
    bne L138d4
    bl func_02014618
    cmp r0, #0
    streqb r4, [r5, #1]
L138d4:
    mov r0, #0
    add sp, sp, #0xa4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}