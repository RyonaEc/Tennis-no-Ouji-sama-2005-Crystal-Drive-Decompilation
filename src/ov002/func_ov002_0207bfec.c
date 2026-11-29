#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204c7c0();
extern u32 func_ov002_0204d178();
extern u32 func_ov002_0204d1b0();
extern u32 func_ov002_02060ca0();
extern u32 func_ov002_0206e474();
extern u32 func_ov002_02073e14();
extern u32 func_ov002_02079a44();
extern u32 func_ov002_02084f70();
extern u32 func_ov002_020857ec();
asm void func_ov002_0207bfec(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    ldr r10, =data_ov002_02102070
    ldr r1, =0x00004bbc
    ldr r0, [r10]
    mvn r7, #0
    str r0, [sp]
    add r0, r0, r1
    str r0, [sp, #4]
    mov r0, #0
    str r0, [sp, #8]
    mov r11, r0
    mov r0, #2
    str r0, [sp, #0xc]
    mov r0, #0x14
    str r0, [sp, #0x10]
    mov r0, #0x48
    str r0, [sp, #0x2c]
    mov r0, #0x31
    str r0, [sp, #0x30]
    mov r0, #0x33
    str r0, [sp, #0x40]
    mov r0, #8
    str r0, [sp, #0x20]
    mov r0, #7
    str r0, [sp, #0x3c]
    mov r0, #6
    str r0, [sp, #0x38]
    mov r0, #3
    str r0, [sp, #0x28]
    mov r0, #5
    str r0, [sp, #0x34]
    mov r0, #4
    str r0, [sp, #0x18]
    mov r0, #0x1a
    str r0, [sp, #0x24]
    mov r0, #0x38
    str r0, [sp, #0x1c]
    mov r0, #9
    mov r4, #1
    str r0, [sp, #0x14]
L7c090:
    ldr r1, [sp]
    ldr r0, [sp, #8]
    add r6, r1, r0
    ldrb r0, [r6, #0x43]
    cmp r0, #1
    bne L7c46c
    strb r11, [r6, #0x43]
    ldrb r0, [r6, #0x3d]
    cmp r0, #0x18
    addls pc, pc, r0, lsl #2
    b L7c46c
    b L7c46c
    b L7c120
    b L7c134
    b L7c174
    b L7c1b8
    b L7c224
    b L7c46c
    b L7c2a8
    b L7c46c
    b L7c2dc
    b L7c2f4
    b L7c304
    b L7c46c
    b L7c46c
    b L7c46c
    b L7c310
    b L7c370
    b L7c46c
    b L7c390
    b L7c3a0
    b L7c3ec
    b L7c3fc
    b L7c46c
    b L7c40c
    b L7c46c
L7c120:
    ldrb r0, [r6, #0x3f]
    bl func_ov002_020857ec
    ldrb r0, [r6, #0x3f]
    bl func_ov002_0206e474
    b L7c46c
L7c134:
    ldr r2, [r10]
    ldrb r1, [r6, #0x3f]
    mov r0, #0x158
    mla r0, r1, r0, r2
    ldrb r0, [r0, #0x2e6]
    movs r0, r0, lsr #1
    bne L7c15c
    ldr r0, [sp, #0xc]
    bl func_ov002_02060ca0
    b L7c164
L7c15c:
    mov r0, r4
    bl func_ov002_02060ca0
L7c164:
    ldrb r0, [r6, #0x3f]
    ldr r1, [sp, #0xc]
    bl func_ov002_02084f70
    b L7c46c
L7c174:
    ldrb r3, [r6, #0x3f]
    ldr r5, [r10]
    mov r2, #0x158
    mla r2, r3, r2, r5
    ldrb r2, [r2, #0x2e6]
    ldr r0, [sp, #0x10]
    mov r1, r4
    mov r2, r2, lsr #1
    and r2, r2, #0xff
    bl func_ov002_02073e14
    cmp r0, #0
    streqb r4, [r6, #0x43]
    beq L7c46c
    ldrb r0, [r6, #0x3f]
    mov r1, r4
    bl func_ov002_02084f70
    b L7c46c
L7c1b8:
    ldrb r3, [r6, #0x3f]
    ldr r1, [r10]
    mov r0, #0x158
    add r1, r1, #0x2e4
    mul r0, r3, r0
    add r2, r1, r0
    ldrb r0, [r1, r0]
    cmp r0, #8
    bne L7c200
    ldrb r2, [r2, #2]
    ldr r0, [sp, #0x14]
    ldr r1, [sp, #0x18]
    mov r2, r2, lsr #1
    and r2, r2, #0xff
    bl func_ov002_02073e14
    cmp r0, #0
    streqb r4, [r6, #0x43]
    b L7c46c
L7c200:
    ldrb r2, [r2, #2]
    ldr r0, [sp, #0x1c]
    ldr r1, [sp, #0x20]
    mov r2, r2, lsr #1
    and r2, r2, #0xff
    bl func_ov002_02073e14
    cmp r0, #0
    streqb r4, [r6, #0x43]
    b L7c46c
L7c224:
    ldr r2, [r10]
    ldrb r1, [r6, #0x3f]
    mov r0, #0x158
    mov sb, r11
    mla r0, r1, r0, r2
    ldrb r0, [r0, #0x2e6]
    add r5, r2, #0x2e4
    mov r8, r0, lsr #1
L7c244:
    ldrb r0, [r5]
    cmp r0, #0
    beq L7c28c
    ldrb r0, [r5, #2]
    mov r0, r0, lsr #1
    cmp r0, r8
    beq L7c28c
    mvn r0, #0
    cmp r7, r0
    beq L7c27c
    ldr r0, [r5, #8]
    bl func_02034148
    cmp r0, r7
    bge L7c28c
L7c27c:
    strb sb, [r6, #0x41]
    ldr r0, [r5, #8]
    bl func_02034148
    mov r7, r0
L7c28c:
    add sb, sb, #1
    cmp sb, #4
    add r5, r5, #0x158
    blt L7c244
    ldrb r0, [r6, #0x3f]
    bl func_ov002_0206e474
    b L7c46c
L7c2a8:
    ldrb r3, [r6, #0x3f]
    ldr r5, [r10]
    mov r2, #0x158
    mla r2, r3, r2, r5
    ldrb r2, [r2, #0x2e6]
    ldr r0, [sp, #0x24]
    ldr r1, [sp, #0x20]
    mov r2, r2, lsr #1
    and r2, r2, #0xff
    bl func_ov002_02073e14
    cmp r0, #0
    streqb r4, [r6, #0x43]
    b L7c46c
L7c2dc:
    ldrb r0, [r6, #0x3f]
    bl func_ov002_0206e474
    ldrb r0, [r6, #0x3f]
    ldr r1, [sp, #0x28]
    bl func_ov002_02084f70
    b L7c46c
L7c2f4:
    ldrb r0, [r6, #0x3f]
    ldr r1, [sp, #0x18]
    bl func_ov002_02084f70
    b L7c46c
L7c304:
    ldrb r0, [r6, #0x3f]
    bl func_ov002_0206e474
    b L7c46c
L7c310:
    ldr r2, [r10]
    ldrb r3, [r6, #0x3f]
    mov r0, #0x158
    add r1, r2, #0x2e4
    mla r1, r3, r0, r1
    ldr r0, [sp, #4]
    add r0, r0, r3
    ldrb r5, [r0, #4]
    ldrb r0, [r1, #2]
    mov r3, #0x1c
    mla r2, r0, r3, r2
    ldrb r2, [r2, #0x275]
    cmp r2, #0x31
    beq L7c358
    ldrb r1, [r1, #1]
    ldr r2, [sp, #0x2c]
    ldr r3, [sp, #0x30]
    bl func_ov002_0204d178
L7c358:
    ldr r1, [sp, #0x34]
    mov r0, r5
    bl func_ov002_02084f70
    and r0, r5, #0xff
    bl func_ov002_0206e474
    b L7c46c
L7c370:
    ldrb r1, [r6, #0x3f]
    ldr r2, [r10]
    mov r0, #0x158
    mla r0, r1, r0, r2
    ldrb r0, [r0, #0x2e6]
    ldr r1, [sp, #0x28]
    bl func_ov002_0204c7c0
    b L7c46c
L7c390:
    ldrb r0, [r6, #0x3f]
    ldr r1, [sp, #0x38]
    bl func_ov002_02084f70
    b L7c46c
L7c3a0:
    ldr r0, [r10]
    ldrb r2, [r6, #0x3f]
    add r1, r0, #0x2e4
    add r3, r0, #0x274
    mov r0, #0x158
    mla r1, r2, r0, r1
    ldrb r2, [r1, #2]
    mov r0, #0x1c
    mla r0, r2, r0, r3
    strb r11, [r6, #0x71]
    ldrb r0, [r0, #1]
    cmp r0, #0x31
    beq L7c46c
    ldrb r0, [r1, #2]
    ldrb r1, [r1, #1]
    ldr r2, [sp, #0x2c]
    ldr r3, [sp, #0x30]
    bl func_ov002_0204d1b0
    b L7c46c
L7c3ec:
    ldrb r0, [r6, #0x3f]
    ldr r1, [sp, #0x3c]
    bl func_ov002_02084f70
    b L7c46c
L7c3fc:
    ldrb r0, [r6, #0x3f]
    ldr r1, [sp, #0x20]
    bl func_ov002_02084f70
    b L7c46c
L7c40c:
    ldr r2, [r10]
    ldrb r3, [r6, #0x3f]
    mov r0, #0x158
    add r1, r2, #0x2e4
    mla r1, r3, r0, r1
    ldr r0, [sp, #4]
    add r0, r0, r3
    ldrb r5, [r0, #4]
    ldrb r0, [r1, #2]
    mov r3, #0x1c
    mla r2, r0, r3, r2
    ldrb r2, [r2, #0x275]
    cmp r2, #0x33
    beq L7c454
    ldrb r1, [r1, #1]
    ldr r2, [sp, #0x2c]
    ldr r3, [sp, #0x40]
    bl func_ov002_0204d1b0
L7c454:
    ldr r1, [r10]
    mov r0, #0x158
    mla r0, r5, r0, r1
    ldrb r0, [r0, #0x2e6]
    ldr r1, [sp, #0xc]
    bl func_ov002_0204c7c0
L7c46c:
    ldr r0, [sp, #8]
    add r0, r0, #1
    str r0, [sp, #8]
    cmp r0, #2
    blt L7c090
    bl func_ov002_02079a44
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}