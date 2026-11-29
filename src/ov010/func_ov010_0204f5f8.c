#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov010_0205e364[];
extern u8 data_ov010_0205e378[];
extern u8 data_ov010_0205e388[];
extern u8 data_ov010_0205e398[];
extern u8 data_ov010_0205e3a8[];
extern u8 data_ov010_0205e3bc[];
extern u8 data_ov010_0205e3cc[];
extern u8 data_ov010_0205e3e0[];
extern u8 data_ov010_0205e500[];
extern u32 func_02017b20();
extern u32 func_02017b60();
extern u32 func_020238b8();
extern u32 func_02023bb8();
extern u32 func_0202404c();
extern u32 func_02025c94();
extern u32 func_020263cc();
extern u32 func_02029828();
extern u32 func_020298e4();
extern u32 func_02029930();
extern u32 func_02029c8c();
asm void func_ov010_0204f5f8(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0x44
    cmp r0, #7
    addls pc, pc, r0, lsl #2
    b L4f7c0
    b L4f62c
    b L4f664
    b L4f694
    b L4f6c4
    b L4f6f4
    b L4f72c
    b L4f75c
    b L4f794
L4f62c:
    ldr r0, =data_ov010_0205e500
    ldr r3, =data_ov010_0205e364
    ldr r0, [r0]
    mov r2, #9
    add r4, r0, #4
L4f640:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r4], #1
    strb r0, [r4], #1
    bne L4f640
    ldrb r0, [r3]
    strb r0, [r4]
    b L4f7c0
L4f664:
    ldr r0, =data_ov010_0205e500
    ldr r3, =data_ov010_0205e378
    ldr r0, [r0]
    mov r2, #8
    add r4, r0, #4
L4f678:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r4], #1
    strb r0, [r4], #1
    bne L4f678
    b L4f7c0
L4f694:
    ldr r0, =data_ov010_0205e500
    ldr r3, =data_ov010_0205e388
    ldr r0, [r0]
    mov r2, #8
    add r4, r0, #4
L4f6a8:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r4], #1
    strb r0, [r4], #1
    bne L4f6a8
    b L4f7c0
L4f6c4:
    ldr r0, =data_ov010_0205e500
    ldr r3, =data_ov010_0205e398
    ldr r0, [r0]
    mov r2, #8
    add r4, r0, #4
L4f6d8:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r4], #1
    strb r0, [r4], #1
    bne L4f6d8
    b L4f7c0
L4f6f4:
    ldr r0, =data_ov010_0205e500
    ldr r3, =data_ov010_0205e3a8
    ldr r0, [r0]
    mov r2, #8
    add r4, r0, #4
L4f708:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r4], #1
    strb r0, [r4], #1
    bne L4f708
    ldrb r0, [r3]
    strb r0, [r4]
    b L4f7c0
L4f72c:
    ldr r0, =data_ov010_0205e500
    ldr r3, =data_ov010_0205e3bc
    ldr r0, [r0]
    mov r2, #8
    add r4, r0, #4
L4f740:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r4], #1
    strb r0, [r4], #1
    bne L4f740
    b L4f7c0
L4f75c:
    ldr r0, =data_ov010_0205e500
    ldr r3, =data_ov010_0205e3cc
    ldr r0, [r0]
    mov r2, #9
    add r4, r0, #4
L4f770:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r4], #1
    strb r0, [r4], #1
    bne L4f770
    ldrb r0, [r3]
    strb r0, [r4]
    b L4f7c0
L4f794:
    ldr r0, =data_ov010_0205e500
    ldr r3, =data_ov010_0205e3e0
    ldr r0, [r0]
    mov r2, #9
    add r4, r0, #4
L4f7a8:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r4], #1
    strb r0, [r4], #1
    bne L4f7a8
L4f7c0:
    add r0, sp, #0
    bl func_02029c8c
    ldr r1, =data_ov010_0205e500
    add r0, sp, #0
    ldr r1, [r1]
    add r1, r1, #4
    bl func_02029930
    cmp r0, #0
    bne L4f7e8
    bl func_020263cc
L4f7e8:
    ldr r0, =data_02042a68
    ldr r2, [sp, #0x24]
    ldr r1, [sp, #0x20]
    ldr r0, [r0]
    sub r5, r2, r1
    mov r1, r5
    mvn r2, #3
    bl func_02017b60
    movs r4, r0
    bne L4f814
    bl func_020263cc
L4f814:
    add r0, sp, #0
    mov r1, r4
    mov r2, r5
    bl func_02029828
    add r0, sp, #0
    bl func_020298e4
    mov r0, r4
    mov r1, r5
    bl func_02025c94
    ldr r3, =0x0400100c
    mov r1, #0
    ldrh r0, [r3]
    mov r2, #0x20
    and r0, r0, #0x43
    orr r0, r0, #0x610
    strh r0, [r3]
    ldrh r0, [r3]
    bic r0, r0, #3
    orr r0, r0, #3
    strh r0, [r3]
    ldrh r0, [r3]
    bic r0, r0, #0x40
    strh r0, [r3]
    ldr r0, [r4, #4]
    add r0, r4, r0
    bl func_0202404c
    ldr r0, [r4, #0xc]
    ldr r2, [r4, #0x10]
    mov r1, #0
    add r0, r4, r0
    bl func_020238b8
    ldr r0, [r4, #0x14]
    ldr r2, [r4, #0x18]
    mov r1, #0
    add r0, r4, r0
    bl func_02023bb8
    ldr r0, =data_02042a68
    mov r1, r4
    ldr r0, [r0]
    bl func_02017b20
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, lr}
    bx lr
}