#include "types.h"

extern u8 data_ov004_020636ec[];
extern u8 data_ov004_02063718[];
extern u8 data_ov004_02063738[];
extern u32 func_020186a0();
extern u32 func_02025c94();
asm void func_ov004_02053da4(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    mov r4, r0
    ldr r0, [r4, #0x58]
    ldr r2, [r4, #0x28]
    ldr r1, [r4, #0x24]
    ands r0, r0, #1
    add r5, r2, r1, lsl #2
    beq L53dec
    ldr r0, [r4, #8]
    ldr r1, [r4, #0x18]
    bl func_02025c94
    ldr r0, =data_ov004_02063718
    ldr r1, [r4, #0x74]
    ldr r0, [r0, r5, lsl #2]
    ldr r2, [r4, #8]
    ldr r3, [r4, #0x18]
    bl func_020186a0
L53dec:
    ldr r0, [r4, #0x58]
    ands r0, r0, #2
    beq L53e1c
    ldr r0, [r4, #0xc]
    ldr r1, [r4, #0x1c]
    bl func_02025c94
    ldr r0, =data_ov004_02063738
    ldr r1, [r4, #0x78]
    ldr r0, [r0, r5, lsl #2]
    ldr r2, [r4, #0xc]
    ldr r3, [r4, #0x1c]
    bl func_020186a0
L53e1c:
    ldr r0, [r4, #0x58]
    ands r0, r0, #4
    beq L53e84
    ldr r0, [r4, #0x10]
    ldr r1, [r4, #0x20]
    mov r5, #0
    bl func_02025c94
    ldr r2, [r4, #0x14]
    cmp r2, #0
    beq L53e5c
    cmp r2, #1
    ldreq r1, [r4, #0x28]
    ldreq r0, [r4, #0x68]
    moveq r1, r1, lsl #0xd
    addeq r5, r1, r0, lsl #9
    b L53e64
L53e5c:
    ldr r0, [r4, #0x68]
    mov r5, r0, lsl #5
L53e64:
    ldr r1, [r4, #0x24]
    ldr r0, =data_ov004_020636ec
    add r1, r2, r1, lsl #1
    ldr r0, [r0, r1, lsl #2]
    ldr r2, [r4, #0x10]
    ldr r3, [r4, #0x20]
    mov r1, r5
    bl func_020186a0
L53e84:
    ldr r0, [r4, #0x24]
    cmp r0, #0
    bne L54010
    ldr r0, [r4, #0x28]
    cmp r0, #3
    addls pc, pc, r0, lsl #2
    b L5418c
    b L53eb0
    b L53f08
    b L53f60
    b L53fb8
L53eb0:
    ldr r0, [r4, #0x58]
    ands r0, r0, #8
    beq L53ee0
    ldrsh r3, [r4, #0x30]
    ldr r0, =0x000001ff
    ldrsh r2, [r4, #0x32]
    ldr r1, =0x01ff0000
    and r3, r3, r0
    and r1, r1, r2, lsl #16
    ldr r0, =0x04000010
    orr r1, r3, r1
    str r1, [r0]
L53ee0:
    ldr r0, [r4, #0x58]
    ands r0, r0, #0x10
    beq L5418c
    ldr r2, =0x04000008
    ldr r0, [r4, #0x2c]
    ldrh r1, [r2]
    bic r1, r1, #3
    orr r0, r1, r0
    strh r0, [r2]
    b L5418c
L53f08:
    ldr r0, [r4, #0x58]
    ands r0, r0, #8
    beq L53f38
    ldrsh r3, [r4, #0x30]
    ldr r0, =0x000001ff
    ldrsh r2, [r4, #0x32]
    ldr r1, =0x01ff0000
    and r3, r3, r0
    and r1, r1, r2, lsl #16
    ldr r0, =0x04000014
    orr r1, r3, r1
    str r1, [r0]
L53f38:
    ldr r0, [r4, #0x58]
    ands r0, r0, #0x10
    beq L5418c
    ldr r2, =0x0400000a
    ldr r0, [r4, #0x2c]
    ldrh r1, [r2]
    bic r1, r1, #3
    orr r0, r1, r0
    strh r0, [r2]
    b L5418c
L53f60:
    ldr r0, [r4, #0x58]
    ands r0, r0, #8
    beq L53f90
    ldrsh r3, [r4, #0x30]
    ldr r0, =0x000001ff
    ldrsh r2, [r4, #0x32]
    ldr r1, =0x01ff0000
    and r3, r3, r0
    and r1, r1, r2, lsl #16
    ldr r0, =0x04000018
    orr r1, r3, r1
    str r1, [r0]
L53f90:
    ldr r0, [r4, #0x58]
    ands r0, r0, #0x10
    beq L5418c
    ldr r2, =0x0400000c
    ldr r0, [r4, #0x2c]
    ldrh r1, [r2]
    bic r1, r1, #3
    orr r0, r1, r0
    strh r0, [r2]
    b L5418c
L53fb8:
    ldr r0, [r4, #0x58]
    ands r0, r0, #8
    beq L53fe8
    ldrsh r3, [r4, #0x30]
    ldr r0, =0x000001ff
    ldrsh r2, [r4, #0x32]
    ldr r1, =0x01ff0000
    and r3, r3, r0
    and r1, r1, r2, lsl #16
    ldr r0, =0x0400001c
    orr r1, r3, r1
    str r1, [r0]
L53fe8:
    ldr r0, [r4, #0x58]
    ands r0, r0, #0x10
    beq L5418c
    ldr r2, =0x0400000e
    ldr r0, [r4, #0x2c]
    ldrh r1, [r2]
    bic r1, r1, #3
    orr r0, r1, r0
    strh r0, [r2]
    b L5418c
L54010:
    ldr r0, [r4, #0x28]
    cmp r0, #3
    addls pc, pc, r0, lsl #2
    b L5418c
    b L54030
    b L54088
    b L540e0
    b L54138
L54030:
    ldr r0, [r4, #0x58]
    ands r0, r0, #8
    beq L54060
    ldrsh r3, [r4, #0x30]
    ldr r0, =0x000001ff
    ldrsh r2, [r4, #0x32]
    ldr r1, =0x01ff0000
    and r3, r3, r0
    and r1, r1, r2, lsl #16
    ldr r0, =0x04001010
    orr r1, r3, r1
    str r1, [r0]
L54060:
    ldr r0, [r4, #0x58]
    ands r0, r0, #0x10
    beq L5418c
    ldr r2, =0x04001008
    ldr r0, [r4, #0x2c]
    ldrh r1, [r2]
    bic r1, r1, #3
    orr r0, r1, r0
    strh r0, [r2]
    b L5418c
L54088:
    ldr r0, [r4, #0x58]
    ands r0, r0, #8
    beq L540b8
    ldrsh r3, [r4, #0x30]
    ldr r0, =0x000001ff
    ldrsh r2, [r4, #0x32]
    ldr r1, =0x01ff0000
    and r3, r3, r0
    and r1, r1, r2, lsl #16
    ldr r0, =0x04001014
    orr r1, r3, r1
    str r1, [r0]
L540b8:
    ldr r0, [r4, #0x58]
    ands r0, r0, #0x10
    beq L5418c
    ldr r2, =0x0400100a
    ldr r0, [r4, #0x2c]
    ldrh r1, [r2]
    bic r1, r1, #3
    orr r0, r1, r0
    strh r0, [r2]
    b L5418c
L540e0:
    ldr r0, [r4, #0x58]
    ands r0, r0, #8
    beq L54110
    ldrsh r3, [r4, #0x30]
    ldr r0, =0x000001ff
    ldrsh r2, [r4, #0x32]
    ldr r1, =0x01ff0000
    and r3, r3, r0
    and r1, r1, r2, lsl #16
    ldr r0, =0x04001018
    orr r1, r3, r1
    str r1, [r0]
L54110:
    ldr r0, [r4, #0x58]
    ands r0, r0, #0x10
    beq L5418c
    ldr r2, =0x0400100c
    ldr r0, [r4, #0x2c]
    ldrh r1, [r2]
    bic r1, r1, #3
    orr r0, r1, r0
    strh r0, [r2]
    b L5418c
L54138:
    ldr r0, [r4, #0x58]
    ands r0, r0, #8
    beq L54168
    ldrsh r3, [r4, #0x30]
    ldr r0, =0x000001ff
    ldrsh r2, [r4, #0x32]
    ldr r1, =0x01ff0000
    and r3, r3, r0
    and r1, r1, r2, lsl #16
    ldr r0, =0x0400101c
    orr r1, r3, r1
    str r1, [r0]
L54168:
    ldr r0, [r4, #0x58]
    ands r0, r0, #0x10
    beq L5418c
    ldr r2, =0x0400100e
    ldr r0, [r4, #0x2c]
    ldrh r1, [r2]
    bic r1, r1, #3
    orr r0, r1, r0
    strh r0, [r2]
L5418c:
    mov r0, #0
    str r0, [r4, #0x58]
    mov r0, #1
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}