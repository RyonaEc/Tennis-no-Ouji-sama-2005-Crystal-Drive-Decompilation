#include "types.h"

extern u8 data_02042a68[];
extern u32 func_0200f0a4();
extern u32 func_0200fb68();
extern u32 func_0200fbc0();
extern u32 func_0200fc18();
asm void func_02008c90(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0xc
    ldr r1, =data_02042a68
    mov r4, r0
    ldr r0, [r1, #0x10]
    mov lr, r4
    ldr r5, [r0, #0x150]
    mov r12, #5
L08cb0:
    ldmia lr!, {r0, r1, r2, r3}
    stmia r5!, {r0, r1, r2, r3}
    subs r12, r12, #1
    bne L08cb0
    ldmia lr, {r0, r1, r2}
    stmia r5, {r0, r1, r2}
    ldr r0, =data_02042a68
    ldr r3, [r0, #0x10]
    ldrb r1, [r3, #0xa]
    cmp r1, #3
    bne L08d04
    ldrh r1, [r3, #0xe]
    ldrb r2, [r4, #3]
    add r1, r3, r1
    strb r2, [r1, #0x12c]
    ldr r2, [r0, #0x10]
    ldrb r1, [r4, #8]
    ldrh r0, [r2, #0xe]
    add r0, r2, r0
    strb r1, [r0, #0x134]
    b L08d28
L08d04:
    ldrh r1, [r3, #0xe]
    ldrb r2, [r4, #1]
    add r1, r3, r1
    strb r2, [r1, #0x12c]
    ldr r2, [r0, #0x10]
    ldrb r1, [r4, #2]
    ldrh r0, [r2, #0xe]
    add r0, r2, r0
    strb r1, [r0, #0x134]
L08d28:
    ldrb r0, [r4]
    cmp r0, #0
    beq L08d8c
    cmp r0, #1
    beq L08d48
    cmp r0, #2
    beq L08d6c
    b L08d8c
L08d48:
    ldr r0, =data_02042a68
    ldr r1, [r0, #0x10]
    ldrh r0, [r1, #0xe]
    add r0, r1, r0
    add r1, r0, #0x134
    ldrb r0, [r1]
    orr r0, r0, #0x80
    strb r0, [r1]
    b L08d8c
L08d6c:
    ldr r0, =data_02042a68
    ldr r1, [r0, #0x10]
    ldrh r0, [r1, #0xe]
    add r0, r1, r0
    add r1, r0, #0x12c
    ldrb r0, [r1]
    orr r0, r0, #0x80
    strb r0, [r1]
L08d8c:
    ldr r0, =data_02042a68
    ldr r2, [r0, #0x10]
    ldrb r0, [r2, #0xb]
    cmp r0, #0x25
    bne L08ea0
    ldrb r0, [r4]
    cmp r0, #0
    beq L08dc4
    cmp r0, #1
    beq L08de4
    cmp r0, #2
    moveq r0, #2
    streqb r0, [r2, #0xc3]
    b L08dec
L08dc4:
    ldrb r1, [r4, #1]
    ldrb r0, [r4, #2]
    cmp r1, r0
    movhi r0, #1
    strhib r0, [r2, #0xc3]
    movls r0, #2
    strlsb r0, [r2, #0xc3]
    b L08dec
L08de4:
    mov r0, #1
    strb r0, [r2, #0xc3]
L08dec:
    ldr r0, =data_02042a68
    ldr r1, [r0, #0x10]
    ldrb r0, [r1, #0xc5]
    cmp r0, #1
    bne L08e18
    ldrb r0, [r1, #0xc3]
    cmp r0, #1
    moveq r0, #2
    streqb r0, [r1, #0xc3]
    movne r0, #1
    strneb r0, [r1, #0xc3]
L08e18:
    ldr r0, =data_02042a68
    ldr r1, [r0, #0x10]
    ldrb r0, [r1, #0xc5]
    cmp r0, #1
    bne L08e68
    ldrb r0, [r4, #0x54]
    cmp r0, #0
    ldrneb r0, [r1, #0xbc]!
    subne r0, r0, #1
    strneb r0, [r1]
    ldrb r0, [r4, #0x57]
    cmp r0, #0
    beq L08ea0
    ldr r0, =data_02042a68
    ldr r0, [r0, #0x10]
    add r1, r0, #0xbd
    ldrb r0, [r1]
    sub r0, r0, #1
    strb r0, [r1]
    b L08ea0
L08e68:
    ldrb r0, [r4, #0x54]
    cmp r0, #0
    ldrneb r0, [r1, #0xbd]!
    subne r0, r0, #1
    strneb r0, [r1]
    ldrb r0, [r4, #0x57]
    cmp r0, #0
    beq L08ea0
    ldr r0, =data_02042a68
    ldr r0, [r0, #0x10]
    add r1, r0, #0xbc
    ldrb r0, [r1]
    sub r0, r0, #1
    strb r0, [r1]
L08ea0:
    ldr r1, =data_02042a68
    ldr r3, [r1, #0x10]
    ldrb r0, [r3, #0xb]
    cmp r0, #0x25
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
    ldr r0, [r3]
    mov r0, r0, lsl #0x1d
    movs r0, r0, lsr #0x1f
    addne sp, sp, #0xc
    ldmneia sp!, {r4, r5, lr}
    bxne lr
    ldrb r2, [r3, #8]
    ldr r0, =0x00000142
    add r3, r3, r0
    add r0, r4, r2
    ldrh r2, [r3]
    ldrb r0, [r0, #0x39]
    add r0, r2, r0
    strh r0, [r3]
    ldr r0, [r1, #0x10]
    ldrb r0, [r0, #8]
    add r0, r4, r0
    ldrb r0, [r0, #0x39]
    bl func_0200fbc0
    ldr r0, =data_02042a68
    ldr r1, [r0, #0x10]
    ldr r0, [r1]
    mov r0, r0, lsl #0x1f
    movs r0, r0, lsr #0x1f
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
    add r2, r1, #0x13c
    ldr r1, [r2]
    ldr r0, [r4, #0x40]
    add r0, r1, r0
    str r0, [r2]
    ldr r0, [r4, #0x40]
    bl func_0200fc18
    ldr r0, =data_02042a68
    add r1, sp, #4
    ldr r0, [r0, #0x10]
    add r2, sp, #0
    ldrh r0, [r0, #0xe]
    add r0, r0, #1
    bl func_0200f0a4
    ldrb r0, [r4]
    cmp r0, #2
    beq L08f84
    ldr r0, =data_02042a68
    ldr r0, [r0, #0x10]
    add r1, r0, #0x140
    ldrh r0, [r1]
    bic r0, r0, #4
    strh r0, [r1]
L08f84:
    ldrb r0, [r4]
    cmp r0, #1
    bne L08fa8
    ldr r0, =data_02042a68
    ldr r0, [r0, #0x10]
    add r1, r0, #0x140
    ldrh r0, [r1]
    bic r0, r0, #2
    strh r0, [r1]
L08fa8:
    mov r1, #0
L08fac:
    add r0, r4, r1
    ldrb r0, [r0, #3]
    cmp r0, #0xff
    beq L08fec
    cmp r0, #0
    beq L08fe0
    ldr r0, =data_02042a68
    ldr r0, [r0, #0x10]
    add r1, r0, #0x140
    ldrh r0, [r1]
    bic r0, r0, #2
    strh r0, [r1]
    b L08fec
L08fe0:
    add r1, r1, #1
    cmp r1, #5
    blt L08fac
L08fec:
    ldr r0, =data_02042a68
    ldr r2, [r0, #0x10]
    ldrb r0, [r2, #0xa]
    cmp r0, #4
    addls pc, pc, r0, lsl #2
    b L09098
    b L09018
    b L09018
    b L09018
    b L09064
    b L09080
L09018:
    ldrb r0, [r4]
    cmp r0, #1
    beq L09034
    ldrb r1, [r4, #1]
    ldrb r0, [r4, #2]
    cmp r1, r0
    bls L09048
L09034:
    add r1, r2, #0x140
    ldrh r0, [r1]
    bic r0, r0, #1
    strh r0, [r1]
    b L09098
L09048:
    ldrb r0, [r2, #0xb]
    cmp r0, #0xb
    bne L09098
    ldrh r0, [r2, #0xc]
    add r0, r0, #1
    bl func_0200fb68
    b L09098
L09064:
    ldr r0, [sp]
    cmp r0, #3
    addge r1, r2, #0x140
    ldrgeh r0, [r1]
    bicge r0, r0, #1
    strgeh r0, [r1]
    b L09098
L09080:
    ldr r0, [sp]
    cmp r0, #2
    addge r1, r2, #0x140
    ldrgeh r0, [r1]
    bicge r0, r0, #1
    strgeh r0, [r1]
L09098:
    ldr r0, =data_02042a68
    ldr r2, [r0, #0x10]
    ldrb r0, [r2, #0xa]
    cmp r0, #4
    bne L090ec
    ldrh r1, [r2, #0xe]
    cmp r1, #0
    beq L090ec
    ldrb r0, [r4]
    cmp r0, #1
    bne L090ec
    cmp r1, #1
    moveq r0, #1
    movne r0, #0
    add r0, r2, r0
    ldrb r0, [r0, #0xd0]
    cmp r0, #3
    addeq r1, r2, #0x140
    ldreqh r0, [r1]
    orreq r0, r0, #8
    streqh r0, [r1]
L090ec:
    ldr r0, =data_02042a68
    ldr r2, [r0, #0x10]
    ldrb r0, [r2, #0xa]
    cmp r0, #0
    addne sp, sp, #0xc
    ldmneia sp!, {r4, r5, lr}
    bxne lr
    ldrb r0, [r4]
    cmp r0, #2
    beq L0912c
    ldrb r1, [r4, #1]
    ldrb r0, [r4, #2]
    cmp r1, r0
    addhs sp, sp, #0xc
    ldmhsia sp!, {r4, r5, lr}
    bxhs lr
L0912c:
    ldrh r0, [r2, #0xc]
    add r0, r2, r0, lsl #3
    ldrb r0, [r0, #0xf0]
    cmp r0, #8
    addeq r1, r2, #0x140
    ldreqh r0, [r1]
    orreq r0, r0, #0x10
    streqh r0, [r1]
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, lr}
    bx lr
}