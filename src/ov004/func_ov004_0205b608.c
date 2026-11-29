#include "types.h"

extern u8 data_ov004_02063df8[];
extern u8 data_ov004_02063dfa[];
extern u8 data_ov004_02068fac[];
extern u8 data_ov004_020690a0[];
extern u8 data_ov004_020690a8[];
extern u32 func_02017880();
extern void func_020178e8(u8 *a0, u8 *a1);
extern u32 func_02026af4();
extern u32 func_02036808();
extern u32 func_ov004_020505c0();
extern u32 func_ov004_0205289c();
extern u32 func_ov004_020528c0();
extern u32 func_ov004_02052a00(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7);
extern u32 func_ov004_0205312c();
extern u32 func_ov004_02053264();
extern u32 func_ov004_0205ca84();
asm void func_ov004_0205b608(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    ldr r2, =data_ov004_020690a0
    mov r10, #0
    ldr r4, [r2]
    ldr r2, =0x00000d24
    ldr r3, =data_ov004_020690a8
    add r2, r4, r2
    str r0, [sp, #0x10]
    mov r0, r2
    add r4, r0, #0x34c
    ldr r0, [r3]
    str r2, [sp, #0x14]
    mov r11, r1
    mov sb, r10
    mov r7, r10
    mov r6, r10
    mov r5, r2
    str r0, [sp, #0x18]
    b L5b680
L5b658:
    ldr r8, [r5, #0x354]
    mov r0, r8
    bl func_ov004_020528c0
    cmp r0, #0
    ldreq sb, [r5, #0x358]
    moveq r7, r4
    moveq r10, r8
    addne r5, r5, #0x14
    addne r4, r4, #0x14
    addne r6, r6, #1
L5b680:
    cmp r10, #0
    bne L5b690
    cmp r6, #6
    blt L5b658
L5b690:
    cmp r10, #0
    addeq sp, sp, #0x1c
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, r10
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    ldr r2, =0x00002570
    ldr r1, [sp, #0x18]
    mov r0, r10
    add r1, r1, r2
    bl func_ov004_02053264
    mov r2, #0
    str r2, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r0, #0x20
    str r0, [sp, #8]
    mov r0, #3
    mov r1, #0x1c
    mov r3, r2
    str r10, [sp, #0xc]
    bl func_ov004_02052a00
    mov r0, r10
    bl func_ov004_020528c0
    cmp r0, #0
    beq L5b70c
    mov r0, r10
    bl func_ov004_0205312c
L5b70c:
    mov r0, sb
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    ldr r2, =data_ov004_02063df8
    mov r3, r11, lsl #2
    ldr r1, =0x00002820
    ldr r0, [sp, #0x18]
    ldrsh r2, [r2, r3]
    add r4, r0, r1
    mov r1, #0xac
    smlabb r1, r2, r1, r4
    mov r0, sb
    bl func_ov004_02053264
    mov r2, #0
    str r2, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r0, #0x20
    str r0, [sp, #8]
    ldr r1, =data_ov004_02063dfa
    str sb, [sp, #0xc]
    mov r4, r11, lsl #2
    ldrsh r1, [r1, r4]
    mov r0, #2
    mov r3, r2
    mov r1, r1, lsl #1
    bl func_ov004_02052a00
    ldr r0, =data_ov004_02068fac
    ldr r0, [r0, r11, lsl #2]
    bl func_02036808
    ldr r1, [sp, #0x10]
    cmp r1, #0
    mov r1, r0, lsr #1
    mov r0, #0xa
    mul r0, r1, r0
    mov r0, r0, lsr #1
    rsb r4, r0, #0x3e
    beq L5b7f8
    ldr r0, [sp, #0x14]
    mov r1, r7
    add r0, r0, #0x3d8
    bl func_020178e8
    bl func_ov004_0205ca84
    mov r1, #0x24
    mul r1, r0, r1
    sub r2, r1, #0x1a
    mov r0, r10
    mov r1, #0x10
    bl func_ov004_0205289c
    bl func_ov004_0205ca84
    mov r3, r0
    mov r2, #0x24
    mul r2, r3, r2
    mov r1, r4
    mov r0, sb
    sub r2, r2, #0x14
    bl func_ov004_0205289c
    b L5b828
L5b7f8:
    ldr r0, [sp, #0x14]
    mov r1, r7
    add r0, r0, #0x3d8
    bl func_02017880
    mov r0, r10
    mov r1, #0x10
    mvn r2, #0x19
    bl func_ov004_0205289c
    mov r0, sb
    mov r1, r4
    mvn r2, #0x13
    bl func_ov004_0205289c
L5b828:
    mov r0, r11
    mov r1, sb
    bl func_ov004_020505c0
    mov r0, #1
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}