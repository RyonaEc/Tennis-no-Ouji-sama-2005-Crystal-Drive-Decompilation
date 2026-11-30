#include "types.h"

extern u8 data_02042a68[];
extern u32 func_020101d0();
extern u32 func_02012ed4();
asm void func_0200ec74(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    cmp r0, #3
    mov r5, #0
    addls pc, pc, r0, lsl #2
    b L0ee24
    b L0ec9c
    b L0ed54
    b L0ed54
    b L0ed54
L0ec9c:
    mov r0, #7
    bl func_020101d0
    cmp r0, #0
    mov r0, #8
    orrne r5, r5, #1
    bl func_020101d0
    cmp r0, #0
    ldrne r0, =0x00001002
    orrne r5, r5, r0
    mov r0, #9
    bl func_020101d0
    cmp r0, #0
    orrne r5, r5, #4
    mov r0, #0xa
    bl func_020101d0
    cmp r0, #0
    orrne r5, r5, #8
    mov r0, #0xd
    bl func_020101d0
    cmp r0, #0
    orrne r5, r5, #0x10
    mov r0, #0xe
    bl func_020101d0
    cmp r0, #0
    orrne r5, r5, #0x20
    mov r0, #0x10
    bl func_020101d0
    cmp r0, #0
    orrne r5, r5, #0x40
    mov r0, #0x11
    bl func_020101d0
    cmp r0, #0
    orrne r5, r5, #0x880
    mov r0, #0xb
    bl func_020101d0
    cmp r0, #0
    orrne r5, r5, #0x100
    mov r0, #0xc
    bl func_020101d0
    cmp r0, #0
    orrne r5, r5, #0x200
    mov r0, #0xf
    bl func_020101d0
    cmp r0, #0
    orrne r5, r5, #0x400
    b L0ee24
L0ed54:
    mov r4, r5
    cmp r0, #1
    beq L0ed7c
    cmp r0, #2
    beq L0edbc
    cmp r0, #3
    ldreq r0, =data_02042a68
    ldreq r0, [r0, #0x14]
    ldreq r4, [r0, #0xd4]
    b L0edc8
L0ed7c:
    add r0, sp, #0
    bl func_02012ed4
    ldr r0, =data_02042a68
    add r2, sp, #0
    ldr r1, [r0, #0x14]
    mov r3, r5
L0ed94:
    ldrb r0, [r2]
    add r2, r2, #1
    cmp r0, #0xff
    addne r0, r1, r3, lsl #2
    ldrne r0, [r0, #0xd0]
    add r3, r3, #1
    orrne r4, r4, r0
    cmp r3, #4
    blt L0ed94
    b L0edc8
L0edbc:
    ldr r0, =data_02042a68
    ldr r0, [r0, #0x14]
    ldr r4, [r0, #0xd0]
L0edc8:
    ands r0, r4, #0x80
    orrne r5, r5, #1
    ands r0, r4, #0x100
    ldrne r0, =0x00001002
    orrne r5, r5, r0
    ands r0, r4, #0x200
    orrne r5, r5, #4
    ands r0, r4, #0x400
    orrne r5, r5, #8
    ands r0, r4, #0x2000
    orrne r5, r5, #0x10
    ands r0, r4, #0x4000
    orrne r5, r5, #0x20
    ands r0, r4, #0x10000
    orrne r5, r5, #0x40
    ands r0, r4, #0x20000
    orrne r5, r5, #0x880
    ands r0, r4, #0x800
    orrne r5, r5, #0x100
    ands r0, r4, #0x1000
    orrne r5, r5, #0x200
    ands r0, r4, #0x8000
    orrne r5, r5, #0x400
L0ee24:
    mov r0, r5
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}