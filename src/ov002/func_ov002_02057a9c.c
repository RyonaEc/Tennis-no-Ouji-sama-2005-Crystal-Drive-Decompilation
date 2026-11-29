#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_02050e60();
extern u32 func_ov002_020590bc();
extern u32 func_ov002_0206040c();
extern u32 func_ov002_02060614();
extern u32 func_ov002_02060640();
asm void func_ov002_02057a9c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r4, =data_ov002_02102070
    ldr r5, =0x00001824
    ldr r4, [r4]
    ldr r8, =0x00001e34
    add r5, r4, r5
    ldr r7, [sp, #0x3c]
    ldr r11, [r5, #0xc8]
    add r10, r4, r8
    add sb, r4, #0x2e4
    mov r6, #0x158
    mla r6, r7, r6, sb
    mov sb, r3
    ands r3, r11, #8
    add r3, r10, #0x34
    ldr r11, [r3]
    mov lr, #0
    bic r11, r11, #4
    str r11, [r3]
    strh lr, [r10, #0xa]
    mov r3, #0x30000
    str r3, [r10, #0xc]
    ldrsh r12, [r10, #0x12]
    add r3, r5, #0x5c
    add r11, r5, #0x74
    strh r12, [r10, #0x10]
    str lr, [r10, #0x14]
    str lr, [r10, #0x18]
    str r0, [r5, #0x5c]
    str r1, [r5, #0x60]
    str r2, [r5, #0x64]
    str lr, [r5, #0x68]
    str lr, [r5, #0x6c]
    str lr, [r5, #0x70]
    ldmia r3, {r0, r1, r2}
    stmia r11, {r0, r1, r2}
    add r0, r5, #0x68
    str r6, [sp, #4]
    movne r6, #1
    add r3, r5, #0x80
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r8, [sp, #0x30]
    ldrb r2, [sp, #0x34]
    ldrh r3, [sp, #0x38]
    mov r0, sb
    mov r1, r8
    moveq r6, #0
    str r7, [sp]
    bl func_ov002_02050e60
    ands r0, r8, #0x20000000
    add r2, r5, #0xb8
    ldr r1, [r2]
    ldr r0, =0xfffff007
    and r0, r1, r0
    str r0, [r2]
    beq L57bac
    ldr r0, [sp, #4]
    str r8, [r5, #0xc0]
    add r1, r0, #0x4c
    ldr r0, [r1]
    bic r0, r0, #0x800000
    str r0, [r1]
    bl func_ov002_020590bc
    bl func_ov002_02060640
    bl func_ov002_02060614
    bl func_ov002_0206040c
L57bac:
    ands r0, r8, #0x10000000
    addne sp, sp, #0xc
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add r0, r4, #0x3d
    ldrb r1, [r0, sb]
    add r0, r0, sb
    cmp r1, #4
    bne L57bec
    add r1, r4, sb
    ldrb r1, [r1, #0x3f]
    cmp r7, r1
    addeq r2, r5, #0xc8
    ldreq r1, [r2]
    orreq r1, r1, #8
    streq r1, [r2]
L57bec:
    cmp r6, #1
    addeq r2, r5, #0xc8
    ldreq r1, [r2]
    orreq r1, r1, #0x10
    streq r1, [r2]
    ldrb r0, [r0]
    cmp r0, #0x16
    addne sp, sp, #0xc
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add r0, r4, sb
    ldrb r0, [r0, #0x3f]
    cmp r7, r0
    addeq r1, r5, #0xc8
    ldreq r0, [r1]
    orreq r0, r0, #0x40
    streq r0, [r1]
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}