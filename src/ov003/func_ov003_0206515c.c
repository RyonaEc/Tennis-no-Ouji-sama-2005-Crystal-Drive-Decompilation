#include "types.h"

extern u8 data_ov003_020dc844[];
extern u8 data_ov003_020e3ce0[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02008c60();
extern u32 func_02015574();
extern u32 func_02021114();
extern u32 func_02023e58();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_02026a50();
extern u32 func_ov003_0204eeb8();
extern u32 func_ov003_020516b4();
extern u32 func_ov003_0205189c();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
asm void func_ov003_0206515c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    ldr r1, =data_ov003_020eb724
    ldr r2, =data_ov003_020eb720
    ldr r1, [r1]
    mov r5, r0
    add r4, r1, #0x50000
    ldr r10, [r2]
    bl func_02008c60
    mov sb, #0
    ldr r0, =0x000089e8
    ldr r1, =data_ov003_020dc844
    add r0, r10, r0
    str r0, [sp, #0x14]
    str r1, [sp, #0x18]
    strh sb, [sp, #8]
    strh sb, [sp, #0xa]
    cmp r5, #0
    bne L652b8
    mov r0, #0x10
    bl func_02021114
    mov r3, #0x4000000
    mov r7, sb
    ldr r2, [r3]
    ldr r0, =0xffcfffef
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r6, r7
    mov r3, #0x200
L651d8:
    add r5, r10, r7, lsl #1
    mov r2, r7, lsr #0x1f
    add r0, r5, #0x8900
    rsb r1, r2, r7, lsl #30
    strh r6, [r0, #0xe8]
    adds r0, r2, r1, ror #30
    addeq r0, r5, #0x8000
    streq r3, [r0, #0x9e8]
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x200
    blo L651d8
    mov r0, #0
    strh r0, [r10, #0x4a]
    ldrh r0, [r10, #0x4a]
    strh r0, [r10, #0x48]
    bl func_02015574
    cmp r0, #1
    moveq r0, #1
    streqh r0, [r10, #0x48]
    mov r0, #0
    strh r0, [r10, #0x4c]
    bl func_ov003_0204eeb8
    mov r0, #0
    bl func_ov003_0205189c
    mov r0, #0
    bl func_ov003_020516b4
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, r10, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, r10, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, =0x00017040
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00017040
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, =0x000175a0
    mov r1, #0x100
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x000175a0
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x100
    bl func_02023e58
    b L65388
L652b8:
    ldr r1, =data_ov003_020e3ce0
    mov r0, #5
    str r1, [sp, #0x18]
    strh sb, [sp, #8]
    strh sb, [sp, #0xa]
    strh r0, [sp, #0x1c]
    strh sb, [sp, #0x1e]
    mov r8, #8
    str sb, [sp, #4]
    str sb, [sp]
    mov r5, #0x66
    mov r4, #0x64
    mov r7, #0x9c
    mov r6, #0x28
    mov r11, #0xc0
L652f4:
    ldr r0, [sp]
    mov r1, r11
    mov r2, r8
    add r3, sp, #8
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r8, r1, r10
    add r2, r1, #0x9000
    str r0, [r2, #0x1f8]
    ldrsh r3, [sp, #0xc]
    cmp r8, #8
    add r1, r1, #0x9200
    str r3, [r2, #0x1f0]
    ldrsh r3, [sp, #0xe]
    str r3, [r2, #0x1f4]
    streq r7, [r2, #0x1e8]
    streq r6, [r2, #0x1ec]
    strne r5, [r2, #0x1e8]
    strne r4, [r2, #0x1ec]
    mov r2, sb, lsl #0xf
    mov r3, r2, lsr #0x10
    strh r3, [r1, #2]
    ldr r1, [sp, #4]
    mov r2, r1
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x1e]
    ldrh r2, [sp, #0x1c]
    add r1, r8, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x1c]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0xa
    blo L652f4
L65388:
    mov r0, #0
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}