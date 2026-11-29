#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020208b0();
extern u32 func_020209c8(u32);
extern u32 func_02023df8();
extern u32 func_02023f7c();
extern u32 func_02025c94();
extern u32 func_ov003_0204cf9c();
extern u32 func_ov003_020ce080();
extern u32 func_ov003_020ce31c();
extern u32 func_ov003_020ce384();
asm void func_ov003_020c6e44(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    ldr r1, =data_ov003_020eb724
    ldr r2, =data_ov003_020eb720
    ldr r5, [r1]
    cmp r0, #0
    add r4, r5, #0x170000
    ldr r6, [r2]
    bne Lc6f34
    mov r0, #8
    bl func_020209c8
    mov r0, #0x100
    bl func_020208b0
    ldr r3, =0x04001000
    ldr r0, =0xffcfffef
    ldr r2, [r3]
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r7, #0
    mov lr, r7
    mov r3, #0x200
Lc6ea0:
    add r12, r6, r7, lsl #1
    mov r2, r7, lsr #0x1f
    add r0, r12, #0x8d00
    rsb r1, r2, r7, lsl #30
    strh lr, [r0, #0xe8]
    adds r0, r2, r1, ror #30
    addeq r0, r12, #0x8000
    streq r3, [r0, #0xde8]
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x200
    blo Lc6ea0
    ldr r0, =0x0000fc80
    mov r1, #0x1c0
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r1, =0x00005780
    add r0, r5, #0xfd00
    mov r2, #0x1ec0
    bl func_02023df8
    mov r0, r4
    mov r1, #0x20
    bl func_02025c94
    mov r1, #0x20
    mov r0, r4
    mov r2, r1
    bl func_02023f7c
    add r0, r4, #0x20
    mov r1, #0x200
    bl func_02025c94
    add r0, r4, #0x20
    ldr r1, =0x00007080
    mov r2, #0x200
    bl func_02023df8
    b Lc6f74
Lc6f34:
    add r0, r6, #0x300
    add r1, r6, #0x200
    ldrh r2, [r0, #0x52]
    ldrh r1, [r1, #0x6c]
    mov r0, #0
    mov r3, r2
    bl func_ov003_020ce384
    add r0, r6, #0x300
    ldrh r0, [r0, #0x52]
    bl func_ov003_020ce31c
    add r0, r6, #0x300
    ldrh r0, [r0, #0x52]
    bl func_ov003_020ce080
    mov r0, #0
    mov r1, #4
    bl func_ov003_0204cf9c
Lc6f74:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}