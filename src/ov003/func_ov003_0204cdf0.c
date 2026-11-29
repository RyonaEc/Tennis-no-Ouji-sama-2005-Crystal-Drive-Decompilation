#include "types.h"

extern u8 data_ov003_020eb724[];
extern u32 func_02026d54();
asm void func_ov003_0204cdf0(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    cmp r0, #0xe
    ldreq r0, =data_ov003_020eb724
    mov r2, #0
    ldreq r0, [r0]
    mov r1, r2
    addeq r2, r0, #0xc0000
    addeq r1, r0, #0x50000
    beq L4cf30
    cmp r0, #0xf
    ldreq r0, =data_ov003_020eb724
    ldreq r0, [r0]
    addeq r2, r0, #0xc0000
    addeq r1, r0, #0x50000
    beq L4cf30
    cmp r0, #0x10
    ldreq r0, =data_ov003_020eb724
    ldreq r0, [r0]
    addeq r2, r0, #0xc0000
    addeq r1, r0, #0x50000
    beq L4cf30
    cmp r0, #0x1a
    ldreq r0, =data_ov003_020eb724
    ldreq r0, [r0]
    addeq r2, r0, #0xc0000
    addeq r1, r0, #0x9c000
    beq L4cf30
    cmp r0, #0x11
    ldreq r0, =data_ov003_020eb724
    ldreq r0, [r0]
    addeq r2, r0, #0xc0000
    addeq r1, r0, #0x50000
    beq L4cf30
    cmp r0, #0x12
    ldreq r0, =data_ov003_020eb724
    ldreq r0, [r0]
    addeq r2, r0, #0xc0000
    addeq r1, r0, #0x50000
    beq L4cf30
    cmp r0, #0x13
    ldreq r0, =data_ov003_020eb724
    ldreq r0, [r0]
    addeq r2, r0, #0xc0000
    addeq r1, r0, #0x50000
    beq L4cf30
    cmp r0, #0x14
    ldreq r0, =data_ov003_020eb724
    ldreq r0, [r0]
    addeq r2, r0, #0xc0000
    addeq r1, r0, #0x50000
    beq L4cf30
    cmp r0, #0x15
    ldreq r0, =data_ov003_020eb724
    ldreq r0, [r0]
    addeq r2, r0, #0xc0000
    addeq r1, r0, #0x50000
    beq L4cf30
    cmp r0, #0x16
    ldreq r0, =data_ov003_020eb724
    ldreq r0, [r0]
    addeq r2, r0, #0xc8000
    addeq r1, r0, #0x50000
    beq L4cf30
    cmp r0, #0x17
    ldreq r0, =data_ov003_020eb724
    ldreq r0, [r0]
    addeq r2, r0, #0xc0000
    addeq r1, r0, #0x50000
    beq L4cf30
    cmp r0, #0x18
    ldreq r0, =data_ov003_020eb724
    ldreq r1, [r0]
    addeq r2, r1, #0x80000
    beq L4cf30
    cmp r0, #0x64
    ldreq r0, =data_ov003_020eb724
    ldreq r0, [r0]
    addeq r2, r0, #0xc0000
    addeq r1, r0, #0x100000
L4cf30:
    cmp r2, #0
    beq L4cf58
    cmp r1, #0
    beq L4cf58
    mov r0, r2
    bl func_02026d54
    add sp, sp, #4
    mov r0, #1
    ldmia sp!, {lr}
    bx lr
L4cf58:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}