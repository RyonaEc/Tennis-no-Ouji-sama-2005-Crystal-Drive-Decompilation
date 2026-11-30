#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov003_020eb720[];
extern u32 func_02008c28();
asm void func_ov003_020855dc(void)
{
    stmdb sp!, {r4, lr}
    ldr r1, =data_ov003_020eb720
    ldr r0, =0x0000b8dc
    ldr r4, [r1]
    add r1, r4, #0x300
    ldrh r1, [r1, #0x52]
    add r0, r4, r0
    cmp r1, #1
    bhi L8562c
    add r0, r0, #0x200
    ldrh r0, [r0, #0x1e]
    ldr r2, =0x0000fffc
    add r2, r0, r2
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    cmp r2, #1
    bhi L85654
    mov r0, #1
    ldmia sp!, {r4, lr}
    bx lr
L8562c:
    add r0, r0, #0x200
    ldrh r0, [r0, #0x1e]
    ldr r2, =0x0000fffa
    add r2, r0, r2
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    cmp r2, #1
    movls r0, #1
    ldmlsia sp!, {r4, lr}
    bxls lr
L85654:
    add r2, r4, #0x300
    ldrh r2, [r2, #0x50]
    cmp r2, #0
    bne L856d8
    cmp r1, #0
    moveq r0, #1
    ldmeqia sp!, {r4, lr}
    bxeq lr
    cmp r1, #1
    bne L8569c
    cmp r0, #0
    moveq r0, #1
    ldmeqia sp!, {r4, lr}
    bxeq lr
    cmp r0, #1
    moveq r0, #1
    ldmeqia sp!, {r4, lr}
    bxeq lr
L8569c:
    cmp r1, #2
    moveq r0, #1
    ldmeqia sp!, {r4, lr}
    bxeq lr
    cmp r1, #3
    moveq r0, #1
    ldmeqia sp!, {r4, lr}
    bxeq lr
    add r1, r4, #0x200
    ldrh r1, [r1, #0x6c]
    cmp r0, r1
    bne L8571c
    mov r0, #1
    ldmia sp!, {r4, lr}
    bx lr
L856d8:
    cmp r1, #2
    moveq r0, #1
    ldmeqia sp!, {r4, lr}
    bxeq lr
    cmp r1, #3
    moveq r0, #1
    ldmeqia sp!, {r4, lr}
    bxeq lr
    add r1, r4, #0x200
    ldrh r1, [r1, #0x6c]
    cmp r0, r1
    bne L8571c
    bl func_02008c28
    cmp r0, #0
    moveq r0, #1
    ldmeqia sp!, {r4, lr}
    bxeq lr
L8571c:
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x30]
    ands r0, r0, #1
    beq L85750
    add r0, r4, #0x8700
    ldrh r1, [r0, #4]
    cmp r1, #0
    movne r0, #0
    moveq r1, #0
    streqh r1, [r0, #4]
    moveq r0, #1
    ldmia sp!, {r4, lr}
    bx lr
L85750:
    add r0, r4, #0x8700
    mov r1, #0
    strh r1, [r0, #4]
    mov r0, #1
    ldmia sp!, {r4, lr}
    bx lr
}