#include "types.h"

extern u8 data_02042128[];
asm void func_02035f24(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #0x14
    mov r3, #0
    mov r12, #1
    strb r12, [sp]
    strb r3, [sp, #1]
    strb r3, [sp, #2]
    strb r3, [sp, #3]
    strb r3, [sp, #4]
    str r3, [sp, #8]
    str r3, [sp, #0xc]
    add r12, r0, #1
    ldrb r3, [r12]
    mov lr, r2
    cmp r3, #0x25
    bne L35f84
    add r0, sp, #0
    strb r3, [sp, #5]
    ldmia r0, {r0, r1, r2, r3}
    stmia lr, {r0, r1, r2, r3}
    add sp, sp, #0x14
    add r0, r12, #1
    ldmia sp!, {lr}
    bx lr
L35f84:
    cmp r3, #0x2b
    mov r2, #1
    bgt L35fbc
    cmp r3, #0x2b
    bge L35fec
    cmp r3, #0x23
    bgt L36024
    cmp r3, #0x20
    blt L36024
    cmp r3, #0x20
    beq L35ff4
    cmp r3, #0x23
    beq L36008
    b L36024
L35fbc:
    cmp r3, #0x30
    bgt L36024
    cmp r3, #0x2d
    blt L36024
    cmp r3, #0x2d
    beq L35fe0
    cmp r3, #0x30
    beq L36010
    b L36024
L35fe0:
    mov r0, #0
    strb r0, [sp]
    b L36028
L35fec:
    strb r2, [sp, #1]
    b L36028
L35ff4:
    ldrb r0, [sp, #1]
    cmp r0, #1
    movne r0, #2
    strneb r0, [sp, #1]
    b L36028
L36008:
    strb r2, [sp, #3]
    b L36028
L36010:
    ldrb r0, [sp]
    cmp r0, #0
    movne r0, #2
    strneb r0, [sp]
    b L36028
L36024:
    mov r2, #0
L36028:
    cmp r2, #0
    ldrneb r3, [r12, #1]!
    bne L35f84
    cmp r3, #0x2a
    bne L36088
    ldr r0, [r1]
    add r0, r0, #4
    str r0, [r1]
    ldr r0, [r1]
    ldr r0, [r0, #-4]
    cmp r0, #0
    str r0, [sp, #8]
    rsblt r0, r0, #0
    movlt r2, #0
    strltb r2, [sp]
    strlt r0, [sp, #8]
    ldrb r3, [r12, #1]!
    b L360b8
L36070:
    ldr r2, [sp, #8]
    sub r3, r3, #0x30
    mov r0, #0xa
    mla r0, r2, r0, r3
    str r0, [sp, #8]
    ldrb r3, [r12, #1]!
L36088:
    cmp r3, #0
    blt L36098
    cmp r3, #0x80
    blt L360a0
L36098:
    mov r0, #0
    b L360b0
L360a0:
    ldr r0, =data_02042128
    mov r2, r3, lsl #1
    ldrh r0, [r0, r2]
    and r0, r0, #8
L360b0:
    cmp r0, #0
    bne L36070
L360b8:
    ldr r2, [sp, #8]
    ldr r0, =0x000001fd
    cmp r2, r0
    ble L360ec
    mov r1, #0xff
    add r0, sp, #0
    strb r1, [sp, #5]
    ldmia r0, {r0, r1, r2, r3}
    stmia lr, {r0, r1, r2, r3}
    add sp, sp, #0x14
    add r0, r12, #1
    ldmia sp!, {lr}
    bx lr
L360ec:
    cmp r3, #0x2e
    bne L3617c
    mov r0, #1
    strb r0, [sp, #2]
    ldrb r3, [r12, #1]!
    cmp r3, #0x2a
    bne L3614c
    ldr r0, [r1]
    add r0, r0, #4
    str r0, [r1]
    ldr r0, [r1]
    ldr r0, [r0, #-4]
    str r0, [sp, #0xc]
    cmp r0, #0
    movlt r0, #0
    strltb r0, [sp, #2]
    ldrb r3, [r12, #1]!
    b L3617c
L36134:
    ldr r1, [sp, #0xc]
    sub r2, r3, #0x30
    mov r0, #0xa
    mla r0, r1, r0, r2
    str r0, [sp, #0xc]
    ldrb r3, [r12, #1]!
L3614c:
    cmp r3, #0
    blt L3615c
    cmp r3, #0x80
    blt L36164
L3615c:
    mov r0, #0
    b L36174
L36164:
    ldr r0, =data_02042128
    mov r1, r3, lsl #1
    ldrh r0, [r0, r1]
    and r0, r0, #8
L36174:
    cmp r0, #0
    bne L36134
L3617c:
    cmp r3, #0x6c
    mov r0, #1
    bgt L361b8
    cmp r3, #0x68
    blt L361ac
    cmp r3, #0x68
    beq L361d8
    cmp r3, #0x6a
    beq L36220
    cmp r3, #0x6c
    beq L361f4
    b L36244
L361ac:
    cmp r3, #0x4c
    beq L36214
    b L36244
L361b8:
    cmp r3, #0x74
    bgt L361cc
    cmp r3, #0x74
    beq L36238
    b L36244
L361cc:
    cmp r3, #0x7a
    beq L3622c
    b L36244
L361d8:
    mov r1, #2
    strb r1, [sp, #4]
    ldrb r1, [r12, #1]
    cmp r1, #0x68
    streqb r0, [sp, #4]
    ldreqb r3, [r12, #1]!
    b L36248
L361f4:
    mov r1, #3
    strb r1, [sp, #4]
    ldrb r1, [r12, #1]
    cmp r1, #0x6c
    moveq r1, #7
    streqb r1, [sp, #4]
    ldreqb r3, [r12, #1]!
    b L36248
L36214:
    mov r1, #8
    strb r1, [sp, #4]
    b L36248
L36220:
    mov r1, #4
    strb r1, [sp, #4]
    b L36248
L3622c:
    mov r1, #5
    strb r1, [sp, #4]
    b L36248
L36238:
    mov r1, #6
    strb r1, [sp, #4]
    b L36248
L36244:
    mov r0, #0
L36248:
    cmp r0, #0
    ldrneb r3, [r12, #1]!
    strb r3, [sp, #5]
    cmp r3, #0x61
    bgt L362a0
    cmp r3, #0x61
    bge L36390
    cmp r3, #0x47
    bgt L36294
    subs r0, r3, #0x41
    addpl pc, pc, r0, lsl #2
    b L364d4
    b L36390
    b L364d4
    b L364d4
    b L364d4
    b L363f0
    b L36354
    b L363e0
L36294:
    cmp r3, #0x58
    beq L36318
    b L364d4
L362a0:
    cmp r3, #0x63
    bgt L362b4
    cmp r3, #0x63
    beq L36468
    b L364d4
L362b4:
    sub r0, r3, #0x64
    cmp r0, #0x14
    addls pc, pc, r0, lsl #2
    b L364d4
    b L36318
    b L363f0
    b L36354
    b L363e0
    b L364d4
    b L36318
    b L364d4
    b L364d4
    b L364d4
    b L364d4
    b L364c0
    b L36318
    b L36444
    b L364d4
    b L364d4
    b L3649c
    b L364d4
    b L36318
    b L364d4
    b L364d4
    b L36318
L36318:
    ldrb r0, [sp, #4]
    cmp r0, #8
    moveq r0, #0xff
    streqb r0, [sp, #5]
    beq L364dc
    ldrb r0, [sp, #2]
    cmp r0, #0
    moveq r0, #1
    streq r0, [sp, #0xc]
    beq L364dc
    ldrb r0, [sp]
    cmp r0, #2
    moveq r0, #1
    streqb r0, [sp]
    b L364dc
L36354:
    ldrb r0, [sp, #4]
    cmp r0, #2
    beq L36370
    add r0, r0, #0xfc
    and r0, r0, #0xff
    cmp r0, #3
    bhi L3637c
L36370:
    mov r0, #0xff
    strb r0, [sp, #5]
    b L364dc
L3637c:
    ldrb r0, [sp, #2]
    cmp r0, #0
    moveq r0, #6
    streq r0, [sp, #0xc]
    b L364dc
L36390:
    ldrb r0, [sp, #2]
    cmp r0, #0
    moveq r0, #0xd
    streq r0, [sp, #0xc]
    ldrb r0, [sp, #4]
    cmp r0, #2
    beq L363d4
    cmp r0, #4
    beq L363d4
    cmp r0, #5
    beq L363d4
    cmp r0, #6
    beq L363d4
    cmp r0, #7
    beq L363d4
    cmp r0, #1
    bne L364dc
L363d4:
    mov r0, #0xff
    strb r0, [sp, #5]
    b L364dc
L363e0:
    ldr r0, [sp, #0xc]
    cmp r0, #0
    moveq r0, #1
    streq r0, [sp, #0xc]
L363f0:
    ldrb r0, [sp, #4]
    cmp r0, #2
    beq L36424
    cmp r0, #4
    beq L36424
    cmp r0, #5
    beq L36424
    cmp r0, #6
    beq L36424
    cmp r0, #7
    beq L36424
    cmp r0, #1
    bne L36430
L36424:
    mov r0, #0xff
    strb r0, [sp, #5]
    b L364dc
L36430:
    ldrb r0, [sp, #2]
    cmp r0, #0
    moveq r0, #6
    streq r0, [sp, #0xc]
    b L364dc
L36444:
    mov r3, #0x78
    mov r2, #1
    mov r1, #3
    mov r0, #8
    strb r3, [sp, #5]
    strb r2, [sp, #3]
    strb r1, [sp, #4]
    str r0, [sp, #0xc]
    b L364dc
L36468:
    ldrb r1, [sp, #4]
    cmp r1, #3
    moveq r0, #9
    streqb r0, [sp, #4]
    beq L364dc
    ldrb r0, [sp, #2]
    cmp r0, #0
    bne L36490
    cmp r1, #0
    beq L364dc
L36490:
    mov r0, #0xff
    strb r0, [sp, #5]
    b L364dc
L3649c:
    ldrb r0, [sp, #4]
    cmp r0, #3
    moveq r0, #9
    streqb r0, [sp, #4]
    beq L364dc
    cmp r0, #0
    movne r0, #0xff
    strneb r0, [sp, #5]
    b L364dc
L364c0:
    ldrb r0, [sp, #4]
    cmp r0, #8
    moveq r0, #0xff
    streqb r0, [sp, #5]
    b L364dc
L364d4:
    mov r0, #0xff
    strb r0, [sp, #5]
L364dc:
    add r0, sp, #0
    ldmia r0, {r0, r1, r2, r3}
    stmia lr, {r0, r1, r2, r3}
    add r0, r12, #1
    add sp, sp, #0x14
    ldmia sp!, {lr}
    bx lr
}