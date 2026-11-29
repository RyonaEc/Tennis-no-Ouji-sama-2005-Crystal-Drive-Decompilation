#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02023e58();
asm void func_ov003_02051258(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    ldr r2, =data_ov003_020eb724
    ldr r3, =data_ov003_020eb720
    ldr r4, [r2]
    ldr r2, =0x00019180
    mov r8, #0
    movs r11, r0
    ldr r10, [r3]
    mov r7, r8
    add r6, r4, r2
    addeq sp, sp, #0x1c
    moveq r0, r8
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov sb, r8
    mov r5, r1, lsl #6
    str r8, [sp, #0x14]
    str r8, [sp, #8]
    str r8, [sp, #0x10]
    str r8, [sp]
    str r8, [sp, #0x18]
    mov r0, #1
    str r0, [sp, #0xc]
    mov r0, #4
    str r0, [sp, #4]
    mov r4, #0x80
L512c4:
    add r0, r10, #0x200
    ldrh r0, [r0, #0x6e]
    cmp r0, #0
    bne L51324
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #1
    bhi L51300
    add r0, r10, sb, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0xd4]
    cmp r0, #5
    ldrlo r8, [sp]
    ldrhs r8, [sp, #4]
    b L51324
L51300:
    cmp sb, #3
    ldrlo r7, [sp, #8]
    ldrhs r7, [sp, #0xc]
    add r0, r10, r7, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0xd4]
    cmp r0, #5
    ldrlo r8, [sp, #0x10]
    ldrhs r8, [sp, #4]
L51324:
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #1
    bhi L513b0
    cmp sb, #4
    bhs L51358
    add r1, sb, r8
    mov r0, #0x180
    mla r0, r1, r0, r11
    add r1, r5, sb, lsl #7
    mov r2, r4
    bl func_02023e58
    b L51428
L51358:
    cmp sb, #4
    ldr r1, [sp, #0x14]
    bne L51380
    add r0, r10, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #0
    subne r0, r0, #1
    movne r0, r0, lsl #0x10
    movne r1, r0, lsr #0x10
    b L51398
L51380:
    add r0, r10, #0x200
    ldrh r0, [r0, #0xa2]
    cmp r0, #0
    subne r0, r0, #1
    movne r0, r0, lsl #0x10
    movne r1, r0, lsr #0x10
L51398:
    mov r0, #0x1c0
    mla r0, r1, r0, r6
    add r1, r5, sb, lsl #7
    mov r2, r4
    bl func_02023e58
    b L51428
L513b0:
    cmp sb, #6
    bhs L513d4
    add r1, r7, r8
    mov r0, #0x180
    mla r0, r1, r0, r11
    add r1, r5, sb, lsl #7
    mov r2, r4
    bl func_02023e58
    b L51428
L513d4:
    cmp sb, #6
    ldr r1, [sp, #0x18]
    bne L513fc
    add r0, r10, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #0
    subne r0, r0, #1
    movne r0, r0, lsl #0x10
    movne r1, r0, lsr #0x10
    b L51414
L513fc:
    add r0, r10, #0x200
    ldrh r0, [r0, #0xa2]
    cmp r0, #0
    subne r0, r0, #1
    movne r0, r0, lsl #0x10
    movne r1, r0, lsr #0x10
L51414:
    mov r0, #0x1c0
    mla r0, r1, r0, r6
    add r1, r5, sb, lsl #7
    mov r2, r4
    bl func_02023e58
L51428:
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #8
    blo L512c4
    mov r0, #0
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}