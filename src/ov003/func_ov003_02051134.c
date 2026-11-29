#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02023e58();
asm void func_ov003_02051134(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r2, =data_ov003_020eb724
    ldr r3, =data_ov003_020eb720
    ldr r4, [r2]
    ldr r2, =0x00019180
    movs r10, r0
    mov r7, #0
    ldr sb, [r3]
    add r6, r4, r2
    addeq sp, sp, #0xc
    moveq r0, r7
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r8, r7
    mov r5, r1, lsl #6
    str r7, [sp]
    str r7, [sp, #4]
    mov r11, #4
    mov r4, #0x80
L51184:
    add r0, sb, #0x200
    ldrh r0, [r0, #0x6e]
    cmp r0, #0
    bne L511ac
    add r0, sb, r8, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0xd4]
    cmp r0, #5
    ldrlo r7, [sp]
    movhs r7, r11
L511ac:
    cmp r8, #4
    bhs L511d0
    add r1, r8, r7
    mov r0, #0x180
    mla r0, r1, r0, r10
    mov r2, r4
    add r1, r5, r8, lsl #7
    bl func_02023e58
    b L51228
L511d0:
    ldr r1, [sp, #4]
    cmp r8, #4
    bne L511f8
    add r0, sb, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #0
    subne r0, r0, #1
    movne r0, r0, lsl #0x10
    movne r1, r0, lsr #0x10
    b L51214
L511f8:
    add r0, sb, #0x200
    ldrh r2, [r0, #0x9c]
    cmp r2, #0
    ldrneh r0, [r0, #0xa2]
    subne r0, r0, #1
    movne r0, r0, lsl #0x10
    movne r1, r0, lsr #0x10
L51214:
    mov r0, #0x1c0
    mla r0, r1, r0, r6
    mov r2, r4
    add r1, r5, r8, lsl #7
    bl func_02023e58
L51228:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #6
    blo L51184
    mov r0, #0
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}