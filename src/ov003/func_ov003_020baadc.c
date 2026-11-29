#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02005578();
extern u32 func_020056b8();
extern u32 func_02021af0();
extern u32 func_020269b8();
extern u32 func_02026a04();
extern u32 func_ov003_0204cb54();
extern u32 func_ov003_0204f384();
extern u32 func_ov003_02050a60();
extern u32 func_ov003_0205286c();
extern u32 func_ov003_02054190();
extern u32 func_ov003_020555d0();
extern u32 func_ov003_020b89c8();
extern u32 func_ov003_020b8aa4();
extern u32 func_ov003_020b8f18();
extern u32 func_ov003_020b93cc();
extern u32 func_ov003_020b958c();
extern u32 func_ov003_020b9ba0();
extern u32 func_ov003_020b9f38();
extern u32 func_ov003_020baf54();
asm void func_ov003_020baadc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0x274
    ldr r1, =data_ov003_020eb720
    ldr r0, =data_ov003_020eb724
    ldr r5, [r1]
    ldr r2, [r0]
    add r0, r5, #0x8600
    ldrh r1, [r0, #0xcc]
    ldr r0, =0x0000b8dc
    add r3, r2, #0x50000
    cmp r1, #6
    add r4, r5, r0
    addls pc, pc, r1, lsl #2
    b Lbadb8
    b Lbab30
    b Lbac6c
    b Lbac80
    b Lbad04
    b Lbad34
    b Lbad54
    b Lbad7c
Lbab30:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo Lbab7c
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0x8c]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    mov r1, #0x4000000
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1b00
    str r0, [r1]
    bl func_ov003_020555d0
    b Lbabe0
Lbab7c:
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
Lbabe0:
    bl func_ov003_020555d0
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    mov r1, #0x6000000
    mov r2, #0xc000
    bl func_02026a04
    add r0, r5, #0x8700
    ldrh r6, [r0, #0x18]
    mov r0, #0
    ldr r1, =0x000086c0
    strh r0, [sp]
    ldrh r0, [sp]
    ldr r2, =0x0000521c
    add r1, r5, r1
    bl func_020269b8
    add r0, r5, #0x8700
    strh r6, [r0, #0x18]
    bl func_02005578
    cmp r0, #0
    addne r0, r4, #0x300
    movne r1, #1
    strneh r1, [r0, #0x38]
    movne r1, #0
    strneh r1, [r0, #0x3c]
    bne Lbac5c
    add r0, r4, #0x300
    mov r1, #0
    strh r1, [r0, #0x38]
    mov r1, #1
    strh r1, [r0, #0x3c]
Lbac5c:
    add r0, r5, #0x8600
    mov r1, #1
    strh r1, [r0, #0xcc]
    b Lbaf04
Lbac6c:
    bl func_ov003_020baf54
    add r0, r5, #0x8600
    mov r1, #2
    strh r1, [r0, #0xcc]
    b Lbaf04
Lbac80:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo Lbacb4
    ldr r0, =0x04000050
    mov r1, #9
    mov r2, #0
    bl func_02021af0
    ldr r0, =0x04001050
    mov r1, #1
    mov r2, #0
    bl func_02021af0
    b Lbacd4
Lbacb4:
    ldr r0, =0x04000050
    mov r1, #8
    mov r2, #1
    bl func_02021af0
    mov r1, #1
    ldr r0, =0x04001050
    mov r2, r1
    bl func_02021af0
Lbacd4:
    mov r0, #0
    bl func_ov003_020b9ba0
    mov r0, #1
    bl func_ov003_020b9ba0
    mov r0, #0
    bl func_ov003_020b8aa4
    mov r0, #1
    bl func_ov003_020b8aa4
    add r0, r5, #0x8600
    mov r1, #3
    strh r1, [r0, #0xcc]
    b Lbaf04
Lbad04:
    mov r0, #0
    bl func_ov003_020b958c
    mov r0, #1
    bl func_ov003_020b958c
    mov r0, #0
    bl func_ov003_020b89c8
    mov r0, #1
    bl func_ov003_020b89c8
    add r0, r5, #0x8600
    mov r1, #4
    strh r1, [r0, #0xcc]
    b Lbaf04
Lbad34:
    mov r0, #0
    bl func_ov003_020b93cc
    mov r0, #1
    bl func_ov003_020b93cc
    add r0, r5, #0x8600
    mov r1, #5
    strh r1, [r0, #0xcc]
    b Lbaf04
Lbad54:
    ldr r2, =0x000917e0
    mov r0, #0
    mov r1, r0
    add r2, r3, r2
    add r3, r4, #0x380
    bl func_ov003_0205286c
    add r0, r5, #0x8600
    mov r1, #6
    strh r1, [r0, #0xcc]
    b Lbaf04
Lbad7c:
    add r0, sp, #8
    bl func_020056b8
    ldrb r4, [sp, #0xa]
    mov r1, #8
    mov r0, r4
    bl func_ov003_020b8f18
    mov r0, r4
    mov r1, #7
    bl func_ov003_020b8f18
    mov r0, #3
    bl func_ov003_0204cb54
    add r0, r5, #0x8600
    mov r1, #7
    strh r1, [r0, #0xcc]
    b Lbaf04
Lbadb8:
    add r1, r5, #0x8600
    mov r2, #5
    mov r0, #0x1f4
    strh r2, [r1, #0xc4]
    bl func_ov003_02054190
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Lbae08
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
    b Lbae28
Lbae08:
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0x8c]
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
Lbae28:
    add r12, r5, #0x8900
    mov r0, #8
    strh r0, [r12, #0x7c]
    strh r0, [r12, #0x84]
    ldrh r2, [r12, #0x84]
    ldrh r1, [r12, #0x7c]
    ldr r0, =0x04000052
    add lr, r5, #0x8600
    orr r1, r2, r1, lsl #8
    strh r1, [r0]
    mov r2, #0
    strh r2, [lr, #0xcc]
    mov r1, #0x4000000
    ldr r0, [r1]
    ldr r3, =0x04001000
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1900
    str r0, [r1]
    ldr r1, [r3]
    mov r0, #0x1e00
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1100
    str r1, [r3]
    strh r0, [r5, #0x30]
    mov r0, #0x3c0
    strh r0, [r5, #0x2e]
    add r3, r5, #0xb600
    mov r1, #0x20
    strh r1, [r3, #0xe]
    strh r2, [r3, #0x26]
    add r0, r5, #0x12
    ldrh r6, [r0]
    ldr r8, =func_ov003_020b9f38
    mov r7, #0x14
    orr r6, r6, #2
    strh r6, [r0]
    ldrh sb, [r0]
    mov r6, #0x10
    add r4, r4, #0x300
    orr sb, sb, #1
    strh sb, [r0]
    str r8, [r5]
    strh r7, [r3, #0xc]
    strh r2, [r12, #0x7e]
    strh r6, [r12, #0x86]
    strh r1, [r4, #0x36]
    ldrh r0, [lr, #0xc2]
    bl func_ov003_02050a60
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204f384
    add sp, sp, #0x274
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
Lbaf04:
    add r0, r5, #0x8600
    mov r1, #0x3e
    strh r1, [r0, #0xc2]
    mov r0, #0
    add sp, sp, #0x274
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}