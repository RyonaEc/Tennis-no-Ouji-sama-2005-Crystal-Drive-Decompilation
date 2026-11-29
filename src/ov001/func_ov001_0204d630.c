#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov001_0204fe10[];
extern u8 data_ov001_02051bb0[];
extern u8 data_ov001_02051bb4[];
extern u8 data_ov001_02051bcc[];
extern u8 data_ov001_02051cc0[];
extern u32 func_0200fb38();
extern u32 func_02017b60();
extern u32 func_02018500();
extern u32 func_02020224();
extern u32 func_02020240();
extern u32 func_0202093c();
extern u32 func_020209c8(u32);
extern u32 func_02020a44();
extern u32 func_02021000();
extern u32 func_02021280(u32);
extern u32 func_02025c94();
extern u32 func_020263cc();
extern u32 func_02029768();
extern u32 func_02029828();
extern u32 func_020298e4();
extern u32 func_02029930();
extern u32 func_02029c8c();
asm void func_ov001_0204d630(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x48
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x2a]
    cmp r0, #0
    beq L4d660
    cmp r0, #1
    ldreq r0, =data_ov001_02051cc0
    moveq r1, #2
    ldreq r0, [r0]
    streqh r1, [r0]
    b L4d688
L4d660:
    ldr r0, =data_ov001_02051cc0
    mov r2, #0xe
    ldr r1, [r0]
    mov r3, #3
    strh r2, [r1]
    ldr r2, [r0]
    mov r1, #0xf
    strh r3, [r2, #2]
    ldr r0, [r0]
    strh r1, [r0, #4]
L4d688:
    mov r0, #3
    bl func_02021280
    mov r0, #4
    bl func_02020a44
    mov r0, #8
    bl func_020209c8
    mov r1, #0
    mov r2, r1
    mov r0, #1
    bl func_02020240
    mov r0, #0
    bl func_02020224
    ldr r3, =0x04001000
    ldr r1, =0xffcfffef
    ldr r2, [r3]
    mov r0, #0x10
    and r1, r2, r1
    orr r1, r1, #0x10
    str r1, [r3]
    bl func_02021000
    mov r0, #0x80
    bl func_0202093c
    ldr r0, =data_ov001_02051bb0
    bl func_02029768
    add r0, sp, #0
    bl func_02029c8c
    ldr r0, =data_ov001_02051cc0
    ldr r3, =data_ov001_02051bb4
    ldr r0, [r0]
    mov r2, #0xb
    add r4, r0, #0x4c
L4d704:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r4], #1
    strb r0, [r4], #1
    bne L4d704
    ldrb r2, [r3]
    ldr r1, =data_ov001_02051cc0
    add r0, sp, #0
    strb r2, [r4]
    ldr r1, [r1]
    add r1, r1, #0x4c
    bl func_02029930
    cmp r0, #0
    bne L4d744
    bl func_020263cc
L4d744:
    ldr r0, =data_02042a68
    ldr r2, [sp, #0x24]
    ldr r1, [sp, #0x20]
    ldr r0, [r0]
    sub r4, r2, r1
    mov r1, r4
    mov r2, #4
    bl func_02017b60
    ldr r2, =data_ov001_02051cc0
    ldr r1, [r2]
    add r1, r1, #0x1000
    str r0, [r1, #0x74c]
    ldr r0, [r2]
    add r0, r0, #0x1000
    ldr r0, [r0, #0x74c]
    cmp r0, #0
    bne L4d78c
    bl func_020263cc
L4d78c:
    ldr r1, =data_ov001_02051cc0
    add r0, sp, #0
    ldr r1, [r1]
    mov r2, r4
    add r1, r1, #0x1000
    ldr r1, [r1, #0x74c]
    bl func_02029828
    add r0, sp, #0
    bl func_020298e4
    ldr r0, =data_ov001_02051cc0
    mov r1, r4
    ldr r0, [r0]
    add r0, r0, #0x1000
    ldr r0, [r0, #0x74c]
    bl func_02025c94
    ldr r1, =data_ov001_02051cc0
    ldr r0, =0x00001750
    ldr r3, [r1]
    ldr r1, =data_ov001_02051bcc
    add r2, r3, #0x1000
    ldr r2, [r2, #0x74c]
    add r0, r3, r0
    bl func_02018500
    cmp r0, #0
    bne L4d7f4
    bl func_020263cc
L4d7f4:
    ldr r4, =data_ov001_0204fe10
    mov r5, #0
    ldr r6, =data_ov001_02051cc0
L4d800:
    cmp r5, #6
    bne L4d814
    bl func_0200fb38
    ands r0, r0, #1
    beq L4d844
L4d814:
    ldrb r0, [r4]
    cmp r0, #0
    beq L4d844
    ldr r2, [r6]
    add r1, r2, #0xf
    ldrb r0, [r1]
    ldrb r2, [r2, #0xf]
    add r0, r0, #1
    strb r0, [r1]
    ldr r0, [r6]
    add r0, r0, r2
    strb r5, [r0, #0x10]
L4d844:
    add r5, r5, #1
    cmp r5, #7
    add r4, r4, #1
    blt L4d800
    add sp, sp, #0x48
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}