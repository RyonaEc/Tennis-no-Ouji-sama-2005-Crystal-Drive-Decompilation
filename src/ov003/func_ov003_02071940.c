#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02006c40();
extern u32 func_02024314();
extern u32 func_0202436c();
extern u32 func_020243e0();
extern u32 func_02024428();
extern u32 func_02024498();
extern u32 func_020245f4();
extern u32 func_02025c94();
extern u32 func_ov003_02055744();
extern u32 func_ov003_0205578c();
extern u32 func_ov003_020589d0();
asm void func_ov003_02071940(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x5c
    ldr r1, =data_ov003_020eb724
    ldr r2, =data_ov003_020eb720
    ldr r1, [r1]
    mov r11, r0
    add r4, r1, #0x140000
    ldr r5, [r2]
    bl func_020245f4
    mov r10, #0
    add r7, sp, #0x48
    str r10, [sp, #4]
    str r10, [sp]
    str r10, [sp, #0x10]
    str r10, [sp, #0xc]
    str r10, [sp, #0x1c]
    str r10, [sp, #0x18]
    str r10, [sp, #0x14]
    str r10, [sp, #8]
    mov r8, #1
    mov r0, #0x13
    str r0, [sp, #0x20]
    mov r6, #0x400
L7199c:
    cmp r11, #0
    bne L71a50
    bl func_02006c40
    cmp r0, #0
    bne L719fc
    cmp r10, #0
    bne L719d8
    add r2, r5, r10, lsl #1
    add r2, r2, #0x200
    ldrh r2, [r2, #0x74]
    ldr r0, [sp]
    mov r1, r8
    mov r3, r7
    bl func_ov003_020589d0
    b L719f4
L719d8:
    add r2, r5, r10, lsl #1
    add r2, r2, #0x200
    ldr r0, [sp, #4]
    ldrh r2, [r2, #0x74]
    mov r1, r0
    mov r3, r7
    bl func_ov003_020589d0
L719f4:
    ldr sb, [sp, #8]
    b L71aa0
L719fc:
    cmp r10, #0
    bne L71a28
    add r2, r10, #5
    add r2, r5, r2, lsl #1
    add r2, r2, #0x200
    ldrh r2, [r2, #0x74]
    ldr r0, [sp, #0xc]
    mov r1, r8
    mov r3, r7
    bl func_ov003_020589d0
    b L71a48
L71a28:
    add r2, r10, #5
    add r2, r5, r2, lsl #1
    add r2, r2, #0x200
    ldr r0, [sp, #0x10]
    ldrh r2, [r2, #0x74]
    mov r1, r0
    mov r3, r7
    bl func_ov003_020589d0
L71a48:
    ldr sb, [sp, #0x14]
    b L71aa0
L71a50:
    cmp r10, #0
    bne L71a7c
    add r2, r10, #5
    add r2, r5, r2, lsl #1
    add r2, r2, #0x200
    ldrh r2, [r2, #0x74]
    ldr r0, [sp, #0x18]
    mov r1, r8
    mov r3, r7
    bl func_ov003_020589d0
    b L71a9c
L71a7c:
    add r2, r10, #5
    add r2, r5, r2, lsl #1
    add r2, r2, #0x200
    ldr r0, [sp, #0x1c]
    ldrh r2, [r2, #0x74]
    mov r1, r0
    mov r3, r7
    bl func_ov003_020589d0
L71a9c:
    ldr sb, [sp, #0x20]
L71aa0:
    ldr r0, [sp, #0x48]
    mov r1, r6
    add r0, r4, r0
    bl func_02025c94
    add r0, r10, sb
    ldr r1, =0x0000b6dc
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    add r1, r5, r1
    bl func_ov003_0205578c
    mov r1, r0
    ldr r0, [sp, #0x48]
    mov r2, r6
    add r0, r4, r0
    bl func_02024498
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #5
    blo L7199c
    bl func_02024428
    bl func_020243e0
    mov r10, #0
    add r7, sp, #0x48
    str r10, [sp, #0x28]
    str r10, [sp, #0x24]
    str r10, [sp, #0x34]
    str r10, [sp, #0x30]
    str r10, [sp, #0x40]
    str r10, [sp, #0x3c]
    str r10, [sp, #0x38]
    str r10, [sp, #0x2c]
    mov r8, #1
    mov r0, #0x13
    str r0, [sp, #0x44]
    mov r6, #0x20
L71b30:
    cmp r11, #0
    bne L71be4
    bl func_02006c40
    cmp r0, #0
    bne L71b90
    cmp r10, #0
    bne L71b6c
    add r2, r5, r10, lsl #1
    add r2, r2, #0x200
    ldrh r2, [r2, #0x74]
    ldr r0, [sp, #0x24]
    mov r1, r8
    mov r3, r7
    bl func_ov003_020589d0
    b L71b88
L71b6c:
    add r2, r5, r10, lsl #1
    add r2, r2, #0x200
    ldr r0, [sp, #0x28]
    ldrh r2, [r2, #0x74]
    mov r1, r0
    mov r3, r7
    bl func_ov003_020589d0
L71b88:
    ldr sb, [sp, #0x2c]
    b L71c34
L71b90:
    cmp r10, #0
    bne L71bbc
    add r2, r10, #5
    add r2, r5, r2, lsl #1
    add r2, r2, #0x200
    ldrh r2, [r2, #0x74]
    ldr r0, [sp, #0x30]
    mov r1, r8
    mov r3, r7
    bl func_ov003_020589d0
    b L71bdc
L71bbc:
    add r2, r10, #5
    add r2, r5, r2, lsl #1
    add r2, r2, #0x200
    ldr r0, [sp, #0x34]
    ldrh r2, [r2, #0x74]
    mov r1, r0
    mov r3, r7
    bl func_ov003_020589d0
L71bdc:
    ldr sb, [sp, #0x38]
    b L71c34
L71be4:
    cmp r10, #0
    bne L71c10
    add r2, r10, #5
    add r2, r5, r2, lsl #1
    add r2, r2, #0x200
    ldrh r2, [r2, #0x74]
    ldr r0, [sp, #0x3c]
    mov r1, r8
    mov r3, r7
    bl func_ov003_020589d0
    b L71c30
L71c10:
    add r2, r10, #5
    add r2, r5, r2, lsl #1
    add r2, r2, #0x200
    ldr r0, [sp, #0x40]
    ldrh r2, [r2, #0x74]
    mov r1, r0
    mov r3, r7
    bl func_ov003_020589d0
L71c30:
    ldr sb, [sp, #0x44]
L71c34:
    ldr r0, [sp, #0x4c]
    mov r1, r6
    add r0, r4, r0
    bl func_02025c94
    add r0, r10, sb
    ldr r1, =0x0000b7dc
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    add r1, r5, r1
    bl func_ov003_02055744
    mov r1, r0
    ldr r0, [sp, #0x4c]
    mov r2, r6
    add r0, r4, r0
    bl func_0202436c
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #5
    blo L71b30
    bl func_02024314
    mov r0, #0
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}