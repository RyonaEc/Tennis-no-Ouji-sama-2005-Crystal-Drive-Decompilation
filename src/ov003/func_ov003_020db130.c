#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020065b0();
extern u32 func_02008c74();
extern u32 func_0200e928();
extern u32 func_02021af0();
extern u32 func_020269b8();
extern u32 func_ov003_0204cb54();
extern u32 func_ov003_0204f384();
extern u32 func_ov003_02050a60();
extern u32 func_ov003_0205264c();
extern u32 func_ov003_02054190();
extern u32 func_ov003_020555d0();
extern u32 func_ov003_020da438();
extern u32 func_ov003_020da57c();
extern u32 func_ov003_020da7a0();
extern u32 func_ov003_020dabfc();
extern u32 func_ov003_020db6d4();
extern u32 func_ov003_020db6ec();
extern u32 func_ov003_020db7a0();
asm void func_ov003_020db130(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #8
    ldr r1, =data_ov003_020eb720
    ldr r0, =data_ov003_020eb724
    ldr r5, [r1]
    ldr r2, [r0]
    add r0, r5, #0x8600
    ldrh r1, [r0, #0xcc]
    ldr r0, =0x0000b8dc
    add r2, r2, #0x50000
    cmp r1, #6
    add r4, r5, r0
    addls pc, pc, r1, lsl #2
    b Ldb464
    b Ldb184
    b Ldb334
    b Ldb348
    b Ldb3cc
    b Ldb3fc
    b Ldb41c
    b Ldb44c
Ldb184:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo Ldb1f0
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0x8c]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    ldrh r0, [r5, #0x32]
    cmp r0, #0x17
    movne r1, #0x4000000
    ldrne r0, [r1]
    bicne r0, r0, #0x1f00
    orrne r0, r0, #0x1900
    strne r0, [r1]
    bne Ldb1e8
    mov r1, #0x4000000
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1b00
    str r0, [r1]
Ldb1e8:
    bl func_ov003_020555d0
    b Ldb254
Ldb1f0:
    add r0, r5, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r5, #0x8900
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04001050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    ldr r2, =0x04000048
    ldr r1, =0x04001048
    ldrh r0, [r2]
    bic r0, r0, #0x3f
    orr r0, r0, #0x20
    strh r0, [r2]
    ldrh r0, [r1]
    bic r0, r0, #0x3f
    orr r0, r0, #0x20
    strh r0, [r1]
    bl func_ov003_020555d0
Ldb254:
    ldrh r0, [r5, #0x32]
    cmp r0, #0x17
    beq Ldb268
    cmp r0, #0x3f
    bne Ldb284
Ldb268:
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    mov r1, #0x6000000
    mov r2, #0x8000
    bl func_020269b8
    b Ldb29c
Ldb284:
    mov r0, #0
    strh r0, [sp, #2]
    ldrh r0, [sp, #2]
    mov r1, #0x6000000
    mov r2, #0xc000
    bl func_020269b8
Ldb29c:
    ldrh r0, [r5, #0x32]
    cmp r0, #0
    beq Ldb2d8
    add r0, r5, #0x8700
    ldrh r6, [r0, #0x18]
    mov r0, #0
    ldr r1, =0x000086c0
    strh r0, [sp, #4]
    ldrh r0, [sp, #4]
    ldr r2, =0x0000521c
    add r1, r5, r1
    bl func_020269b8
    add r0, r5, #0x8700
    strh r6, [r0, #0x18]
    b Ldb2f0
Ldb2d8:
    mov r0, #0
    strh r0, [sp, #6]
    ldrh r0, [sp, #6]
    ldr r2, =0x0000d8dc
    mov r1, r5
    bl func_020269b8
Ldb2f0:
    ldrh r0, [r5, #0x32]
    cmp r0, #0x3f
    bne Ldb314
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0xe4]
    strh r1, [r0, #0xe0]
    mvn r1, #0x1f
    strh r1, [r0, #0xe2]
Ldb314:
    add r0, r5, #0x200
    mov r1, #1
    strh r1, [r0, #0x5c]
    add r0, r4, #0x300
    strh r1, [r0, #0x44]
    add r0, r5, #0x8600
    strh r1, [r0, #0xcc]
    b Ldb684
Ldb334:
    bl func_ov003_020db6d4
    add r0, r5, #0x8600
    mov r1, #2
    strh r1, [r0, #0xcc]
    b Ldb684
Ldb348:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo Ldb37c
    ldr r0, =0x04000050
    mov r1, #9
    mov r2, #0
    bl func_02021af0
    ldr r0, =0x04000050
    mov r1, #9
    mov r2, #0
    bl func_02021af0
    b Ldb39c
Ldb37c:
    ldr r0, =0x04000050
    mov r1, #0x3f
    mvn r2, #0xf
    bl func_02021af0
    ldr r0, =0x04001050
    mov r1, #0x3f
    mvn r2, #0xf
    bl func_02021af0
Ldb39c:
    mov r0, #0
    bl func_ov003_020da7a0
    mov r0, #1
    bl func_ov003_020da7a0
    mov r0, #0
    bl func_ov003_020db7a0
    mov r0, #1
    bl func_ov003_020db7a0
    add r0, r5, #0x8600
    mov r1, #3
    strh r1, [r0, #0xcc]
    b Ldb684
Ldb3cc:
    mov r0, #0
    bl func_ov003_020da57c
    mov r0, #1
    bl func_ov003_020da57c
    mov r0, #0
    bl func_ov003_020db6ec
    mov r0, #1
    bl func_ov003_020db6ec
    add r0, r5, #0x8600
    mov r1, #4
    strh r1, [r0, #0xcc]
    b Ldb684
Ldb3fc:
    mov r0, #0
    bl func_ov003_020da438
    mov r0, #1
    bl func_ov003_020da438
    add r0, r5, #0x8600
    mov r1, #5
    strh r1, [r0, #0xcc]
    b Ldb684
Ldb41c:
    add r2, r2, #0x15000
    add r3, r4, #0x378
    mov r0, #9
    mov r1, #0
    bl func_ov003_0205264c
    add r0, r5, #0x8600
    mov r1, #6
    strh r1, [r0, #0xcc]
    add r0, r5, #0xb600
    mov r1, #0
    strh r1, [r0, #0x36]
    b Ldb684
Ldb44c:
    mov r0, #3
    bl func_ov003_0204cb54
    add r0, r5, #0x8600
    mov r1, #7
    strh r1, [r0, #0xcc]
    b Ldb684
Ldb464:
    add r1, r5, #0x8600
    mov r2, #5
    mov r0, #0x1f4
    strh r2, [r1, #0xc4]
    bl func_ov003_02054190
    mov r1, #0
    mov r2, #0x1000
Ldb480:
    add r0, r5, r1, lsl #1
    add r1, r1, #1
    add r0, r0, #0x8800
    mov r1, r1, lsl #0x10
    strh r2, [r0, #0x7c]
    mov r1, r1, lsr #0x10
    strh r2, [r0, #0xbc]
    cmp r1, #0x20
    blo Ldb480
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Ldb4f8
    add r0, r5, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    mov r1, #0
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r5, #0x8900
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04001050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    b Ldb534
Ldb4f8:
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0x8c]
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r5, #0x8900
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04001050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
Ldb534:
    add r3, r5, #0x8900
    mov r0, #8
    strh r0, [r3, #0x7c]
    strh r0, [r3, #0x84]
    ldrh r6, [r3, #0x84]
    ldrh r2, [r3, #0x7c]
    ldr r0, =0x04000052
    add r1, r5, #0x8600
    orr r2, r6, r2, lsl #8
    strh r2, [r0]
    mov r0, #0
    strh r0, [r1, #0xcc]
    mov r12, #0x4000000
    ldr r2, [r12]
    add r6, r5, #0x12
    bic r2, r2, #0x1f00
    orr r2, r2, #0x1b00
    str r2, [r12]
    ldrh lr, [r6]
    ldr r12, =func_ov003_020dabfc
    add r2, r5, #0xb600
    orr lr, lr, #2
    strh lr, [r6]
    str r12, [r5]
    mov r12, #0x20
    strh r12, [r2, #0xe]
    strh r0, [r2, #0x26]
    strh r0, [r1, #0xcc]
    strh r0, [r5, #0x18]
    mov r1, #0x1e00
    strh r1, [r5, #0x30]
    mov r1, #0x3c0
    strh r1, [r5, #0x2e]
    add r1, r4, #0x300
    strh r12, [r1, #0x14]
    strh r12, [r1, #0x16]
    strh r12, [r1, #0x18]
    strh r0, [r1, #0x62]
    strh r0, [r1, #0x64]
    mov r1, #0xc8
    strh r1, [r2, #0xc]
    strh r0, [r3, #0x7e]
    mov r1, #0x10
    strh r1, [r3, #0x86]
    bl func_0200e928
    add r0, r5, #0x200
    mov r2, #0
    strh r2, [r0, #0xd4]
    mov r1, #0xff
    strh r1, [r0, #0xd6]
    strh r1, [r0, #0xd8]
    strh r1, [r0, #0xda]
    str r2, [r5, #0x348]
    str r2, [r5, #0x354]
    add r0, r5, #0xb600
    mov r1, #0x30
    strh r1, [r0, #0xc]
    ldr r0, [r5, #0x348]
    ldr r1, [r5, #0x354]
    bl func_02008c74
    add r0, r4, #0x300
    ldrh r0, [r0, #0x6e]
    cmp r0, #0
    addne r0, r5, #0x300
    movne r1, #1
    strneh r1, [r0, #0x50]
    add r0, r4, #0x300
    mov r1, #0
    strh r1, [r0, #0x40]
    add r0, r5, #0x200
    strh r1, [r0, #0x4c]
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_02050a60
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204f384
    ldr r1, =0x0000030b
    mov r0, #1
    bl func_020065b0
    add sp, sp, #8
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ldb684:
    add r0, r5, #0x8600
    mov r1, #0x53
    strh r1, [r0, #0xc2]
    mov r0, #0
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}