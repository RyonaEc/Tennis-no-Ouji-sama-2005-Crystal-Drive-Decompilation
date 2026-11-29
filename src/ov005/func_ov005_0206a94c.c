#include "types.h"

extern u8 data_ov005_020798a0[];
extern u8 data_ov005_020c822c[];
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
extern u32 func_ov005_02051c1c();
extern u32 func_ov005_02051c64();
asm void func_ov005_0206a94c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r1, =data_ov005_020c9740
    ldr r0, =data_ov005_020c9744
    ldr r11, [r1]
    ldr r3, [r0]
    add r0, r11, #0x4300
    ldrh r2, [r0, #0x32]
    ldr r1, =0x0000ffaf
    ldr r0, =0x0000774c
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    add r5, r11, r0
    add r4, r3, #0x50000
    bhi L6acd8
    ldr r0, =0x00004658
    mov r1, #0x400
    add r0, r11, r0
    bl func_02025c94
    ldr r0, =0x00004658
    mov r1, #0x7000000
    add r0, r11, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, =0x00004a58
    mov r1, #0x400
    add r0, r11, r0
    bl func_02025c94
    ldr r0, =0x00004a58
    mov r1, #0
    add r0, r11, r0
    mov r2, #0x400
    bl func_02023eb8
    add r0, r11, #0x7200
    ldrh r3, [r0, #0xa6]
    ldr r1, =0x88888889
    ldr r2, =0x0000001e
    smull r0, r6, r1, r3
    add r6, r3, r6
    mov r6, r6, asr #4
    mov r0, r3, lsr #0x1f
    add r6, r0, r6
    smull r0, r1, r2, r6
    sub r6, r3, r0
    mov r0, r6, lsl #0x10
    mov r2, r0, lsr #0xf
    ldr r1, =data_ov005_020798a0
    add r0, r5, #0x240
    ldrh r2, [r1, r2]
    mov r1, #0x20
    add r6, r0, r2, lsl #5
    mov r0, r6
    bl func_02025c94
    mov r0, r6
    ldr r1, =0x05000220
    mov r2, #0x20
    bl func_020269ec
    add r0, r11, #0x7200
    ldrh r3, [r0, #0xd0]
    ldr r1, =0x88888889
    ldr r2, =0x0000001e
    smull r0, r6, r1, r3
    add r6, r3, r6
    mov r6, r6, asr #4
    mov r0, r3, lsr #0x1f
    add r6, r0, r6
    smull r0, r1, r2, r6
    sub r6, r3, r0
    mov r0, r6, lsl #0x10
    mov r2, r0, lsr #0xf
    ldr r1, =data_ov005_020798a0
    add r0, r5, #0x240
    ldrh r2, [r1, r2]
    mov r1, #0x20
    add r6, r0, r2, lsl #5
    mov r0, r6
    bl func_02025c94
    mov r0, r6
    ldr r1, =0x05000240
    mov r2, #0x20
    bl func_020269ec
    add r0, r5, #0x200
    ldrh sb, [r0, #0x34]
    ldrh r0, [r0, #0x36]
    mov r1, #0
    add r0, r0, #9
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
L6aab4:
    cmp r10, #0
    subne r0, r10, #1
    movne r0, r0, lsl #0x10
    movne r10, r0, lsr #0x10
    add r0, r1, #1
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    cmp r1, #9
    blo L6aab4
    cmp sb, #9
    movhi sb, #9
    bl func_020245f4
    cmp sb, #0
    mov r7, #0
    bls L6ab74
    ldr r0, =0x0000734c
    ldr r6, =data_ov005_020c822c
    add r0, r11, r0
    str r0, [sp]
L6ab00:
    add r1, r10, #1
    add r0, r6, r1, lsl #4
    ldr r8, [r0, #8]
    ldr r0, [r6, r1, lsl #4]
    mov r1, r8
    add r0, r4, r0
    bl func_02025c94
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    ldr r1, [sp]
    mov r0, r0, lsr #0x10
    bl func_ov005_02051c64
    mov r1, r0
    add r0, r5, r10, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x70]
    mov r2, r8
    add r0, r0, #1
    ldr r0, [r6, r0, lsl #4]
    add r0, r4, r0
    bl func_02024498
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, sb
    blo L6ab00
L6ab74:
    bl func_02024428
    add r0, r5, #0x200
    ldrh r7, [r0, #0x34]
    ldrh r8, [r0, #0x36]
    mov r1, #0
L6ab88:
    cmp r8, #0
    subne r0, r8, #1
    movne r0, r0, lsl #0x10
    movne r8, r0, lsr #0x10
    add r0, r1, #1
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    cmp r1, #9
    blo L6ab88
    cmp r7, #9
    movhi r7, #9
    bl func_020243e0
    cmp r7, #0
    mov sb, #0
    bls L6ac60
    ldr r0, =0x0000754c
    ldr r6, =data_ov005_020c822c
    add r0, r11, r0
    str r0, [sp, #4]
L6abd4:
    add r0, r5, r8, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x70]
    add r10, r8, #1
    add r1, r6, r10, lsl #4
    add r0, r0, #1
    add r0, r6, r0, lsl #4
    ldr r2, [r1, #4]
    ldr r1, [r0, #0xc]
    add r0, r4, r2
    bl func_02025c94
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    ldr r1, [sp, #4]
    mov r0, r0, lsr #0x10
    bl func_ov005_02051c1c
    add r1, r6, r10, lsl #4
    ldr r2, [r1, #0xc]
    mov r1, r0
    add r0, r5, r8, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x70]
    add r0, r0, #1
    add r0, r6, r0, lsl #4
    ldr r0, [r0, #4]
    add r0, r4, r0
    bl func_0202436c
    mov r0, r10
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, r7
    blo L6abd4
L6ac60:
    bl func_02024314
    add r1, r11, #0x6a00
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
L6acd8:
    add r1, r11, #0x6a00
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
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}