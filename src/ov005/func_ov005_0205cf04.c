#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_02042a68[];
extern u8 data_ov005_020c9740[];
extern u32 func_02006504();
extern u32 func_02008544();
extern u32 func_ov005_02057d38();
extern u32 func_ov005_0205a4a0();
extern u32 func_ov005_0205a670();
asm void func_ov005_0205cf04(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x54
    ldr r2, =data_02042a68
    ldr r1, =data_ov005_020c9740
    ldrh r0, [r2, #0x32]
    ldr r6, [r1]
    ldr r1, =0x0000774c
    ands r3, r0, #1
    add r5, r6, r1
    mov r4, #0
    beq L5d028
    ldrh r0, [r5, #2]
    cmp r0, #1
    bne L5cf88
    add r0, r5, #0x300
    ldrh r0, [r0, #0xe2]
    add r1, sp, #0
    add r0, r5, r0, lsl #1
    add r0, r0, #0x300
    ldrh r0, [r0, #0x58]
    bl func_02008544
    mov r0, #1
    add r2, r5, #0x300
    mov r3, #0x32
    strh r3, [r2, #0xd4]
    mov r1, r0
    add r2, r6, #0x7200
    mov r3, #0x28
    strh r3, [r2, #0x7c]
    bl func_02006504
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L5cf88:
    cmp r0, #2
    addne sp, sp, #0x54
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldrh r0, [r5, #0x2e]
    cmp r0, #0
    bne L5cfd8
    mov r1, #7
    mov r0, #1
    strh r1, [r5, #2]
    mov r2, #0xa
    strh r2, [r5, #2]
    mov r1, r0
    add r2, r5, #0x200
    mov r3, #0x40
    strh r3, [r2, #0x66]
    bl func_02006504
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L5cfd8:
    ldrh r0, [r6, #0xf0]
    cmp r0, #0
    beq L5d010
    mov r2, #0xa
    mov r0, #1
    strh r2, [r5, #2]
    mov r1, r0
    add r2, r5, #0x200
    mov r3, #0x40
    strh r3, [r2, #0x66]
    bl func_02006504
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L5d010:
    mov r0, #1
    mov r1, #3
    bl func_02006504
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L5d028:
    ands r1, r0, #2
    beq L5d0d0
    ldrh r0, [r5, #2]
    cmp r0, #1
    bne L5d070
    add r0, r6, #0x4300
    mov r1, #2
    strh r1, [r0, #0x3e]
    mov r2, #0x46
    strh r2, [r0, #0x32]
    add r2, r6, #0x7200
    mov r3, #6
    mov r0, #1
    strh r3, [r2, #0x7c]
    bl func_02006504
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L5d070:
    cmp r0, #2
    bne L5d0a0
    mov r0, #1
    strh r0, [r5, #2]
    mov r1, #3
    strh r1, [r5, #2]
    mov r1, #2
    strh r4, [r6, #0xf4]
    bl func_02006504
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L5d0a0:
    cmp r0, #8
    addne sp, sp, #0x54
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    mov r2, #9
    mov r0, #1
    mov r1, #2
    strh r2, [r5, #2]
    bl func_02006504
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L5d0d0:
    ldrh r2, [r2, #0x30]
    ands r1, r2, #0x40
    beq L5d1ac
    ldrh r1, [r5, #2]
    cmp r1, #1
    bne L5d18c
    ands r0, r0, #0x40
    addeq sp, sp, #0x54
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    add r1, r5, #0x300
    ldrh r0, [r1, #0xe0]
    cmp r0, #0
    bne L5d164
    add r0, r6, #0x7200
    mov r2, #7
    strh r2, [r0, #0x7c]
    ldrh r1, [r1, #0xd8]
    mov r0, r4
    mov r2, #1
    sub r1, r1, #1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov005_0205a4a0
    add r3, r5, #0x300
    ldrh r1, [r3, #0xe2]
    cmp r0, r1
    beq L5d164
    add r2, r6, #0x7200
    mov r1, #0xa
    strh r1, [r2, #0xa8]
    mov r1, r4
    strh r1, [r2, #0xaa]
    mov r4, #1
    strh r0, [r3, #0xe2]
    mov r0, r4
    bl func_02006504
L5d164:
    cmp r4, #0
    beq L5d174
    mov r0, #0
    bl func_ov005_0205a670
L5d174:
    add r0, r6, #0x7200
    mov r1, #0x14
    strh r1, [r0, #0x7c]
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L5d18c:
    cmp r1, #8
    addeq r0, r5, #0x200
    moveq r1, #1
    streqh r1, [r0, #0x62]
    streqh r1, [r0, #0x64]
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L5d1ac:
    ands r1, r2, #0x80
    beq L5d2a0
    ldrh r1, [r5, #2]
    cmp r1, #1
    bne L5d274
    ands r0, r0, #0x80
    addeq sp, sp, #0x54
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    add r1, r5, #0x300
    ldrh r0, [r1, #0xe0]
    cmp r0, #0
    bne L5d23c
    add r0, r6, #0x7200
    mov r2, #7
    strh r2, [r0, #0x7c]
    ldrh r1, [r1, #0xd8]
    mov r0, r4
    mov r2, r4
    sub r1, r1, #1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov005_0205a4a0
    add r3, r5, #0x300
    ldrh r1, [r3, #0xe2]
    cmp r0, r1
    beq L5d23c
    add r2, r6, #0x7200
    mov r1, #0xa
    strh r1, [r2, #0xa8]
    mov r1, r4
    strh r1, [r2, #0xaa]
    mov r4, #1
    strh r0, [r3, #0xe2]
    mov r0, r4
    bl func_02006504
L5d23c:
    cmp r4, #0
    beq L5d250
    mov r0, #1
    bl func_ov005_0205a670
    b L5d25c
L5d250:
    mov r0, #1
    mov r1, #3
    bl func_02006504
L5d25c:
    add r0, r6, #0x7200
    mov r1, #0x14
    strh r1, [r0, #0x7c]
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L5d274:
    cmp r1, #8
    addne sp, sp, #0x54
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    add r1, r6, #0x100
    ldrh r0, [r1, #0x34]
    ldrh r1, [r1, #0x36]
    bl func_ov005_02057d38
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L5d2a0:
    ands r1, r2, #0x10
    beq L5d418
    ldrh r1, [r5, #2]
    cmp r1, #1
    bne L5d3bc
    add r0, r5, #0x300
    ldrh r1, [r0, #0xe2]
    add r1, r5, r1, lsl #1
    add r1, r1, #0x400
    ldrsh r1, [r1, #4]
    cmp r1, #1
    ble L5d33c
    ldrh r1, [r0, #0xd6]
    add r4, r5, #0x330
    mov r2, r1, lsl #1
    ldrh r1, [r4, r2]
    add r1, r1, #1
    strh r1, [r4, r2]
    ldrh r1, [r0, #0xe2]
    ldrh r2, [r0, #0xd6]
    add r0, r5, r1, lsl #1
    mov r7, r2, lsl #1
    add r1, r0, #0x400
    ldrh r0, [r4, r7]
    ldrsh r1, [r1, #4]
    bl _s32_div_f
    strh r1, [r4, r7]
    add r0, r5, #0x300
    mov r1, #0
    strh r1, [r0, #0xde]
    mov r2, #0x40
    strh r2, [r0, #0xe0]
    add r2, r6, #0x7200
    mov r0, #0xa
    strh r0, [r2, #0xa8]
    mov r0, #1
    strh r1, [r2, #0xaa]
    bl func_02006504
    b L5d348
L5d33c:
    mov r0, #1
    mov r1, #3
    bl func_02006504
L5d348:
    add r0, r5, #0x300
    ldrh r0, [r0, #0xe2]
    add r0, r5, r0, lsl #1
    add r0, r0, #0x400
    ldrsh r0, [r0, #4]
    cmp r0, #3
    addgt r0, r6, #0x7200
    movgt r1, #0x14
    strgth r1, [r0, #0x7c]
    addgt sp, sp, #0x54
    ldmgtia sp!, {r4, r5, r6, r7, lr}
    bxgt lr
    cmp r0, #3
    addeq r0, r6, #0x7200
    moveq r1, #0x1b
    streqh r1, [r0, #0x7c]
    addeq sp, sp, #0x54
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    cmp r0, #2
    addeq r0, r6, #0x7200
    moveq r1, #0x23
    streqh r1, [r0, #0x7c]
    addne r0, r6, #0x7200
    movne r1, #0x1e
    strneh r1, [r0, #0x7c]
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L5d3bc:
    cmp r1, #2
    addne sp, sp, #0x54
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ands r0, r0, #0x10
    addeq sp, sp, #0x54
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    ldrh r0, [r5, #0x2e]
    mov r1, #0
    cmp r0, #0
    moveq r0, #1
    streqh r0, [r5, #0x2e]
    strneh r4, [r5, #0x2e]
    ldrh r0, [r6, #0xf0]
    cmp r0, #0
    moveq r0, #0
    streqh r0, [r5, #0x2e]
    mov r0, #1
    bl func_02006504
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L5d418:
    ands r1, r2, #0x20
    addeq sp, sp, #0x54
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    ldrh r1, [r5, #2]
    cmp r1, #1
    bne L5d55c
    add r0, r5, #0x300
    ldrh r1, [r0, #0xe2]
    add r1, r5, r1, lsl #1
    add r1, r1, #0x400
    ldrsh r3, [r1, #4]
    cmp r3, #1
    ble L5d4dc
    ldrh r2, [r0, #0xd6]
    add r4, r5, #0x330
    add r0, r5, r2, lsl #1
    add r0, r0, #0x300
    ldrh r1, [r0, #0x30]
    mov r2, r2, lsl #1
    cmp r1, #0
    addne r1, r5, #0x330
    ldrneh r0, [r1, r2]
    subne r0, r0, #1
    strneh r0, [r1, r2]
    subeq r1, r3, #1
    streqh r1, [r0, #0x30]
    add r0, r5, #0x300
    ldrh r2, [r0, #0xd6]
    ldrh r1, [r0, #0xe2]
    mov r7, r2, lsl #1
    add r0, r5, r1, lsl #1
    add r1, r0, #0x400
    ldrh r0, [r4, r7]
    ldrsh r1, [r1, #4]
    bl _s32_div_f
    strh r1, [r4, r7]
    add r1, r5, #0x300
    mov r0, #1
    strh r0, [r1, #0xde]
    mov r2, #0x40
    strh r2, [r1, #0xe0]
    add r2, r6, #0x7200
    mov r1, #0xa
    strh r1, [r2, #0xa8]
    mov r1, #0
    strh r1, [r2, #0xaa]
    bl func_02006504
    b L5d4e8
L5d4dc:
    mov r0, #1
    mov r1, #3
    bl func_02006504
L5d4e8:
    add r0, r5, #0x300
    ldrh r0, [r0, #0xe2]
    add r0, r5, r0, lsl #1
    add r0, r0, #0x400
    ldrsh r0, [r0, #4]
    cmp r0, #3
    addgt r0, r6, #0x7200
    movgt r1, #0x14
    strgth r1, [r0, #0x7c]
    addgt sp, sp, #0x54
    ldmgtia sp!, {r4, r5, r6, r7, lr}
    bxgt lr
    cmp r0, #3
    addeq r0, r6, #0x7200
    moveq r1, #0x1b
    streqh r1, [r0, #0x7c]
    addeq sp, sp, #0x54
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    cmp r0, #2
    addeq r0, r6, #0x7200
    moveq r1, #0x23
    streqh r1, [r0, #0x7c]
    addne r0, r6, #0x7200
    movne r1, #0x1e
    strneh r1, [r0, #0x7c]
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L5d55c:
    cmp r1, #2
    addne sp, sp, #0x54
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ands r0, r0, #0x20
    addeq sp, sp, #0x54
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    ldrh r0, [r5, #0x2e]
    mov r1, #0
    cmp r0, #0
    moveq r0, #1
    streqh r0, [r5, #0x2e]
    strneh r4, [r5, #0x2e]
    ldrh r0, [r6, #0xf0]
    cmp r0, #0
    moveq r0, #0
    streqh r0, [r5, #0x2e]
    mov r0, #1
    bl func_02006504
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}