#include "types.h"

extern u8 data_ov002_02102070[];
extern u8 data_ov002_02102074[];
extern u32 func_ov002_02077404();
extern u32 func_ov002_020777a0();
asm void func_ov002_02073ed8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    ldr r7, =data_ov002_02102070
    mov r10, r0
    ldrb r6, [r10, #3]
    ldrb r5, [r10, #4]
    ldr sb, [r7]
    ldr r7, =0x00001e6c
    ldrb r0, [r10, #6]
    ldr r3, =data_ov002_02102074
    add sb, sb, r7
    ldr r8, =0x00000584
    ldr r7, =0x0000058c
    mov r2, r5, lsl #5
    mov r1, r6, lsl #0xa
    add r8, sb, r8
    add r7, sb, r7
    add r6, r8, r6
    add r2, r2, #0x160
    add r1, r1, #0x10c0
    add r4, r3, r0, lsl #5
    add r11, r7, r5, lsl #3
    str r6, [sp, #0x14]
    str r2, [sp, #0x18]
    cmp r0, #0x17
    add sb, r10, #0x10
    str r1, [sp, #0x1c]
    ldr r8, [r3, r0, lsl #5]
    ldr r7, [r4, #4]
    ldr r6, [r4, #8]
    ldr r5, [r4, #0xc]
    ldr r2, [r4, #0x10]
    mov r4, #0
    bgt L73f74
    cmp r0, #0x17
    bge L73f94
    cmp r0, #0xa
    beq L74020
    b L7418c
L73f74:
    cmp r0, #0x2b
    bgt L73f88
    cmp r0, #0x2b
    beq L74138
    b L7418c
L73f88:
    cmp r0, #0x37
    beq L740ac
    b L7418c
L73f94:
    ldrb r0, [sb, #0x13]
    cmp r0, #0
    bne L7418c
    ldr r1, [sb, #0x14]
    ldr r0, [sb, #0x18]
    ldr r1, [r1]
    cmp r1, r0
    beq L73fd0
    mov r0, #2
    strb r0, [r10, #7]
    strh r4, [r10, #0xa]
    strh r4, [r10, #8]
    ldrh r0, [r10]
    orr r0, r0, #2
    strh r0, [r10]
L73fd0:
    ldrb r0, [r10, #7]
    cmp r0, #0
    beq L73ff0
    cmp r0, #1
    beq L7418c
    cmp r0, #2
    moveq r4, #1
    b L7418c
L73ff0:
    ldrh r0, [r10]
    ands r0, r0, #8
    beq L7418c
    mov r0, #1
    strb r0, [r10, #7]
    mov r0, #0
    strh r0, [r10, #0xa]
    strh r0, [r10, #8]
    ldrh r0, [r10]
    orr r0, r0, #2
    strh r0, [r10]
    b L7418c
L74020:
    ldrb r0, [sb, #0x13]
    cmp r0, #6
    bne L7418c
    ldr r1, [sb, #0x14]
    ldr r0, [sb, #0x18]
    ldr r1, [r1]
    cmp r1, r0
    beq L7405c
    mov r0, #8
    strb r0, [r10, #7]
    strh r4, [r10, #0xa]
    strh r4, [r10, #8]
    ldrh r0, [r10]
    orr r0, r0, #2
    strh r0, [r10]
L7405c:
    ldrb r0, [r10, #7]
    cmp r0, #6
    beq L7407c
    cmp r0, #7
    beq L7418c
    cmp r0, #8
    moveq r4, #1
    b L7418c
L7407c:
    ldrh r0, [r10]
    ands r0, r0, #8
    beq L7418c
    mov r0, #7
    strb r0, [r10, #7]
    mov r0, #0
    strh r0, [r10, #0xa]
    strh r0, [r10, #8]
    ldrh r0, [r10]
    orr r0, r0, #2
    strh r0, [r10]
    b L7418c
L740ac:
    ldrb r0, [sb, #0x13]
    cmp r0, #0
    bne L7418c
    ldr r1, [sb, #0x14]
    ldr r0, [sb, #0x18]
    ldr r1, [r1]
    cmp r1, r0
    beq L740e8
    mov r0, #2
    strb r0, [r10, #7]
    strh r4, [r10, #0xa]
    strh r4, [r10, #8]
    ldrh r0, [r10]
    orr r0, r0, #2
    strh r0, [r10]
L740e8:
    ldrb r0, [r10, #7]
    cmp r0, #0
    beq L74108
    cmp r0, #1
    beq L7418c
    cmp r0, #2
    moveq r4, #1
    b L7418c
L74108:
    ldrh r0, [r10]
    ands r0, r0, #8
    beq L7418c
    mov r0, #1
    strb r0, [r10, #7]
    mov r0, #0
    strh r0, [r10, #0xa]
    strh r0, [r10, #8]
    ldrh r0, [r10]
    orr r0, r0, #2
    strh r0, [r10]
    b L7418c
L74138:
    ldrb r0, [sb, #0x13]
    cmp r0, #2
    bne L7418c
    ldr r1, [sb, #0x14]
    ldr r0, [sb, #0x18]
    ldr r1, [r1]
    cmp r1, r0
    beq L74174
    mov r0, #1
    strb r0, [r10, #7]
    strh r4, [r10, #0xa]
    strh r4, [r10, #8]
    ldrh r0, [r10]
    orr r0, r0, #2
    strh r0, [r10]
L74174:
    ldrb r0, [r10, #7]
    cmp r0, #1
    beq L74188
    cmp r0, #2
    b L7418c
L74188:
    mov r4, #1
L7418c:
    ldr r1, [sb, #0x14]
    mov r0, #0x18
    ldr r1, [r1]
    str r1, [sb, #0x18]
    ldrb r12, [r10, #7]
    ldrh r3, [r10, #8]
    ldrh r1, [r10]
    mov r12, r12, lsl #2
    ldrh r12, [r8, r12]!
    ands lr, r1, #2
    add r3, r12, r3
    mov r3, r3, lsl #2
    ldrh r3, [r7, r3]!
    mov r3, r3, lsl #2
    ldrh r3, [r6, r3]!
    mla r5, r3, r0, r5
    beq L741e8
    bic r1, r1, #2
    strh r1, [r10]
    ldr r3, [sp, #0x1c]
    mov r0, r6
    mov r1, r5
    bl func_ov002_020777a0
L741e8:
    ldr r0, [sp, #0x1c]
    mov r1, #0x1c
    str r0, [sp]
    ldr r0, [sp, #0x18]
    str r0, [sp, #4]
    ldrsh r2, [sb, #0x10]
    mov r0, #0
    str r2, [sp, #8]
    str r1, [sp, #0xc]
    str r0, [sp, #0x10]
    ldrh r2, [sb, #0xc]
    ldrh r3, [sb, #0xe]
    mov r0, r6
    mov r1, r5
    bl func_ov002_02077404
    ldrh r0, [r10]
    add r1, r10, #0xa
    bic r0, r0, #8
    strh r0, [r10]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [r7, #2]
    ldrh r0, [r10, #0xa]
    cmp r0, r1
    bhs L74258
    cmp r1, #0x40
    blo L74298
L74258:
    mov r2, #0
    strh r2, [r10, #0xa]
    add r1, r10, #8
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r10]
    orr r0, r0, #2
    strh r0, [r10]
    ldrh r1, [r10, #8]
    ldrh r0, [r8, #2]
    cmp r1, r0
    strhsh r2, [r10, #8]
    ldrhsh r0, [r10]
    orrhs r0, r0, #8
    strhsh r0, [r10]
L74298:
    cmp r4, #1
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrh r0, [r10]
    ands r0, r0, #8
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [sp, #0x14]
    mov r3, #0
    strb r3, [r0]
    ldrb r0, [r10, #2]
    mov r1, #1
    ldr r2, [r11]
    mvn r0, r1, lsl r0
    and r0, r2, r0
    str r0, [r11]
    strh r3, [r10]
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}