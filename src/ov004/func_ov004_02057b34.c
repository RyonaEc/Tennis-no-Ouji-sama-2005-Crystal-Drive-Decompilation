#include "types.h"

extern u8 data_ov004_02063ac0[];
extern u8 data_ov004_020690a0[];
extern u8 data_ov004_020690a8[];
extern u32 func_02006584();
extern u32 func_ov004_0204e874();
extern u8 *func_ov004_0204e8a4(s32, s32);
extern u32 func_ov004_0205245c();
extern u32 func_ov004_02052464();
extern u32 func_ov004_020528c8();
extern u32 func_ov004_02053518();
extern u32 func_ov004_020548e4();
extern u32 func_ov004_02055978();
extern u32 func_ov004_02055980();
extern u32 func_ov004_020579c0();
extern u32 func_ov004_0205a75c();
extern u32 func_ov004_0205a7b4();
extern u32 func_ov004_0205a8cc();
asm void func_ov004_02057b34(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x20
    ldr r0, =data_ov004_020690a0
    ldr r1, =data_ov004_020690a8
    ldr r4, [r0]
    ldr r0, =0x00000934
    ldr r2, [r4, #8]
    ldr r5, [r1]
    add r6, r4, r0
    cmp r2, #5
    addls pc, pc, r2, lsl #2
    b L57da4
    b L57b7c
    b L57b98
    b L57bd8
    b L57c5c
    b L57cf4
    b L57d18
L57b7c:
    bl func_ov004_020579c0
    cmp r0, #0
    movne r0, #1
    add sp, sp, #0x20
    strne r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L57b98:
    ldr r0, =0x000035f0
    add r0, r5, r0
    bl func_ov004_0205245c
    cmp r0, #0
    addne sp, sp, #0x20
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    bl func_ov004_0205a7b4
    mov r0, #0x5c
    bl func_ov004_0205a8cc
    cmp r0, #0
    movne r0, #2
    add sp, sp, #0x20
    strne r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L57bd8:
    bl func_ov004_0205a75c
    cmp r0, #0
    addne sp, sp, #0x20
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    ldr r0, =data_ov004_02063ac0
    add r3, sp, #0x18
    ldrh r2, [r0]
    ldrh r0, [r0, #2]
    mov r1, #0
    strh r2, [sp, #0x18]
    strh r0, [sp, #0x1a]
    str r3, [sp]
    mov r2, #4
    str r2, [sp, #4]
    mov r2, #7
    str r2, [sp, #8]
    ldr r0, =0x00003710
    str r1, [sp, #0xc]
    mov r6, #2
    str r6, [sp, #0x10]
    add r6, r5, #0xf0
    mov r2, r1
    mov r3, r1
    add r0, r5, r0
    str r6, [sp, #0x14]
    bl func_ov004_020548e4
    cmp r0, #0
    movne r0, #3
    add sp, sp, #0x20
    strne r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L57c5c:
    ldr r0, =0x00003710
    add r0, r5, r0
    bl func_ov004_02055978
    cmp r0, #0
    addne sp, sp, #0x20
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    ldr r0, =0x00003710
    add r1, r6, #4
    add r0, r5, r0
    bl func_ov004_02055980
    cmp r0, #0
    addeq sp, sp, #0x20
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    bl func_ov004_0205a7b4
    ldr r0, =0x000035f0
    mov r1, #0
    add r0, r5, r0
    mvn r2, #0xf
    mov r3, #0x1e
    bl func_ov004_02052464
    ldr r0, [r6, #4]
    cmp r0, #0
    bne L57ce0
    ldr r0, =0x00003610
    mov r1, #0
    add r0, r5, r0
    mvn r2, #0xf
    mov r3, #0x1e
    bl func_ov004_02052464
    mov r0, #0x1e
    bl func_02006584
L57ce0:
    mov r0, #4
    add sp, sp, #0x20
    str r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L57cf4:
    ldr r0, =0x000035f0
    add r0, r5, r0
    bl func_ov004_0205245c
    cmp r0, #0
    moveq r0, #5
    add sp, sp, #0x20
    streq r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L57d18:
    mov r0, #0x4000000
    ldr r1, [r0]
    mov r0, #0
    and r1, r1, #0x1f00
    mov r2, r1, lsr #8
    mov r1, #1
    bic r5, r2, #2
    bl func_ov004_0204e8a4
    bl func_ov004_02053518
    mov r0, #0x2c
    bl func_ov004_0204e874
    cmp r0, #0
    beq L57d50
    bl func_ov004_020528c8
L57d50:
    mov r0, #0x2d
    bl func_ov004_0204e874
    cmp r0, #0
    beq L57d64
    bl func_ov004_020528c8
L57d64:
    mov r1, #0x4000000
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, r5, lsl #8
    str r0, [r1]
    ldr r0, [r6, #4]
    cmp r0, #0
    beq L57d94
    cmp r0, #1
    moveq r0, #0
    streq r0, [r4, #4]
    b L57d9c
L57d94:
    mov r0, #0xc
    str r0, [r4, #4]
L57d9c:
    mov r0, #0
    str r0, [r4, #8]
L57da4:
    add sp, sp, #0x20
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}