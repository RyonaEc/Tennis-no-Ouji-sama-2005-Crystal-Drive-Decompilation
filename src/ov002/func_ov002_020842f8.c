#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02025c94();
extern u32 func_02026a50();
asm void func_ov002_020842f8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r1, =data_ov002_02102070
    ldr r0, =0x000036d8
    ldr r1, [r1]
    add r0, r1, r0
    ldrb r1, [r0]
    ldrb r2, [r0]
    add r3, r0, #8
    cmp r1, #0
    moveq r4, #1
    movne r4, #0
    mov r1, #0x30
    mla r10, r4, r1, r3
    cmp r2, #0
    moveq r4, #1
    ldrb r3, [r0]
    movne r4, #0
    add r2, r0, #0x6c
    mov r1, #0x30
    mla r2, r4, r1, r2
    cmp r3, #0
    moveq r4, #1
    ldrb r1, [r0]
    movne r4, #0
    add r3, r0, #0xd0
    add r6, r3, r4, lsl #10
    cmp r1, #0
    ldr r1, =0x000008d4
    moveq r4, #1
    ldrb r3, [r0]
    movne r4, #0
    add r1, r0, r1
    cmp r3, #0
    add r5, r1, r4, lsl #10
    moveq r7, #1
    ldrh r3, [r2, #0x12]
    ldr r1, =0x0400100e
    movne r7, #0
    add r4, r0, #1
    strh r3, [r1]
    ldrb r0, [r4, r7]
    add r4, r4, r7
    cmp r0, #1
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r1, [r10]
    mov r0, #0x4000000
    str r1, [r0]
    ldrh r3, [r10, #4]
    ldr r1, =0x0400004c
    ldr r0, =0x04000050
    strh r3, [r1]
    ldrh r1, [r10, #6]
    ldr r7, =0x04000052
    ldr r3, =0x04000054
    strh r1, [r0]
    ldrh r8, [r10, #8]
    ldr r1, =0x04000008
    ldr r0, =0x0400000a
    strh r8, [r7]
    ldrh sb, [r10, #0xa]
    ldr r8, =0x0400000c
    ldr r7, =0x0400000e
    strh sb, [r3]
    ldrh r3, [r10, #0xc]
    ldr lr, =0x04000010
    ldr r12, =0x04000012
    strh r3, [r1]
    ldrh sb, [r10, #0xe]
    ldr r3, =0x04000014
    ldr r1, =0x04000016
    strh sb, [r0]
    ldrh sb, [r10, #0x10]
    ldr r0, =0x04000018
    ldr r11, =0x0400001a
    strh sb, [r8]
    ldrh r8, [r10, #0x12]
    ldr sb, =0x0400001c
    strh r8, [r7]
    ldrh r7, [r10, #0x14]
    ldr r8, =0x04000048
    strh r7, [lr]
    ldrh r7, [r10, #0x16]
    ldr lr, =0x0400004b
    strh r7, [r12]
    ldrh r7, [r10, #0x18]
    ldr r12, =0x04000040
    strh r7, [r3]
    ldrh r3, [r10, #0x1a]
    ldr r7, =0x04000042
    strh r3, [r1]
    ldrh r1, [r10, #0x1c]
    ldr r3, =0x04001000
    strh r1, [r0]
    ldrh r0, [r10, #0x1e]
    strh r0, [r11]
    ldrh r0, [r10, #0x20]
    ldr r11, =0x04001054
    strh r0, [sb]
    ldrh r1, [r10, #0x22]
    ldr r0, =0x0400001e
    ldr sb, =0x0400100a
    strh r1, [r0]
    ldrb r0, [r10, #0x24]
    strb r0, [r8]
    ldrb r1, [r10, #0x25]
    ldr r0, =0x04000049
    ldr r8, =0x04001014
    strb r1, [r0]
    ldrb r0, [r10, #0x26]
    strb r0, [lr]
    ldrb r1, [r10, #0x27]
    ldr r0, =0x0400004a
    ldr lr, =0x0400101c
    strb r1, [r0]
    ldrh r0, [r10, #0x28]
    strh r0, [r12]
    ldrh r1, [r10, #0x2a]
    ldr r0, =0x04000044
    ldr r12, =0x0400104b
    strh r1, [r0]
    ldrh r0, [r10, #0x2c]
    strh r0, [r7]
    ldrh r1, [r10, #0x2e]
    ldr r0, =0x04000046
    ldr r10, =0x04001042
    strh r1, [r0]
    ldr r1, [r2]
    mov r0, r6
    str r1, [r3]
    ldrh r7, [r2, #4]
    ldr r3, =0x0400104c
    mov r1, #0x400
    strh r7, [r3]
    ldrh r7, [r2, #6]
    ldr r3, =0x04001050
    strh r7, [r3]
    ldrh r7, [r2, #8]
    ldr r3, =0x04001052
    strh r7, [r3]
    ldrh r3, [r2, #0xa]
    strh r3, [r11]
    ldrh r7, [r2, #0xc]
    ldr r3, =0x04001008
    strh r7, [r3]
    ldrh r3, [r2, #0xe]
    strh r3, [sb]
    ldrh r7, [r2, #0x10]
    ldr r3, =0x0400100c
    strh r7, [r3]
    ldrh r7, [r2, #0x14]
    ldr r3, =0x04001010
    strh r7, [r3]
    ldrh r7, [r2, #0x16]
    ldr r3, =0x04001012
    strh r7, [r3]
    ldrh r3, [r2, #0x18]
    strh r3, [r8]
    ldrh r7, [r2, #0x1a]
    ldr r3, =0x04001016
    strh r7, [r3]
    ldrh r7, [r2, #0x1c]
    ldr r3, =0x04001018
    strh r7, [r3]
    ldrh r7, [r2, #0x1e]
    ldr r3, =0x0400101a
    strh r7, [r3]
    ldrh r3, [r2, #0x20]
    strh r3, [lr]
    ldrh r7, [r2, #0x22]
    ldr r3, =0x0400101e
    strh r7, [r3]
    ldrb r7, [r2, #0x24]
    ldr r3, =0x04001048
    strb r7, [r3]
    ldrb r7, [r2, #0x25]
    ldr r3, =0x04001049
    strb r7, [r3]
    ldrb r3, [r2, #0x26]
    strb r3, [r12]
    ldrb r7, [r2, #0x27]
    ldr r3, =0x0400104a
    strb r7, [r3]
    ldrh r7, [r2, #0x28]
    ldr r3, =0x04001040
    strh r7, [r3]
    ldrh r7, [r2, #0x2a]
    ldr r3, =0x04001044
    strh r7, [r3]
    ldrh r3, [r2, #0x2c]
    strh r3, [r10]
    ldrh r3, [r2, #0x2e]
    ldr r2, =0x04001046
    strh r3, [r2]
    bl func_02025c94
    mov r0, r6
    mov r1, #0x7000000
    mov r2, #0x400
    bl func_02026a50
    mov r0, r5
    mov r1, #0x400
    bl func_02025c94
    ldr r1, =0x07000400
    mov r0, r5
    mov r2, #0x400
    bl func_02026a50
    mov r0, #1
    strb r0, [r4]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}