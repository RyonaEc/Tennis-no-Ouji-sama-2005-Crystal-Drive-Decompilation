#include "types.h"

extern u8 data_ov002_020fb394[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204f5a0(u32, u32, u32);
extern u32 func_ov002_0206004c();
extern u32 func_ov002_020842a8();
extern u32 func_ov002_020848b8();
extern u32 func_ov002_0208834c();
extern u32 func_ov002_020894f0();
extern u32 func_ov002_0208b650();
extern u32 func_ov002_0208b7cc();
extern u32 func_ov002_0208b9c4();
extern u32 func_ov002_0208c2b4();
asm void func_ov002_0208cd28(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00004bc4
    ldr r5, [r1]
    add r6, r5, r0
    bl func_ov002_020848b8
    mov r4, r0
    bl func_ov002_0206004c
    ldr r1, =data_ov002_02102070
    ldrb r2, [r5, #0x24]
    ldr r3, [r1]
    add r0, r3, r0, lsl #2
    cmp r2, #2
    ldr r3, [r0, #0x264]
    bne L8cdb0
    ldr r2, [r6, #0xc]
    mov r0, #0
    eor r2, r3, r2
    and r2, r3, r2
    str r2, [r6, #0x10]
    str r3, [r6, #0xc]
L8cd7c:
    ldr r2, [r1]
    add r3, r6, r0, lsl #2
    add r2, r2, r0, lsl #2
    ldr r12, [r2, #0x264]
    ldr r2, [r3, #0x14]
    add r0, r0, #1
    eor r2, r12, r2
    and r2, r12, r2
    str r2, [r3, #0x24]
    str r12, [r3, #0x14]
    cmp r0, #4
    blt L8cd7c
    b L8cdd8
L8cdb0:
    mov r2, #0
    str r2, [r6, #0x10]
    str r2, [r6, #0xc]
    mov r1, r2
L8cdc0:
    add r0, r6, r2, lsl #2
    str r1, [r0, #0x24]
    add r2, r2, #1
    str r1, [r0, #0x14]
    cmp r2, #4
    blt L8cdc0
L8cdd8:
    ldr r0, [r5, #0x28]
    ands r0, r0, #1
    ldreq r0, [r6, #4]
    streq r0, [r6, #8]
    ldr r0, [r6, #8]
    ands r0, r0, #0x80
    beq L8ce80
    ldr r0, [r5, #0x28]
    ands r0, r0, #1
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    mov r0, #0
    mov r1, #0x80
    bl func_ov002_020842a8
    ldr r0, [r4]
    bic r0, r0, #0x2f00
    str r0, [r4]
    bl func_ov002_020894f0
    ldr r0, [r6, #4]
    ands r0, r0, #0x200
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    add r2, r6, #4
    ldr r1, [r2]
    ldr r0, =data_ov002_02102070
    bic r1, r1, #0x200
    str r1, [r2]
    ldr r0, [r0]
    ldr r1, =0x05000700
    add r0, r0, #0x5000
    ldr r0, [r0, #0x1c]
    mov r2, #0xa0
    bl func_ov002_0204f5a0
    ldr r0, =data_ov002_02102070
    ldr r1, =0x050007a0
    ldr r0, [r0]
    mov r2, #0x20
    add r0, r0, #0x5000
    ldr r0, [r0, #8]
    bl func_ov002_0204f5a0
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L8ce80:
    ldr r0, [r6, #4]
    ands r0, r0, #0x400
    beq L8cee4
    add r2, r6, #4
    ldr r1, [r2]
    ldr r0, =data_ov002_02102070
    bic r1, r1, #0x400
    str r1, [r2]
    ldr r0, [r0]
    ldr r1, =0x05000700
    add r0, r0, #0x4000
    ldr r0, [r0, #0xfd0]
    mov r2, #0x80
    bl func_ov002_0204f5a0
    ldr r0, =data_ov002_020fb394
    ldr r1, =0x05000780
    mov r2, #0x20
    bl func_ov002_0204f5a0
    ldr r0, =data_ov002_02102070
    ldr r1, =0x050007a0
    ldr r0, [r0]
    mov r2, #0x40
    add r0, r0, #0x4000
    ldr r0, [r0, #0xfe4]
    bl func_ov002_0204f5a0
L8cee4:
    ldr r0, [r5, #0x28]
    ands r0, r0, #1
    beq L8cf18
    mov r0, #0x32
    mov r1, #0x30
    bl func_ov002_020842a8
    mov r0, #0x7d
    mov r1, #1
    bl func_ov002_020842a8
    bl func_ov002_0208b650
    bl func_ov002_0208834c
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L8cf18:
    mov r0, #0
    mov r1, #0x80
    bl func_ov002_020842a8
    ldr r0, [r4]
    bic r0, r0, #0x2f00
    str r0, [r4]
    bl func_ov002_0208b7cc
    bl func_ov002_0208b9c4
    bl func_ov002_0208c2b4
    bl func_ov002_0208b650
    bl func_ov002_0208834c
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}