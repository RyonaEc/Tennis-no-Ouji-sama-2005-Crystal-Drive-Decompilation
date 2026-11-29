#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02008c90();
extern u32 func_ov002_02060688();
asm void func_ov002_0206149c(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x60
    ldr r1, =data_ov002_02102070
    mov r0, #0
    add r4, sp, #0
    ldr r6, [r1]
    mov r5, r4
    mov r1, r0
    mov r2, r0
    mov r3, r0
    stmia r5!, {r0, r1, r2, r3}
    stmia r5!, {r0, r1, r2, r3}
    stmia r5!, {r0, r1, r2, r3}
    stmia r5!, {r0, r1, r2, r3}
    stmia r5!, {r0, r1, r2, r3}
    stmia r5, {r0, r1, r2}
    ldrb r1, [r6, #0xae]
    ldr r0, =0x000036ac
    cmp r1, #7
    add r5, r6, r0
    bne L61500
    mov r0, #3
    mov r1, #1
    bl func_ov002_02060688
    b L6150c
L61500:
    mov r0, #2
    mov r1, #1
    bl func_ov002_02060688
L6150c:
    ldrb r0, [r6, #0x127]
    mov r2, #0
    strb r0, [r4, #1]
    ldrb r0, [r6, #0x128]
    strb r0, [r4, #2]
L61520:
    add r1, r6, r2
    ldrb r3, [r1, #0x22e]
    add r0, r4, r2
    add r12, r6, r2, lsl #2
    strb r3, [r0, #0xd]
    ldrb lr, [r1, #0x232]
    add r3, r4, r2, lsl #2
    add r2, r2, #1
    strb lr, [r0, #0x11]
    ldrb lr, [r1, #0x236]
    cmp r2, #4
    strb lr, [r0, #0x15]
    ldrb lr, [r1, #0x23a]
    strb lr, [r0, #0x19]
    ldrb lr, [r1, #0x23e]
    strb lr, [r0, #0x1d]
    ldrb lr, [r1, #0x242]
    strb lr, [r0, #0x21]
    ldrb lr, [r1, #0x24a]
    strb lr, [r0, #0x25]
    ldrb lr, [r1, #0x246]
    strb lr, [r0, #0x29]
    ldrb lr, [r1, #0x24e]
    strb lr, [r0, #0x2d]
    ldrb lr, [r1, #0x252]
    strb lr, [r0, #0x31]
    ldrb lr, [r1, #0x256]
    strb lr, [r0, #0x35]
    ldrb r1, [r1, #0x25a]
    strb r1, [r0, #0x39]
    ldr r0, [r12, #0xe4]
    str r0, [r3, #0x44]
    blt L61520
    mov r2, #0
    mov r0, #0xff
L615ac:
    add r1, r4, r2
    strb r0, [r1, #3]
    add r2, r2, #1
    strb r0, [r1, #8]
    cmp r2, #5
    blt L615ac
    ldrb r0, [r6, #0x11c]
    mov r3, #0
    cmp r0, #0
    blt L615fc
L615d4:
    add r2, r6, r3
    ldrb r0, [r2, #0x11d]
    add r1, r4, r3
    add r3, r3, #1
    strb r0, [r1, #3]
    ldrb r0, [r2, #0x122]
    strb r0, [r1, #8]
    ldrb r0, [r6, #0x11c]
    cmp r3, r0
    ble L615d4
L615fc:
    ldrb r0, [r5, #0x25]
    cmp r0, #1
    ldreqb r0, [r5, #0x26]
    addeq r0, r0, #1
    streqb r0, [r4]
    beq L61630
    ldrb r0, [r5, #0x27]
    cmp r0, #1
    ldreqb r0, [r5, #0x28]
    addeq r0, r0, #1
    streqb r0, [r4]
    movne r0, #0
    strneb r0, [r4]
L61630:
    ldr r0, [r6, #0x260]
    mov r5, r4
    str r0, [r4, #0x40]
    mov r3, #0
    mov r2, r3
L61644:
    mov r12, r2
L61648:
    add r0, r6, r12
    ldrb r1, [r0, #0x21e]
    add r0, r5, r12
    add r12, r12, #1
    strb r1, [r0, #0x54]
    cmp r12, #3
    blt L61648
    add r3, r3, #1
    cmp r3, #2
    add r6, r6, #3
    add r5, r5, #3
    blt L61644
    mov r0, r4
    bl func_02008c90
    add sp, sp, #0x60
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}