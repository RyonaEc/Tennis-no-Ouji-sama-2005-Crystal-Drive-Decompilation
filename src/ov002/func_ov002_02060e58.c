#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_020822b0();
asm void func_ov002_02060e58(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    ldr r2, =data_ov002_02102070
    ldr r1, =0x000036ac
    ldr r2, [r2]
    cmp r0, #0x10
    add r1, r2, r1
    addls pc, pc, r0, lsl #2
    b L613c0
    b L613c0
    b L613c0
    b L60ec0
    b L60f2c
    b L60f68
    b L60fe0
    b L6103c
    b L613c0
    b L61078
    b L610b4
    b L61104
    b L61248
    b L61284
    b L612f8
    b L61354
    b L613c0
    b L61390
L60ec0:
    ldr r1, [r1, #0x20]
    ands r0, r1, #1
    beq L60ee0
    mov r0, #4
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L60ee0:
    ands r0, r1, #0x7e
    beq L60efc
    mov r0, #5
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L60efc:
    ands r0, r1, #0x180
    beq L60f18
    mov r0, #6
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L60f18:
    mov r0, #7
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L60f2c:
    ldr r0, =0x00000103
    add r1, r2, r0
    ldrb r0, [r1]
    add r0, r0, #1
    strb r0, [r1]
    ldrb r0, [r2, #0x103]
    cmp r0, #0x20
    addls sp, sp, #4
    ldmlsia sp!, {lr}
    bxls lr
    mov r0, #4
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L60f68:
    ldr r0, =0x00000103
    add r3, r2, r0
    ldrb r0, [r3]
    add r0, r0, #1
    strb r0, [r3]
    ldrb r0, [r2, #0x103]
    cmp r0, #0x40
    addls sp, sp, #4
    ldmlsia sp!, {lr}
    bxls lr
    ldr r1, [r1, #0x20]
    ands r0, r1, #0x7e
    beq L60fb0
    mov r0, #5
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L60fb0:
    ands r0, r1, #0x180
    beq L60fcc
    mov r0, #6
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L60fcc:
    mov r0, #7
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L60fe0:
    ldr r0, =0x00000103
    add r3, r2, r0
    ldrb r0, [r3]
    add r0, r0, #1
    strb r0, [r3]
    ldrb r0, [r2, #0x103]
    cmp r0, #0x60
    addls sp, sp, #4
    ldmlsia sp!, {lr}
    bxls lr
    ldr r0, [r1, #0x20]
    ands r0, r0, #0x180
    beq L61028
    mov r0, #6
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L61028:
    mov r0, #7
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L6103c:
    ldr r0, =0x00000103
    add r1, r2, r0
    ldrb r0, [r1]
    add r0, r0, #1
    strb r0, [r1]
    ldrb r0, [r2, #0x103]
    cmp r0, #0x60
    addls sp, sp, #4
    ldmlsia sp!, {lr}
    bxls lr
    mov r0, #7
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L61078:
    ldr r0, =0x00000103
    add r1, r2, r0
    ldrb r0, [r1]
    add r0, r0, #1
    strb r0, [r1]
    ldrb r0, [r2, #0x103]
    cmp r0, #0x20
    addls sp, sp, #4
    ldmlsia sp!, {lr}
    bxls lr
    mov r0, #9
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L610b4:
    ldr r1, [r1, #0x20]
    ands r0, r1, #0x7e00
    beq L610d4
    mov r0, #0xa
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L610d4:
    ands r0, r1, #0x18000
    beq L610f0
    mov r0, #0xb
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L610f0:
    mov r0, #0xc
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L61104:
    ldr r0, =0x00000103
    add r3, r2, r0
    ldrb r0, [r3]
    add r0, r0, #1
    strb r0, [r3]
    ldrb r0, [r1, #0x16]
    cmp r0, #0
    beq L61138
    cmp r0, #1
    beq L61180
    cmp r0, #2
    beq L61180
    b L61200
L61138:
    ldrb r0, [r2, #0x103]
    cmp r0, #0x60
    addls sp, sp, #4
    ldmlsia sp!, {lr}
    bxls lr
    ldr r0, [r1, #0x20]
    ands r0, r0, #0x18000
    beq L6116c
    mov r0, #0xb
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L6116c:
    mov r0, #0xf
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L61180:
    ldrb r0, [r2, #0x103]
    cmp r0, #0x80
    addls sp, sp, #4
    ldmlsia sp!, {lr}
    bxls lr
    ldr r1, [r1, #0x20]
    ands r0, r1, #0x18000
    beq L611b4
    mov r0, #0xb
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L611b4:
    ands r0, r1, #0xe0000
    beq L611d0
    mov r0, #0xd
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L611d0:
    ands r0, r1, #0x100000
    beq L611ec
    mov r0, #0xe
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L611ec:
    mov r0, #0xf
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L61200:
    ldrb r0, [r2, #0x103]
    cmp r0, #0x60
    addls sp, sp, #4
    ldmlsia sp!, {lr}
    bxls lr
    ldr r0, [r1, #0x20]
    ands r0, r0, #0x18000
    beq L61234
    mov r0, #0xb
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L61234:
    mov r0, #0xc
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L61248:
    ldr r0, =0x00000103
    add r1, r2, r0
    ldrb r0, [r1]
    add r0, r0, #1
    strb r0, [r1]
    ldrb r0, [r2, #0x103]
    cmp r0, #0x60
    addls sp, sp, #4
    ldmlsia sp!, {lr}
    bxls lr
    mov r0, #0xc
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L61284:
    add r3, r2, #0x104
    ldrb r0, [r3]
    add r0, r0, #1
    strb r0, [r3]
    ldrb r0, [r2, #0x104]
    cmp r0, #0x80
    addls sp, sp, #4
    ldmlsia sp!, {lr}
    bxls lr
    ldr r1, [r1, #0x20]
    ands r0, r1, #0xe0000
    beq L612c8
    mov r0, #0xd
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L612c8:
    ands r0, r1, #0x100000
    beq L612e4
    mov r0, #0xe
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L612e4:
    mov r0, #0xf
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L612f8:
    ldr r0, =0x00000103
    add r3, r2, r0
    ldrb r0, [r3]
    add r0, r0, #1
    strb r0, [r3]
    ldrb r0, [r2, #0x103]
    cmp r0, #0x60
    addls sp, sp, #4
    ldmlsia sp!, {lr}
    bxls lr
    ldr r0, [r1, #0x20]
    ands r0, r0, #0x100000
    beq L61340
    mov r0, #0xe
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L61340:
    mov r0, #0xf
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L61354:
    ldr r0, =0x00000103
    add r1, r2, r0
    ldrb r0, [r1]
    add r0, r0, #1
    strb r0, [r1]
    ldrb r0, [r2, #0x103]
    cmp r0, #0xe8
    addls sp, sp, #4
    ldmlsia sp!, {lr}
    bxls lr
    mov r0, #0xf
    bl func_ov002_020822b0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L61390:
    ldr r0, =0x00000103
    add r1, r2, r0
    ldrb r0, [r1]
    add r0, r0, #1
    strb r0, [r1]
    ldrb r0, [r2, #0x103]
    cmp r0, #0x20
    addls sp, sp, #4
    ldmlsia sp!, {lr}
    bxls lr
    mov r0, #0x11
    bl func_ov002_020822b0
L613c0:
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}