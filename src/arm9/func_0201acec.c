#include "types.h"

extern u8 data_020475c4[];
extern u32 func_020196a8();
extern u32 func_020196b8();
extern u32 func_020196d8();
extern u32 func_020196e4();
extern u32 func_0201a244();
extern u32 func_0201ab0c();
extern u32 func_0201ab20();
asm void func_0201acec(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x10
    ldr r1, =data_020475c4
    mov r4, r0
    ldr r0, [r1]
    ldr r1, [r0, #0x18]
    cmp r1, #0
    beq L1b0d4
    ldr r2, [r4]
    ldr r1, =0xc000c000
    and r5, r2, r1
    bl func_0201ab20
    cmp r0, #0
    beq L1ae4c
    ldr r0, [r4]
    mov r0, r0, lsl #7
    mov r0, r0, lsr #0x17
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    cmp r1, #0x7f
    orrgt r0, r1, #0xff00
    movgt r0, r0, lsl #0x10
    movgt r1, r0, asr #0x10
    ldr r0, =0xc0008000
    cmp r5, r0
    bgt L1adb8
    cmp r5, r0
    bge L1ae24
    ldr r0, =0x80008000
    cmp r5, r0
    bgt L1ad94
    cmp r5, r0
    bge L1ae1c
    cmp r5, #0x80000000
    bgt L1ad84
    cmp r5, #0x80000000
    beq L1ae24
    b L1ae34
L1ad84:
    ldr r0, =0x80004000
    cmp r5, r0
    beq L1ae24
    b L1ae34
L1ad94:
    cmp r5, #0xc0000000
    bgt L1ada8
    cmp r5, #0xc0000000
    beq L1ae2c
    b L1ae34
L1ada8:
    ldr r0, =0xc0004000
    cmp r5, r0
    beq L1ae2c
    b L1ae34
L1adb8:
    cmp r5, #0x8000
    bgt L1ade8
    cmp r5, #0x8000
    bge L1ae14
    cmp r5, #0
    bgt L1addc
    cmp r5, #0
    beq L1ae14
    b L1ae34
L1addc:
    cmp r5, #0x4000
    beq L1ae1c
    b L1ae34
L1ade8:
    ldr r0, =0x40004000
    cmp r5, r0
    bgt L1ae08
    cmp r5, r0
    bge L1ae24
    cmp r5, #0x40000000
    beq L1ae1c
    b L1ae34
L1ae08:
    ldr r0, =0x40008000
    cmp r5, r0
    bne L1ae34
L1ae14:
    mov r0, #8
    b L1ae38
L1ae1c:
    mov r0, #0x10
    b L1ae38
L1ae24:
    mov r0, #0x20
    b L1ae38
L1ae2c:
    mov r0, #0x40
    b L1ae38
L1ae34:
    mov r0, #0
L1ae38:
    add r0, r1, r0
    rsb r0, r0, #0
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    b L1ae78
L1ae4c:
    ldr r0, [r4]
    mov r0, r0, lsl #7
    mov r0, r0, lsr #0x17
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    cmp r0, #0x7f
    orrgt r0, r0, #0xff00
    movgt r0, r0, lsl #0x10
    movgt r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
L1ae78:
    ldr r0, =data_020475c4
    mov r1, r1, lsl #0x10
    ldr r0, [r0]
    mov r7, r1, asr #0x10
    bl func_0201ab0c
    cmp r0, #0
    beq L1afb0
    ldrb r1, [r4]
    cmp r1, #0x7f
    orrgt r0, r1, #0xff00
    movgt r0, r0, lsl #0x10
    movgt r1, r0, asr #0x10
    ldr r0, =0xc0008000
    cmp r5, r0
    bgt L1af18
    cmp r5, r0
    bge L1af90
    ldr r0, =0x80008000
    cmp r5, r0
    bgt L1aef4
    cmp r5, r0
    bge L1af88
    cmp r5, #0x80000000
    bgt L1aee4
    cmp r5, #0x80000000
    beq L1af88
    b L1af98
L1aee4:
    ldr r0, =0x80004000
    cmp r5, r0
    beq L1af80
    b L1af98
L1aef4:
    cmp r5, #0xc0000000
    bgt L1af08
    cmp r5, #0xc0000000
    beq L1af90
    b L1af98
L1af08:
    ldr r0, =0xc0004000
    cmp r5, r0
    beq L1af88
    b L1af98
L1af18:
    cmp r5, #0x8000
    bgt L1af48
    cmp r5, #0x8000
    bge L1af80
    cmp r5, #0
    bgt L1af3c
    cmp r5, #0
    beq L1af78
    b L1af98
L1af3c:
    cmp r5, #0x4000
    beq L1af78
    b L1af98
L1af48:
    ldr r0, =0x40004000
    cmp r5, r0
    bgt L1af68
    cmp r5, r0
    bge L1af78
    cmp r5, #0x40000000
    beq L1af80
    b L1af98
L1af68:
    ldr r0, =0x40008000
    cmp r5, r0
    beq L1af88
    b L1af98
L1af78:
    mov r0, #8
    b L1af9c
L1af80:
    mov r0, #0x10
    b L1af9c
L1af88:
    mov r0, #0x20
    b L1af9c
L1af90:
    mov r0, #0x40
    b L1af9c
L1af98:
    mov r0, #0
L1af9c:
    add r0, r1, r0
    rsb r0, r0, #0
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    b L1afcc
L1afb0:
    ldrb r0, [r4]
    cmp r0, #0x7f
    orrgt r0, r0, #0xff00
    movgt r0, r0, lsl #0x10
    movgt r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
L1afcc:
    ldr r0, =data_020475c4
    ldr r2, [r4]
    ldr r0, [r0]
    mov r1, r1, lsl #0x10
    mov r6, r1, asr #0x10
    and r5, r2, #0x10000000
    bl func_0201ab20
    ldr r2, [r4]
    ldr r1, =data_020475c4
    eor r5, r0, r5, lsr #28
    ldr r0, [r1]
    and r8, r2, #0x20000000
    bl func_0201ab0c
    ldr r1, [r4]
    eor r0, r0, r8, lsr #29
    bic r1, r1, #0x10000000
    str r1, [r4]
    ldr r1, [r4]
    ldr r2, =data_020475c4
    orr r1, r1, r5, lsl #28
    str r1, [r4]
    ldr r3, [r4]
    mov r1, #0
    bic r3, r3, #0x20000000
    str r3, [r4]
    ldr r3, [r4]
    orr r0, r3, r0, lsl #29
    str r0, [r4]
    ldr r0, [r2]
    ldr r5, [r0, #8]
    mov r0, r5
    bl func_020196d8
    cmp r0, #0
    moveq r5, #0
    beq L1b068
    mov r0, r5
    mov r1, #0
    bl func_020196e4
    mov r5, r0
L1b068:
    ldr r0, =data_020475c4
    mov r1, #0
    ldr r0, [r0]
    ldr r8, [r0, #0xc]
    mov r0, r8
    bl func_020196a8
    cmp r0, #0
    moveq r0, #0
    beq L1b098
    mov r0, r8
    mov r1, #0
    bl func_020196b8
L1b098:
    ldr r2, =data_020475c4
    mov r3, r4
    ldr r2, [r2]
    mov r1, r6
    ldr r4, [r2, #8]
    mvn r2, #0
    add r4, r4, #0xc
    str r4, [sp]
    str r5, [sp, #4]
    str r0, [sp, #8]
    mov r0, r7
    bl func_0201a244
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L1b0d4:
    ldr r1, [r4]
    ldrb r2, [r4]
    mov r1, r1, lsl #7
    mov r1, r1, lsr #0x17
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    cmp r1, #0x7f
    orrgt r1, r1, #0xff00
    movgt r1, r1, lsl #0x10
    movgt r1, r1, asr #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r1, r1, lsl #0x10
    cmp r2, #0x7f
    mov r6, r1, asr #0x10
    orrgt r1, r2, #0xff00
    movgt r1, r1, lsl #0x10
    movgt r2, r1, asr #0x10
    mov r1, r2, lsl #0x10
    ldr r7, [r0, #8]
    mov r0, r1, lsr #0x10
    mov r2, r0, lsl #0x10
    mov r0, r7
    mov r1, #0
    mov r5, r2, asr #0x10
    bl func_020196d8
    cmp r0, #0
    moveq r7, #0
    beq L1b158
    mov r0, r7
    mov r1, #0
    bl func_020196e4
    mov r7, r0
L1b158:
    ldr r0, =data_020475c4
    mov r1, #0
    ldr r0, [r0]
    ldr r8, [r0, #0xc]
    mov r0, r8
    bl func_020196a8
    cmp r0, #0
    moveq r0, #0
    beq L1b188
    mov r0, r8
    mov r1, #0
    bl func_020196b8
L1b188:
    ldr r2, =data_020475c4
    mov r1, r5
    ldr r2, [r2]
    mov r3, r4
    ldr r4, [r2, #8]
    mvn r2, #0
    add r4, r4, #0xc
    str r4, [sp]
    str r7, [sp, #4]
    str r0, [sp, #8]
    mov r0, r6
    bl func_0201a244
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}