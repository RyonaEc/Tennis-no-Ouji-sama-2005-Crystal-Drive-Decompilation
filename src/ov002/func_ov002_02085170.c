#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_02080b70();
extern u32 func_ov002_02084ff4(u32);
extern u32 func_ov002_020858cc();
extern u32 func_ov002_02085940(u32);
asm void func_ov002_02085170(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    ldr r3, =data_ov002_02102070
    mov r6, r1
    ldr r3, [r3]
    ldr r1, =0x00000156
    mov r7, r0
    add r1, r3, r1
    mov r0, #0xc
    mla r4, r7, r0, r1
    mov r5, r2
    ands r0, r6, #1
    beq L851b4
    ldrb r0, [r4]
    add r0, r0, r5
    bl func_ov002_020858cc
    strb r0, [r4]
L851b4:
    ands r0, r6, #2
    beq L851cc
    ldrb r0, [r4, #1]
    add r0, r0, r5
    bl func_ov002_020858cc
    strb r0, [r4, #1]
L851cc:
    ands r0, r6, #4
    beq L851e4
    ldrb r0, [r4, #2]
    add r0, r0, r5
    bl func_ov002_020858cc
    strb r0, [r4, #2]
L851e4:
    ands r0, r6, #8
    beq L851fc
    ldrb r0, [r4, #3]
    add r0, r0, r5
    bl func_ov002_020858cc
    strb r0, [r4, #3]
L851fc:
    ands r0, r6, #0x10
    beq L85214
    ldrb r0, [r4, #4]
    add r0, r0, r5
    bl func_ov002_020858cc
    strb r0, [r4, #4]
L85214:
    ands r0, r6, #0x20
    beq L8522c
    ldrb r0, [r4, #5]
    add r0, r0, r5
    bl func_ov002_020858cc
    strb r0, [r4, #5]
L8522c:
    ands r0, r6, #0x40
    beq L85244
    ldrb r0, [r4, #6]
    add r0, r0, r5
    bl func_ov002_020858cc
    strb r0, [r4, #6]
L85244:
    ands r0, r6, #0x80
    beq L8525c
    ldrb r0, [r4, #7]
    add r0, r0, r5
    bl func_ov002_020858cc
    strb r0, [r4, #7]
L8525c:
    ands r0, r6, #0x100
    beq L85274
    ldrb r0, [r4, #8]
    add r0, r0, r5
    bl func_ov002_020858cc
    strb r0, [r4, #8]
L85274:
    ands r0, r6, #0x200
    beq L8528c
    ldrb r0, [r4, #9]
    add r0, r0, r5
    bl func_ov002_020858cc
    strb r0, [r4, #9]
L8528c:
    ands r0, r6, #0x400
    beq L852a4
    ldrb r0, [r4, #0xa]
    add r0, r0, r5
    bl func_ov002_020858cc
    strb r0, [r4, #0xa]
L852a4:
    ands r0, r6, #0x800
    beq L852bc
    ldrb r0, [r4, #0xb]
    add r0, r0, r5
    bl func_ov002_020858cc
    strb r0, [r4, #0xb]
L852bc:
    mov r0, r7
    bl func_ov002_02085940
    bl func_ov002_02080b70
    bl func_ov002_02084ff4
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}