#include "types.h"

extern u8 data_ov003_020dcfac[];
extern u8 data_ov003_020e5fe4[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02023e58();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_ov003_020564b4();
asm void func_ov003_0207181c(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x10
    ldr r2, =data_ov003_020eb724
    ldr r3, =data_ov003_020eb720
    ldr r2, [r2]
    cmp r1, #9
    add r4, r2, #0x50000
    ldr r2, [r3]
    addls pc, pc, r1, lsl #2
    b L71910
    b L71910
    b L718a4
    b L71920
    b L71920
    b L71920
    b L71920
    b L71920
    b L71920
    b L71920
    b L7186c
L7186c:
    ldr r5, =data_ov003_020e5fe4
    mov r6, #0
    mov r4, #0x100
L71878:
    mov r1, r6, lsl #8
    mov r0, r5
    mov r2, r4
    add r1, r1, #0xaf00
    bl func_02023e58
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #5
    blo L71878
    b L71920
L718a4:
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    add r0, r2, r0, lsl #1
    add r0, r0, #0x100
    ldrh r2, [r0, #0x28]
    mov r0, #0
    add r3, sp, #0
    mov r1, r0
    bl func_ov003_020564b4
    ldr r0, =data_ov003_020dcfac
    mov r1, #0x20
    bl func_02025c94
    ldr r0, =data_ov003_020dcfac
    mov r1, #0x1a0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, [sp]
    mov r1, #0x400
    add r0, r4, r0
    bl func_02025c94
    ldr r0, [sp]
    mov r1, #0xaf00
    add r0, r4, r0
    mov r2, #0x400
    bl func_02023e58
    b L71920
L71910:
    add sp, sp, #0x10
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L71920:
    mov r0, #0
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}