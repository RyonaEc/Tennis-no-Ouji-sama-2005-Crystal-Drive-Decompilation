#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov001_02051c70[];
extern u8 data_ov001_02051cc0[];
extern u32 func_02017b20();
extern u32 func_02017b60();
extern u32 func_020233f0();
extern u32 func_0202343c();
extern u32 func_020234b0();
extern u32 func_02023610();
extern u32 func_02023674();
extern u32 func_020236f4();
extern u32 func_020238b8();
extern u32 func_02023918();
extern u32 func_02023bb8();
extern u32 func_02023c18();
extern u32 func_02025c94();
extern u32 func_020263cc();
extern u32 func_02026a04();
extern u32 func_02029828();
extern u32 func_020298e4();
extern u32 func_02029930();
extern u32 func_02029c8c();
asm void func_ov001_0204e988(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0x4c
    add r0, sp, #4
    bl func_02029c8c
    ldr r0, =data_ov001_02051cc0
    ldr r3, =data_ov001_02051c70
    ldr r0, [r0]
    mov r2, #8
    add r4, r0, #0x4c
L4e9ac:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r4], #1
    strb r0, [r4], #1
    bne L4e9ac
    ldrb r2, [r3]
    ldr r1, =data_ov001_02051cc0
    add r0, sp, #4
    strb r2, [r4]
    ldr r1, [r1]
    add r1, r1, #0x4c
    bl func_02029930
    cmp r0, #0
    bne L4e9ec
    bl func_020263cc
L4e9ec:
    ldr r0, =data_02042a68
    ldr r2, [sp, #0x28]
    ldr r1, [sp, #0x24]
    ldr r0, [r0]
    sub r5, r2, r1
    mov r1, r5
    mvn r2, #3
    bl func_02017b60
    movs r4, r0
    bne L4ea18
    bl func_020263cc
L4ea18:
    add r0, sp, #4
    mov r1, r4
    mov r2, r5
    bl func_02029828
    add r0, sp, #4
    bl func_020298e4
    mov r0, r4
    mov r1, r5
    bl func_02025c94
    ldr r12, =0x0400100c
    ldr r0, =0x00008290
    ldrh r3, [r12]
    ldr r1, =0x04001018
    mov r2, #0x1400000
    and r3, r3, #0x43
    orr r0, r3, r0
    strh r0, [r12]
    ldrh r0, [r12]
    bic r0, r0, #3
    orr r0, r0, #1
    strh r0, [r12]
    ldrh r0, [r12]
    bic r0, r0, #0x40
    strh r0, [r12]
    str r2, [r1]
    bl func_020234b0
    ldr r0, [r4, #4]
    ldr r2, [r4, #8]
    mov r1, #0x4000
    add r0, r4, r0
    bl func_0202343c
    bl func_020233f0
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
    ldr r12, =0x0400000c
    ldr r0, =0x00008290
    ldrh r3, [r12]
    ldr r1, =0x04000018
    mov r2, #0x800000
    and r3, r3, #0x43
    orr r0, r3, r0
    strh r0, [r12]
    ldrh r0, [r12]
    bic r0, r0, #3
    orr r0, r0, #1
    strh r0, [r12]
    ldrh r0, [r12]
    bic r0, r0, #0x40
    strh r0, [r12]
    str r2, [r1]
    bl func_020236f4
    ldr r0, [r4, #4]
    ldr r2, [r4, #8]
    mov r1, #0x4000
    add r0, r4, r0
    bl func_02023674
    bl func_02023610
    ldr r0, [r4, #0xc]
    ldr r2, [r4, #0x10]
    mov r1, #0
    add r0, r4, r0
    bl func_02023918
    mov r0, #0
    str r0, [sp]
    ldr r1, [r4, #0x14]
    ldr r0, [sp]
    add r1, r1, #0xa00
    mov r2, #0x600
    add r1, r4, r1
    bl func_02026a04
    ldr r0, [r4, #0x14]
    ldr r1, [r4, #0x18]
    add r0, r4, r0
    bl func_02025c94
    ldr r0, [r4, #0x14]
    ldr r2, [r4, #0x18]
    mov r1, #0
    add r0, r4, r0
    bl func_02023c18
    ldr r0, =data_02042a68
    mov r1, r4
    ldr r0, [r0]
    bl func_02017b20
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, lr}
    bx lr
}