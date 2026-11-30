#include "types.h"

extern u8 data_ov003_020eb6a0[];
extern u8 data_ov003_020eb6ac[];
extern u8 data_ov003_020eb720[];
extern u32 func_02022738();
extern u32 func_02022994();
extern u32 func_020269b8();
extern u32 func_ov003_020555b4();
extern u32 func_ov003_020636c0();
extern u32 func_ov003_02063a94();
extern u32 func_ov003_02063dcc();
extern u32 func_ov003_02063f68();
extern u32 func_ov003_020c7d18();
extern u32 func_ov003_020c7dc4();
extern u32 func_ov003_020c7f1c();
asm void func_ov003_020c8a44(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xdc
    ldr r0, =data_ov003_020eb720
    add r1, sp, #0x66
    ldr r0, [r0]
    ldr r4, =0x0000b8dc
    ldrh sb, [r0, #0x36]
    str r0, [sp, #4]
    mov r0, #0
    strh r0, [r1]
    strh r0, [r1, #2]
    strh r0, [sp, #0x64]
    ldr r3, [sp, #4]
    ldr r5, =0x0000c8dc
    ldrh r0, [sp, #0x64]
    add r1, sp, #0x6c
    mov r2, #0x30
    add r10, r3, r4
    add r8, r3, r5
    bl func_020269b8
    ldr r4, =0x04000060
    ldr r1, =0x04000448
    ldrh r2, [r4]
    mov r3, #1
    ldr r0, =data_ov003_020eb6ac
    bic r2, r2, #0x3000
    orr r2, r2, #8
    strh r2, [r4]
    str r3, [r1]
    add r7, sp, #0xb4
    ldmia r0, {r0, r1, r2}
    stmia r7, {r0, r1, r2}
    add r6, sp, #0xc0
    mov r5, #0
    str r5, [r6]
    str r5, [r6, #4]
    ldr r0, =data_ov003_020eb6a0
    str r5, [r6, #8]
    add r4, sp, #0xcc
    ldmia r0, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    mov r0, r7
    mov r1, r4
    mov r2, r6
    str r5, [sp]
    bl func_02022994
    ldr r0, =0x040004c8
    mov r2, #0x80000
    str r2, [r0]
    ldr r1, =0x00007fff
    ldr r0, =0x040004cc
    str r1, [r0]
    bl func_02022738
    ldr r1, =0x04000444
    mov r0, r5
    str r0, [r1]
    ldr r3, =0x04000440
    ldr r2, =0x04000454
    str r0, [r3]
    mov r1, #2
    str r0, [r2]
    str r1, [r3]
    str r0, [r2]
    ldrh r1, [r8, #2]
    cmp r1, #0x14
    bne Lc8c34
    mov r3, #0x100
    mov r2, #0x20
    mov r1, #0x11
    strh r3, [sp, #0xa8]
    strh r2, [sp, #0xaa]
    strh r3, [sp, #0xac]
    strh r2, [sp, #0xae]
    strh r1, [sp, #0xa0]
    add r2, r8, #4
Lc8b70:
    ldrsh r1, [r8, #4]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    cmp r1, #0x80
    ldrltsh r1, [r2]
    mov r0, r0, lsr #0x10
    addlt r1, r1, #1
    strlth r1, [r2]
    cmp r0, #0xc
    blo Lc8b70
    ldr r0, [sp, #4]
    ldrh r0, [r0, #0x36]
    cmp r0, #1
    bne Lc8bec
    ldrsh r1, [r8, #6]
    mov r0, #1
    bl func_ov003_020555b4
    mov r4, r0
    ldrsh r1, [r8, #4]
    mov r0, #0
    bl func_ov003_020555b4
    ldr r3, =0x04000470
    mov r1, #0x28
    str r0, [r3]
    str r4, [r3]
    str r1, [r3]
    add r2, sp, #0x9c
    mov r0, #1
    mov r1, #0
    bl func_ov003_020636c0
    b Lc8c34
Lc8bec:
    cmp r0, #2
    bne Lc8c34
    ldrsh r1, [r8, #6]
    mov r0, #1
    bl func_ov003_020555b4
    mov r4, r0
    ldrsh r1, [r8, #4]
    mov r0, #0
    bl func_ov003_020555b4
    ldr r3, =0x04000470
    mov r1, #0x28
    str r0, [r3]
    str r4, [r3]
    str r1, [r3]
    add r2, sp, #0x9c
    mov r0, #1
    mov r1, #0
    bl func_ov003_020636c0
Lc8c34:
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    bl func_02022738
    ldr r0, =0x04000444
    mov r3, #0
    ldr r2, =0x04000440
    str r3, [r0]
    ldr r1, =0x04000454
    str r3, [r2]
    str r3, [r1]
    mov r0, #2
    str r0, [r2]
    str r3, [r1]
    ldrh r0, [r8, #0x22]
    cmp r0, #0x14
    bne Lc8d30
    mov r1, #0x28
    mov r3, #0x100
    mov r2, #0x40
    mov r0, #1
    strh r1, [sp, #0xae]
    ldr r1, [sp, #4]
    strh r3, [sp, #0xa8]
    strh r2, [sp, #0xaa]
    strh r3, [sp, #0xac]
    strh r0, [sp, #0xa0]
    ldrh r1, [r1, #0x36]
    cmp r1, #1
    bne Lc8cec
    ldrsh r1, [r8, #0x26]
    bl func_ov003_020555b4
    mov r4, r0
    ldrsh r1, [r8, #0x24]
    mov r0, #0
    bl func_ov003_020555b4
    ldr r3, =0x04000470
    mov r1, #0x29
    str r0, [r3]
    str r4, [r3]
    str r1, [r3]
    add r2, sp, #0x9c
    mov r0, #1
    mov r1, #0
    bl func_ov003_020636c0
    b Lc8d30
Lc8cec:
    cmp r1, #2
    bne Lc8d30
    ldrsh r1, [r8, #0x26]
    bl func_ov003_020555b4
    mov r4, r0
    ldrsh r1, [r8, #0x24]
    mov r0, #0
    bl func_ov003_020555b4
    ldr r3, =0x04000470
    mov r1, #0x29
    str r0, [r3]
    str r4, [r3]
    str r1, [r3]
    add r2, sp, #0x9c
    mov r0, #1
    mov r1, #0
    bl func_ov003_020636c0
Lc8d30:
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    bl func_02022738
    ldr r0, =0x04000444
    mov r3, #0
    ldr r1, =0x04000440
    str r3, [r0]
    ldr r0, =0x04000454
    str r3, [r1]
    str r3, [r0]
    mov r2, #2
    str r2, [r1]
    str r3, [r0]
    ldrh r0, [r8, #0x42]
    cmp r0, #0x14
    bne Lc8e2c
    mov r0, #0x10
    mov r1, #0x100
    strh r0, [sp, #0xaa]
    strh r0, [sp, #0xae]
    ldr r0, [sp, #4]
    strh r1, [sp, #0xa8]
    strh r1, [sp, #0xac]
    strh r2, [sp, #0xa0]
    ldrh r0, [r0, #0x36]
    cmp r0, #1
    bne Lc8de4
    ldrsh r1, [r8, #0x46]
    mov r0, #1
    bl func_ov003_020555b4
    mov r4, r0
    ldrsh r1, [r8, #0x44]
    mov r0, #0
    bl func_ov003_020555b4
    ldr r3, =0x04000470
    mov r1, #0x2a
    str r0, [r3]
    str r4, [r3]
    str r1, [r3]
    add r2, sp, #0x9c
    mov r0, #1
    mov r1, #0
    bl func_ov003_020636c0
    b Lc8e2c
Lc8de4:
    cmp r0, #2
    bne Lc8e2c
    ldrsh r1, [r8, #0x46]
    mov r0, #1
    bl func_ov003_020555b4
    mov r4, r0
    ldrsh r1, [r8, #0x44]
    mov r0, #0
    bl func_ov003_020555b4
    ldr r3, =0x04000470
    mov r1, #0x2a
    str r0, [r3]
    str r4, [r3]
    str r1, [r3]
    add r2, sp, #0x9c
    mov r0, #1
    mov r1, #0
    bl func_ov003_020636c0
Lc8e2c:
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [sp, #0x18]
    str r1, [r0]
    ldrsh r1, [r10, #0x44]
    mov r6, #0
    mov r7, r6
    mov r0, r1, lsl #4
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #3
    add r0, r1, r0, lsr #28
    mov r0, r0, lsl #0xc
    mov r0, r0, asr #0x10
    str r0, [sp, #0x14]
    mov r0, #0x2000
    str r0, [sp, #0x2c]
    mov r0, #0x20
    str r0, [sp, #0x1c]
    mov r0, #0x40
    str r0, [sp, #0x20]
    mov r0, #2
    str r6, [sp, #0x34]
    mov r4, #0x1000
    str r6, [sp, #0x30]
    str r6, [sp, #0x38]
    mov r5, r6
    str r0, [sp, #0x24]
Lc8ea0:
    bl func_02022738
    ldr r0, =0x04000444
    ldr r1, [sp, #0x24]
    str r5, [r0]
    ldr r0, [sp, #0x1c]
    strh r0, [sp, #0xa8]
    ldr r0, [sp, #0x20]
    strh r0, [sp, #0xaa]
    add r0, r7, #7
    strh r0, [sp, #0xa0]
    ldr r0, =0x04000440
    str r5, [r0]
    ldr r0, =0x04000454
    str r5, [r0]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r0, =0x04000454
    mov r1, r7
    str r5, [r0]
    add r0, r10, #0x100
    ldrh r0, [r0, #0xa8]
    bl func_ov003_020c7f1c
    mov r11, r0
    add r0, r10, #0x100
    ldrh r0, [r0, #0xa8]
    mov r1, r7
    bl func_ov003_020c7dc4
    str r0, [sp, #0x28]
    add r0, r10, #0x100
    ldrh r0, [r0, #0xa8]
    mov r1, r7
    bl func_ov003_020c7d18
    add r2, r10, #0x100
    ldrh r1, [r2, #0xa8]
    add r1, r10, r1, lsl #1
    add r1, r1, #0x100
    ldrsh r1, [r1, #0xc6]
    cmp r7, r1
    bge Lc8f94
    add r3, r7, #0xb
    ldrsh r1, [r2, #0xae]
    ldrsh r2, [r2, #0xac]
    add r3, r8, r3, lsl #5
    ldrsh r12, [r3, #6]
    add r11, r11, r2, lsl #5
    mov r2, #3
    smulbb r2, r12, r2
    sub r2, r1, r2
    ldr r1, =0x04000470
    mov r3, #0x2a
    str r11, [r1]
    ldr r1, [sp, #0x14]
    sub r0, r0, #0x80
    sub r1, r2, r1
    mul r2, r1, r3
    ldr r1, [sp, #0x28]
    sub r2, r1, r2
    ldr r1, =0x04000470
    str r2, [r1]
    str r0, [r1]
    b Lc8fac
Lc8f94:
    sub r2, r0, #0x80
    ldr r1, [sp, #0x2c]
    ldr r0, =0x04000470
    str r1, [r0]
    str r4, [r0]
    str r2, [r0]
Lc8fac:
    ldr r0, =0x0400046c
    ldr r1, [sp, #0x30]
    str r4, [r0]
    str r4, [r0]
    str r1, [r0]
    mov r0, r1
    add r2, sp, #0x9c
    bl func_ov003_02063dcc
    cmp sb, #1
    bne Lc9010
    add r0, r7, #0xb
    add r0, r8, r0, lsl #5
    ldr r6, [sp, #0x34]
    add r2, r0, #6
Lc8fe4:
    ldrsh r1, [r0, #6]
    cmp r1, #0
    ldrnesh r1, [r2]
    subne r1, r1, #1
    strneh r1, [r2]
    add r1, r6, #1
    mov r1, r1, lsl #0x10
    mov r6, r1, lsr #0x10
    cmp r6, #0xc
    blo Lc8fe4
    b Lc9048
Lc9010:
    cmp sb, #2
    bne Lc9048
    add r0, r7, #0xb
    add r0, r8, r0, lsl #5
    ldr r6, [sp, #0x38]
    add r2, r0, #6
Lc9028:
    ldrsh r1, [r2]
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #1
    strh r1, [r2]
    mov r6, r0, lsr #0x10
    cmp r6, #8
    blo Lc9028
Lc9048:
    ldr r1, [sp, #0x18]
    ldr r0, =0x04000448
    str r1, [r0]
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #9
    blo Lc8ea0
    ldrsh r1, [r10, #0x44]
    mov r6, #0
    mov r7, r6
    mov r0, r1, lsl #4
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #3
    add r0, r1, r0, lsr #28
    mov r0, r0, lsl #0xc
    mov r0, r0, asr #0x10
    str r0, [sp, #0x10]
    mov r0, #0x40
    str r0, [sp, #0x40]
    mov r0, #0x20
    str r0, [sp, #0x44]
    mov r0, #2
    str r0, [sp, #0x4c]
    mov r0, #0x2000
    str r0, [sp, #0x58]
    mov r0, #1
    str r6, [sp, #0x50]
    mov r5, #3
    mov r11, #4
    str r6, [sp, #0x48]
    str r6, [sp, #0x54]
    mov r4, #0x1000
    str r6, [sp, #0x5c]
    str r0, [sp, #0x60]
    str r6, [sp, #0x3c]
Lc90ec:
    bl func_02022738
    ldr r1, [sp, #0x3c]
    ldr r0, =0x04000444
    str r1, [r0]
    add r0, r10, #0x100
    ldrh r1, [r0, #0xa6]
    cmp r1, #0
    strneh r5, [sp, #0xa0]
    bne Lc9190
    ldrh r0, [r0, #0x9c]
    add r0, r10, r0, lsl #1
    ldrh r0, [r0, #0xf6]
    cmp r0, #0
    bne Lc912c
    cmp r7, #0
    beq Lc914c
Lc912c:
    add r1, r10, #0x100
    ldrh r1, [r1, #0xa8]
    add r1, r10, r1, lsl #1
    add r1, r1, #0x100
    ldrsh r1, [r1, #0xc6]
    sub r1, r1, r7
    cmp r0, r1
    bne Lc918c
Lc914c:
    cmp sb, #1
    bne Lc9184
    add r0, r10, #0x100
    ldrh r0, [r0, #0x9a]
    ldr r1, =0x2aaaaaab
    smull r2, r3, r1, r0
    ldr r1, =0x00000006
    add r3, r3, r0, lsr #31
    smull r2, r3, r1, r3
    sub r3, r0, r2
    cmp r3, #3
    strlth r11, [sp, #0xa0]
    strgeh r5, [sp, #0xa0]
    b Lc9190
Lc9184:
    strh r11, [sp, #0xa0]
    b Lc9190
Lc918c:
    strh r5, [sp, #0xa0]
Lc9190:
    ldr r0, [sp, #0x40]
    ldr r1, [sp, #0x48]
    strh r0, [sp, #0xa8]
    ldr r0, [sp, #0x44]
    strh r0, [sp, #0xaa]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r0, =0x04000454
    str r1, [r0]
    ldr r1, [sp, #0x4c]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r1, [sp, #0x48]
    ldr r0, =0x04000454
    str r1, [r0]
    add r0, r10, #0x100
    ldrh r0, [r0, #0xa8]
    mov r1, r7
    bl func_ov003_020c7f1c
    str r0, [sp, #8]
    add r0, r10, #0x100
    ldrh r0, [r0, #0xa8]
    mov r1, r7
    bl func_ov003_020c7dc4
    str r0, [sp, #0xc]
    add r0, r10, #0x100
    ldrh r0, [r0, #0xa8]
    mov r1, r7
    bl func_ov003_020c7d18
    cmp sb, #1
    bne Lc9244
    ldr r6, [sp, #0x50]
    add r1, r7, #3
Lc9214:
    add r3, r8, r1, lsl #5
    ldrsh r2, [r3, #4]
    cmp r2, #0
    ldrnesh r2, [r3, #4]!
    subne r2, r2, #1
    strneh r2, [r3]
    add r2, r6, #1
    mov r2, r2, lsl #0x10
    mov r6, r2, lsr #0x10
    cmp r6, #0xc
    blo Lc9214
    b Lc927c
Lc9244:
    cmp sb, #2
    bne Lc927c
    ldr r6, [sp, #0x54]
    add r3, r7, #3
Lc9254:
    add r1, r8, r3, lsl #5
    add r2, r1, #4
    ldrsh r1, [r2]
    add r6, r6, #1
    mov r6, r6, lsl #0x10
    add r1, r1, #1
    strh r1, [r2]
    mov r6, r6, lsr #0x10
    cmp r6, #8
    blo Lc9254
Lc927c:
    add r1, r10, #0x100
    ldrh r2, [r1, #0xa8]
    add r2, r10, r2, lsl #1
    add r2, r2, #0x100
    ldrsh r2, [r2, #0xc6]
    cmp r7, r2
    bge Lc92e8
    ldrsh r3, [r1, #0xae]
    mov r2, #0x2a
    ldrsh r1, [r1, #0xac]
    smulbb r3, r3, r2
    ldr r2, [sp, #0xc]
    sub r0, r0, #0x80
    sub r2, r2, r3
    add r3, r7, #3
    add r3, r8, r3, lsl #5
    ldrsh r3, [r3, #4]
    add r3, r1, r3
    ldr r1, [sp, #0x10]
    add r3, r1, r3
    ldr r1, [sp, #8]
    add r3, r1, r3, lsl #5
    ldr r1, =0x04000470
    str r3, [r1]
    str r2, [r1]
    str r0, [r1]
    b Lc9300
Lc92e8:
    sub r2, r0, #0x80
    ldr r1, [sp, #0x58]
    ldr r0, =0x04000470
    str r1, [r0]
    str r4, [r0]
    str r2, [r0]
Lc9300:
    ldr r0, =0x0400046c
    ldr r1, [sp, #0x5c]
    str r4, [r0]
    str r4, [r0]
    str r1, [r0]
    mov r0, r1
    add r2, sp, #0x9c
    bl func_ov003_02063a94
    ldr r1, [sp, #0x60]
    ldr r0, =0x04000448
    str r1, [r0]
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #9
    blo Lc90ec
    bl func_02022738
    ldr r1, =0x04000444
    mov r0, #0
    str r0, [r1]
    mov r4, #5
    mov r2, #0x80
    mov r1, #0x100
    ldr r3, =0x04000440
    strh r4, [sp, #0xa0]
    strh r2, [sp, #0xa8]
    strh r1, [sp, #0xaa]
    ldr r2, =0x04000454
    str r0, [r3]
    str r0, [r2]
    mov r1, #2
    str r1, [r3]
    ldr r1, =0x0400046c
    str r0, [r2]
    mov r2, #0x1000
    str r2, [r1]
    str r2, [r1]
    str r2, [r1]
    add r2, r8, #0x200
    ldrh r1, [r2, #0xa2]
    cmp r1, #4
    bne Lc9480
    ldr r1, [sp, #4]
    ldrh r1, [r1, #0x36]
    cmp r1, #1
    bne Lc9430
    ldrsh r0, [r2, #0xa4]
    cmp r0, #0
    addne r1, r8, #0x2a4
    ldrnesh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    bne Lc93f8
    ldrsh r0, [r2, #0xa8]
    cmp r0, #0
    addne r1, r8, #0x2a8
    ldrnesh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
Lc93f8:
    add r0, r8, #0x200
    ldrsh r1, [r0, #0xa4]
    ldr r4, =0x04000470
    mov r0, #0
    mov r1, r1, lsl #9
    rsb r1, r1, #0
    str r1, [r4]
    add r2, sp, #0x9c
    mov r1, r0
    str r0, [r4]
    mov r3, #0x2d
    str r3, [r4]
    bl func_ov003_02063f68
    b Lc9480
Lc9430:
    cmp r1, #2
    bne Lc9480
    ldrsh r1, [r2, #0xa4]
    ldr r4, =0x04000470
    mov r3, #0x2d
    mov r1, r1, lsl #8
    rsb r1, r1, #0
    str r1, [r4]
    str r0, [r4]
    str r3, [r4]
    ldrsh r0, [r2, #0xa4]
    add r2, sp, #0x9c
    cmp r0, #0x20
    addlt r1, r8, #0x2a4
    ldrltsh r0, [r1]
    addlt r0, r0, #1
    strlth r0, [r1]
    mov r0, #0
    mov r1, r0
    bl func_ov003_02063f68
Lc9480:
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    add sp, sp, #0xdc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}