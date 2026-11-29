#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204d044();
extern u32 func_ov002_0204d09c();
extern u32 func_ov002_0204d178();
extern u32 func_ov002_0204f7c4();
extern u32 func_ov002_0204f808();
extern u32 func_ov002_02050e60();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_0207a840();
extern u32 func_ov002_020882b8();
asm void func_ov002_020f117c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    ldr r3, =data_ov002_02102070
    mov sb, r1
    ldr r3, [r3]
    mov r10, r0
    add r1, r3, #0x2e4
    mov r12, #0x158
    add r0, r3, r10
    ldrb r7, [r0, #0x3d]
    mla r6, sb, r12, r1
    cmp r7, #0x18
    ldr r5, =0x00001e34
    ldr r8, =0x00004bbc
    mov r11, r2
    ldr r4, =0x00001824
    add r2, r3, r8
    add r8, r3, r4
    add r7, r3, r5
    addne sp, sp, #0x14
    movne r0, #0
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add r2, r2, sb
    ldrb r2, [r2, #4]
    ldrb r0, [r0, #0x3f]
    cmp r2, r0
    addne sp, sp, #0x14
    movne r0, #0
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mla r5, r2, r12, r1
    ldrb r2, [r5, #2]
    ldrb r1, [r5, #0xd1]
    add r3, r3, #0x274
    mov r0, #0x1c
    mla r4, r2, r0, r3
    cmp r1, #0
    bne Lf1228
    ldrb r0, [r4, #2]
    bl func_ov002_0207a840
    cmp r0, #1
    bne Lf1238
Lf1228:
    add sp, sp, #0x14
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf1238:
    add r0, r6, #4
    add r3, r5, #4
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    cmp r10, #0
    bne Lf1278
    add r2, r5, #8
    ldr r1, [r2]
    mov r0, #0x10000
    add r1, r1, #0x20000
    str r1, [r2]
    ldr r1, [r5, #8]
    rsb r0, r0, #0
    cmp r1, r0
    strgt r0, [r5, #8]
    b Lf1298
Lf1278:
    add r1, r5, #8
    ldr r0, [r1]
    sub r0, r0, #0x20000
    str r0, [r1]
    ldr r0, [r5, #8]
    cmp r0, #0x10000
    movlt r0, #0x10000
    strlt r0, [r5, #8]
Lf1298:
    ldrb r0, [r5, #2]
    ldrb r1, [r5, #1]
    mov r2, #0x48
    mov r3, #0x2e
    bl func_ov002_0204d178
    ldrb r0, [r6, #2]
    ldrb r1, [r6, #1]
    mov r2, #0x48
    bl func_ov002_0204d09c
    ldr r1, [r8, #8]
    mov r0, #0x35
    str r1, [sp]
    mov r1, #0
    ldr r2, [r8]
    ldr r3, [r8, #4]
    bl func_ov002_02076258
    cmp r11, #0
    bne Lf1310
    and r0, sb, #0xff
    str r0, [sp]
    ldrb r2, [r6]
    mov r1, #0
    mov r3, r1
    and r0, r10, #0xff
    bl func_ov002_02050e60
    add r1, r7, #0x34
    ldr r0, [r1]
    orr r0, r0, #4
    str r0, [r1]
    b Lf13a4
Lf1310:
    mov r0, r4
    mov r1, #1
    bl func_ov002_0204c7e8
    add r1, sp, #8
    add r0, r5, #4
    bl func_ov002_0204f808
    add r1, sp, #6
    add r2, sp, #4
    add r0, r5, #4
    bl func_ov002_0204f7c4
    ldrb r0, [sp, #4]
    str r0, [sp]
    ldrsh r6, [sp, #0xa]
    ldrsh r2, [sp, #0xc]
    ldrb r0, [r5, #2]
    ldrh r1, [sp, #8]
    sub r2, r6, r2
    mov r2, r2, lsl #0x10
    ldrsh r3, [sp, #6]
    mov r2, r2, lsr #0x10
    bl func_ov002_0204d044
    add r1, r5, #0x4c
    ldr r0, [r1]
    orr r0, r0, #0x80
    str r0, [r1]
    ldrh r0, [r4, #4]
    strh r0, [r5, #0x44]
    ldrsh r0, [sp, #6]
    strh r0, [r5, #0x40]
    ldrb r0, [sp, #4]
    strb r0, [r5, #0x42]
    ldrh r1, [sp, #8]
    ldrh r0, [sp, #0xa]
    strh r1, [r5, #0x46]
    strh r0, [r5, #0x48]
    ldrh r0, [sp, #0xc]
    strh r0, [r5, #0x4a]
Lf13a4:
    mov r0, #7
    mov r1, #0
    bl func_ov002_020882b8
    mov r0, #1
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}