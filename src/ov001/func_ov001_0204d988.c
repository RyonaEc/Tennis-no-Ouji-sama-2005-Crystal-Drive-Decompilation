#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov001_02051bd0[];
extern u8 data_ov001_02051be4[];
extern u8 data_ov001_02051cc0[];
extern u32 func_02017b20();
extern u32 func_02017b60();
extern u32 func_020233f0();
extern u32 func_0202343c();
extern u32 func_020234b0();
extern u32 func_02023610();
extern u32 func_02023674();
extern u32 func_020236f4();
extern u32 func_020237f8();
extern u32 func_02023858();
extern u32 func_02023af8();
extern u32 func_02023b58();
extern u32 func_0202404c();
extern u32 func_020240b4();
extern u32 func_02025c94();
extern u32 func_020263cc();
extern u32 func_02029828();
extern u32 func_020298e4();
extern u32 func_02029930();
extern u32 func_02029c8c();
asm void func_ov001_0204d988(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0x44
    add r0, sp, #0
    bl func_02029c8c
    ldr r0, =data_ov001_02051cc0
    ldr r3, =data_ov001_02051bd0
    ldr r0, [r0]
    mov r2, #0xa
    add r4, r0, #0x4c
L4d9ac:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r4], #1
    strb r0, [r4], #1
    bne L4d9ac
    ldr r1, =data_ov001_02051cc0
    add r0, sp, #0
    ldr r1, [r1]
    add r1, r1, #0x4c
    bl func_02029930
    cmp r0, #0
    bne L4d9e4
    bl func_020263cc
L4d9e4:
    ldr r0, =data_02042a68
    ldr r2, [sp, #0x24]
    ldr r1, [sp, #0x20]
    ldr r0, [r0]
    sub r5, r2, r1
    mov r1, r5
    mvn r2, #3
    bl func_02017b60
    movs r4, r0
    bne L4da10
    bl func_020263cc
L4da10:
    add r0, sp, #0
    mov r1, r4
    mov r2, r5
    bl func_02029828
    add r0, sp, #0
    bl func_020298e4
    mov r0, r4
    mov r1, r5
    bl func_02025c94
    ldr r3, =0x0400000e
    ldr r0, =0x0400001c
    ldrh r2, [r3]
    mov r1, #0
    and r2, r2, #0x43
    orr r2, r2, #0x88
    strh r2, [r3]
    ldrh r2, [r3]
    bic r2, r2, #3
    strh r2, [r3]
    ldrh r2, [r3]
    bic r2, r2, #0x40
    strh r2, [r3]
    str r1, [r0]
    bl func_020236f4
    ldr r0, [r4, #4]
    ldr r2, [r4, #8]
    mov r1, #0x6000
    add r0, r4, r0
    bl func_02023674
    bl func_02023610
    ldr r0, [r4, #4]
    ldr r2, [r4, #8]
    mov r1, #0
    add r0, r4, r0
    bl func_020240b4
    ldr r0, [r4, #0xc]
    ldr r2, [r4, #0x10]
    mov r1, #0
    add r0, r4, r0
    bl func_02023858
    ldr r0, [r4, #0x14]
    ldr r2, [r4, #0x18]
    mov r1, #0
    add r0, r4, r0
    bl func_02023b58
    ldr r0, =data_02042a68
    mov r1, r4
    ldr r0, [r0]
    bl func_02017b20
    ldr r0, =data_ov001_02051cc0
    ldr r3, =data_ov001_02051be4
    ldr r0, [r0]
    mov r2, #8
    add r4, r0, #0x4c
L4dae8:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r4], #1
    strb r0, [r4], #1
    bne L4dae8
    ldrb r2, [r3]
    ldr r1, =data_ov001_02051cc0
    add r0, sp, #0
    strb r2, [r4]
    ldr r1, [r1]
    add r1, r1, #0x4c
    bl func_02029930
    cmp r0, #0
    bne L4db28
    bl func_020263cc
L4db28:
    ldr r0, =data_02042a68
    ldr r2, [sp, #0x24]
    ldr r1, [sp, #0x20]
    ldr r0, [r0]
    sub r5, r2, r1
    mov r1, r5
    mvn r2, #3
    bl func_02017b60
    movs r4, r0
    bne L4db54
    bl func_020263cc
L4db54:
    add r0, sp, #0
    mov r1, r4
    mov r2, r5
    bl func_02029828
    add r0, sp, #0
    bl func_020298e4
    mov r0, r4
    mov r1, r5
    bl func_02025c94
    ldr r3, =0x0400100e
    ldr r0, =0x0400101c
    ldrh r2, [r3]
    mov r1, #0
    and r2, r2, #0x43
    orr r2, r2, #0x88
    strh r2, [r3]
    ldrh r2, [r3]
    bic r2, r2, #3
    strh r2, [r3]
    ldrh r2, [r3]
    bic r2, r2, #0x40
    strh r2, [r3]
    str r1, [r0]
    bl func_020234b0
    ldr r0, [r4, #4]
    ldr r2, [r4, #8]
    mov r1, #0x6000
    add r0, r4, r0
    bl func_0202343c
    bl func_020233f0
    ldr r0, [r4, #4]
    ldr r2, [r4, #8]
    mov r1, #0
    add r0, r4, r0
    bl func_0202404c
    ldr r0, [r4, #0xc]
    ldr r2, [r4, #0x10]
    mov r1, #0
    add r0, r4, r0
    bl func_020237f8
    ldr r0, [r4, #0x14]
    ldr r2, [r4, #0x18]
    mov r1, #0
    add r0, r4, r0
    bl func_02023af8
    ldr r0, =data_02042a68
    mov r1, r4
    ldr r0, [r0]
    bl func_02017b20
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, lr}
    bx lr
}