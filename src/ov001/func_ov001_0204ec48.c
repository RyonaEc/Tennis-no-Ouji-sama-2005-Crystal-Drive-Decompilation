#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov001_02051c84[];
extern u8 data_ov001_02051c98[];
extern u8 data_ov001_02051cc0[];
extern u32 func_02017b20();
extern u32 func_02017b60();
extern u32 func_02023610();
extern u32 func_02023674();
extern u32 func_020236f4();
extern u32 func_020239d8();
extern u32 func_02023a98();
extern u32 func_02023cd8();
extern u32 func_02023d98();
extern u32 func_02025c94();
extern u32 func_020263cc();
extern u32 func_02026a04();
extern u32 func_02026a50();
extern u32 func_02029828();
extern u32 func_020298e4();
extern u32 func_02029930();
extern u32 func_02029c8c();
asm void func_ov001_0204ec48(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0x4c
    add r0, sp, #8
    bl func_02029c8c
    ldr r0, =data_ov001_02051cc0
    ldr r3, =data_ov001_02051c84
    ldr r0, [r0]
    mov r2, #9
    add r4, r0, #0x4c
L4ec6c:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r4], #1
    strb r0, [r4], #1
    bne L4ec6c
    ldr r1, =data_ov001_02051cc0
    add r0, sp, #8
    ldr r1, [r1]
    add r1, r1, #0x4c
    bl func_02029930
    cmp r0, #0
    bne L4eca4
    bl func_020263cc
L4eca4:
    ldr r0, =data_02042a68
    ldr r2, [sp, #0x2c]
    ldr r1, [sp, #0x28]
    ldr r0, [r0]
    sub r5, r2, r1
    mov r1, r5
    mvn r2, #3
    bl func_02017b60
    movs r4, r0
    bne L4ecd0
    bl func_020263cc
L4ecd0:
    add r0, sp, #8
    mov r1, r4
    mov r2, r5
    bl func_02029828
    add r0, sp, #8
    bl func_020298e4
    mov r0, r4
    mov r1, r5
    bl func_02025c94
    ldr r12, =0x0400000a
    ldr r0, =0x000044a0
    ldrh r3, [r12]
    ldr r2, =0x0000010a
    ldr r1, =0x04000014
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
    mov r1, #0x2000
    add r0, r4, r0
    bl func_02023674
    bl func_02023610
    ldr r0, [r4, #0xc]
    ldr r2, [r4, #0x10]
    mov r1, #0
    add r0, r4, r0
    bl func_020239d8
    ldr r1, =data_ov001_02051cc0
    mov r0, #0
    ldr r1, [r1]
    str r0, [sp]
    ldr r0, [sp]
    mov r2, #0x1000
    add r1, r1, #0x34c
    bl func_02026a04
    ldr r1, =data_ov001_02051cc0
    ldr r0, [r4, #0x14]
    ldr r3, [r1]
    ldr r1, =0x00000b4c
    add r0, r4, r0
    mov r2, #0x800
    add r1, r3, r1
    bl func_02026a50
    ldr r0, =data_ov001_02051cc0
    mov r1, #0x1000
    ldr r0, [r0]
    add r0, r0, #0x34c
    bl func_02025c94
    ldr r0, =data_ov001_02051cc0
    mov r1, #0
    ldr r0, [r0]
    mov r2, #0x1000
    add r0, r0, #0x34c
    bl func_02023cd8
    ldr r0, =data_02042a68
    mov r1, r4
    ldr r0, [r0]
    bl func_02017b20
    ldr r0, =data_ov001_02051cc0
    ldr r3, =data_ov001_02051c98
    ldr r0, [r0]
    mov r2, #9
    add r4, r0, #0x4c
L4edf4:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r4], #1
    strb r0, [r4], #1
    bne L4edf4
    ldr r1, =data_ov001_02051cc0
    add r0, sp, #8
    ldr r1, [r1]
    add r1, r1, #0x4c
    bl func_02029930
    cmp r0, #0
    bne L4ee2c
    bl func_020263cc
L4ee2c:
    ldr r0, =data_02042a68
    ldr r2, [sp, #0x2c]
    ldr r1, [sp, #0x28]
    ldr r0, [r0]
    sub r5, r2, r1
    mov r1, r5
    mvn r2, #3
    bl func_02017b60
    movs r4, r0
    bne L4ee58
    bl func_020263cc
L4ee58:
    add r0, sp, #8
    mov r1, r4
    mov r2, r5
    bl func_02029828
    add r0, sp, #8
    bl func_020298e4
    mov r0, r4
    mov r1, r5
    bl func_02025c94
    ldr r12, =0x04000008
    ldr r0, =0x000046a8
    ldrh r3, [r12]
    ldr r1, =0x04000010
    mov r2, #0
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
    mov r1, #0
    add r0, r4, r0
    bl func_02023674
    bl func_02023610
    ldr r0, [r4, #0xc]
    ldr r2, [r4, #0x10]
    mov r1, #0
    add r0, r4, r0
    bl func_02023a98
    ldr r1, =data_ov001_02051cc0
    mov r0, #0
    ldr r1, [r1]
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    mov r2, #0x1000
    add r1, r1, #0x34c
    bl func_02026a04
    ldr r1, =data_ov001_02051cc0
    ldr r0, [r4, #0x14]
    ldr r1, [r1]
    add r0, r4, r0
    mov r2, #0x800
    add r1, r1, #0x34c
    bl func_02026a50
    ldr r0, =data_ov001_02051cc0
    mov r1, #0x1000
    ldr r0, [r0]
    add r0, r0, #0x34c
    bl func_02025c94
    ldr r0, =data_ov001_02051cc0
    mov r1, #0
    ldr r0, [r0]
    mov r2, #0x1000
    add r0, r0, #0x34c
    bl func_02023d98
    ldr r0, =data_02042a68
    mov r1, r4
    ldr r0, [r0]
    bl func_02017b20
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, lr}
    bx lr
}