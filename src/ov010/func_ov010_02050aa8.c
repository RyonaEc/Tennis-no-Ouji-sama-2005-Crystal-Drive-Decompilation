#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov010_0205e500[];
asm void func_ov010_02050aa8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    ldr r1, =data_ov010_0205e500
    ldr r0, =data_02042a68
    ldr r6, [r1]
    ldr r4, [r0, #0x20]
    ldr r1, [r6, #0x5ec]
    add r0, r6, #0x1000
    add r3, r6, #0x2000
    mov r5, r4, lsr #3
    mov r4, r1, lsl #0x1f
    and r1, r5, #3
    movs r4, r4, lsr #0x1f
    ldr r12, [r0, #0xfb8]
    ldr r3, [r3, #0xfec]
    beq L50d60
    ldr r0, [r6, #0x5f0]
    ldr r6, =0x00001fbc
    cmp r0, #0
    subne r0, r0, #1
    moveq r2, #0x1f
    movne r0, r0, lsl #4
    addne r2, r0, #0x43
    ldr r0, =data_ov010_0205e500
    and r4, r2, #0xff
    ldr r8, [r0]
    orr r4, r4, #0x40000000
    add r7, r8, r6
    add r5, r8, #0x1000
    ldr r6, [r7]
    ldr lr, [r5, #0xfbc]
    sub r5, r6, #1
    ldr r8, [r8, #0x604]
    add r6, r3, #0x80
    str r5, [r7]
    rsb r5, r8, #0x13
    add r6, r6, r1, lsl #7
    mov sb, r6, asr #5
    ldr r10, [r0]
    ldr r7, =0x00001fdc
    sub r6, r5, r1
    ldr r8, =0x000001ff
    add r5, r10, r7
    and r6, r6, r8
    add r5, r5, r12, lsl #10
    orr r4, r4, r6, lsl #16
    str r4, [r5, lr, lsl #3]
    add r5, r5, lr, lsl #3
    orr r4, sb, #0x2000
    strh r4, [r5, #4]
    ldr r5, [r0]
    mov r0, r12, lsl #0xa
    ldr r4, [r5, #0x618]
    cmp r4, #0
    bne L50b8c
    ldr r4, [r5, #0x5f0]
    cmp r4, #0
    beq L50bec
L50b8c:
    ldr r7, =data_ov010_0205e500
    mov r4, r3, asr #5
    ldr sb, [r7]
    ldr r6, =0x00001fbc
    add r5, sb, #0x1000
    add r8, sb, r6
    ldr r6, [r8]
    ldr lr, [sb, #0x604]
    ldr r5, [r5, #0xfbc]
    sub r6, r6, #1
    str r6, [r8]
    ldr r8, [r7]
    ldr r6, =0x00001fdc
    ldr r7, =0x000001ff
    rsb lr, lr, #7
    add r6, r8, r6
    add r8, r6, r0
    ldr r6, =0x0000801b
    and r7, lr, r7
    orr r6, r6, r7, lsl #16
    str r6, [r8, r5, lsl #3]
    add r5, r8, r5, lsl #3
    orr r4, r4, #0x2000
    strh r4, [r5, #4]
L50bec:
    ldr r7, =data_ov010_0205e500
    ldr r4, [r7]
    add r5, r4, #0x100
    ldr r8, [r4, #0x5f0]
    ldr r6, [r4, #0x618]
    ldrh r5, [r5, #0x60]
    add r6, r8, r6
    cmp r6, r5
    bge L50c6c
    ldr r5, =0x00001fbc
    add r6, r4, #0x1000
    add sb, r4, r5
    ldr r8, [sb]
    ldr r5, [r4, #0x604]
    ldr lr, [r6, #0xfbc]
    sub r4, r8, #1
    str r4, [sb]
    ldr r7, [r7]
    ldr r4, =0x00001fdc
    add r6, r3, #0x40
    add r4, r7, r4
    add r4, r4, r0
    mov r7, r6, asr #5
    ldr r6, =0x000001ff
    rsb r8, r5, #7
    ldr r5, =0x000080a1
    and r6, r8, r6
    orr r5, r5, r6, lsl #16
    str r5, [r4, lr, lsl #3]
    add r5, r4, lr, lsl #3
    orr r4, r7, #0x2000
    strh r4, [r5, #4]
L50c6c:
    ldr r6, =data_ov010_0205e500
    ldr r8, [r6]
    ldr r4, [r8, #0x618]
    cmp r4, #0
    beq L50ce0
    ldr r5, =0x00001fbc
    add r4, r8, #0x1000
    add r7, r8, r5
    ldr r5, [r7]
    ldr lr, [r8, #0x604]
    ldr r4, [r4, #0xfbc]
    sub r5, r5, #1
    str r5, [r7]
    add r5, r3, #0x280
    add r5, r5, r1, lsl #6
    mov r7, r5, asr #5
    ldr r8, [r6]
    ldr r5, =0x00001fdc
    ldr r6, =0x000001ff
    rsb lr, lr, #0x89
    add r5, r8, r5
    add r8, r5, r0
    ldr r5, =0x0000803c
    and r6, lr, r6
    orr r5, r5, r6, lsl #16
    str r5, [r8, r4, lsl #3]
    add r5, r8, r4, lsl #3
    orr r4, r7, #0x2000
    strh r4, [r5, #4]
L50ce0:
    ldr r7, =data_ov010_0205e500
    ldr r4, [r7]
    add r5, r4, #0x100
    ldr r6, [r4, #0x618]
    ldrh r8, [r5, #0x60]
    add r5, r6, #6
    cmp r8, r5
    ble L50d60
    ldr r6, =0x00001fbc
    add r5, r4, #0x1000
    add r8, r4, r6
    ldr r6, [r8]
    ldr lr, [r4, #0x604]
    ldr r4, [r5, #0xfbc]
    sub r5, r6, #1
    str r5, [r8]
    add r5, r3, #0x380
    add r5, r5, r1, lsl #6
    mov r8, r5, asr #5
    ldr r7, [r7]
    ldr r5, =0x00001fdc
    ldr r6, =0x000001ff
    rsb lr, lr, #0x89
    add r5, r7, r5
    add r7, r5, r0
    ldr r0, =0x000080a1
    and r5, lr, r6
    orr r0, r0, r5, lsl #16
    str r0, [r7, r4, lsl #3]
    add r4, r7, r4, lsl #3
    orr r0, r8, #0x2000
    strh r0, [r4, #4]
L50d60:
    ldr r5, =data_ov010_0205e500
    ldr r6, [r5]
    ldr r0, [r6, #0x5ec]
    mov r0, r0, lsl #0x1d
    movs r0, r0, lsr #0x1f
    beq L50de8
    ldr r0, =0x00001fbc
    add r4, r6, #0x1000
    add lr, r6, r0
    ldr r0, [r6, #0x5f8]
    ldr r8, [lr]
    add r0, r0, #1
    mov r0, r0, lsl #4
    add r2, r0, #0x34
    and r0, r2, #0xff
    add r6, r3, #0x80
    add r6, r6, r1, lsl #7
    mov r7, r6, asr #5
    ldr r4, [r4, #0xfbc]
    sub r6, r8, #1
    str r6, [lr]
    ldr sb, [r5]
    ldr r5, =0x00001fdc
    ldr r6, =0x000001ff
    rsb r8, r1, #0x9e
    add r5, sb, r5
    add sb, r5, r12, lsl #10
    and r5, r8, r6
    orr r0, r0, #0x40000000
    orr r0, r0, r5, lsl #16
    str r0, [sb, r4, lsl #3]
    add r4, sb, r4, lsl #3
    orr r0, r7, #0x2000
    strh r0, [r4, #4]
L50de8:
    ldr r0, =data_ov010_0205e500
    ldr r4, [r0]
    ldr r0, [r4, #0x5ec]
    mov r0, r0, lsl #0x1e
    movs r0, r0, lsr #0x1f
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxeq lr
    ldr r0, [r4, #0x5f4]
    cmp r0, #5
    addls pc, pc, r0, lsl #2
    b L50e48
    b L50e2c
    b L50e34
    b L50e34
    b L50e34
    b L50e34
    b L50e44
L50e2c:
    mov r2, #0x3e
    b L50e48
L50e34:
    sub r0, r0, #1
    mov r0, r0, lsl #4
    add r2, r0, #0x54
    b L50e48
L50e44:
    mov r2, #0x9a
L50e48:
    ldr r0, =data_ov010_0205e500
    and r7, r2, #0xff
    ldr r4, [r0]
    ldr r5, =0x00001fbc
    add r2, r4, #0x1000
    add r8, r4, r5
    ldr r6, [r8]
    ldr sb, [r4, #0x604]
    ldr r4, =0x00000113
    ldr r2, [r2, #0xfbc]
    sub r6, r6, #1
    str r6, [r8]
    sub sb, r4, sb
    add r4, r3, #0x80
    add r4, r4, r1, lsl #7
    mov r4, r4, asr #5
    ldr r8, [r0]
    ldr r6, =0x00001fdc
    ldr lr, =0x000001ff
    sub r10, sb, r1
    add r8, r8, r6
    add sb, r8, r12, lsl #10
    and r8, r10, lr
    orr r7, r7, #0x40000000
    orr r7, r7, r8, lsl #16
    str r7, [sb, r2, lsl #3]
    add r7, sb, r2, lsl #3
    orr r2, r4, #0x2000
    strh r2, [r7, #4]
    ldr sb, [r0]
    mov r4, r12, lsl #0xa
    ldr r2, [sb, #0x61c]
    cmp r2, #0
    beq L50f28
    add r8, sb, r5
    add r2, sb, #0x1000
    ldr r7, [r8]
    ldr r12, [sb, #0x604]
    ldr r5, =0x000001ca
    ldr r2, [r2, #0xfbc]
    sub r7, r7, #1
    str r7, [r8]
    ldr r7, [r0]
    sub r8, r5, r12
    add r0, r3, #0x280
    add r5, r7, r6
    add r0, r0, r1, lsl #6
    add r7, r5, r4
    mov r5, r0, asr #5
    ldr r0, =0x0000804d
    and r6, r8, lr
    orr r0, r0, r6, lsl #16
    str r0, [r7, r2, lsl #3]
    add r2, r7, r2, lsl #3
    orr r0, r5, #0x2000
    strh r0, [r2, #4]
L50f28:
    ldr r6, =data_ov010_0205e500
    ldr r8, [r6]
    add r0, r8, #0x100
    ldr r2, [r8, #0x61c]
    ldrh r5, [r0, #0x62]
    add r0, r2, #4
    cmp r5, r0
    ble L50fac
    ldr r2, =0x00001fbc
    add r0, r8, #0x1000
    add r7, r8, r2
    ldr r5, [r7]
    ldr r2, [r8, #0x604]
    ldr r0, [r0, #0xfbc]
    sub r5, r5, #1
    str r5, [r7]
    ldr r5, =0x000001ca
    add r7, r3, #0x380
    add r1, r7, r1, lsl #6
    mov r7, r1, asr #5
    ldr r8, [r6]
    ldr r1, =0x00001fdc
    ldr r6, =0x000001ff
    sub r2, r5, r2
    add r1, r8, r1
    add r5, r1, r4
    ldr r1, =0x00008092
    and r2, r2, r6
    orr r1, r1, r2, lsl #16
    str r1, [r5, r0, lsl #3]
    add r1, r5, r0, lsl #3
    orr r0, r7, #0x2000
    strh r0, [r1, #4]
L50fac:
    ldr r0, =data_ov010_0205e500
    ldr r1, [r0]
    ldr r0, [r1]
    mov r0, r0, lsl #0x1e
    movs r0, r0, lsr #0x1f
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxeq lr
    ldr r0, [r1, #0x5f4]
    cmp r0, #0
    bne L50fe0
    ldr r0, [r1, #0x61c]
    cmp r0, #0
    beq L51044
L50fe0:
    ldr r2, =data_ov010_0205e500
    mov r6, r3, asr #5
    ldr r8, [r2]
    ldr r1, =0x00001fbc
    add r0, r8, #0x1000
    add r7, r8, r1
    ldr r5, [r7]
    ldr r8, [r8, #0x604]
    ldr r1, =0x00000107
    ldr r0, [r0, #0xfbc]
    sub r5, r5, #1
    str r5, [r7]
    ldr r7, [r2]
    ldr r2, =0x00001fdc
    ldr r5, =0x000001ff
    sub r8, r1, r8
    add r1, r7, r2
    add r7, r1, r4
    ldr r1, =0x0000803d
    and r2, r8, r5
    orr r1, r1, r2, lsl #16
    str r1, [r7, r0, lsl #3]
    add r1, r7, r0, lsl #3
    orr r0, r6, #0x2000
    strh r0, [r1, #4]
L51044:
    ldr r0, =data_ov010_0205e500
    ldr r1, [r0]
    ldr r2, [r1, #0x5f4]
    cmp r2, #5
    blt L51074
    add r0, r1, #0x100
    ldr r1, [r1, #0x61c]
    ldrh r0, [r0, #0x62]
    add r1, r2, r1
    cmp r1, r0
    ldmgeia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bxge lr
L51074:
    ldr r2, =data_ov010_0205e500
    add r3, r3, #0x40
    ldr r7, [r2]
    ldr r1, =0x00001fbc
    add r0, r7, #0x1000
    add r6, r7, r1
    ldr r5, [r6]
    ldr r7, [r7, #0x604]
    ldr r1, =0x00000107
    ldr r0, [r0, #0xfbc]
    sub r5, r5, #1
    str r5, [r6]
    mov r5, r3, asr #5
    ldr r6, [r2]
    ldr r2, =0x00001fdc
    ldr r3, =0x000001ff
    sub r7, r1, r7
    add r1, r6, r2
    add r4, r1, r4
    ldr r1, =0x000080a2
    and r2, r7, r3
    orr r1, r1, r2, lsl #16
    str r1, [r4, r0, lsl #3]
    add r1, r4, r0, lsl #3
    orr r0, r5, #0x2000
    strh r0, [r1, #4]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}