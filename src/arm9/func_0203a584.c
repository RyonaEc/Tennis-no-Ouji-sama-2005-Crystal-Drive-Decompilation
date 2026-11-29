#include "types.h"

extern u32 func_02033ef4();
extern u32 func_02033f90();
extern u32 func_0203b6d0();
asm void func_0203a584(void)
{
    stmdb sp!, {r0, r1}
    eor r2, r0, r1
    and r2, r2, #0x80000000
    mov r12, #0xff
    ands r3, r12, r0, lsr #23
    mov r0, r0, lsl #8
    cmpne r3, #0xff
    beq L3a6a4
    orr r0, r0, #0x80000000
    ands r12, r12, r1, lsr #23
    mov r1, r1, lsl #8
    cmpne r12, #0xff
    beq L3a6e4
    orr r1, r1, #0x80000000
L3a5bc:
    add r12, r3, r12
    umull r1, r3, r0, r1
    cmp r1, #0
    orrne r3, r3, #1
    movs r0, r3
    addpl r0, r0, r0
    subpl r12, r12, #1
    subs r12, r12, #0x7f
    bmi L3a770
    cmp r12, #0xfe
    bge L3a8b0
    ands r3, r0, #0xff
    orr r0, r2, r0, lsr #8
    add r0, r0, r12, lsl #23
    addeq sp, sp, #8
    bxeq lr
    stmdb sp!, {r0, r1, r2, r3, lr}
    bl func_0203b6d0
    mov r12, r0
    ldmia sp!, {r0, r1, r2, r3, lr}
    ldr r1, [r12]
    tst r1, #0x1000
    bne L3aa4c
    orr r1, r1, #0x10
    str r1, [r12]
    tst r1, #0x800000
    bne L3a688
    tst r1, #0x400000
    bne L3a678
    tst r3, #0x80
    addeq sp, sp, #8
    bxeq lr
    ands r3, r3, #0x7f
    andeqs r3, r0, #1
    addeq sp, sp, #8
    bxeq lr
L3a64c:
    add r0, r0, #1
    mov r3, r0, lsl #1
    cmn r3, #0x1000000
    addlo sp, sp, #8
    bxlo lr
    tst r1, #0x400
    bne L3a9d0
    orr r1, r1, #0x14
    str r1, [r12]
    add sp, sp, #8
    bx lr
L3a678:
    cmp r2, #0
    beq L3a64c
    add sp, sp, #8
    bx lr
L3a688:
    tst r1, #0x400000
    addne sp, sp, #8
    bxne lr
    cmp r2, #0
    bne L3a64c
    add sp, sp, #8
    bx lr
L3a6a4:
    cmp r3, #0
    beq L3a6f8
    movs r0, r0, lsl #1
    bne L3a844
    mov r12, r1, lsr #0x17
    mov r1, r1, lsl #9
    ands r12, r12, #0xff
    beq L3a6d8
    cmp r12, #0xff
    blt L3a834
    cmp r1, #0
    beq L3a834
    b L3a86c
L3a6d8:
    cmp r1, #0
    beq L3a880
    b L3a834
L3a6e4:
    cmp r12, #0
    beq L3a754
L3a6ec:
    movs r1, r1, lsl #1
    bne L3a86c
    b L3a834
L3a6f8:
    movs r0, r0, lsl #1
    beq L3a730
    mov r0, r0, lsr #1
    clz r3, r0
    movs r0, r0, lsl r3
    rsb r3, r3, #1
    mov r12, r1, lsr #0x17
    mov r1, r1, lsl #8
    ands r12, r12, #0xff
    beq L3a754
    cmp r12, #0xff
    beq L3a6ec
    orr r1, r1, #0x80000000
    b L3a5bc
L3a730:
    mov r12, r1, lsr #0x17
    mov r1, r1, lsl #9
    ands r12, r12, #0xff
    beq L3a9a4
    cmp r12, #0xff
    blt L3a9a4
    cmp r1, #0
    beq L3a880
    b L3a86c
L3a754:
    movs r1, r1, lsl #1
    beq L3a9a4
    mov r1, r1, lsr #1
    clz r12, r1
    movs r1, r1, lsl ip
    rsb r12, r12, #1
    b L3a5bc
L3a770:
    stmdb sp!, {r0, r1, r2, ip, lr}
    bl func_0203b6d0
    mov r3, r0
    ldmia sp!, {r0, r1, r2, ip, lr}
    ldr r3, [r3]
    tst r3, #0x800
    bne L3aa10
    cmn r12, #0x18
    beq L3a82c
    bmi L3a958
    mov r3, r0
    mov r0, r0, lsr #8
    rsb r12, r12, #0
    orr r0, r2, r0, lsr r12
    rsb r12, r12, #0x18
    movs r1, r3, lsl ip
    addeq sp, sp, #8
    bxeq lr
    stmdb sp!, {r0, r1, r2, r3, lr}
    bl func_0203b6d0
    mov r12, r0
    ldmia sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #0x1000
    bne L3aa4c
    orr r3, r3, #0x18
    str r3, [r12]
    tst r3, #0x800000
    bne L3a81c
    tst r3, #0x400000
    bne L3a80c
    tst r1, #0x80000000
    addeq sp, sp, #8
    bxeq lr
    movs r1, r1, lsl #1
    andeqs r1, r0, #1
    addne r0, r0, #1
    add sp, sp, #8
    bx lr
L3a80c:
    cmp r2, #0
    addeq r0, r0, #1
    add sp, sp, #8
    bx lr
L3a81c:
    tst r3, #0x400000
    addeq r0, r0, r0, lsr #31
    add sp, sp, #8
    bx lr
L3a82c:
    mov r0, r0, lsl #1
    b L3a908
L3a834:
    mov r0, #0xff000000
    orr r0, r2, r0, lsr #1
    add sp, sp, #8
    bx lr
L3a844:
    tst r0, #0x80000000
    beq L3a880
    mov r12, r1, lsr #0x17
    mov r1, r1, lsl #9
    ands r12, r12, #0xff
    beq L3a8a4
    cmp r12, #0xff
    blt L3a8a4
    cmp r1, #0
    beq L3a8a4
L3a86c:
    tst r1, #0x80000000
    beq L3a880
    mvn r0, #0x80000000
    add sp, sp, #8
    bx lr
L3a880:
    stmdb sp!, {r0, r1, r3, ip, lr}
    bl func_0203b6d0
    mov r2, r0
    ldmia sp!, {r0, r1, r3, ip, lr}
    ldr r3, [r2]
    tst r3, #0x100
    bne L3aa34
    orr r3, r3, #1
    str r3, [r2]
L3a8a4:
    mvn r0, #0x80000000
    add sp, sp, #8
    bx lr
L3a8b0:
    stmdb sp!, {r0, r2, r3, ip, lr}
    bl func_0203b6d0
    mov r1, r0
    ldmia sp!, {r0, r2, r3, ip, lr}
    ldr r3, [r1]
    tst r3, #0x400
    bne L3a9ec
    orr r3, r3, #0x14
    str r3, [r1]
    mov r0, #0xff000000
    orr r0, r2, r0, lsr #1
    tst r3, #0x800000
    bne L3a8f4
    tst r3, #0x400000
    subne r0, r0, r2, lsr #31
    add sp, sp, #8
    bx lr
L3a8f4:
    sub r0, r0, #1
    tst r3, #0x400000
    addeq r0, r0, r2, lsr #31
    add sp, sp, #8
    bx lr
L3a908:
    movs r1, r0
    mov r0, r2
    stmdb sp!, {r0, r1, r2, r3, lr}
    bl func_0203b6d0
    mov r12, r0
    ldmia sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #0x1000
    bne L3aa4c
    orr r3, r3, #0x18
    str r3, [r12]
    cmp r1, #0
    tst r3, #0x800000
    bne L3a9c0
    tst r3, #0x400000
    bne L3a9b0
    cmp r1, #0
    addne r0, r0, #1
    add sp, sp, #8
    bx lr
L3a958:
    mov r0, r2
    stmdb sp!, {r0, r1, r2, r3, lr}
    bl func_0203b6d0
    mov r12, r0
    ldmia sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #0x1000
    bne L3aa4c
    orr r3, r3, #0x18
    str r3, [r12]
    tst r3, #0x800000
    bne L3a9c0
    tst r3, #0x400000
    addeq sp, sp, #8
    bxeq lr
    cmp r0, #0
    addeq r0, r0, #1
    add sp, sp, #8
    bx lr
L3a9a4:
    mov r0, r2
    add sp, sp, #8
    bx lr
L3a9b0:
    cmp r2, #0
    addeq r0, r0, #1
    add sp, sp, #8
    bx lr
L3a9c0:
    tst r3, #0x400000
    addeq r0, r0, r0, lsr #31
    add sp, sp, #8
    bx lr
L3a9d0:
    add sp, sp, #8
    sub r0, r0, #0x60000000
    stmdb sp!, {lr}
    mov r1, #0x10000003
    bl func_02033f90
    ldmia sp!, {lr}
    bx lr
L3a9ec:
    add sp, sp, #8
    sub r12, r12, #0xc0
    orr r0, r2, r0, lsr #8
    add r0, r0, r12, lsl #23
    stmdb sp!, {lr}
    mov r1, #0x10000003
    bl func_02033f90
    ldmia sp!, {lr}
    bx lr
L3aa10:
    add sp, sp, #8
    add r12, r12, #0xc0
    orr r0, r2, r0, lsr #8
    add r0, r0, r12, lsl #23
    stmdb sp!, {lr}
    mov r1, #0x20000003
    bl func_02033f90
    ldmia sp!, {lr}
    bx lr
L3aa34:
    ldmia sp!, {r0, r1}
    stmdb sp!, {lr}
    mov r2, #0x4000003
    bl func_02033ef4
    ldmia sp!, {lr}
    bx lr
L3aa4c:
    add sp, sp, #8
    stmdb sp!, {lr}
    mov r1, #0x40000003
    bl func_02033f90
    ldmia sp!, {lr}
    bx lr
    eor r0, r0, r1
    eor r1, r0, r1
    eor r0, r0, r1
}