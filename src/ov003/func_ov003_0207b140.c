#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_0200880c();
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
asm void func_ov003_0207b140(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x7c
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr sb, [r2]
    ldr r1, [r1]
    mov r10, r0
    add r7, r1, #0x140000
    bl func_020245f4
    add r0, sb, #0xb900
    ldrh r0, [r0, #0xbc]
    add r1, sp, #0x2c
    bl func_0200880c
    mov r8, #0
    add r5, sp, #0x1c
    str r8, [sp, #0xc]
    str r8, [sp, #8]
    str r8, [sp, #4]
    str r8, [sp]
    mov r6, #1
    mov r4, #0x800
    mov r11, #0x400
L7b198:
    cmp r10, #0
    bne L7b1e8
    cmp r8, #0
    bne L7b1c8
    add r0, sb, r8, lsl #1
    add r0, r0, #0x200
    ldrh r2, [r0, #0x74]
    ldr r0, [sp]
    mov r1, r6
    mov r3, r5
    bl func_ov003_020589d0
    b L7b234
L7b1c8:
    add r0, sb, r8, lsl #1
    add r0, r0, #0x200
    ldrh r2, [r0, #0x74]
    ldr r0, [sp, #4]
    mov r3, r5
    mov r1, r0
    bl func_ov003_020589d0
    b L7b234
L7b1e8:
    cmp r8, #0
    bne L7b214
    add r0, r8, #5
    add r0, sb, r0, lsl #1
    add r0, r0, #0x200
    ldrh r2, [r0, #0x74]
    ldr r0, [sp, #8]
    mov r1, r6
    mov r3, r5
    bl func_ov003_020589d0
    b L7b234
L7b214:
    add r0, r8, #5
    add r0, sb, r0, lsl #1
    add r0, r0, #0x200
    ldrh r2, [r0, #0x74]
    ldr r0, [sp, #0xc]
    mov r3, r5
    mov r1, r0
    bl func_ov003_020589d0
L7b234:
    ldr r0, [sp, #0x1c]
    mov r1, r4
    add r0, r7, r0
    bl func_02025c94
    ldr r1, =0x0000b6dc
    mov r0, r8
    add r1, sb, r1
    bl func_ov003_0205578c
    mov r1, r0
    ldr r0, [sp, #0x1c]
    mov r2, r11
    add r0, r7, r0
    bl func_02024498
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #5
    blo L7b198
    bl func_02024428
    bl func_020243e0
    mov r8, #0
    add r5, sp, #0x1c
    str r8, [sp, #0x18]
    str r8, [sp, #0x14]
    str r8, [sp, #0x10]
    mov r11, r8
    mov r6, #1
    mov r4, #0x20
L7b2a4:
    cmp r10, #0
    bne L7b2f4
    cmp r8, #0
    bne L7b2d4
    add r0, sb, r8, lsl #1
    add r0, r0, #0x200
    ldrh r2, [r0, #0x74]
    mov r0, r11
    mov r1, r6
    mov r3, r5
    bl func_ov003_020589d0
    b L7b340
L7b2d4:
    add r0, sb, r8, lsl #1
    add r0, r0, #0x200
    ldrh r2, [r0, #0x74]
    ldr r0, [sp, #0x10]
    mov r3, r5
    mov r1, r0
    bl func_ov003_020589d0
    b L7b340
L7b2f4:
    cmp r8, #0
    bne L7b320
    add r0, r8, #5
    add r0, sb, r0, lsl #1
    add r0, r0, #0x200
    ldrh r2, [r0, #0x74]
    ldr r0, [sp, #0x14]
    mov r1, r6
    mov r3, r5
    bl func_ov003_020589d0
    b L7b340
L7b320:
    add r0, r8, #5
    add r0, sb, r0, lsl #1
    add r0, r0, #0x200
    ldrh r2, [r0, #0x74]
    ldr r0, [sp, #0x18]
    mov r3, r5
    mov r1, r0
    bl func_ov003_020589d0
L7b340:
    ldr r0, [sp, #0x20]
    mov r1, r4
    add r0, r7, r0
    bl func_02025c94
    ldr r1, =0x0000b7dc
    mov r0, r8
    add r1, sb, r1
    bl func_ov003_02055744
    mov r1, r0
    ldr r0, [sp, #0x20]
    mov r2, r4
    add r0, r7, r0
    bl func_0202436c
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #5
    blo L7b2a4
    bl func_02024314
    mov r0, #0
    add sp, sp, #0x7c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}