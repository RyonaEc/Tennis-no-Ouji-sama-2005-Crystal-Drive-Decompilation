#include "types.h"

extern u32 func_02033e98();
extern u32 func_02033f40();
extern u32 func_0203b6d0();
asm void func_02037f0c(void)
{
    stmdb sp!, {r0, r1, r2, r3, r4, r5, r6, r7, lr}
    eor lr, r1, r3
    and lr, lr, #0x80000000
    mov r12, r1, lsr #0x14
    mov r1, r1, lsl #0xb
    orr r1, r1, r0, lsr #21
    mov r0, r0, lsl #0xb
    movs r6, r12, lsl #0x15
    cmnne r6, #0x200000
    beq L380b4
    orr r1, r1, #0x80000000
    bic r12, r12, #0x800
    mov r4, r3, lsr #0x14
    mov r3, r3, lsl #0xb
    orr r3, r3, r2, lsr #21
    mov r2, r2, lsl #0xb
    movs r5, r4, lsl #0x15
    cmnne r5, #0x200000
    beq L380fc
    orr r3, r3, #0x80000000
    bic r4, r4, #0x800
L37f60:
    add r12, r4, r12
    umull r5, r4, r0, r2
    umull r7, r6, r0, r3
    adds r4, r7, r4
    adc r6, r6, #0
    umull r7, r0, r1, r2
    adds r4, r7, r4
    adcs r0, r0, r6
    umull r7, r2, r1, r3
    adc r1, r2, #0
    adds r0, r0, r7
    adc r1, r1, #0
    orrs r4, r4, r5
    orrne r0, r0, #1
    cmp r1, #0
    blt L37fac
    sub r12, r12, #1
    adds r0, r0, r0
    adc r1, r1, r1
L37fac:
    add r12, r12, #2
    subs r12, r12, #0x400
    bmi L381e8
    beq L381e8
    mov r6, r12, lsl #0x14
    cmn r6, #0x100000
    bmi L384ac
    movs r2, r0, lsl #0x15
    mov r0, r0, lsr #0xb
    orr r0, r0, r1, lsl #21
    add r1, r1, r1
    orr r1, lr, r1, lsr #12
    orr r1, r1, r12, lsl #20
    addeq sp, sp, #0x10
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    stmdb sp!, {r0, r1, r2, r3, lr}
    bl func_0203b6d0
    mov r12, r0
    ldmia sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #0x1000
    bne L385d4
    orr r3, r3, #0x10
    str r3, [r12]
    tst r3, #0x800000
    bne L38090
    tst r3, #0x400000
    bne L3807c
    tst r2, #0x80000000
    addeq sp, sp, #0x10
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    movs r2, r2, lsl #1
    andeqs r2, r0, #1
    addeq sp, sp, #0x10
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
L38044:
    adds r0, r0, #1
    adc r1, r1, #0
    mov r2, r1, lsl #1
    cmn r2, #0x200000
    addlo sp, sp, #0x10
    ldmloia sp!, {r4, r5, r6, r7, lr}
    bxlo lr
    tst r3, #0x400
    bne L38548
    orr r3, r3, #0x14
    str r3, [r12]
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L3807c:
    cmp lr, #0
    beq L38044
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L38090:
    tst r3, #0x400000
    addne sp, sp, #0x10
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    cmp lr, #0
    bne L38044
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L380b4:
    bics r12, r12, #0x800
    beq L38110
    orrs r6, r0, r1, lsl #1
    bne L38348
    mov r4, r3, lsr #0x14
    mov r3, r3, lsl #0xb
    orr r3, r3, r2, lsr #21
    mov r2, r2, lsl #0xb
    movs r5, r4, lsl #0x15
    beq L380f0
    cmn r5, #0x200000
    bne L38330
    orrs r5, r2, r3, lsl #1
    beq L38330
    b L38378
L380f0:
    orrs r5, r3, r2
    beq L383c8
    b L38330
L380fc:
    bics r4, r4, #0x800
    beq L381a4
    orrs r6, r2, r3, lsl #1
    bne L38378
    b L38330
L38110:
    orrs r6, r0, r1, lsl #1
    beq L38178
    mov r12, #1
    cmp r1, #0
    bne L38134
    sub r12, r12, #0x20
    movs r1, r0
    mov r0, #0
    bmi L38150
L38134:
    clz r6, r1
    movs r1, r1, lsl r6
    rsb r6, r6, #0x20
    orr r1, r1, r0, lsr r6
    rsb r6, r6, #0x20
    mov r0, r0, lsl r6
    sub r12, r12, r6
L38150:
    mov r4, r3, lsr #0x14
    mov r3, r3, lsl #0xb
    orr r3, r3, r2, lsr #21
    mov r2, r2, lsl #0xb
    movs r5, r4, lsl #0x15
    cmnne r5, #0x200000
    beq L380fc
    orr r3, r3, #0x80000000
    bic r4, r4, #0x800
    b L37f60
L38178:
    mov r4, r3, lsr #0x14
    mov r3, r3, lsl #0xb
    orr r3, r3, r2, lsr #21
    mov r2, r2, lsl #0xb
    movs r5, r4, lsl #0x15
    beq L38534
    cmn r5, #0x200000
    bne L38534
    orrs r6, r2, r3, lsl #1
    beq L383c8
    b L38378
L381a4:
    orrs r5, r2, r3, lsl #1
    beq L38534
    mov r4, #1
    cmp r3, #0
    bne L381c8
    sub r4, r4, #0x20
    movs r3, r2
    mov r2, #0
    bmi L37f60
L381c8:
    clz r6, r3
    movs r3, r3, lsl r6
    rsb r6, r6, #0x20
    orr r3, r3, r2, lsr r6
    rsb r6, r6, #0x20
    mov r2, r2, lsl r6
    sub r4, r4, r6
    b L37f60
L381e8:
    stmdb sp!, {r0, r1, r3, ip, lr}
    bl func_0203b6d0
    mov r2, r0
    ldmia sp!, {r0, r1, r3, ip, lr}
    ldr r2, [r2]
    tst r2, #0x800
    bne L3858c
    cmn r12, #0x34
    beq L38328
    bmi L38454
    mov r2, r1
    mov r3, r0
    add r4, r12, #0x34
    cmp r4, #0x20
    movge r2, r3
    movge r3, #0
    subge r4, r4, #0x20
    rsb r5, r4, #0x20
    mov r2, r2, lsl r4
    orr r2, r2, r3, lsr r5
    movs r3, r3, lsl r4
    orrne r2, r2, #1
    rsb r12, r12, #0xc
    cmp r12, #0x20
    movge r0, r1
    movge r1, #0
    subge r12, r12, #0x20
    rsb r4, r12, #0x20
    mov r0, r0, lsr ip
    orr r0, r0, r1, lsl r4
    orr r1, lr, r1, lsr r12
    cmp r2, #0
    addeq sp, sp, #0x10
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    stmdb sp!, {r0, r1, r2, r3, lr}
    bl func_0203b6d0
    mov r12, r0
    ldmia sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #0x1000
    bne L385d4
    orr r3, r3, #0x18
    str r3, [r12]
    tst r3, #0x800000
    bne L38304
    tst r3, #0x400000
    bne L382e0
    tst r2, #0x80000000
    addeq sp, sp, #0x10
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    movs r2, r2, lsl #1
    andeqs r2, r0, #1
    addeq sp, sp, #0x10
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    adds r0, r0, #1
    adc r1, r1, #0
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L382e0:
    cmp lr, #0
    addne sp, sp, #0x10
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    adds r0, r0, #1
    adc r1, r1, #0
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L38304:
    tst r3, #0x400000
    addne sp, sp, #0x10
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    adds r0, r0, r1, lsr #31
    adc r1, r1, #0
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L38328:
    orr r0, r0, r1, lsl #1
    b L38400
L38330:
    ldr r1, =0x7ff00000
    orr r1, lr, r1
    mov r0, #0
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L38348:
    tst r1, #0x40000000
    beq L383c8
    mov r4, r3, lsr #0x14
    mov r3, r3, lsl #0xb
    orr r3, r3, r2, lsr #21
    mov r2, r2, lsl #0xb
    movs r5, r4, lsl #0x15
    beq L383ec
    cmn r5, #0x200000
    bne L383ec
    orrs r5, r2, r3, lsl #1
    beq L383ec
L38378:
    mov r1, r3
    mov r3, r1
    mvn r0, #0
    bic r1, r0, #0x80000000
    tst r3, #0x40000000
    addne sp, sp, #0x10
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    stmdb sp!, {r0, r1, r3, ip, lr}
    bl func_0203b6d0
    mov r2, r0
    ldmia sp!, {r0, r1, r3, ip, lr}
    ldr r3, [r2]
    tst r3, #0x100
    bne L385b8
    orr r3, r3, #1
    str r3, [r2]
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L383c8:
    stmdb sp!, {r0, r1, r3, ip, lr}
    bl func_0203b6d0
    mov r2, r0
    ldmia sp!, {r0, r1, r3, ip, lr}
    ldr r3, [r2]
    tst r3, #0x100
    bne L385b8
    orr r3, r3, #1
    str r3, [r2]
L383ec:
    mvn r0, #0
    bic r1, r0, #0x80000000
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L38400:
    movs r2, r0
    mov r1, lr
    mov r0, #0
    stmdb sp!, {r0, r1, r2, r3, lr}
    bl func_0203b6d0
    mov r12, r0
    ldmia sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #0x1000
    bne L385d4
    orr r3, r3, #0x18
    str r3, [r12]
    tst r3, #0x800000
    bne L38304
    tst r3, #0x400000
    bne L382e0
    cmp r2, #0
    addne r0, r0, #1
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L38454:
    mov r1, lr
    mov r0, #0
    stmdb sp!, {r0, r1, r2, r3, lr}
    bl func_0203b6d0
    mov r12, r0
    ldmia sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #0x1000
    bne L385d4
    orr r3, r3, #0x18
    str r3, [r12]
    tst r3, #0x800000
    bne L38304
    tst r3, #0x400000
    addeq sp, sp, #0x10
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    cmp r1, #0
    addeq r0, r0, #1
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L384ac:
    stmdb sp!, {r0, r1, r3, ip, lr}
    bl func_0203b6d0
    mov r2, r0
    ldmia sp!, {r0, r1, r3, ip, lr}
    ldr r3, [r2]
    tst r3, #0x400
    bne L38560
    orr r3, r3, #0x14
    str r3, [r2]
    ldr r1, =0x7ff00000
    orr r1, lr, r1
    mov r0, #0
    tst r3, #0x800000
    bne L38508
    tst r3, #0x400000
    addeq sp, sp, #0x10
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    subs r0, r0, lr, lsr #31
    sbc r1, r1, #0
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L38508:
    subs r0, r0, #1
    sbc r1, r1, #0
    tst r3, #0x400000
    addne sp, sp, #0x10
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    adds r0, r0, lr, lsr #31
    adc r1, r1, #0
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L38534:
    mov r1, lr
    mov r0, #0
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L38548:
    add sp, sp, #0x10
    sub r1, r1, #0x60000000
    ldr r2, =0x10000093
    bl func_02033f40
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L38560:
    add sp, sp, #0x10
    mov r0, r0, lsr #0xb
    orr r0, r0, r1, lsl #21
    add r1, r1, r1
    orr r1, lr, r1, lsr #12
    sub r12, r12, #0x600
    orr r1, r1, r12, lsl #20
    ldr r2, =0x10000093
    bl func_02033f40
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L3858c:
    add sp, sp, #0x10
    mov r0, r0, lsr #0xb
    orr r0, r0, r1, lsl #21
    add r1, r1, r1
    orr r1, lr, r1, lsr #12
    add r12, r12, #0x600
    orr r1, r1, r12, lsl #20
    ldr r2, =0x20000093
    bl func_02033f40
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L385b8:
    ldmia sp!, {r0, r1, r2, r3}
    ldr r12, =0x04000093
    stmdb sp!, {r12}
    bl func_02033e98
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L385d4:
    add sp, sp, #0x10
    ldr r2, =0x40000093
    bl func_02033f40
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}
