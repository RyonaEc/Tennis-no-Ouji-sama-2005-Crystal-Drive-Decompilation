#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_ov003_02053aa4();
asm void func_ov003_02053644(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    ldr r2, =data_ov003_020eb720
    ldr r1, =0x0000b8dc
    ldr sb, [r2]
    mov r10, r0
    add r8, sb, r1
    bl func_ov003_02053aa4
    mov r7, #1
    mov r5, r7
    mov r4, r7
    str r7, [sp, #0x14]
    str r7, [sp, #0x18]
    str r7, [sp, #0x1c]
    str r7, [sp, #0x20]
    str r7, [sp, #0x28]
    str r7, [sp, #0x10]
    str r7, [sp, #8]
    mov r0, #3
    str r0, [sp, #4]
    mov r11, #2
    mov r0, #0
    str r0, [sp, #0xc]
    mov r0, #4
    str r0, [sp, #0x24]
    mov r0, #6
    str r0, [sp]
L536b0:
    ldr r6, [sp]
    bl func_ov003_02053aa4
    cmp r0, #0
    bne L5370c
    ldrh r0, [r8, #0x24]
    cmp r0, #0
    bne L536e8
    cmp r7, #1
    ldreq r6, [sp, #4]
    cmp r7, #2
    moveq r6, r11
    cmp r7, #3
    ldreq r6, [sp, #8]
    b L5384c
L536e8:
    cmp r0, #3
    bne L5384c
    cmp r7, #1
    ldreq r6, [sp, #0xc]
    cmp r7, #2
    moveq r6, r11
    cmp r7, #3
    ldreq r6, [sp, #0x10]
    b L5384c
L5370c:
    bl func_ov003_02053aa4
    cmp r0, #1
    bne L537ac
    ldrh r0, [r8, #0x24]
    cmp r0, #0
    bne L53740
    cmp r7, #1
    ldreq r6, [sp, #0x14]
    cmp r7, #2
    moveq r6, r11
    cmp r7, #3
    ldreq r6, [sp, #4]
    b L5384c
L53740:
    cmp r0, #1
    bne L53764
    cmp r7, #1
    ldreq r6, [sp, #0xc]
    cmp r7, #2
    moveq r6, r11
    cmp r7, #3
    ldreq r6, [sp, #4]
    b L5384c
L53764:
    cmp r0, #2
    bne L53788
    cmp r7, #1
    ldreq r6, [sp, #0xc]
    cmp r7, #2
    ldreq r6, [sp, #0x18]
    cmp r7, #3
    ldreq r6, [sp, #4]
    b L5384c
L53788:
    cmp r0, #3
    bne L5384c
    cmp r7, #1
    ldreq r6, [sp, #0xc]
    cmp r7, #2
    ldreq r6, [sp, #0x1c]
    cmp r7, #3
    moveq r6, r11
    b L5384c
L537ac:
    ldrh r0, [r8, #0x24]
    cmp r0, #0
    bne L53800
    cmp r7, #1
    ldreq r6, [sp, #4]
    cmp r7, #2
    ldreq r6, [sp, #0x20]
    cmp r7, #3
    ldr r1, [sp, #0x24]
    moveq r6, r11
L537d4:
    add r0, r8, r1, lsl #1
    strh r10, [r0, #0x64]
    add r0, sb, r1, lsl #1
    add r0, r0, #0xb600
    strh r5, [r0, #0x5c]
    add r0, r1, #1
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    cmp r1, #8
    blo L537d4
    b L5384c
L53800:
    cmp r0, #3
    bne L5384c
    ldr r1, [sp, #0xc]
L5380c:
    add r0, r8, r1, lsl #1
    strh r10, [r0, #0x64]
    add r0, sb, r1, lsl #1
    add r0, r0, #0xb600
    strh r4, [r0, #0x5c]
    add r0, r1, #1
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    cmp r1, #4
    blo L5380c
    cmp r7, #1
    ldreq r6, [sp, #0xc]
    cmp r7, #2
    moveq r6, r11
    cmp r7, #3
    ldreq r6, [sp, #0x28]
L5384c:
    and r1, r6, #0xff
    add r0, r8, r7, lsl #1
    strh r1, [r0, #0x24]
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #4
    blo L536b0
    mov r0, #0
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}