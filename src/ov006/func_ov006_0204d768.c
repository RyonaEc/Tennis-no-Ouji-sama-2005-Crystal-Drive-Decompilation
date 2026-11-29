#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov006_02077c40[];
extern u8 data_ov006_02077da8[];
extern u8 data_ov006_02077dbc[];
extern u8 data_ov006_02077e40[];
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
extern u32 func_02025c94();
extern u32 func_020263cc();
extern u32 func_02029828();
extern u32 func_020298e4();
extern u32 func_02029930();
extern u32 func_02029c8c();
asm void func_ov006_0204d768(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0x44
    add r0, sp, #0
    bl func_02029c8c
    ldr r1, =data_ov006_02077e40
    ldr r0, =0x0000100c
    ldr r1, [r1]
    ldr r3, =data_ov006_02077da8
    add r4, r1, r0
    mov r2, #0xa
L4d790:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r4], #1
    strb r0, [r4], #1
    bne L4d790
    ldr r0, =data_ov006_02077e40
    ldr r1, =0x0000100c
    ldr r2, [r0]
    add r0, sp, #0
    add r1, r2, r1
    bl func_02029930
    cmp r0, #0
    bne L4d7cc
    bl func_020263cc
L4d7cc:
    ldr r0, =data_02042a68
    ldr r2, [sp, #0x24]
    ldr r1, [sp, #0x20]
    ldr r0, [r0]
    sub r5, r2, r1
    mov r1, r5
    mvn r2, #3
    bl func_02017b60
    movs r4, r0
    bne L4d7f8
    bl func_020263cc
L4d7f8:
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
    orr r2, r2, #2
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
    ldr r1, =data_ov006_02077e40
    ldr r0, =0x0000100c
    ldr r1, [r1]
    ldr r3, =data_ov006_02077dbc
    add r4, r1, r0
    mov r2, #0xa
L4d8c4:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r4], #1
    strb r0, [r4], #1
    bne L4d8c4
    ldr r0, =data_ov006_02077e40
    ldr r1, =0x0000100c
    ldr r2, [r0]
    add r0, sp, #0
    add r1, r2, r1
    bl func_02029930
    cmp r0, #0
    bne L4d900
    bl func_020263cc
L4d900:
    ldr r0, =data_02042a68
    ldr r2, [sp, #0x24]
    ldr r1, [sp, #0x20]
    ldr r0, [r0]
    sub r5, r2, r1
    mov r1, r5
    mvn r2, #3
    bl func_02017b60
    movs r4, r0
    bne L4d92c
    bl func_020263cc
L4d92c:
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
    orr r2, r2, #0x84
    strh r2, [r3]
    ldrh r2, [r3]
    bic r2, r2, #3
    orr r2, r2, #2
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
    ldr r0, =data_ov006_02077c40
    mov r1, #0
    mov r2, #4
    bl func_0202404c
    ldr r0, =data_02042a68
    mov r1, r4
    ldr r0, [r0]
    bl func_02017b20
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, lr}
    bx lr
}