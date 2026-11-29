#include "types.h"

extern u8 data_ov005_020798a0[];
extern u8 data_ov005_020c7814[];
extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c9744[];
extern u32 func_02023eb8();
extern u32 func_02024314();
extern u32 func_0202436c();
extern u32 func_020243e0();
extern u32 func_02024428();
extern u32 func_02024498();
extern u32 func_020245f4();
extern u32 func_02025c94();
extern u32 func_020269ec();
extern u32 func_02026a50();
extern u32 func_ov005_02061a4c();
asm void func_ov005_02063dbc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    ldr r1, =data_ov005_020c9740
    ldr r0, =data_ov005_020c9744
    ldr r7, [r1]
    ldr r3, [r0]
    add r0, r7, #0x4300
    ldrh r2, [r0, #0x32]
    ldr r1, =0x0000ffb5
    ldr r0, =0x0000774c
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    add r6, r7, r0
    add r5, r3, #0x50000
    bhi L63fa4
    ldrh r1, [r6, #0xa]
    mov r0, #0
    bl func_ov005_02061a4c
    ldrh r0, [r6, #6]
    add r0, r6, r0, lsl #1
    ldrh r4, [r0, #0x64]
    bl func_020245f4
    ldr r0, =data_ov005_020c7814
    add r1, r0, r4, lsl #4
    ldr r0, [r0, r4, lsl #4]
    ldr sb, [r1, #8]
    add r8, r5, r0
    mov r0, r8
    mov r1, sb
    bl func_02025c94
    mov r0, r8
    mov r2, sb
    mov r1, #0x2000
    bl func_02024498
    bl func_02024428
    bl func_020243e0
    ldr r0, =data_ov005_020c7814
    add r0, r0, r4, lsl #4
    ldr r8, [r0, #0xc]
    ldr r0, [r0, #4]
    mov r1, r8
    add r4, r5, r0
    mov r0, r4
    bl func_02025c94
    mov r0, r4
    mov r2, r8
    mov r1, #0x20
    bl func_0202436c
    bl func_02024314
    add r3, r6, #0x178
    add r0, r7, #0x7200
    ldrh r4, [r0, #0xd0]
    ldr r1, =0x88888889
    ldr r2, =0x0000001e
    smull r0, r5, r1, r4
    add r5, r4, r5
    mov r5, r5, asr #4
    mov r0, r4, lsr #0x1f
    add r5, r0, r5
    smull r0, r1, r2, r5
    sub r5, r4, r0
    mov r0, r5, lsl #0x10
    mov r2, r0, lsr #0xf
    ldr r0, =data_ov005_020798a0
    mov r1, #0x20
    ldrh r0, [r0, r2]
    add r4, r3, r0, lsl #5
    mov r0, r4
    bl func_02025c94
    mov r0, r4
    ldr r1, =0x05000320
    mov r2, #0x20
    bl func_020269ec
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
    and r4, r4, r0
    and r3, r2, r3, lsl #16
    orr r5, r4, r3
    ldr r3, =0x04001014
    ldr r4, =0x04001018
    str r5, [r3]
    ldrh r6, [r1, #0x70]
    ldrh r5, [r1, #0x72]
    ldr r3, =0x0400101c
    and r6, r6, r0
    and r5, r2, r5, lsl #16
    orr r5, r6, r5
    str r5, [r4]
    ldrh r4, [r1, #0x74]
    ldrh r1, [r1, #0x76]
    and r4, r4, r0
    and r0, r2, r1, lsl #16
    orr r0, r4, r0
    str r0, [r3]
L63fa4:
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
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}