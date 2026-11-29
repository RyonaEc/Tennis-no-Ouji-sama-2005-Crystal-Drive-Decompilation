#include "types.h"

extern u8 data_ov004_0206479c[];
extern u8 data_ov004_020647a4[];
extern u8 data_ov004_020647a8[];
extern u8 data_ov004_020647b4[];
extern u8 data_ov004_020690a0[];
extern u8 data_ov004_020690a8[];
extern u32 func_020186a0();
extern u32 func_02025c94();
extern u32 func_02026af4();
extern u32 func_ov004_02052464();
extern u32 func_ov004_0205289c();
extern u32 func_ov004_020528b0();
extern u32 func_ov004_020528c0();
extern u32 func_ov004_020528c8();
extern u32 func_ov004_02052a00(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7);
extern u32 func_ov004_02052bd8();
extern u32 func_ov004_0205312c();
extern u32 func_ov004_02053264();
extern u32 func_ov004_02053510();
extern u32 func_ov004_02053a00();
asm void func_ov004_0205ca9c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xe4
    ldr r0, =data_ov004_020690a0
    ldr r1, =data_ov004_020690a8
    ldr r2, [r0]
    ldr r0, =0x0000119c
    ldr r7, [r1]
    add r5, r2, r0
    mov r0, r5
    mov r1, #0
    mov r2, #0x54
    bl func_02026af4
    add r4, r7, #0x200
    mvn r1, #0
    mov r0, r4
    str r1, [r5]
    bl func_ov004_02053510
    cmp r0, #0
    bne L5cb70
    ldr r6, =0x0400000c
    ldr r0, =data_ov004_0206479c
    ldrh r1, [r6]
    add r3, sp, #0x28
    mov r2, #0
    and r1, r1, #0x43
    orr r1, r1, #0x318
    strh r1, [r6]
    ldrh r5, [r6]
    add r8, sp, #0x2c
    mov r1, #2
    bic r5, r5, #0x40
    strh r5, [r6]
    ldrh r6, [r0]
    ldrh r5, [r0, #2]
    mov r0, #1
    strh r6, [sp, #0x2c]
    strh r5, [sp, #0x2e]
    strh r2, [r3]
    strh r2, [r3, #2]
    str r3, [sp]
    str r8, [sp, #4]
    str r1, [sp, #8]
    str r2, [sp, #0xc]
    str r1, [sp, #0x10]
    str r2, [sp, #0x14]
    str r2, [sp, #0x18]
    str r2, [sp, #0x1c]
    str r0, [sp, #0x20]
    str r4, [sp, #0x24]
    ldr r1, [r7, #0x30]
    ldr r0, =data_ov004_020647a8
    mov r3, #0x18
    bl func_ov004_02053a00
L5cb70:
    add r4, r7, #0x288
    mov r0, r4
    bl func_ov004_02053510
    cmp r0, #0
    bne L5cc1c
    ldr r1, =0x0400000e
    ldr r3, =data_ov004_020647a4
    ldrh r0, [r1]
    mov r2, #0
    add r8, sp, #0x30
    and r0, r0, #0x43
    orr r0, r0, #4
    strh r0, [r1]
    ldrh r0, [r1]
    add r10, sp, #0x34
    mov r6, #3
    bic r0, r0, #3
    orr r0, r0, #3
    strh r0, [r1]
    ldrh sb, [r1]
    mov r5, #1
    ldr r0, =data_ov004_020647b4
    bic sb, sb, #0x40
    strh sb, [r1]
    ldrh sb, [r3]
    ldrh r1, [r3, #2]
    mov r3, r2
    strh sb, [sp, #0x34]
    strh r1, [sp, #0x36]
    strh r2, [r8]
    strh r2, [r8, #2]
    str r8, [sp]
    str r10, [sp, #4]
    str r6, [sp, #8]
    str r2, [sp, #0xc]
    str r6, [sp, #0x10]
    str r2, [sp, #0x14]
    str r2, [sp, #0x18]
    str r5, [sp, #0x1c]
    str r5, [sp, #0x20]
    str r4, [sp, #0x24]
    ldr r1, [r7, #0x80]
    bl func_ov004_02053a00
L5cc1c:
    add r11, sp, #0x38
    mov r1, #0
    mov r0, r11
    mov r2, #0xac
    bl func_02026af4
    ldr r1, =0x00002570
    mov r0, r11
    add r1, r7, r1
    bl func_ov004_02053264
    mov r2, #0
    str r2, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r3, #0x20
    str r3, [sp, #8]
    mov r1, r11
    str r1, [sp, #0xc]
    mov r3, r2
    mov r1, #3
    bl func_ov004_02052a00
    ldr r1, [sp, #0xcc]
    ldr r0, =0x000003ff
    ldrh r3, [r1, #4]
    ldr r2, [sp, #0x9c]
    ldr r1, [sp, #0x40]
    and r0, r3, r0
    sub r0, r0, r2
    add r10, r1, r0, lsl #6
    mov r0, r10
    mov r1, #0x180
    bl func_02025c94
    mov sb, #0
    mov r8, #0x280
    mov r6, #0xa000
    mov r5, #0x13
    mov r4, #0x40
L5ccac:
    mov r0, r5
    mov r1, r6
    mov r2, r10
    mov r3, r4
    bl func_020186a0
    add sb, sb, #1
    cmp sb, #6
    add r10, r10, #0x20
    add r6, r6, #0x40
    add r8, r8, #1
    blt L5ccac
    mov r0, r11
    bl func_ov004_020528c8
    ldr r0, =0x00000938
    add r4, r7, r0
    mov r0, r4
    bl func_ov004_020528c0
    cmp r0, #0
    bne L5cd6c
    mov r0, r4
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    ldr r1, =0x00002570
    mov r0, r4
    add r1, r7, r1
    bl func_ov004_02053264
    mov r2, #0
    str r2, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r1, #0x20
    str r1, [sp, #8]
    mov r3, r2
    mov r1, #8
    str r4, [sp, #0xc]
    bl func_ov004_02052a00
    mov r0, r4
    mov r1, #0x2c
    mov r2, #8
    bl func_ov004_0205289c
    ldr r2, [r4, #0x94]
    ldr r1, =0x00000285
    ldrh r0, [r2, #4]
    and r0, r0, #0xfc00
    mov r0, r0, lsl #0x10
    orr r0, r1, r0, lsr #16
    strh r0, [r2, #4]
L5cd6c:
    ldr r0, =0x000009e4
    add r4, r7, r0
    mov r0, r4
    bl func_ov004_020528c0
    cmp r0, #0
    bne L5cdf8
    mov r0, r4
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    ldr r1, =0x00002570
    mov r0, r4
    add r1, r7, r1
    bl func_ov004_02053264
    mov r2, #0
    str r2, [sp]
    mov r0, #1
    str r0, [sp, #4]
    mov r1, #0x20
    str r1, [sp, #8]
    mov r3, r2
    mov r1, #3
    str r4, [sp, #0xc]
    bl func_ov004_02052a00
    mov r0, r4
    mov r1, #0xc
    mov r2, #8
    bl func_ov004_0205289c
    ldr r2, [r4, #0x94]
    ldr r1, =0x00000281
    ldrh r0, [r2, #4]
    and r0, r0, #0xfc00
    mov r0, r0, lsl #0x10
    orr r0, r1, r0, lsr #16
    strh r0, [r2, #4]
L5cdf8:
    ldr r0, =0x0000261c
    add r4, r7, r0
    mov r0, r4
    bl func_ov004_020528c0
    cmp r0, #0
    beq L5ce18
    mov r0, r4
    bl func_ov004_0205312c
L5ce18:
    add r4, r7, #0xa90
    mov r0, r4
    bl func_ov004_020528c0
    cmp r0, #0
    bne L5cea4
    mov r0, r4
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    ldr r1, =0x0000261c
    mov r0, r4
    add r1, r7, r1
    bl func_ov004_02053264
    mov r1, #0
    str r1, [sp]
    str r1, [sp, #4]
    mov r0, #0x20
    str r0, [sp, #8]
    mov r2, r1
    mov r3, r1
    mov r0, #8
    str r4, [sp, #0xc]
    bl func_ov004_02052a00
    mov r0, r4
    mov r1, #0x2b
    mov r2, #0x57
    bl func_ov004_0205289c
    mov r0, #1
    str r0, [r4, #0x84]
    mov r0, r4
    mov r1, #0x200
    bl func_ov004_02052bd8
    mov r0, r4
    mov r1, #0
    bl func_ov004_020528b0
L5cea4:
    ldr r0, =0x00000b3c
    add r4, r7, r0
    mov r0, r4
    bl func_ov004_020528c0
    cmp r0, #0
    bne L5cf34
    mov r0, r4
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    ldr r1, =0x0000261c
    mov r0, r4
    add r1, r7, r1
    bl func_ov004_02053264
    mov r2, #0
    str r2, [sp]
    str r2, [sp, #4]
    mov r0, #0x20
    str r0, [sp, #8]
    mov r3, r2
    mov r0, #9
    mov r1, #8
    str r4, [sp, #0xc]
    bl func_ov004_02052a00
    mov r0, r4
    mov r1, #0x23
    mov r2, #0x57
    bl func_ov004_0205289c
    mov r0, #1
    str r0, [r4, #0x84]
    mov r0, r4
    mov r1, #0x240
    bl func_ov004_02052bd8
    mov r0, r4
    mov r1, #0
    bl func_ov004_020528b0
L5cf34:
    mov r4, #0x4000000
    ldr r1, [r4]
    ldr r0, =0x000035f0
    bic r1, r1, #0x1f00
    orr r5, r1, #0x1c00
    add r0, r7, r0
    mvn r1, #0xf
    mov r2, #0
    mov r3, #0x1e
    str r5, [r4]
    bl func_ov004_02052464
    mov r0, #1
    add sp, sp, #0xe4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}