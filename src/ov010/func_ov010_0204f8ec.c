#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov010_0205e3f4[];
extern u8 data_ov010_0205e408[];
extern u8 data_ov010_0205e500[];
extern u32 func_02017b20();
extern u32 func_02017b60();
extern u32 func_02023918();
extern u32 func_02023c18();
extern u32 func_020240b4();
extern u32 func_02025c94();
extern u32 func_020263cc();
extern u32 func_02026a50();
extern u32 func_02029828();
extern u32 func_020298e4();
extern u32 func_02029930();
extern u32 func_02029c8c();
asm void func_ov010_0204f8ec(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0x44
    ldr lr, =0x0400000c
    ldr r0, =0x00004110
    ldrh r2, [lr]
    ldr r1, =0x04000018
    mov r4, #0x4e0000
    and r2, r2, #0x43
    orr r0, r2, r0
    strh r0, [lr]
    ldrh r2, [lr]
    ldr r0, =data_ov010_0205e500
    ldr r3, =data_ov010_0205e3f4
    bic r2, r2, #3
    orr r2, r2, #2
    strh r2, [lr]
    ldrh r12, [lr]
    mov r2, #0xa
    bic r12, r12, #0x40
    strh r12, [lr]
    str r4, [r1]
    ldr r0, [r0]
    add r4, r0, #4
L4f948:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r4], #1
    strb r0, [r4], #1
    bne L4f948
    add r0, sp, #0
    bl func_02029c8c
    ldr r1, =data_ov010_0205e500
    add r0, sp, #0
    ldr r1, [r1]
    add r1, r1, #4
    bl func_02029930
    cmp r0, #0
    bne L4f988
    bl func_020263cc
L4f988:
    ldr r0, =data_02042a68
    ldr r2, [sp, #0x24]
    ldr r1, [sp, #0x20]
    ldr r0, [r0]
    sub r4, r2, r1
    mov r1, r4
    mvn r2, #3
    bl func_02017b60
    movs r5, r0
    bne L4f9b4
    bl func_020263cc
L4f9b4:
    add r0, sp, #0
    mov r1, r5
    mov r2, r4
    bl func_02029828
    add r0, sp, #0
    bl func_020298e4
    mov r0, r5
    mov r1, r4
    bl func_02025c94
    ldr r0, [r5, #4]
    ldr r2, [r5, #8]
    add r0, r5, r0
    mov r1, #0
    bl func_020240b4
    ldr r0, [r5, #0xc]
    ldr r2, [r5, #0x10]
    mov r1, #0
    add r0, r5, r0
    bl func_02023918
    ldr r0, [r5, #0x14]
    ldr r2, [r5, #0x18]
    mov r1, #0
    add r0, r5, r0
    bl func_02023c18
    ldr r0, =data_02042a68
    mov r1, r5
    ldr r0, [r0]
    bl func_02017b20
    ldr r0, =data_ov010_0205e500
    ldr r3, =data_ov010_0205e408
    ldr r0, [r0]
    mov r2, #0xa
    add r4, r0, #4
L4fa38:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r4], #1
    strb r0, [r4], #1
    bne L4fa38
    add r0, sp, #0
    bl func_02029c8c
    ldr r1, =data_ov010_0205e500
    add r0, sp, #0
    ldr r1, [r1]
    add r1, r1, #4
    bl func_02029930
    cmp r0, #0
    bne L4fa78
    bl func_020263cc
L4fa78:
    ldr r0, =data_02042a68
    ldr r2, [sp, #0x24]
    ldr r1, [sp, #0x20]
    ldr r0, [r0]
    sub r5, r2, r1
    mov r1, r5
    mvn r2, #3
    bl func_02017b60
    movs r4, r0
    bne L4faa4
    bl func_020263cc
L4faa4:
    add r0, sp, #0
    mov r1, r4
    mov r2, r5
    bl func_02029828
    add r0, sp, #0
    bl func_020298e4
    mov r0, r4
    mov r1, r5
    bl func_02025c94
    ldr r0, [r4, #4]
    mov r1, #0x20
    mov r2, r1
    add r0, r4, r0
    bl func_020240b4
    ldr r0, [r4, #0xc]
    ldr r2, [r4, #0x10]
    mov r1, #0x2000
    add r0, r4, r0
    bl func_02023918
    ldr r1, =data_ov010_0205e500
    ldr r0, [r4, #0x14]
    ldr r3, [r1]
    ldr r1, =0x00000fb8
    ldr r2, [r4, #0x18]
    add r0, r4, r0
    add r1, r3, r1
    bl func_02026a50
    ldr r1, =data_ov010_0205e500
    ldr r0, =0x00000fb8
    ldr r1, [r1]
    mov r2, #0
    add r3, r1, r0
    ldr r1, [r4, #0x18]
    cmp r1, #0
    bls L4fb50
L4fb30:
    mov r1, r3
    ldrh r0, [r3], #2
    add r2, r2, #1
    orr r0, r0, #0x1100
    strh r0, [r1]
    ldr r1, [r4, #0x18]
    cmp r2, r1
    blo L4fb30
L4fb50:
    ldr r2, =data_ov010_0205e500
    ldr r0, =0x00000fb8
    ldr r2, [r2]
    add r0, r2, r0
    bl func_02025c94
    ldr r1, =data_ov010_0205e500
    ldr r0, =0x00000fb8
    ldr r1, [r1]
    ldr r2, [r4, #0x18]
    add r0, r1, r0
    mov r1, #0x800
    bl func_02023c18
    ldr r0, =data_02042a68
    mov r1, r4
    ldr r0, [r0]
    bl func_02017b20
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, lr}
    bx lr
}