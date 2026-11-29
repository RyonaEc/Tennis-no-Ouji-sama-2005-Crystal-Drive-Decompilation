#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov005_020798a0[];
extern u8 data_ov005_020c72f0[];
extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c9744[];
extern u32 func_02023e58();
extern u32 func_02023eb8();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_020269ec();
extern u32 func_02026a50();
extern u32 func_ov005_020548c8();
extern u32 func_ov005_0206c558();
asm void func_ov005_0206d4e8(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x14
    ldr r0, =data_ov005_020c9740
    ldr r2, =data_ov005_020c9744
    ldr r7, [r0]
    ldr r0, =0x0000774c
    add r1, r7, #0x4300
    ldrh r3, [r1, #0x32]
    ldr r1, =0x0000ffac
    add r6, r7, r0
    add r0, r3, r1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    ldr r5, [r2]
    bhi L6d6dc
    add r0, r7, #0x7200
    ldrh r3, [r0, #0xd0]
    ldr r1, =0x88888889
    ldr r2, =0x0000001e
    smull r0, r4, r1, r3
    add r4, r3, r4
    mov r4, r4, asr #4
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    mov r2, r4, lsl #0x10
    ldrh r0, [r6, #0x68]
    ldrh r1, [r6, #0x6a]
    ldr r3, =data_ov005_020798a0
    mov r2, r2, lsr #0xf
    ldrh r4, [r3, r2]
    bl _s32_div_f
    add r0, r6, r1, lsl #1
    ldrh r0, [r0, #0xa8]
    ldrh r1, [r6, #0x66]
    bl func_ov005_0206c558
    ldr r0, =0x00004658
    mov r1, #0x400
    add r0, r7, r0
    bl func_02025c94
    ldr r0, =0x00004658
    mov r1, #0x7000000
    add r0, r7, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, =0x00004a58
    mov r1, #0x400
    add r0, r7, r0
    bl func_02025c94
    ldr r0, =0x00004a58
    mov r1, #0
    add r0, r7, r0
    mov r2, #0x400
    bl func_02023eb8
    add r0, r7, #0x4300
    ldrh r0, [r0, #0x32]
    cmp r0, #0x54
    bne L6d644
    add r0, r7, #0x100
    ldrh r0, [r0, #0x38]
    cmp r0, #0
    movne r2, #1
    add r0, r7, #0x100
    moveq r2, #0
    ldrh r1, [r0, #0x36]
    mov r0, r2, lsl #0x10
    add r2, sp, #0
    mov r0, r0, lsr #0x10
    bl func_ov005_020548c8
    ldr r0, =data_ov005_020c72f0
    mov r1, #0x20
    bl func_02025c94
    ldr r0, =data_ov005_020c72f0
    mov r1, #0x180
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, [sp]
    mov r1, #0x200
    add r0, r5, r0
    bl func_02025c94
    ldr r0, [sp]
    mov r1, #0
    add r0, r5, r0
    mov r2, #0x200
    bl func_02023e58
L6d644:
    add r0, r6, #0xe8
    add r4, r0, r4, lsl #5
    mov r0, r4
    mov r1, #0x20
    bl func_02025c94
    ldr r1, =0x05000620
    mov r0, r4
    mov r2, #0x20
    bl func_020269ec
    add r1, r7, #0x6a00
    ldrh r3, [r1, #0x68]
    ldr r0, =0x000001ff
    ldr r2, =0x04001010
    and r3, r3, r0
    orr r3, r3, #0x1fc0000
    str r3, [r2]
    ldrh r4, [r1, #0x6c]
    ldrh r3, [r1, #0x6e]
    ldr r2, =0x01ff0000
    and r5, r4, r0
    and r4, r2, r3, lsl #16
    ldr r3, =0x04001014
    orr r4, r5, r4
    str r4, [r3]
    ldrh r5, [r1, #0x70]
    ldrh r4, [r1, #0x72]
    ldr r3, =0x04001018
    and r5, r5, r0
    and r4, r2, r4, lsl #16
    orr r4, r5, r4
    str r4, [r3]
    ldrh r4, [r1, #0x74]
    ldrh r3, [r1, #0x76]
    ldr r1, =0x0400101c
    and r4, r4, r0
    and r0, r2, r3, lsl #16
    orr r0, r4, r0
    str r0, [r1]
L6d6dc:
    add r1, r7, #0x6a00
    ldrh r4, [r1, #0x5c]
    ldr r0, =0x000001ff
    ldrh r3, [r1, #0x5e]
    ldr r2, =0x01ff0000
    and r5, r4, r0
    and r4, r2, r3, lsl #16
    ldr r3, =0x04000014
    orr r4, r5, r4
    str r4, [r3]
    ldrh r4, [r1, #0x60]
    ldrh r3, [r1, #0x62]
    ldr r1, =0x04000018
    and r4, r4, r0
    and r0, r2, r3, lsl #16
    orr r0, r4, r0
    str r0, [r1]
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}