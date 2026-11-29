#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u8 data_ov003_020eb7b0[];
extern u32 func_020085ec();
extern u32 func_0200880c();
extern u32 func_02024314();
extern u32 func_0202436c();
extern u32 func_020243e0();
extern u32 func_02024428();
extern u32 func_02024498();
extern u32 func_020245f4();
extern u32 func_02025c94();
extern u32 func_ov003_020524f8();
extern u32 func_ov003_02055744();
extern u32 func_ov003_0205578c();
extern u32 func_ov003_020589d0();
asm void func_ov003_020c75d4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xcc
    ldr r1, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr r11, [r1]
    ldr r1, =0x0000b8dc
    ldr r2, [r2]
    mov r10, r0
    mov r0, #0
    add sb, r11, r1
    add r8, r2, #0x140000
    str r0, [sp]
    bl func_020245f4
    add r0, sb, #0x100
    ldrh r0, [r0, #0xa8]
    add r1, sp, #0x2c
    add r0, sb, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x1e]
    bl func_0200880c
    mov r0, #0x14
    str r0, [sp, #8]
    mov r0, #2
    mov r6, #7
    add r7, sp, #0x1c
    mov r5, #0
    str r0, [sp, #0xc]
    mov r4, #0x800
Lc7644:
    ldrh r1, [sp, #0x2c]
    sub r0, r6, #7
    cmp r0, r1
    bge Lc769c
    cmp r6, #7
    bne Lc7678
    add r0, sb, #0x100
    ldrh r2, [r0, #0x36]
    mov r0, r5
    mov r1, r10
    mov r3, r7
    bl func_ov003_020589d0
    b Lc76b4
Lc7678:
    sub r0, r1, r0
    add r0, sb, r0, lsl #1
    add r0, r0, #0x100
    ldrh r2, [r0, #0x36]
    mov r0, r5
    mov r1, r10
    mov r3, r7
    bl func_ov003_020589d0
    b Lc76b4
Lc769c:
    ldr r2, [sp, #0xc]
    mov r0, r5
    mov r1, r5
    mov r3, r7
    ldr r6, [sp, #8]
    bl func_ov003_020589d0
Lc76b4:
    ldr r0, [sp, #0x1c]
    mov r1, r4
    add r0, r8, r0
    bl func_02025c94
    ldrh r0, [sp, #0x2c]
    sub r1, r6, #7
    cmp r1, r0
    bge Lc76f8
    ldr r1, =0x0000b6dc
    mov r0, r6
    add r1, r11, r1
    bl func_ov003_0205578c
    mov r1, r0
    ldr r0, [sp, #0x1c]
    mov r2, r4
    add r0, r8, r0
    bl func_02024498
Lc76f8:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x10
    blo Lc7644
    bl func_02024428
    bl func_020243e0
    add r0, sb, #0x100
    ldrh r0, [r0, #0xa8]
    ldr r1, =0x00000306
    add r2, sp, #0x2c
    add r0, sb, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x1e]
    add r1, sb, r1
    add r3, sp, #0x7c
    bl func_020085ec
    mov r0, #0x14
    mov r7, #7
    str r0, [sp, #0x10]
    mov r0, #2
    ldr r5, =data_ov003_020eb7b0
    str r7, [sp, #0x18]
    mov r6, #0
    str r0, [sp, #0x14]
    mov r4, #0x20
Lc7760:
    ldrh r1, [sp, #0x2c]
    sub r0, r7, #7
    str r0, [sp, #4]
    cmp r0, r1
    bge Lc77e0
    cmp r7, #7
    bne Lc77a0
    add r2, sb, #0x100
    ldrh r2, [r2, #0x36]
    mov r0, r6
    mov r1, r10
    add r3, sp, #0x1c
    bl func_ov003_020589d0
    ldrh r0, [sp, #0x7e]
    str r0, [sp]
    b Lc77f8
Lc77a0:
    sub r0, r1, r0
    add r0, sb, r0, lsl #1
    add r0, r0, #0x100
    ldrh r2, [r0, #0x36]
    mov r0, r6
    mov r1, r10
    add r3, sp, #0x1c
    bl func_ov003_020589d0
    ldrh r1, [sp, #0x2c]
    ldr r0, [sp, #4]
    sub r1, r1, r0
    add r0, sp, #0x7c
    add r0, r0, r1, lsl #1
    ldrh r0, [r0, #2]
    str r0, [sp]
    b Lc77f8
Lc77e0:
    ldr r2, [sp, #0x14]
    mov r0, r6
    mov r1, r6
    add r3, sp, #0x1c
    ldr r7, [sp, #0x10]
    bl func_ov003_020589d0
Lc77f8:
    sub r1, r7, #7
    ldrh r0, [sp, #0x2c]
    cmp r1, r0
    bge Lc78ac
    ldr r0, [sp, #0x18]
Lc780c:
    str r6, [r5, r0, lsl #2]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #0x10
    blo Lc780c
    ldr r0, [sp]
    cmp r0, #0
    beq Lc7878
    ldr r2, [sp, #0x20]
    mov r0, r6
    mov r1, r6
    mov r3, r5
    add r2, r8, r2
    bl func_ov003_020524f8
    mov r0, r5
    mov r1, r4
    bl func_02025c94
    ldr r1, =0x0000b7dc
    mov r0, r7
    add r1, r11, r1
    bl func_ov003_02055744
    mov r1, r0
    mov r0, r5
    mov r2, r4
    bl func_0202436c
    b Lc78ac
Lc7878:
    ldr r0, [sp, #0x20]
    mov r1, r4
    add r0, r8, r0
    bl func_02025c94
    ldr r1, =0x0000b7dc
    mov r0, r7
    add r1, r11, r1
    bl func_ov003_02055744
    mov r1, r0
    ldr r0, [sp, #0x20]
    mov r2, r4
    add r0, r8, r0
    bl func_0202436c
Lc78ac:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x10
    blo Lc7760
    bl func_02024314
    mov r0, #0
    add sp, sp, #0xcc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}