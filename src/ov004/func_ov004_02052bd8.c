#include "types.h"

extern u8 data_02042a68[];
extern u32 func_02017b20();
extern u32 func_02017b60();
extern u32 func_020186a0();
extern u32 func_02025c94();
extern u32 func_020269d0();
extern u32 func_ov004_02053218();
asm void func_ov004_02052bd8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xa4
    mov r5, r0
    mov r0, #0
    str r0, [sp, #0x1c]
    str r0, [sp, #0x20]
    ldr r2, [r5]
    mov r4, r1
    cmp r2, #0
    mov r10, #0x10000000
    addeq sp, sp, #0xa4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r1, [r5, #0x64]
    add r11, r5, #0x90
    str r4, [r5, #0x64]
    ldrh r12, [r11]
    str r1, [sp, #4]
    mov r8, r0
    mov sb, r0
    cmp r12, #0
    ble L52d6c
    mov r0, #0x1000
    str r0, [sp, #0x18]
    mov r0, #0x400
    str r0, [sp, #0x14]
    mov r0, #0x40
    str r0, [sp, #0x10]
    mov r0, #0x800
    str r0, [sp, #0xc]
    mov r0, #0x200
    ldr r6, [r11, #4]
    mov r1, #0x100
    str r0, [sp, #8]
    mov lr, #0x80
L52c64:
    ldrh r2, [r6, #4]
    ldr r0, =0x000003ff
    and r0, r2, r0
    cmp r10, r0
    movge r10, r0
    ldrh r0, [r6, #2]
    ldrh r2, [r6]
    and r0, r0, #0xc000
    mov r3, r0, asr #0xe
    and r0, r2, #0x2000
    and r2, r2, #0xc000
    mov r0, r0, asr #0xd
    movs r2, r2, asr #0xe
    beq L52cd8
    cmp r3, #3
    addls pc, pc, r3, lsl #2
    b L52d10
    b L52cb8
    b L52cc0
    b L52cc8
    b L52cd0
L52cb8:
    mov r7, lr
    b L52d10
L52cc0:
    mov r7, r1
    b L52d10
L52cc8:
    ldr r7, [sp, #8]
    b L52d10
L52cd0:
    ldr r7, [sp, #0xc]
    b L52d10
L52cd8:
    cmp r3, #3
    addls pc, pc, r3, lsl #2
    b L52d10
    b L52cf4
    b L52cfc
    b L52d04
    b L52d0c
L52cf4:
    ldr r7, [sp, #0x10]
    b L52d10
L52cfc:
    mov r7, r1
    b L52d10
L52d04:
    ldr r7, [sp, #0x14]
    b L52d10
L52d0c:
    ldr r7, [sp, #0x18]
L52d10:
    cmp r0, #0
    add r8, r8, r7
    beq L52d28
    cmp r0, #1
    beq L52d44
    b L52d5c
L52d28:
    mov r3, r7, lsl #2
    mov r2, r3, asr #2
    add r2, r3, r2, lsr #29
    mov r3, r2, asr #3
    add r2, sp, #0x24
    str r3, [r2, sb, lsl #2]
    b L52d5c
L52d44:
    mov r3, r7, lsl #3
    mov r2, r3, asr #2
    add r2, r3, r2, lsr #29
    mov r3, r2, asr #3
    add r2, sp, #0x24
    str r3, [r2, sb, lsl #2]
L52d5c:
    add r6, r6, #6
    add sb, sb, #1
    cmp sb, r12
    blt L52c64
L52d6c:
    cmp r0, #0
    beq L52d90
    cmp r0, #1
    moveq r1, r8, lsl #3
    moveq r0, r1, asr #2
    addeq r0, r1, r0, lsr #29
    moveq r0, r0, asr #3
    streq r0, [sp]
    b L52da4
L52d90:
    mov r1, r8, lsl #2
    mov r0, r1, asr #2
    add r0, r1, r0, lsr #29
    mov r0, r0, asr #3
    str r0, [sp]
L52da4:
    ldr r1, [r5, #0x7c]
    cmp r1, #0
    beq L52dbc
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
L52dbc:
    ldr r0, =data_02042a68
    ldr r1, [sp]
    ldr r0, [r0]
    mov r2, #0x20
    bl func_02017b60
    str r0, [r5, #0x7c]
    ldr r0, [sp]
    str r0, [r5, #0x80]
    ldr r0, [r5, #8]
    ldr r1, [r5, #0x80]
    bl func_02025c94
    ldrh r0, [r11]
    ldr sb, [r5, #0x7c]
    mov r6, #0
    cmp r0, #0
    ble L52e74
    mov r8, r6
L52e00:
    ldr r1, [r11, #4]
    add r0, sp, #0x24
    add r10, r1, r8
    ldrh r3, [r10, #4]
    ldr r7, [r0, r6, lsl #2]
    ldr r0, =0x000003ff
    ldr r2, [r5, #8]
    and r3, r3, r0
    ldr r0, [sp, #4]
    mov r1, sb
    sub r0, r3, r0
    add r0, r2, r0, lsl #6
    mov r2, r7
    bl func_020269d0
    ldrh r1, [r10, #4]
    mov r0, r4, lsl #0x10
    add r2, r10, #4
    and r1, r1, #0xfc00
    strh r1, [r10, #4]
    ldrh r1, [r2]
    add r6, r6, #1
    add sb, sb, r7
    orr r0, r1, r0, lsr #16
    strh r0, [r2]
    ldrh r0, [r11]
    add r4, r4, r7, asr #6
    add r8, r8, #6
    cmp r6, r0
    blt L52e00
L52e74:
    ldr r0, [r5, #0x7c]
    ldr r1, [sp]
    bl func_02025c94
    add r1, sp, #0x1c
    add r2, sp, #0x20
    mov r0, r5
    bl func_ov004_02053218
    ldr r0, [sp, #0x1c]
    cmp r0, #0
    beq L52eb4
    ldr r0, [r5, #0x64]
    ldr r2, [r5, #0x7c]
    ldr r3, [r5, #0x80]
    mov r1, r0, lsl #6
    mov r0, #0x13
    bl func_020186a0
L52eb4:
    ldr r0, [sp, #0x20]
    cmp r0, #0
    beq L52ed8
    ldr r0, [r5, #0x64]
    ldr r2, [r5, #0x7c]
    ldr r3, [r5, #0x80]
    mov r1, r0, lsl #6
    mov r0, #0x23
    bl func_020186a0
L52ed8:
    mov r0, #1
    add sp, sp, #0xa4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}