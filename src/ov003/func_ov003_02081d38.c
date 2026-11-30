#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_0200880c();
extern u32 func_02008c60();
extern u32 func_0200ffa8();
extern u32 func_ov003_02080fbc();
asm void func_ov003_02081d38(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x54
    mov r7, r0
    ldr r0, =data_ov003_020eb720
    ldrh r4, [r7]
    ldr r6, [r0]
    ldr r0, =0x0000b8dc
    cmp r4, #9
    add r5, r6, r0
    bne L81e98
    add r0, r5, #0x200
    ldrh r0, [r0, #0x24]
    add r1, sp, #0
    add r0, r5, r0, lsl #1
    ldrh r0, [r0, #0xe0]
    bl func_0200880c
    ldrh r0, [sp]
    cmp r0, #0
    beq L81dbc
    cmp r0, #0
    mov r12, #0
    bls L81dbc
    add r3, sp, #0
L81d94:
    add r0, r3, r12, lsl #1
    ldrh r2, [r0, #2]
    add r1, r5, r12, lsl #1
    add r0, r12, #1
    strh r2, [r1, #0xa0]
    ldrh r1, [sp]
    mov r0, r0, lsl #0x10
    mov r12, r0, lsr #0x10
    cmp r12, r1
    blo L81d94
L81dbc:
    add r0, r6, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #1
    bhi L81e5c
    add r0, r5, #0x200
    ldrh r1, [r0, #0x1e]
    ldr r0, =0x0000fffc
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L81dfc
    mov r0, #1
    mov r1, #0
    bl func_ov003_02080fbc
    b L81e98
L81dfc:
    mov r0, #0
    mov r1, r0
    bl func_ov003_02080fbc
    bl func_02008c60
    cmp r0, #0
    bne L81e98
    add r0, r6, #0x300
    ldrh r1, [r0, #0x50]
    cmp r1, #0
    bne L81e98
    ldrh r0, [r0, #0x52]
    cmp r0, #1
    bne L81e98
    add r0, r5, #0x200
    ldrh r0, [r0, #0x1e]
    cmp r0, #1
    bne L81e98
    add r0, r5, #0x100
    ldrh r0, [r0, #0x12]
    add r0, r5, r0, lsl #1
    ldrh r0, [r0, #0xa0]
    bl func_0200ffa8
    strb r0, [r6, #0x179]
    b L81e98
L81e5c:
    add r0, r5, #0x200
    ldrh r1, [r0, #0x1e]
    ldr r0, =0x0000fffa
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L81e8c
    mov r0, #1
    mov r1, #0
    bl func_ov003_02080fbc
    b L81e98
L81e8c:
    mov r0, #0
    mov r1, r0
    bl func_ov003_02080fbc
L81e98:
    cmp r4, #0
    subne r0, r4, #1
    movne r0, r0, lsl #0x10
    movne r4, r0, lsr #0x10
    strh r4, [r7]
    mov r0, #0
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}