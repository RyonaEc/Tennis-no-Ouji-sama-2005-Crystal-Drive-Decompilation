#include "types.h"

extern u8 data_ov002_020fdd0c[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0206004c();
extern u32 func_ov002_02062dbc();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_02088c98();
asm void func_ov002_0208963c(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x68
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00004bc4
    ldr r4, [r1]
    ldr r6, =data_ov002_020fdd0c
    add lr, sp, #0
    add r5, r4, r0
    mov r12, #6
L89660:
    ldmia r6!, {r0, r1, r2, r3}
    stmia lr!, {r0, r1, r2, r3}
    subs r12, r12, #1
    bne L89660
    ldr r0, [r6]
    str r0, [lr]
    bl func_ov002_0206004c
    add r2, r5, #4
    ldr r1, [r2]
    orr r1, r1, #0x80
    str r1, [r2]
    ldrb r1, [r4, #0x3c]
    strb r1, [r5, #0x35c]
    ldr r1, [r5, #4]
    ands r1, r1, #4
    beq L896b8
    ldrb r1, [r5, #0x35c]
    cmp r0, r1
    ldreq r0, [r2]
    biceq r0, r0, #0x100
    streq r0, [r2]
    beq L896c8
L896b8:
    add r1, r5, #4
    ldr r0, [r1]
    orr r0, r0, #0x100
    str r0, [r1]
L896c8:
    ldrb r0, [r4, #0xbf]
    cmp r0, #1
    beq L896f4
    ldr r0, [r5, #4]
    ands r0, r0, #0x100
    bne L896f4
    ldrb r0, [r5, #0x35c]
    add r0, r4, r0
    ldrb r0, [r0, #0x9c]
    cmp r0, #0
    beq L89700
L896f4:
    ldr r0, =0x0000b333
    str r0, [r5, #0x368]
    b L89708
L89700:
    ldr r0, =0x00009999
    str r0, [r5, #0x368]
L89708:
    mov r1, #0
    mov r0, #5
    strb r1, [r5, #0x35e]
    bl func_ov002_02062dbc
    add r2, sp, #0
    mov r1, #0x14
    mla r3, r0, r1, r2
    mov r6, #0
    mov r1, r6
L8972c:
    ldr r2, [r3, r6, lsl #2]
    add r0, r5, r6, lsl #1
    strb r2, [r0, #0x37b]
    strb r1, [r0, #0x37c]
    add r0, r5, r2
    strb r6, [r0, #0x35f]
    add r6, r6, #1
    cmp r6, #5
    blt L8972c
    ldrb r0, [r5, #0x35c]
    add r0, r4, r0
    ldrb r0, [r0, #0x98]
    cmp r0, #1
    bne L89768
    bl func_ov002_02088c98
L89768:
    mov r1, #0
    strb r1, [r5, #0x376]
    strb r1, [r5, #0x377]
    strb r1, [r5, #0x378]
    mvn r0, #0
    strb r0, [r5, #0x379]
    strb r1, [r5, #0x37a]
    add r3, r5, #4
    ldr r2, [r3]
    mov r0, #0x308
    orr r2, r2, #0x200
    str r2, [r3]
    bl func_ov002_020882b8
    add sp, sp, #0x68
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}