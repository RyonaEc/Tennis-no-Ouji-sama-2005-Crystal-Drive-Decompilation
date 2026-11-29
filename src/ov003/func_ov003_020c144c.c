#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02021af0();
extern u32 func_020269b8();
extern u32 func_02026a04();
extern u32 func_ov003_02054190();
extern u32 func_ov003_020bfee8();
extern u32 func_ov003_020c08a0();
extern u32 func_ov003_020c09ec();
extern u32 func_ov003_020c0e28();
extern u32 func_ov003_020c1808();
extern u32 func_ov003_020c1820();
extern u32 func_ov003_020c1828();
asm void func_ov003_020c144c(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0x14
    ldr r1, =data_ov003_020eb720
    ldr r0, =0x0000b8dc
    ldr r5, [r1]
    add r1, r5, #0x8600
    ldrh r2, [r1, #0xcc]
    add r4, r5, r0
    cmp r2, #4
    addls pc, pc, r2, lsl #2
    b Lc1678
    b Lc148c
    b Lc15a4
    b Lc15d0
    b Lc1634
    b Lc1664
Lc148c:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo Lc14e4
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0x8c]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    mov r2, #0x4000000
    ldr r0, [r2]
    ldr r1, =0x04001000
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1b00
    str r0, [r2]
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    str r0, [r1]
    b Lc1518
Lc14e4:
    add r0, r5, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    ldr r1, =0x04000048
    ldrh r0, [r1]
    bic r0, r0, #0x3f
    orr r0, r0, #0x20
    strh r0, [r1]
Lc1518:
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    mov r1, #0x6000000
    mov r2, #0xc000
    bl func_02026a04
    mov r0, #0
    str r0, [sp, #8]
    ldr r0, [sp, #8]
    ldr r1, =0x06018000
    mov r2, #0x2000
    bl func_02026a04
    mov r0, #0
    str r0, [sp, #0xc]
    ldr r0, [sp, #0xc]
    ldr r1, =0x06040000
    mov r2, #0x20000
    bl func_02026a04
    ldr r0, =func_ov003_020bfee8
    ldr r1, =0x000086c0
    str r0, [r5, #4]
    add r0, r5, #0x8700
    ldrh r4, [r0, #0x18]
    mov r0, #0
    ldr r2, =0x0000301c
    strh r0, [sp]
    ldrh r0, [sp]
    add r1, r5, r1
    bl func_020269b8
    add r0, r5, #0x8700
    strh r4, [r0, #0x18]
    add r0, r5, #0x8600
    mov r1, #1
    strh r1, [r0, #0xcc]
    b Lc17bc
Lc15a4:
    bl func_ov003_020c1808
    mov r0, #0
    str r0, [sp, #0x10]
    ldr r0, [sp, #0x10]
    mov r1, #0x6200000
    mov r2, #0x20000
    bl func_02026a04
    add r0, r5, #0x8600
    mov r1, #2
    strh r1, [r0, #0xcc]
    b Lc17bc
Lc15d0:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo Lc15f4
    ldr r0, =0x04000050
    mov r1, #9
    mov r2, #0
    bl func_02021af0
    b Lc1604
Lc15f4:
    ldr r0, =0x04000050
    mov r1, #8
    mov r2, #1
    bl func_02021af0
Lc1604:
    mov r0, #0
    bl func_ov003_020c09ec
    mov r0, #1
    bl func_ov003_020c09ec
    mov r0, #0
    bl func_ov003_020c1828
    mov r0, #1
    bl func_ov003_020c1828
    add r0, r5, #0x8600
    mov r1, #3
    strh r1, [r0, #0xcc]
    b Lc17bc
Lc1634:
    mov r0, #0
    bl func_ov003_020c08a0
    mov r0, #1
    bl func_ov003_020c08a0
    mov r0, #0
    bl func_ov003_020c1820
    mov r0, #1
    bl func_ov003_020c1820
    add r0, r5, #0x8600
    mov r1, #4
    strh r1, [r0, #0xcc]
    b Lc17bc
Lc1664:
    ldr r2, =func_ov003_020bfee8
    mov r0, #5
    str r2, [r5, #4]
    strh r0, [r1, #0xcc]
    b Lc17bc
Lc1678:
    add r1, r5, #0x8600
    mov r2, #5
    mov r0, #0x1f4
    strh r2, [r1, #0xc4]
    bl func_ov003_02054190
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Lc16c4
    add r0, r5, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    mov r1, #0xff
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
    b Lc16e8
Lc16c4:
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0x8c]
    mov r1, #0xff
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
Lc16e8:
    add r0, r5, #0x8900
    mov r1, #8
    strh r1, [r0, #0x7c]
    strh r1, [r0, #0x84]
    ldrh r3, [r0, #0x84]
    ldrh r2, [r0, #0x7c]
    ldr r0, =0x04000052
    add r1, r5, #0x8600
    orr r2, r3, r2, lsl #8
    strh r2, [r0]
    mov r0, #0
    strh r0, [r1, #0xcc]
    mov r2, #0x4000000
    ldr r1, [r2]
    ldr r3, =0x04001000
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1f00
    str r1, [r2]
    ldr r2, [r3]
    add r1, r5, #0xb600
    bic r2, r2, #0x1f00
    orr r2, r2, #0x800
    str r2, [r3]
    mov lr, #0x20
    strh lr, [r1, #0xe]
    strh r0, [r1, #0x26]
    add r12, r5, #0x12
    ldrh r3, [r12]
    ldr r2, =func_ov003_020c0e28
    mov r1, #1
    orr r3, r3, #2
    strh r3, [r12]
    ldrh r3, [r12]
    orr r3, r3, #1
    strh r3, [r12]
    str r2, [r5]
    strh r1, [r4, #2]
    strh r0, [r4, #0x2c]
    strh r0, [r4, #0x42]
    strh lr, [r4, #0x44]
    mov r3, r0
Lc178c:
    add r1, r0, #1
    add r2, r5, r0, lsl #1
    mov r0, r1, lsl #0x10
    add r1, r2, #0x8800
    mov r0, r0, lsr #0x10
    strh r3, [r1, #8]
    cmp r0, #8
    blo Lc178c
    add sp, sp, #0x14
    mov r0, #1
    ldmia sp!, {r4, r5, lr}
    bx lr
Lc17bc:
    add r0, r5, #0x8600
    mov r1, #0x5e
    strh r1, [r0, #0xc2]
    mov r0, #0
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, lr}
    bx lr
}