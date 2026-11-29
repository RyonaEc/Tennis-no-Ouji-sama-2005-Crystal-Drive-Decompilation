#include "types.h"

extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c9744[];
extern u8 data_ov005_020c9788[];
extern u32 func_02008544();
extern u32 func_02024314();
extern u32 func_0202436c();
extern u32 func_020243e0();
extern u32 func_02024428();
extern u32 func_02024498();
extern u32 func_020245f4();
extern u32 func_02025c94();
extern u32 func_ov005_02051c1c();
extern u32 func_ov005_02051c64();
extern u32 func_ov005_02051cac();
asm void func_ov005_0205a218(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x74
    ldr r1, =data_ov005_020c9740
    ldr r2, =data_ov005_020c9744
    ldr sb, [r1]
    ldr r1, =0x0000774c
    ldr r2, [r2]
    add r8, sb, r1
    mov r10, r0
    add r7, r2, #0xc0000
    bl func_020245f4
    add r0, r8, #0x300
    ldrh r0, [r0, #0xe2]
    add r1, sp, #0x24
    add r0, r8, r0, lsl #1
    add r0, r0, #0x300
    ldrh r0, [r0, #0x58]
    bl func_02008544
    mov r0, #0x14
    str r0, [sp]
    mov r0, #2
    mov r6, #8
    add r11, sp, #0x14
    mov r5, #0
    str r0, [sp, #4]
    mov r4, #0x800
L5a280:
    ldrh r1, [sp, #0x24]
    sub r0, r6, #8
    cmp r0, r1
    bge L5a2d8
    cmp r6, #8
    bne L5a2b4
    add r0, r8, #0x300
    ldrh r2, [r0, #0x70]
    mov r0, r5
    mov r1, r10
    mov r3, r11
    bl func_ov005_02051cac
    b L5a2f0
L5a2b4:
    sub r0, r1, r0
    add r0, r8, r0, lsl #1
    add r0, r0, #0x300
    ldrh r2, [r0, #0x70]
    mov r0, r5
    mov r1, r10
    mov r3, r11
    bl func_ov005_02051cac
    b L5a2f0
L5a2d8:
    ldr r2, [sp, #4]
    mov r0, r5
    mov r1, r5
    mov r3, r11
    ldr r6, [sp]
    bl func_ov005_02051cac
L5a2f0:
    ldr r0, [sp, #0x14]
    mov r1, r4
    add r0, r7, r0
    bl func_02025c94
    ldrh r0, [sp, #0x24]
    sub r1, r6, #8
    cmp r1, r0
    bge L5a334
    ldr r1, =0x0000734c
    mov r0, r6
    add r1, sb, r1
    bl func_ov005_02051c64
    mov r1, r0
    ldr r0, [sp, #0x14]
    mov r2, r4
    add r0, r7, r0
    bl func_02024498
L5a334:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x12
    blo L5a280
    bl func_02024428
    bl func_020243e0
    add r0, r8, #0x300
    ldrh r0, [r0, #0xe2]
    add r1, sp, #0x24
    add r0, r8, r0, lsl #1
    add r0, r0, #0x300
    ldrh r0, [r0, #0x58]
    bl func_02008544
    mov r0, #0x14
    mov r6, #8
    str r0, [sp, #8]
    mov r0, #2
    ldr r4, =data_ov005_020c9788
    str r6, [sp, #0x10]
    mov r5, #0
    str r0, [sp, #0xc]
    mov r11, #0x20
L5a390:
    ldrh r1, [sp, #0x24]
    sub r0, r6, #8
    cmp r0, r1
    bge L5a3e8
    cmp r6, #8
    bne L5a3c4
    add r0, r8, #0x300
    ldrh r2, [r0, #0x70]
    mov r0, r5
    mov r1, r10
    add r3, sp, #0x14
    bl func_ov005_02051cac
    b L5a400
L5a3c4:
    sub r0, r1, r0
    add r0, r8, r0, lsl #1
    add r0, r0, #0x300
    ldrh r2, [r0, #0x70]
    mov r0, r5
    mov r1, r10
    add r3, sp, #0x14
    bl func_ov005_02051cac
    b L5a400
L5a3e8:
    ldr r2, [sp, #0xc]
    mov r0, r5
    mov r1, r5
    add r3, sp, #0x14
    ldr r6, [sp, #8]
    bl func_ov005_02051cac
L5a400:
    ldrh r0, [sp, #0x24]
    sub r1, r6, #8
    cmp r1, r0
    bge L5a460
    ldr r0, [sp, #0x10]
L5a414:
    str r5, [r4, r0, lsl #2]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #0x12
    blo L5a414
    ldr r0, [sp, #0x18]
    mov r1, r11
    add r0, r7, r0
    bl func_02025c94
    ldr r1, =0x0000754c
    mov r0, r6
    add r1, sb, r1
    bl func_ov005_02051c1c
    mov r1, r0
    ldr r0, [sp, #0x18]
    mov r2, r11
    add r0, r7, r0
    bl func_0202436c
L5a460:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x12
    blo L5a390
    bl func_02024314
    mov r0, #0
    add sp, sp, #0x74
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}