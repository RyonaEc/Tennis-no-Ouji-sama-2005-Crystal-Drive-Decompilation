#include "types.h"

extern u8 data_ov003_020dd3b8[];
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
asm void func_ov003_02080fbc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x74
    ldr r1, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr sb, [r1]
    ldr r1, =0x0000b8dc
    ldr r2, [r2]
    add r8, sb, r1
    mov r10, r0
    add r6, r2, #0x140000
    bl func_020245f4
    add r0, r8, #0x200
    ldrh r0, [r0, #0x24]
    add r1, sp, #0x20
    add r0, r8, r0, lsl #1
    ldrh r0, [r0, #0xe0]
    bl func_0200880c
    mov r0, #2
    str r0, [sp]
    mov r0, #0x800
    mov r7, #0xa
    add r4, sp, #0x10
    mov r11, #0x14
    mov r5, #0
    str r0, [sp, #4]
L81020:
    ldrh r1, [sp, #0x20]
    sub r0, r7, #0xa
    cmp r0, r1
    bge L81070
    cmp r7, #0xa
    bne L81050
    ldrh r2, [r8, #0xa0]
    mov r0, r5
    mov r1, r10
    mov r3, r4
    bl func_ov003_020589d0
    b L81088
L81050:
    sub r0, r1, r0
    add r0, r8, r0, lsl #1
    ldrh r2, [r0, #0xa0]
    mov r0, r5
    mov r1, r10
    mov r3, r4
    bl func_ov003_020589d0
    b L81088
L81070:
    ldr r2, [sp]
    mov r0, r5
    mov r1, r5
    mov r3, r4
    mov r7, r11
    bl func_ov003_020589d0
L81088:
    ldr r0, =data_ov003_020dd3b8
    ldr r2, [sp, #0x10]
    add r0, r0, r7, lsl #4
    ldr r1, [r0, #8]
    add r0, r6, r2
    bl func_02025c94
    ldrh r0, [sp, #0x20]
    sub r1, r7, #0xa
    cmp r1, r0
    bge L810d4
    ldr r1, =0x0000b6dc
    mov r0, r7
    add r1, sb, r1
    bl func_ov003_0205578c
    mov r1, r0
    ldr r0, [sp, #0x10]
    ldr r2, [sp, #4]
    add r0, r6, r0
    bl func_02024498
L810d4:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x13
    blo L81020
    bl func_02024428
    bl func_020243e0
    add r0, r8, #0x200
    ldrh r0, [r0, #0x24]
    add r1, sp, #0x20
    add r0, r8, r0, lsl #1
    ldrh r0, [r0, #0xe0]
    bl func_0200880c
    mov r0, #2
    str r0, [sp, #8]
    mov r0, #0x20
    mov r7, #0xa
    add r4, sp, #0x10
    mov r11, #0x14
    mov r5, #0
    str r0, [sp, #0xc]
L81128:
    ldrh r1, [sp, #0x20]
    sub r0, r7, #0xa
    cmp r0, r1
    bge L81178
    cmp r7, #0xa
    bne L81158
    ldrh r2, [r8, #0xa0]
    mov r0, r5
    mov r1, r10
    mov r3, r4
    bl func_ov003_020589d0
    b L81190
L81158:
    sub r0, r1, r0
    add r0, r8, r0, lsl #1
    ldrh r2, [r0, #0xa0]
    mov r0, r5
    mov r1, r10
    mov r3, r4
    bl func_ov003_020589d0
    b L81190
L81178:
    ldr r2, [sp, #8]
    mov r0, r5
    mov r1, r5
    mov r3, r4
    mov r7, r11
    bl func_ov003_020589d0
L81190:
    ldrh r0, [sp, #0x20]
    sub r1, r7, #0xa
    cmp r1, r0
    bge L811c4
    ldr r1, =0x0000b7dc
    mov r0, r7
    add r1, sb, r1
    bl func_ov003_02055744
    mov r1, r0
    ldr r0, [sp, #0x14]
    ldr r2, [sp, #0xc]
    add r0, r6, r0
    bl func_0202436c
L811c4:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x13
    blo L81128
    bl func_02024314
    mov r0, #0
    add sp, sp, #0x74
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}