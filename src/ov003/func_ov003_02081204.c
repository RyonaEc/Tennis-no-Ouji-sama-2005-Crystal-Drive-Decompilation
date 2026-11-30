#include "types.h"

extern u8 data_ov003_020eb720[];
asm void func_ov003_02081204(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    ldr r12, =data_ov003_020eb720
    ldr r3, =0x0000b8dc
    ldr r4, [r12]
    cmp r0, #0
    add lr, r4, r3
    add r0, lr, #0x200
    ldrh r3, [r0, #0x24]
    mov r12, #0
    mov r0, r3
    bne L812e8
    cmp r2, #0
    bne L81294
    mov r7, r12
    mov r6, r12
    mov r5, #0xb
    mov r4, #1
L8124c:
    cmp r0, r1
    addlo r0, r0, #1
    movlo r0, r0, lsl #0x10
    movlo r0, r0, lsr #0x10
    movhs r0, r6
    add r2, lr, r0, lsl #1
    ldrh r2, [r2, #0xe0]
    cmp r2, #8
    movlo r7, r5
    movlo r12, r4
    cmp r7, r1
    movhs r7, r5
    add r2, r7, #1
    mov r2, r2, lsl #0x10
    mov r7, r2, lsr #0x10
    cmp r7, #0xb
    blo L8124c
    b L813a8
L81294:
    mov r6, r12
    mov r5, #0xb
    mov r4, #1
L812a0:
    cmp r0, #0
    subne r0, r0, #1
    movne r0, r0, lsl #0x10
    movne r0, r0, lsr #0x10
    moveq r0, r1
    add r2, lr, r0, lsl #1
    ldrh r2, [r2, #0xe0]
    cmp r2, #8
    movlo r6, r5
    movlo r12, r4
    cmp r6, r1
    movhs r6, r5
    add r2, r6, #1
    mov r2, r2, lsl #0x10
    mov r6, r2, lsr #0x10
    cmp r6, #0xb
    blo L812a0
    b L813a8
L812e8:
    cmp r2, #0
    bne L81350
    mov r7, r12
    mov r6, r12
    mov r5, #0xb
    mov r4, #1
L81300:
    cmp r0, r1
    addlo r0, r0, #1
    movlo r0, r0, lsl #0x10
    movlo r0, r0, lsr #0x10
    movhs r0, r6
    add r2, lr, r0, lsl #1
    ldrh r2, [r2, #0xe0]
    cmp r2, #8
    blo L81330
    cmp r2, #0xa
    movls r7, r5
    movls r12, r4
L81330:
    cmp r7, r1
    movhs r7, r5
    add r2, r7, #1
    mov r2, r2, lsl #0x10
    mov r7, r2, lsr #0x10
    cmp r7, #0xb
    blo L81300
    b L813a8
L81350:
    mov r6, r12
    mov r5, #0xb
    mov r4, #1
L8135c:
    cmp r0, #0
    subne r0, r0, #1
    movne r0, r0, lsl #0x10
    movne r0, r0, lsr #0x10
    moveq r0, r1
    add r2, lr, r0, lsl #1
    ldrh r2, [r2, #0xe0]
    cmp r2, #8
    blo L8138c
    cmp r2, #0xa
    movls r6, r5
    movls r12, r4
L8138c:
    cmp r6, r1
    movhs r6, r5
    add r2, r6, #1
    mov r2, r2, lsl #0x10
    mov r6, r2, lsr #0x10
    cmp r6, #0xb
    blo L8135c
L813a8:
    cmp r12, #0
    moveq r0, r3
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}