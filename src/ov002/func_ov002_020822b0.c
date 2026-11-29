#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_02060cc8();
extern u32 func_ov002_0206efa8();
extern u32 func_ov002_02082c30();
asm void func_ov002_020822b0(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r1, =data_ov002_02102070
    ldr r2, =0x000036ac
    ldr r5, [r1]
    mov r1, #0
    strb r1, [r5, #0x103]
    strh r0, [r5, #6]
    cmp r0, #0xe
    add r4, r5, r2
    addls pc, pc, r0, lsl #2
    b L827b0
    b L827b0
    b L827b0
    b L827b0
    b L827b0
    b L8231c
    b L8235c
    b L82478
    b L827a4
    b L827b0
    b L827b0
    b L824e4
    b L82610
    b L827a4
    b L8269c
    b L82734
L8231c:
    ldr r0, [r4, #0x20]
    ands r0, r0, #1
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
    mov r0, r1
    mov r1, #5
    mov r2, #0x100
    bl func_ov002_02082c30
    add r1, r4, #0x20
    ldr r0, [r1]
    add sp, sp, #4
    bic r0, r0, #1
    str r0, [r1]
    ldmia sp!, {r4, r5, lr}
    bx lr
L8235c:
    ldr r0, [r4, #0x20]
    ands r0, r0, #2
    beq L82388
    mov r0, r1
    mov r1, #6
    mov r2, #0x100
    bl func_ov002_02082c30
    add r1, r4, #0x20
    ldr r0, [r1]
    bic r0, r0, #0x7e
    str r0, [r1]
L82388:
    ldr r0, [r4, #0x20]
    ands r0, r0, #4
    beq L823b4
    mov r0, #0
    mov r1, #7
    mov r2, #0x100
    bl func_ov002_02082c30
    add r1, r4, #0x20
    ldr r0, [r1]
    bic r0, r0, #0x7e
    str r0, [r1]
L823b4:
    ldr r0, [r4, #0x20]
    ands r0, r0, #8
    beq L823e0
    mov r0, #0
    mov r1, #8
    mov r2, #0x100
    bl func_ov002_02082c30
    add r1, r4, #0x20
    ldr r0, [r1]
    bic r0, r0, #0x7e
    str r0, [r1]
L823e0:
    ldr r0, [r4, #0x20]
    ands r0, r0, #0x10
    beq L8240c
    mov r0, #0
    mov r1, #9
    mov r2, #0x100
    bl func_ov002_02082c30
    add r1, r4, #0x20
    ldr r0, [r1]
    bic r0, r0, #0x7e
    str r0, [r1]
L8240c:
    ldr r0, [r4, #0x20]
    ands r0, r0, #0x20
    beq L82438
    mov r0, #0
    mov r1, #0xa
    mov r2, #0x100
    bl func_ov002_02082c30
    add r1, r4, #0x20
    ldr r0, [r1]
    bic r0, r0, #0x7e
    str r0, [r1]
L82438:
    ldr r0, [r4, #0x20]
    ands r0, r0, #0x40
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
    mov r0, #0
    mov r1, #0xb
    mov r2, #0x100
    bl func_ov002_02082c30
    add r1, r4, #0x20
    ldr r0, [r1]
    add sp, sp, #4
    bic r0, r0, #0x7e
    str r0, [r1]
    ldmia sp!, {r4, r5, lr}
    bx lr
L82478:
    ldr r0, [r4, #0x20]
    ands r0, r0, #0x80
    beq L824a4
    mov r0, r1
    mov r1, #0xc
    mov r2, #0x100
    bl func_ov002_02082c30
    add r1, r4, #0x20
    ldr r0, [r1]
    bic r0, r0, #0x180
    str r0, [r1]
L824a4:
    ldr r0, [r4, #0x20]
    ands r0, r0, #0x100
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
    mov r0, #0
    mov r1, #0xd
    mov r2, #0x100
    bl func_ov002_02082c30
    add r1, r4, #0x20
    ldr r0, [r1]
    add sp, sp, #4
    bic r0, r0, #0x180
    str r0, [r1]
    ldmia sp!, {r4, r5, lr}
    bx lr
L824e4:
    ldr r0, [r4, #0x20]
    ands r0, r0, #0x200
    beq L82510
    mov r0, r1
    mov r1, #0xe
    mov r2, #0x100
    bl func_ov002_02082c30
    add r1, r4, #0x20
    ldr r0, [r1]
    bic r0, r0, #0x7e00
    str r0, [r1]
L82510:
    ldr r0, [r4, #0x20]
    ands r0, r0, #0x400
    beq L8253c
    mov r0, #0
    mov r1, #0xf
    mov r2, #0x100
    bl func_ov002_02082c30
    add r1, r4, #0x20
    ldr r0, [r1]
    bic r0, r0, #0x7e00
    str r0, [r1]
L8253c:
    ldr r0, [r4, #0x20]
    ands r0, r0, #0x800
    beq L82568
    mov r0, #0
    mov r1, #0x10
    mov r2, #0x100
    bl func_ov002_02082c30
    add r1, r4, #0x20
    ldr r0, [r1]
    bic r0, r0, #0x7e00
    str r0, [r1]
L82568:
    ldr r0, [r4, #0x20]
    ands r0, r0, #0x1000
    beq L8259c
    mov r0, #0
    mov r1, #0x11
    mov r2, #0x100
    bl func_ov002_02082c30
    add r2, r4, #0x20
    ldr r1, [r2]
    mov r0, #1
    bic r1, r1, #0x7e00
    str r1, [r2]
    bl func_ov002_0206efa8
L8259c:
    ldr r0, [r4, #0x20]
    ands r0, r0, #0x2000
    beq L825d0
    mov r0, #0
    mov r1, #0x12
    mov r2, #0x100
    bl func_ov002_02082c30
    add r2, r4, #0x20
    ldr r1, [r2]
    mov r0, #2
    bic r1, r1, #0x7e00
    str r1, [r2]
    bl func_ov002_0206efa8
L825d0:
    ldr r0, [r4, #0x20]
    ands r0, r0, #0x4000
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
    mov r0, #0
    mov r1, #0x13
    mov r2, #0x100
    bl func_ov002_02082c30
    add r1, r4, #0x20
    ldr r0, [r1]
    add sp, sp, #4
    bic r0, r0, #0x7e00
    str r0, [r1]
    ldmia sp!, {r4, r5, lr}
    bx lr
L82610:
    ldr r0, [r4, #0x20]
    ands r0, r0, #0x8000
    beq L8264c
    ldrb r0, [r5, #0x131]
    mov r1, #0x14
    mov r2, #0x100
    bl func_ov002_02082c30
    add r2, r4, #0x20
    ldr r1, [r2]
    mov r0, #3
    bic r1, r1, #0x18000
    str r1, [r2]
    bl func_ov002_0206efa8
    mov r0, #1
    bl func_ov002_02060cc8
L8264c:
    ldr r0, [r4, #0x20]
    ands r0, r0, #0x10000
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
    ldrb r0, [r5, #0x131]
    mov r1, #0x15
    mov r2, #0x100
    bl func_ov002_02082c30
    add r2, r4, #0x20
    ldr r1, [r2]
    mov r0, #4
    bic r1, r1, #0x18000
    str r1, [r2]
    bl func_ov002_0206efa8
    mov r0, #2
    bl func_ov002_02060cc8
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L8269c:
    ldr r0, [r4, #0x20]
    ands r0, r0, #0x20000
    beq L826c8
    mov r0, r1
    mov r1, #0x16
    mov r2, #0x100
    bl func_ov002_02082c30
    add r1, r4, #0x20
    ldr r0, [r1]
    bic r0, r0, #0xe0000
    str r0, [r1]
L826c8:
    ldr r0, [r4, #0x20]
    ands r0, r0, #0x40000
    beq L826f4
    mov r0, #0
    mov r1, #0x17
    mov r2, #0x100
    bl func_ov002_02082c30
    add r1, r4, #0x20
    ldr r0, [r1]
    bic r0, r0, #0xe0000
    str r0, [r1]
L826f4:
    ldr r0, [r4, #0x20]
    ands r0, r0, #0x80000
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
    mov r0, #0
    mov r1, #0x18
    mov r2, #0x100
    bl func_ov002_02082c30
    add r1, r4, #0x20
    ldr r0, [r1]
    add sp, sp, #4
    bic r0, r0, #0xe0000
    str r0, [r1]
    ldmia sp!, {r4, r5, lr}
    bx lr
L82734:
    ldr r0, [r4, #0x20]
    ands r0, r0, #0x100000
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
    ldrb r0, [r4, #0x25]
    cmp r0, #0
    bne L82768
    ldrb r0, [r5, #0x131]
    mov r1, #0x19
    mov r2, #0x100
    bl func_ov002_02082c30
    b L82778
L82768:
    ldrb r0, [r4, #0x26]
    mov r1, #0x19
    mov r2, #0x100
    bl func_ov002_02082c30
L82778:
    add r2, r4, #0x20
    ldr r1, [r2]
    mov r0, #5
    bic r1, r1, #0x100000
    str r1, [r2]
    bl func_ov002_0206efa8
    mov r0, #3
    bl func_ov002_02060cc8
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L827a4:
    mov r0, r1
    mov r2, r1
    bl func_ov002_02082c30
L827b0:
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}