#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0207b938();
extern u32 func_ov002_0207be2c();
extern u32 func_ov002_0207c530();
extern u32 func_ov002_0207c6b0();
extern u32 func_ov002_0207fe0c();
extern u32 func_ov002_02092dec();
extern u32 func_ov002_02097c7c();
extern u32 func_ov002_02099f40();
extern u32 func_ov002_0209ff1c();
extern u32 func_ov002_020a17bc();
extern u32 func_ov002_020a385c();
extern u32 func_ov002_020a5320();
extern u32 func_ov002_020a67c0();
extern u32 func_ov002_020ac5f8();
extern u32 func_ov002_020ac768();
extern u32 func_ov002_020b2a64();
extern u32 func_ov002_020b3fb4();
extern u32 func_ov002_020b5f08();
extern u32 func_ov002_020bb3a0();
extern u32 func_ov002_020bcb60();
extern u32 func_ov002_020c08e8();
extern u32 func_ov002_020c0a38();
extern u32 func_ov002_020c262c();
extern u32 func_ov002_020c6c1c();
extern u32 func_ov002_020c9be8();
extern u32 func_ov002_020cb7c8();
extern u32 func_ov002_020cb970();
extern u32 func_ov002_020d1314();
extern u32 func_ov002_020d1588();
extern u32 func_ov002_020d2da0();
extern u32 func_ov002_020d2edc();
extern u32 func_ov002_020d5328();
extern u32 func_ov002_020dd680();
extern u32 func_ov002_020dd858();
extern u32 func_ov002_020e0da8();
extern u32 func_ov002_020e41b4();
extern u32 func_ov002_020e5ba8();
extern u32 func_ov002_020e5eb0();
extern u32 func_ov002_020ea928();
extern u32 func_ov002_020eac6c();
extern u32 func_ov002_020ec5f4();
extern u32 func_ov002_020ed4cc();
extern u32 func_ov002_020ed5e8();
extern u32 func_ov002_020f0464();
extern u32 func_ov002_020f1a94();
extern u32 func_ov002_020f2b14();
extern u32 func_ov002_020f2c80();
extern u32 func_ov002_020f2cec();
extern u32 func_ov002_020f2d58();
extern u32 func_ov002_020f4580();
extern u32 func_ov002_020f7464();
extern u32 func_ov002_020fad64();
extern u32 func_ov002_020fae58();
asm void func_ov002_0207f2e0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    ldr r1, =data_ov002_02102070
    mov r8, r0
    ldr r6, [r1]
    mov r1, #0x158
    add r2, r6, #0x2e4
    mla r7, r8, r1, r2
    ldr r1, [r7, #0x4c]
    mov r5, #0
    ands r1, r1, #4
    ldreqh r0, [r7, #0x52]
    streqh r0, [r7, #0xdc]
    ldreq r0, [r7, #0xd4]
    streq r0, [r7, #0xd8]
    ldreqh r4, [r7, #0x52]
    beq L7f328
    bl func_ov002_0207c6b0
    ldr r4, =0x00000c03
L7f328:
    ldrb r0, [r7]
    cmp r0, #0x3a
    addls pc, pc, r0, lsl #2
    b L7f89c
    b L7f89c
    b L7f424
    b L7f89c
    b L7f43c
    b L7f454
    b L7f89c
    b L7f89c
    b L7f46c
    b L7f484
    b L7f49c
    b L7f4b4
    b L7f4cc
    b L7f89c
    b L7f89c
    b L7f89c
    b L7f4e4
    b L7f89c
    b L7f89c
    b L7f89c
    b L7f510
    b L7f528
    b L7f540
    b L7f89c
    b L7f89c
    b L7f558
    b L7f570
    b L7f588
    b L7f5bc
    b L7f89c
    b L7f5d4
    b L7f89c
    b L7f5ec
    b L7f604
    b L7f89c
    b L7f89c
    b L7f638
    b L7f664
    b L7f698
    b L7f89c
    b L7f89c
    b L7f89c
    b L7f6b0
    b L7f6e4
    b L7f89c
    b L7f6fc
    b L7f714
    b L7f89c
    b L7f740
    b L7f76c
    b L7f784
    b L7f89c
    b L7f7b8
    b L7f7d0
    b L7f7e8
    b L7f83c
    b L7f89c
    b L7f854
    b L7f89c
    b L7f86c
L7f424:
    ands r0, r4, #3
    beq L7f89c
    mov r0, r8
    bl func_ov002_02092dec
    mov r5, r0
    b L7f89c
L7f43c:
    ands r0, r4, #0x800
    beq L7f89c
    mov r0, r8
    bl func_ov002_02097c7c
    mov r5, r0
    b L7f89c
L7f454:
    ands r0, r4, #1
    beq L7f89c
    mov r0, r8
    bl func_ov002_02099f40
    mov r5, r0
    b L7f89c
L7f46c:
    ands r0, r4, #3
    beq L7f89c
    mov r0, r8
    bl func_ov002_0209ff1c
    mov r5, r0
    b L7f89c
L7f484:
    ands r0, r4, #3
    beq L7f89c
    mov r0, r8
    bl func_ov002_020a17bc
    mov r5, r0
    b L7f89c
L7f49c:
    ands r0, r4, #3
    beq L7f89c
    mov r0, r8
    bl func_ov002_020a385c
    mov r5, r0
    b L7f89c
L7f4b4:
    ands r0, r4, #3
    beq L7f89c
    mov r0, r8
    bl func_ov002_020a5320
    mov r5, r0
    b L7f89c
L7f4cc:
    ands r0, r4, #3
    beq L7f89c
    mov r0, r8
    bl func_ov002_020a67c0
    mov r5, r0
    b L7f89c
L7f4e4:
    ands r0, r4, #0x800
    beq L7f89c
    mov r0, r8
    bl func_ov002_020ac768
    mov r5, r0
    cmp r5, #1
    beq L7f89c
    mov r0, r8
    bl func_ov002_020ac5f8
    mov r5, r0
    b L7f89c
L7f510:
    ands r0, r4, #3
    beq L7f89c
    mov r0, r8
    bl func_ov002_020b2a64
    mov r5, r0
    b L7f89c
L7f528:
    ands r0, r4, #0x800
    beq L7f89c
    mov r0, r8
    bl func_ov002_020b3fb4
    mov r5, r0
    b L7f89c
L7f540:
    ands r0, r4, #3
    beq L7f89c
    mov r0, r8
    bl func_ov002_020b5f08
    mov r5, r0
    b L7f89c
L7f558:
    ands r0, r4, #3
    beq L7f89c
    mov r0, r8
    bl func_ov002_020bb3a0
    mov r5, r0
    b L7f89c
L7f570:
    ands r0, r4, #3
    beq L7f89c
    mov r0, r8
    bl func_ov002_020bcb60
    mov r5, r0
    b L7f89c
L7f588:
    ands r0, r4, #3
    beq L7f5a4
    mov r0, r8
    bl func_ov002_020c0a38
    mov r5, r0
    cmp r5, #1
    beq L7f89c
L7f5a4:
    ands r0, r4, #0x800
    beq L7f89c
    mov r0, r8
    bl func_ov002_020c08e8
    mov r5, r0
    b L7f89c
L7f5bc:
    ands r0, r4, #3
    beq L7f89c
    mov r0, r8
    bl func_ov002_020c262c
    mov r5, r0
    b L7f89c
L7f5d4:
    ands r0, r4, #3
    beq L7f89c
    mov r0, r8
    bl func_ov002_020c6c1c
    mov r5, r0
    b L7f89c
L7f5ec:
    ands r0, r4, #1
    beq L7f89c
    mov r0, r8
    bl func_ov002_020c9be8
    mov r5, r0
    b L7f89c
L7f604:
    ands r0, r4, #3
    beq L7f620
    mov r0, r8
    bl func_ov002_020cb970
    mov r5, r0
    cmp r5, #1
    beq L7f89c
L7f620:
    ands r0, r4, #0x800
    beq L7f89c
    mov r0, r8
    bl func_ov002_020cb7c8
    mov r5, r0
    b L7f89c
L7f638:
    ands r0, r4, #0x800
    beq L7f89c
    mov r0, r8
    bl func_ov002_020d1588
    mov r5, r0
    cmp r5, #1
    beq L7f89c
    mov r0, r8
    bl func_ov002_020d1314
    mov r5, r0
    b L7f89c
L7f664:
    ands r0, r4, #1
    beq L7f680
    mov r0, r8
    bl func_ov002_020d2edc
    mov r5, r0
    cmp r5, #1
    beq L7f89c
L7f680:
    ands r0, r4, #0x800
    beq L7f89c
    mov r0, r8
    bl func_ov002_020d2da0
    mov r5, r0
    b L7f89c
L7f698:
    ands r0, r4, #1
    beq L7f89c
    mov r0, r8
    bl func_ov002_020d5328
    mov r5, r0
    b L7f89c
L7f6b0:
    ands r0, r4, #1
    beq L7f6cc
    mov r0, r8
    bl func_ov002_020dd858
    mov r5, r0
    cmp r5, #1
    beq L7f89c
L7f6cc:
    ands r0, r4, #0x800
    beq L7f89c
    mov r0, r8
    bl func_ov002_020dd680
    mov r5, r0
    b L7f89c
L7f6e4:
    ands r0, r4, #1
    beq L7f89c
    mov r0, r8
    bl func_ov002_020e0da8
    mov r5, r0
    b L7f89c
L7f6fc:
    ands r0, r4, #3
    beq L7f89c
    mov r0, r8
    bl func_ov002_020e41b4
    mov r5, r0
    b L7f89c
L7f714:
    ands r0, r4, #0x800
    beq L7f89c
    mov r0, r8
    bl func_ov002_020e5eb0
    mov r5, r0
    cmp r5, #1
    beq L7f89c
    mov r0, r8
    bl func_ov002_020e5ba8
    mov r5, r0
    b L7f89c
L7f740:
    ands r0, r4, #0x800
    beq L7f89c
    mov r0, r8
    bl func_ov002_020eac6c
    mov r5, r0
    cmp r5, #1
    beq L7f89c
    mov r0, r8
    bl func_ov002_020ea928
    mov r5, r0
    b L7f89c
L7f76c:
    ands r0, r4, #0x800
    beq L7f89c
    mov r0, r8
    bl func_ov002_020ec5f4
    mov r5, r0
    b L7f89c
L7f784:
    ands r0, r4, #3
    beq L7f7a0
    mov r0, r8
    bl func_ov002_020ed4cc
    mov r5, r0
    cmp r5, #1
    beq L7f89c
L7f7a0:
    ands r0, r4, #0x800
    beq L7f89c
    mov r0, r8
    bl func_ov002_020ed5e8
    mov r5, r0
    b L7f89c
L7f7b8:
    ands r0, r4, #1
    beq L7f89c
    mov r0, r8
    bl func_ov002_020f0464
    mov r5, r0
    b L7f89c
L7f7d0:
    ands r0, r4, #0x800
    beq L7f89c
    mov r0, r8
    bl func_ov002_020f1a94
    mov r5, r0
    b L7f89c
L7f7e8:
    ands r0, r4, #0x800
    beq L7f89c
    mov r0, r8
    bl func_ov002_020f2d58
    mov r5, r0
    cmp r5, #1
    beq L7f89c
    mov r0, r8
    bl func_ov002_020f2cec
    mov r5, r0
    cmp r5, #1
    beq L7f89c
    mov r0, r8
    bl func_ov002_020f2c80
    mov r5, r0
    cmp r5, #1
    beq L7f89c
    mov r0, r8
    bl func_ov002_020f2b14
    mov r5, r0
    b L7f89c
L7f83c:
    ands r0, r4, #0x800
    beq L7f89c
    mov r0, r8
    bl func_ov002_020f4580
    mov r5, r0
    b L7f89c
L7f854:
    ands r0, r4, #0x800
    beq L7f89c
    mov r0, r8
    bl func_ov002_020f7464
    mov r5, r0
    b L7f89c
L7f86c:
    ands r0, r4, #1
    beq L7f888
    mov r0, r8
    bl func_ov002_020fae58
    mov r5, r0
    cmp r5, #1
    beq L7f89c
L7f888:
    ands r0, r4, #0x800
    beq L7f89c
    mov r0, r8
    bl func_ov002_020fad64
    mov r5, r0
L7f89c:
    cmp r5, #1
    bne L7f910
    add r2, r6, #0x38
    ldr r1, [r2]
    mov r0, r7
    orr r1, r1, #1
    str r1, [r2]
    strb r8, [r6, #0x3c]
    bl func_ov002_0207c530
    mov r0, r8
    mov r1, #1
    bl func_ov002_0207b938
    ldrb r0, [r7, #2]
    ldrb r1, [r7]
    ldrb r2, [r7, #0xd1]
    mov r0, r0, lsr #1
    bl func_ov002_0207fe0c
    ldr r0, =0x00000242
    add r1, r6, r0
    ldrb r0, [r1, r8]
    add r1, r1, r8
    cmp r0, #0xff
    addlo r0, r0, #1
    strlob r0, [r1]
    ldrb r0, [r7, #2]
    movs r0, r0, lsr #1
    moveq r0, #1
    movne r0, #0
    bl func_ov002_0207be2c
L7f910:
    mov r0, r5
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}