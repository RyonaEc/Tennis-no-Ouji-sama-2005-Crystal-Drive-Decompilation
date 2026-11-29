#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_0203ba08[];
extern u32 func_02004e08();
extern u32 func_0200ec5c();
extern u32 func_0200ff30();
asm void func_0200e198(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    mov r7, r0
    cmp r7, #0x3c
    mov r4, #0x17
    addge sp, sp, #8
    movge r0, r4
    ldmgeia sp!, {r4, r5, r6, r7, r8, lr}
    bxge lr
    ldr r0, =data_0203ba08
    ldrb r0, [r0, r7]
    cmp r0, #0x14
    addls pc, pc, r0, lsl #2
    b L0e428
    b L0e224
    b L0e2b0
    b L0e2c4
    b L0e2cc
    b L0e2d4
    b L0e2e8
    b L0e2f0
    b L0e304
    b L0e30c
    b L0e314
    b L0e328
    b L0e33c
    b L0e344
    b L0e358
    b L0e360
    b L0e368
    b L0e370
    b L0e384
    b L0e38c
    b L0e3d8
    b L0e3e0
L0e224:
    mov r3, #0x12
    mov r6, #0
    mov r2, #0x13
    mov r1, #2
    mov r0, #1
    strb r3, [sp]
    strb r6, [sp, #1]
    strb r2, [sp, #2]
    strb r1, [sp, #3]
    strb r0, [sp, #4]
    add r5, sp, #0
    ldr r4, =0x66666667
    ldr r8, =0x00000005
L0e258:
    bl func_02004e08
    smull r1, r2, r4, r0
    mov r2, r2, asr #1
    mov r1, r0, lsr #0x1f
    add r2, r1, r2
    smull r1, r2, r8, r2
    sub r2, r0, r1
    and r3, r2, #0xff
    ldrb r2, [r5, r6]
    ldrb r1, [r5, r3]
    add r0, r6, #1
    strb r1, [r5, r6]
    and r6, r0, #0xff
    strb r2, [r5, r3]
    cmp r6, #5
    blo L0e258
    ldrb r4, [sp]
    mov r0, r7
    bl func_0200ec5c
    cmp r4, r0
    ldreqb r4, [sp, #1]
    b L0e428
L0e2b0:
    bl func_02004e08
    ands r0, r0, #1
    movne r4, #3
    moveq r4, #0xc
    b L0e428
L0e2c4:
    mov r4, #0xc
    b L0e428
L0e2cc:
    mov r4, #4
    b L0e428
L0e2d4:
    bl func_02004e08
    ands r0, r0, #1
    movne r4, #4
    moveq r4, #0x15
    b L0e428
L0e2e8:
    mov r4, #2
    b L0e428
L0e2f0:
    bl func_02004e08
    ands r0, r0, #1
    movne r4, #6
    moveq r4, #0x14
    b L0e428
L0e304:
    mov r4, #0x14
    b L0e428
L0e30c:
    mov r4, #0xe
    b L0e428
L0e314:
    bl func_02004e08
    ands r0, r0, #1
    movne r4, #7
    moveq r4, #0xe
    b L0e428
L0e328:
    bl func_02004e08
    ands r0, r0, #1
    movne r4, #9
    moveq r4, #0x15
    b L0e428
L0e33c:
    mov r4, #0x15
    b L0e428
L0e344:
    bl func_02004e08
    ands r0, r0, #1
    movne r4, #0xa
    moveq r4, #0x16
    b L0e428
L0e358:
    mov r4, #0x16
    b L0e428
L0e360:
    mov r4, #0
    b L0e428
L0e368:
    mov r4, #3
    b L0e428
L0e370:
    bl func_02004e08
    ands r0, r0, #1
    movne r4, #0
    moveq r4, #0x12
    b L0e428
L0e384:
    mov r4, #7
    b L0e428
L0e38c:
    mov r0, #0x11
    bl func_0200ff30
    cmp r0, #0
    movne r5, #3
    moveq r5, #2
    bl func_02004e08
    mov r1, r5
    bl _s32_div_f
    cmp r1, #0
    beq L0e3c8
    cmp r1, #1
    beq L0e3d0
    cmp r1, #2
    moveq r4, #0x11
    b L0e428
L0e3c8:
    mov r4, #0
    b L0e428
L0e3d0:
    mov r4, #0x12
    b L0e428
L0e3d8:
    mov r4, #0xf
    b L0e428
L0e3e0:
    mov r0, #0x11
    bl func_0200ff30
    cmp r0, #0
    movne r5, #3
    moveq r5, #2
    bl func_02004e08
    mov r1, r5
    bl _s32_div_f
    cmp r1, #0
    beq L0e41c
    cmp r1, #1
    beq L0e424
    cmp r1, #2
    moveq r4, #0x11
    b L0e428
L0e41c:
    mov r4, #0
    b L0e428
L0e424:
    mov r4, #0xf
L0e428:
    mov r0, r4
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}