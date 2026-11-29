#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0208102c();
asm void func_ov002_02080194(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    ldr r2, =data_ov002_02102070
    mov r1, #0x158
    ldr r2, [r2]
    mla r1, r0, r1, r2
    ldrb r1, [r1, #0x2e6]
    add r0, r2, #0x1000
    ldr r2, [r0, #0x8f4]
    mov r0, r1, lsr #1
    cmp r2, #0xb5
    and r0, r0, #0xff
    bhi L8030c
    cmp r2, #0xb5
    bhs L80428
    cmp r2, #0x4a
    bhi L80294
    cmp r2, #0x4a
    bhs L80428
    cmp r2, #0x3b
    bhi L8025c
    cmp r2, #0x33
    blo L80214
    cmp r2, #0x33
    beq L80428
    cmp r2, #0x34
    beq L80428
    cmp r2, #0x3b
    beq L80428
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L80214:
    cmp r2, #2
    bhi L80248
    cmp r2, #1
    addlo sp, sp, #4
    ldmloia sp!, {lr}
    bxlo lr
    cmp r2, #1
    beq L80428
    cmp r2, #2
    beq L80428
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L80248:
    cmp r2, #0x32
    beq L80428
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L8025c:
    cmp r2, #0x45
    bhi L80280
    cmp r2, #0x45
    bhs L80428
    cmp r2, #0x3f
    beq L80428
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L80280:
    cmp r2, #0x49
    beq L80428
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L80294:
    cmp r2, #0x7f
    bhi L802d4
    cmp r2, #0x7f
    bhs L80428
    cmp r2, #0x4b
    bhi L802c0
    cmp r2, #0x4b
    beq L80428
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L802c0:
    cmp r2, #0x77
    beq L80428
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L802d4:
    cmp r2, #0xa4
    bhi L802f8
    cmp r2, #0xa4
    bhs L80428
    cmp r2, #0x8e
    beq L80428
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L802f8:
    cmp r2, #0xa5
    beq L80428
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L8030c:
    ldr r1, =0x00000102
    cmp r2, r1
    bhi L8039c
    cmp r2, r1
    bhs L80428
    cmp r2, #0xbd
    bhi L80360
    cmp r2, #0xbd
    bhs L80428
    cmp r2, #0xb6
    bhi L8034c
    cmp r2, #0xb6
    beq L80428
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L8034c:
    cmp r2, #0xb7
    beq L80428
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L80360:
    cmp r2, #0xe7
    bhi L80384
    cmp r2, #0xe7
    bhs L80428
    cmp r2, #0xe2
    beq L80428
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L80384:
    ldr r1, =0x00000101
    cmp r2, r1
    beq L80428
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L8039c:
    ldr r1, =0x00000119
    cmp r2, r1
    bhi L803e8
    cmp r2, r1
    bhs L80428
    ldr r1, =0x00000103
    cmp r2, r1
    bhi L803d0
    cmp r2, r1
    beq L80428
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L803d0:
    ldr r1, =0x00000109
    cmp r2, r1
    beq L80428
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L803e8:
    ldr r1, =0x00000151
    cmp r2, r1
    bhi L80414
    cmp r2, r1
    bhs L80428
    ldr r1, =0x0000011a
    cmp r2, r1
    beq L80428
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L80414:
    ldr r1, =0x0000016f
    cmp r2, r1
    addne sp, sp, #4
    ldmneia sp!, {lr}
    bxne lr
L80428:
    mov r1, #0x460000
    bl func_ov002_0208102c
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}