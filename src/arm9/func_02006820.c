#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_02042a68[];
extern u32 func_02004e08();
extern u32 func_02009178();
extern u32 func_0200919c();
extern u32 func_020091dc();
extern u32 func_0200e8f4();
extern u32 func_0200e928();
extern u32 func_0200e94c();
extern u32 func_0200e99c();
extern u32 func_0200e9cc();
extern u32 func_0200e9e0();
extern u32 func_0200eaa4();
extern u32 func_0200ec4c();
extern u32 func_0200ee3c();
asm void func_02006820(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0xf4
    movs r5, r0
    mov r4, r1
    bne L06970
    mov r8, #0
    mov r7, r8
    add r6, sp, #0x10
L06840:
    cmp r7, #0x2e
    bgt L06890
    cmp r7, #0x2e
    bge L068d8
    cmp r7, #0x1f
    bgt L06884
    cmp r7, #0x1f
    bge L068d8
    cmp r7, #0x10
    bgt L068f0
    cmp r7, #0xf
    blt L068f0
    cmp r7, #0xf
    beq L068d8
    cmp r7, #0x10
    beq L068f8
    b L068f0
L06884:
    cmp r7, #0x20
    beq L068f8
    b L068f0
L06890:
    cmp r7, #0x3a
    bgt L068cc
    cmp r7, #0x3a
    bge L068f8
    cmp r7, #0x31
    bgt L068f0
    cmp r7, #0x2f
    blt L068f0
    cmp r7, #0x2f
    beq L068f8
    cmp r7, #0x30
    beq L068d8
    cmp r7, #0x31
    beq L068f8
    b L068f0
L068cc:
    cmp r7, #0x3b
    beq L068f8
    b L068f0
L068d8:
    bl func_02004e08
    and r0, r0, #1
    add r0, r7, r0
    strb r0, [r6, r8]
    add r8, r8, #1
    b L068f8
L068f0:
    strb r7, [r6, r8]
    add r8, r8, #1
L068f8:
    add r7, r7, #1
    cmp r7, #0x3c
    blt L06840
    cmp r8, #0
    mov r7, #0
    ble L06944
    add r6, sp, #0x10
L06914:
    bl func_02004e08
    mov r1, r8
    bl _s32_div_f
    and r3, r1, #0xff
    ldrb r2, [r6, r7]
    ldrb r1, [r6, r3]
    add r0, r7, #1
    strb r1, [r6, r7]
    and r7, r0, #0xff
    strb r2, [r6, r3]
    cmp r7, r8
    blt L06914
L06944:
    ldr r0, =data_02042a68
    add r6, sp, #0x10
    mov r3, #0
L06950:
    ldrb r2, [r6]
    ldr r1, [r0, #0x10]
    add r6, r6, #1
    add r1, r1, r3
    add r3, r3, #1
    strb r2, [r1, #0x94]
    cmp r3, #0x28
    blt L06950
L06970:
    ldr r0, =data_02042a68
    mov r8, #0
    ldr r2, [r0, #0x10]
    add r1, r5, #0x14
    add r2, r2, r5
    ldrb r2, [r2, #0x94]
    mov r3, r8
    strb r2, [r4]
    ldr r0, [r0, #0x10]
    add r0, r0, r1
    ldrb r0, [r0, #0x94]
    strb r0, [r4, #1]
    add r0, sp, #0x10
L069a4:
    cmp r3, #0x11
    strneb r3, [r0, r8]
    add r3, r3, #1
    addne r8, r8, #1
    cmp r3, #0x17
    blt L069a4
    cmp r8, #0
    mov r7, #0
    ble L069fc
    add r6, sp, #0x10
L069cc:
    bl func_02004e08
    mov r1, r8
    bl _s32_div_f
    and r3, r1, #0xff
    ldrb r2, [r6, r7]
    ldrb r1, [r6, r3]
    add r0, r7, #1
    strb r1, [r6, r7]
    and r7, r0, #0xff
    strb r2, [r6, r3]
    cmp r7, r8
    blt L069cc
L069fc:
    mov r7, #0
    mov r8, r7
    add r6, sp, #0x10
L06a08:
    ldrb sb, [r6, r8]
    add r8, r8, #1
    mov r0, sb
    bl func_0200ee3c
    cmp r0, #0
    bne L06a4c
    mov r0, sb
    bl func_0200ec4c
    ldrb r1, [r4]
    and r2, r0, #0xff
    cmp r1, r2
    beq L06a4c
    ldrb r0, [r4, #1]
    cmp r0, r2
    addne r0, r4, r7
    strneb sb, [r0, #2]
    addne r7, r7, #1
L06a4c:
    cmp r7, #2
    blt L06a08
    bl func_02004e08
    ldr r2, =0x55555556
    ldr r3, =0x00000003
    smull r1, r6, r2, r0
    add r6, r6, r0, lsr #31
    smull r1, r2, r3, r6
    sub r6, r0, r1
    strb r6, [r4, #4]
    bl func_02004e08
    and r0, r0, #1
    strb r0, [r4, #5]
    bl func_02004e08
    ands r0, r0, #1
    movne r0, #1
    strneb r0, [r4, #6]
    moveq r0, #3
    streqb r0, [r4, #6]
    mov r0, #0
    strb r0, [r4, #7]
    strb r5, [r4, #8]
    strb r0, [r4, #9]
    bl func_0200eaa4
    mov r0, #1
    bl func_0200e9e0
    mov r0, #1
    bl func_0200e928
    mov r0, #0
    bl func_0200e9cc
    mov r0, #0x25
    bl func_0200e94c
    mov r0, #2
    strb r0, [sp]
    ldrb r1, [r4, #4]
    add r0, sp, #0
    mov r3, #1
    strb r1, [sp, #1]
    ldrb r5, [r4, #5]
    mov r2, #0
    mov r1, #6
    strb r5, [sp, #2]
    ldrb r5, [r4, #6]
    strb r5, [sp, #3]
    strb r3, [sp, #4]
    strb r3, [sp, #5]
    strb r2, [sp, #6]
    strb r1, [sp, #7]
    bl func_0200e99c
    mov r6, #0
    add r7, sp, #8
    mov r8, r6
    mov r5, #0x45
    mov sb, #0x2f
L06b24:
    ldrb r1, [r4, r6]
    add r2, r4, r6
    mov r0, r6
    strb r1, [sp, #8]
    ldrb r3, [r2, #2]
    mov r1, r7
    strb r5, [sp, #0xb]
    ldrb r2, [sp, #0xb]
    strb r3, [sp, #0xc]
    strb sb, [sp, #0xd]
    strb r2, [sp, #0xa]
    ldrb r2, [sp, #0xa]
    strb r8, [sp, #0xe]
    strb r2, [sp, #9]
    bl func_0200e8f4
    add r6, r6, #1
    cmp r6, #2
    blt L06b24
    add r0, sp, #0x50
    add r1, sp, #0xa0
    bl func_020091dc
    ldrh r1, [sp, #0x52]
    ldrh r2, [sp, #0x54]
    ldrh r3, [sp, #0x56]
    mov r0, #0
    bl func_0200919c
    ldrh r1, [sp, #0xa2]
    ldrh r2, [sp, #0xa4]
    ldrh r3, [sp, #0xa6]
    mov r0, #1
    bl func_0200919c
    bl func_02004e08
    ands r0, r0, #1
    beq L06bc0
    mov r0, #1
    bl func_02009178
    add sp, sp, #0xf4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
L06bc0:
    mov r0, #0
    bl func_02009178
    add sp, sp, #0xf4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}