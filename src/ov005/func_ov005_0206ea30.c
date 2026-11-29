#include "types.h"

extern u8 data_ov005_020c80b4[];
extern u8 data_ov005_020c83ec[];
extern u8 data_ov005_020c8980[];
extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c9744[];
extern u8 data_ov005_020c9808[];
extern u32 func_020208b0();
extern u32 func_020209c8(u32);
extern u32 func_02023df8();
extern u32 func_02023f7c();
extern u32 func_02025c94();
extern u32 func_02026a50();
extern u32 func_ov005_0204c7c0();
extern u32 func_ov005_0204f1c0();
extern u32 func_ov005_0204f2ac();
asm void func_ov005_0206ea30(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    ldr r1, =data_ov005_020c9740
    ldr r2, =data_ov005_020c9744
    ldr sb, [r1]
    ldr r1, =0x00004a58
    mov r7, #0
    ldr r3, [r2]
    ldr r2, =data_ov005_020c8980
    add r1, sb, r1
    str r1, [sp, #0x10]
    str r2, [sp, #0x14]
    strh r7, [sp, #4]
    strh r7, [sp, #6]
    cmp r0, #0
    add r4, r3, #0x50000
    bne L6eb7c
    mov r0, #8
    bl func_020209c8
    mov r0, #0x100
    bl func_020208b0
    ldr r3, =0x04001000
    ldr r0, =0xffcfffef
    ldr r2, [r3]
    ldr r1, =0x00100010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3]
    mov r6, r7
    mov r3, #0x200
L6eaa8:
    add r5, sb, r7, lsl #1
    mov r2, r7, lsr #0x1f
    add r0, r5, #0x4a00
    rsb r1, r2, r7, lsl #30
    strh r6, [r0, #0x58]
    adds r0, r2, r1, ror #30
    addeq r0, r5, #0x4000
    streq r3, [r0, #0xa58]
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x200
    blo L6eaa8
    add r0, sb, #0x4300
    ldrh r0, [r0, #0x88]
    cmp r0, #0x1f4
    bhs L6eb10
    ldr r0, =0x00004658
    mov r1, #0x400
    add r0, sb, r0
    bl func_02025c94
    ldr r0, =0x00004658
    mov r1, #0x7000000
    add r0, sb, r0
    mov r2, #0x400
    bl func_02026a50
L6eb10:
    mov r0, r4
    mov r1, #0x20
    bl func_02025c94
    mov r0, r4
    mov r1, #0
    mov r2, #0x20
    bl func_02023f7c
    mov r0, #0
    ldr r3, =data_ov005_020c9808
    mov r1, r0
    mov r2, r4
    bl func_ov005_0204c7c0
    ldr r0, =data_ov005_020c9808
    mov r1, #0x20
    bl func_02025c94
    ldr r0, =data_ov005_020c9808
    mov r1, #0x40
    mov r2, #0x20
    bl func_02023f7c
    add r0, r4, #0x40
    mov r1, #0x1ec0
    bl func_02025c94
    add r0, r4, #0x40
    mov r1, #0
    mov r2, #0x1ec0
    bl func_02023df8
    b L6ee9c
L6eb7c:
    ldr r0, =data_ov005_020c83ec
    strh r7, [sp, #4]
    str r0, [sp, #0x14]
    strh r7, [sp, #6]
    strh r7, [sp, #0x18]
    strh r7, [sp, #0x1a]
    mov r8, #0xc8
    str r7, [sp]
    mov r5, r7
    mov r6, #0xc0
    mov r4, #1
L6eba8:
    ldr r0, [sp]
    mov r1, r6
    mov r2, r7
    add r3, sp, #4
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r1, r7, r1, sb
    add r10, r1, #0x5000
    str r0, [r10, #0xc68]
    ldrsh r2, [sp, #8]
    add r11, r1, #0x5c00
    mov r1, r8, lsl #0xf
    str r2, [r10, #0xc60]
    ldrsh r12, [sp, #0xa]
    mov r3, r1, lsr #0x10
    mov r1, r4
    str r12, [r10, #0xc64]
    str r5, [r10, #0xc58]
    str r5, [r10, #0xc5c]
    mov r2, r5
    strh r3, [r11, #0x72]
    bl func_ov005_0204f2ac
    ldrh r0, [sp, #0x1a]
    ldrh r2, [sp, #0x18]
    add r1, r7, #1
    add r0, r8, r0
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x18]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #3
    blo L6eba8
    ldr r1, =data_ov005_020c80b4
    mov r6, #0
    mov r0, #0xc
    str r1, [sp, #0x14]
    strh r6, [sp, #4]
    strh r6, [sp, #6]
    strh r0, [sp, #0x18]
    strh r6, [sp, #0x1a]
    mov r7, #0x18
    mov r8, #0xd
    mov r11, #0xc0
    mov r5, #0x54
    mov r4, #0x70
L6ec64:
    mov r0, r6
    mov r1, r11
    mov r2, r8
    add r3, sp, #4
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r1, r8, r1, sb
    add r12, r1, #0x5000
    str r0, [r12, #0xc68]
    ldrsh r2, [sp, #8]
    add lr, r1, #0x5c00
    mov r1, r7, lsl #0xf
    str r2, [r12, #0xc60]
    ldrsh r10, [sp, #0xa]
    mov r3, r1, lsr #0x10
    mov r1, r6
    str r10, [r12, #0xc64]
    str r5, [r12, #0xc58]
    str r4, [r12, #0xc5c]
    mov r2, r6
    strh r3, [lr, #0x72]
    bl func_ov005_0204f2ac
    ldrh r0, [sp, #0x1a]
    ldrh r2, [sp, #0x18]
    add r1, r8, #1
    add r0, r7, r0
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x18]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x10
    blo L6ec64
    ldr r1, =data_ov005_020c80b4
    mov r7, #0
    mov r0, #0xf
    str r1, [sp, #0x14]
    strh r7, [sp, #4]
    strh r7, [sp, #6]
    strh r0, [sp, #0x18]
    strh r7, [sp, #0x1a]
    mov r8, #0x10
    add r11, sp, #4
    mov r5, #0x71
    mov r4, #0x11
    mov r6, #0xc0
L6ed20:
    sub r0, r8, #0x10
    mov r10, r0, lsl #0x10
    mov r0, r7
    mov r1, r6
    mov r2, r8
    mov r3, r11
    mov r10, r10, lsr #0x10
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r2, r8, r1, sb
    add r1, r2, #0x5000
    str r0, [r1, #0xc68]
    ldrsh r3, [sp, #8]
    cmp r8, #0x12
    str r3, [r1, #0xc60]
    ldrsh r3, [sp, #0xa]
    str r3, [r1, #0xc64]
    bhs L6ed88
    mov r3, #6
    mul r3, r10, r3
    add r3, r3, #0x81
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    str r3, [r1, #0xc58]
    str r5, [r1, #0xc5c]
    b L6eda4
L6ed88:
    mov r3, #6
    mul r3, r10, r3
    add r3, r3, #0x87
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    str r3, [r1, #0xc58]
    str r5, [r1, #0xc5c]
L6eda4:
    add r10, r2, #0x5c00
    mov r1, r7
    mov r2, r7
    mov r3, r4
    strh r4, [r10, #0x72]
    bl func_ov005_0204f2ac
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x14
    blo L6ed20
    ldr r1, =data_ov005_020c80b4
    mov r6, #0
    mov r0, #0x19
    str r1, [sp, #0x14]
    strh r6, [sp, #4]
    strh r6, [sp, #6]
    strh r0, [sp, #0x18]
    strh r6, [sp, #0x1a]
    mov r7, #0x36
    mov r8, #0x14
    mov r5, #0xc0
    mov r4, #0x30
    mov r10, #0x1c
L6ee04:
    mov r0, r6
    mov r1, r5
    mov r2, r8
    add r3, sp, #4
    bl func_ov005_0204f1c0
    sub r1, r8, #0x14
    mov r1, r1, lsl #0x10
    mla r2, r8, r10, sb
    mov r12, r1, lsr #0x10
    add r1, r2, #0x5000
    mov r11, #0x58
    str r0, [r1, #0xc68]
    ldrsh r3, [sp, #8]
    mul r11, r12, r11
    str r3, [r1, #0xc60]
    ldrsh r12, [sp, #0xa]
    add r3, r11, #0x10
    mov r3, r3, lsl #0x10
    mov r11, r3, lsr #0x10
    str r12, [r1, #0xc64]
    mov r3, r7, lsl #0xf
    str r11, [r1, #0xc58]
    str r4, [r1, #0xc5c]
    add r2, r2, #0x5c00
    mov r3, r3, lsr #0x10
    strh r3, [r2, #0x72]
    mov r1, r6
    mov r2, r6
    bl func_ov005_0204f2ac
    add r0, r8, #1
    mov r1, r0, lsl #0x10
    ldrh r2, [sp, #0x1a]
    mov r8, r1, lsr #0x10
    cmp r8, #0x17
    add r0, r7, r2
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    blo L6ee04
L6ee9c:
    mov r0, #0
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}