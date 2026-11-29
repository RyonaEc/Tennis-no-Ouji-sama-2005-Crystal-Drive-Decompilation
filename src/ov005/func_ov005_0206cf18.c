#include "types.h"

extern u8 data_ov005_020790a0[];
extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c9744[];
extern u32 func_02021000();
extern u32 func_02021280();
extern u32 func_02021974();
extern u32 func_02021a74();
extern u32 func_02023610();
extern u32 func_02023674();
extern u32 func_020236f4();
extern u32 func_02023858();
extern u32 func_02023918();
extern u32 func_020240b4();
extern u32 func_02025c94();
extern u32 func_020269d0();
asm void func_ov005_0206cf18(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    ldr r2, =data_ov005_020c9740
    ldr r1, =data_ov005_020c9744
    ldr r6, [r2]
    ldr r5, [r1]
    ldr r1, =0x00006a78
    cmp r0, #0
    add r7, r5, #0x50000
    add r4, r6, r1
    beq L6cf50
    cmp r0, #1
    beq L6d02c
    b L6d2b8
L6cf50:
    mov r0, #2
    bl func_02021280
    ldr r4, =0x04000008
    ldr r0, =0x00001d90
    ldrh r1, [r4]
    ldr r2, =0x0400000a
    ldr r3, =0x00005b80
    and r1, r1, #0x43
    orr r0, r1, r0
    strh r0, [r4]
    ldrh r0, [r2]
    ldr r1, =0x0400000e
    ldr r4, =0x00007d10
    and r0, r0, #0x43
    orr r0, r0, r3
    strh r0, [r2]
    ldrh r5, [r1]
    ldr r0, =0x0400000c
    ldr r3, =0x00001a10
    and r5, r5, #0x43
    orr r4, r5, r4
    strh r4, [r1]
    ldrh r5, [r0]
    add r4, r6, #0x6a00
    mov r7, #0
    and r5, r5, #0x43
    orr r3, r5, r3
    strh r3, [r0]
    ldrh r3, [r1]
    ldr r6, =0x0400001c
    ldr r5, =0x04000018
    bic r3, r3, #3
    orr r3, r3, #3
    strh r3, [r1]
    ldrh r8, [r2]
    ldr r1, =0x000001ff
    ldr r3, =0x01ff0000
    bic r8, r8, #3
    orr r8, r8, #2
    strh r8, [r2]
    ldrh r8, [r0]
    ldr r2, =0x04000014
    bic r8, r8, #3
    strh r8, [r0]
    strh r7, [r4, #0x5c]
    strh r7, [r4, #0x5e]
    str r7, [r6]
    str r7, [r5]
    ldrh r5, [r4, #0x5c]
    ldrh r0, [r4, #0x5e]
    and r1, r5, r1
    and r0, r3, r0, lsl #16
    orr r0, r1, r0
    str r0, [r2]
    b L6d2b8
L6d02c:
    ldr r0, =data_ov005_020790a0
    mov r1, #0x20
    bl func_02025c94
    ldr r0, =data_ov005_020790a0
    ldr r1, =0x0600f000
    mov r2, #0x800
    bl func_020269d0
    mov sb, #0
    mov r3, sb
    mov r2, sb
    mov r1, #0x2c8
L6d058:
    mov r8, r2
L6d05c:
    add r0, r8, r3
    mov r0, r0, lsl #1
    add r8, r8, #1
    strh r1, [r4, r0]
    cmp r8, #0x20
    blt L6d05c
    add sb, sb, #1
    cmp sb, #0x20
    add r3, r3, #0x20
    blt L6d058
    ldr r1, =0x0600e000
    mov r0, r4
    mov r2, #0x800
    bl func_020269d0
    ldr r0, =data_ov005_020790a0
    ldr r1, =0x0600b200
    mov r2, #0x40
    bl func_020269d0
    ldr r0, =0x00006350
    mov r1, #0x1e0
    add r0, r7, r0
    mov r2, #0x20
    bl func_020240b4
    ldr r0, =0x00006370
    mov r1, #0x440
    add r0, r7, r0
    bl func_02025c94
    ldr r0, =0x00006370
    mov r1, #0x40
    add r0, r7, r0
    mov r2, #0x440
    bl func_02023918
    ldr r0, =data_ov005_020790a0
    mov r1, #0x20
    bl func_02025c94
    ldr r0, =data_ov005_020790a0
    ldr r1, =0x06010000
    mov r2, #0x40
    bl func_020269d0
    ldr r0, =0x000067b0
    mov r8, #0
    add lr, r7, r0
    mov r7, r8
    mov r2, r8
    mov r1, #0xf000
L6d110:
    mov r3, r2
L6d114:
    add r0, r3, r7
    mov r0, r0, lsl #1
    add r3, r3, #1
    strh r1, [r4, r0]
    cmp r3, #0x20
    blt L6d114
    add r8, r8, #1
    cmp r8, #0x20
    add r7, r7, #0x20
    blt L6d110
    mov r2, #0
    mov r12, r2
    mov r0, r2
    ldr r7, =0x0000f002
L6d14c:
    add r3, r2, #0x14
    mov r1, r0
    mov r3, r3, lsl #5
L6d158:
    add r8, r1, r12
    mov r8, r8, lsl #1
    ldrh sb, [lr, r8]
    mov r8, r3, lsl #1
    add r1, r1, #1
    add sb, sb, r7
    strh sb, [r4, r8]
    cmp r1, #0x20
    add r3, r3, #1
    blt L6d158
    add r2, r2, #1
    cmp r2, #4
    add r12, r12, #0x20
    blt L6d14c
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    bl func_02021974
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269d0
    mov r0, #0x10
    bl func_02021000
    bl func_020236f4
    mov r8, #0
    mov sb, r8
    mov r7, #0x200
L6d1c8:
    mov r0, r5
    mov r1, sb
    mov r2, r7
    bl func_02023674
    add r8, r8, #1
    cmp r8, #4
    add sb, sb, #0x200
    blt L6d1c8
    bl func_02023610
    add r0, r6, #0x4300
    ldrh r0, [r0, #0x88]
    cmp r0, #0x1f4
    bhs L6d2b8
    ldr r1, =0x0000b980
    add r0, r5, #0x100
    bl func_02025c94
    ldr r2, =0x0000b980
    add r0, r5, #0x100
    mov r1, #0x1900
    bl func_02023858
    ldr r0, =0x0000ba80
    mov r6, #0
    mov r7, r6
    add r5, r5, r0
    mov r0, r6
    mov r2, r6
L6d230:
    mov r3, r2
L6d234:
    add r1, r3, r7
    mov r1, r1, lsl #1
    add r3, r3, #1
    strh r0, [r4, r1]
    cmp r3, #0x20
    blt L6d234
    add r6, r6, #1
    cmp r6, #0x20
    add r7, r7, #0x20
    blt L6d230
    mov r7, r0
    mov r3, #0
L6d264:
    mov r6, r3
L6d268:
    add r1, r6, r7
    mov r2, r1, lsl #1
    ldrh r1, [r5, r2]
    add r6, r6, #1
    cmp r6, #0x20
    add r1, r1, #0x64
    strh r1, [r4, r2]
    blt L6d268
    add r0, r0, #1
    cmp r0, #0x18
    add r7, r7, #0x20
    blt L6d264
    mov r0, r4
    mov r1, #0x600
    bl func_02025c94
    bl func_02021a74
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269d0
L6d2b8:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}