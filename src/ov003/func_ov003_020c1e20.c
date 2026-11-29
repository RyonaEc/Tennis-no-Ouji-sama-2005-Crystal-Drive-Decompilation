#include "types.h"

extern u8 data_ov003_020dcfac[];
extern u8 data_ov003_020e5fe4[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_0200852c();
extern u32 func_02010248();
extern u32 func_02023df8();
extern u32 func_02023e58();
extern u32 func_02023f7c();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_ov003_0204cf9c();
extern u32 func_ov003_020564b4();
extern u32 func_ov003_0205d6b8();
extern u32 func_ov003_020c1c50();
asm void func_ov003_020c1e20(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    ldr r3, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr r5, [r3]
    ldr r3, [r2]
    ldr r2, =0x0000b8dc
    cmp r1, #9
    add r2, r5, r2
    add r4, r3, #0x170000
    add r6, r3, #0x50000
    addls pc, pc, r1, lsl #2
    b Lc210c
    b Lc210c
    b Lc20b0
    b Lc1f24
    b Lc211c
    b Lc211c
    b Lc211c
    b Lc211c
    b Lc211c
    b Lc1ec0
    b Lc1e7c
Lc1e7c:
    ldr r0, =data_ov003_020e5fe4
    mov r1, #0xaf00
    mov r2, #0x80
    bl func_02023e58
    mov r6, #0
    ldr r5, =data_ov003_020e5fe4
    mov r4, #0x200
Lc1e98:
    mov r0, r5
    mov r2, r4
    mov r1, r6, lsl #9
    bl func_02023df8
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #5
    blo Lc1e98
    b Lc211c
Lc1ec0:
    ldrh r0, [r2, #0x3e]
    add r1, sp, #0
    bl func_02010248
    ldrb r1, [sp, #4]
    add r0, r5, #0x200
    strh r1, [r0, #0x74]
    ldrh r1, [r0, #0x74]
    strh r1, [r0, #0x88]
    ldrb r1, [sp]
    strh r1, [r0, #0x76]
    ldrh r1, [r0, #0x76]
    strh r1, [r0, #0x8a]
    ldrb r1, [sp, #1]
    strh r1, [r0, #0x78]
    ldrh r1, [r0, #0x78]
    strh r1, [r0, #0x8c]
    ldrb r1, [sp, #2]
    strh r1, [r0, #0x7a]
    ldrh r1, [r0, #0x7a]
    strh r1, [r0, #0x8e]
    ldrb r1, [sp, #3]
    strh r1, [r0, #0x7c]
    ldrh r1, [r0, #0x7c]
    strh r1, [r0, #0x90]
    b Lc211c
Lc1f24:
    cmp r0, #0
    bne Lc1ff0
    add r1, r5, #0x200
    ldrh r2, [r1, #0x88]
    mov r0, #0
    strh r2, [r1, #0x74]
    ldrh r2, [r1, #0x8a]
    strh r2, [r1, #0x76]
    ldrh r2, [r1, #0x8c]
    strh r2, [r1, #0x78]
    ldrh r2, [r1, #0x8e]
    strh r2, [r1, #0x7a]
    ldrh r2, [r1, #0x90]
    strh r2, [r1, #0x7c]
Lc1f5c:
    add r3, r0, #1
    add r1, r5, r3, lsl #1
    add r1, r1, #0x200
    ldrh r2, [r1, #0x74]
    add r1, r5, r0, lsl #1
    mov r0, r3, lsl #0x10
    add r1, r1, #0x100
    mov r0, r0, lsr #0x10
    strh r2, [r1, #0x4c]
    cmp r0, #4
    blo Lc1f5c
    mov r6, #0
    mov r7, #3
Lc1f90:
    add r0, r5, r6, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x4c]
    bl func_0200852c
    mul sb, r6, r7
    add r3, sb, #1
    ldrb r8, [r0, #2]
    add r2, r5, sb, lsl #1
    add r1, r6, #1
    strh r8, [r2, #0x54]
    add r2, sb, #2
    mov r1, r1, lsl #0x10
    mov r6, r1, lsr #0x10
    ldrb r8, [r0, #1]
    add r3, r5, r3, lsl #1
    add r1, r5, r2, lsl #1
    strh r8, [r3, #0x54]
    ldrb r0, [r0, #3]
    cmp r6, #4
    strh r0, [r1, #0x54]
    blo Lc1f90
    mov r0, #0
    mov r1, #4
    bl func_ov003_0204cf9c
Lc1ff0:
    mov r10, #0
    add r11, sp, #8
    mov r8, r10
    mov sb, #1
    mov r7, #0x20
    mov r6, #0x200
Lc2008:
    cmp r10, #0
    bne Lc202c
    add r0, r5, r10, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    mov r0, sb
    mov r2, r11
    bl func_ov003_0205d6b8
    b Lc2044
Lc202c:
    add r0, r5, r10, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    mov r0, r8
    mov r2, r11
    bl func_ov003_0205d6b8
Lc2044:
    ldr r0, [sp, #0xc]
    mov r1, r7
    add r0, r4, r0
    bl func_02025c94
    ldr r0, [sp, #0xc]
    mov r2, r7
    add r0, r4, r0
    mov r1, r10, lsl #5
    bl func_02023f7c
    ldr r0, [sp, #8]
    mov r1, r6
    add r0, r4, r0
    bl func_02025c94
    ldr r0, [sp, #8]
    mov r1, r10, lsl #9
    add r0, r4, r0
    mov r2, r6
    bl func_02023df8
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #5
    blo Lc2008
    mov r0, #0
    mov r1, r0
    bl func_ov003_020c1c50
    b Lc211c
Lc20b0:
    add r0, r5, #0x100
    ldrh r2, [r0, #0x28]
    add r3, sp, #8
    mov r0, #1
    mov r1, #3
    bl func_ov003_020564b4
    ldr r0, =data_ov003_020dcfac
    mov r1, #0x20
    bl func_02025c94
    ldr r0, =data_ov003_020dcfac
    mov r1, #0x1a0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, [sp, #8]
    mov r1, #0x400
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [sp, #8]
    ldr r1, =0x00007080
    add r0, r6, r0
    mov r2, #0x400
    bl func_02023e58
    b Lc211c
Lc210c:
    add sp, sp, #0x1c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lc211c:
    mov r0, #0
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}