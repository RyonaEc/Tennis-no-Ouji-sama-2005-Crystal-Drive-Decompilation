#include "types.h"

extern u8 data_ov003_020dccbc[];
extern u8 data_ov003_020e4b5c[];
extern u8 data_ov003_020eb720[];
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
asm void func_ov003_02072064(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    ldr r1, =data_ov003_020eb720
    mov r2, #0
    ldr r10, [r1]
    ldr r1, =0x000089e8
    ldr r3, =data_ov003_020dccbc
    add r4, r10, r1
    ldr r1, =data_ov003_020e4b5c
    str r3, [sp, #0x14]
    str r1, [sp, #0x14]
    cmp r0, #0
    moveq r1, #0xb
    streqh r1, [sp, #0x18]
    cmp r0, #1
    moveq r1, #0x1d
    streqh r1, [sp, #0x18]
    cmp r0, #2
    moveq r1, #0x2c
    streqh r1, [sp, #0x18]
    cmp r0, #3
    moveq r1, #0x3b
    streqh r1, [sp, #0x18]
    cmp r0, #4
    moveq r1, #0x47
    streqh r1, [sp, #0x18]
    cmp r0, #5
    moveq r1, #0x50
    streqh r1, [sp, #0x18]
    cmp r0, #6
    moveq r1, #0x62
    streqh r1, [sp, #0x18]
    cmp r0, #7
    moveq r1, #0x71
    streqh r1, [sp, #0x18]
    cmp r0, #8
    moveq r1, #0x80
    strh r2, [sp, #4]
    strh r2, [sp, #6]
    streqh r1, [sp, #0x18]
    cmp r0, #9
    moveq r1, #0x8c
    streqh r1, [sp, #0x18]
    str r4, [sp, #0x10]
    strh r2, [sp, #4]
    strh r2, [sp, #6]
    strh r2, [sp, #0x1a]
    mov sb, #0x64
    cmp r0, #0
    beq L72134
    cmp r0, #5
    bne L721d4
L72134:
    mov r7, #0
    str r7, [sp]
    mov r5, r7
    mov r6, #0xc0
    mov r4, #2
L72148:
    ldr r0, [sp]
    mov r1, r6
    mov r2, r7
    add r3, sp, #4
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r1, r7, r1, r10
    add r8, r1, #0x9000
    str r0, [r8, #0x1f8]
    ldrsh r2, [sp, #8]
    add r11, r1, #0x9200
    mov r1, sb, lsl #0xf
    str r2, [r8, #0x1f0]
    ldrsh r12, [sp, #0xa]
    mov r3, r1, lsr #0x10
    mov r1, r5
    str r12, [r8, #0x1f4]
    str r5, [r8, #0x1e8]
    str r5, [r8, #0x1ec]
    mov r2, r4
    strh r3, [r11, #2]
    bl func_ov003_020520a0
    ldrh r0, [sp, #0x1a]
    ldrh r2, [sp, #0x18]
    add r1, r7, #1
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x18]
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #6
    blo L72148
    b L724a0
L721d4:
    cmp r0, #1
    beq L721fc
    cmp r0, #2
    beq L721fc
    ldr r1, =0x0000fffa
    add r1, r0, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    bhi L722d4
L721fc:
    mov r8, #0
    mov r11, r8
    mov r7, r8
    mov r5, r8
    mov r6, #0xc0
    mov r4, #2
L72214:
    cmp r8, #5
    bhs L72244
    mov r0, r7
    mov r1, r6
    mov r2, r8
    add r3, sp, #4
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r12, r8, r1, r10
    add r1, r12, #0x9000
    str r0, [r1, #0x1f8]
    b L72268
L72244:
    mov r0, r11
    mov r1, r6
    mov r2, r8
    add r3, sp, #4
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r12, r8, r1, r10
    add r1, r12, #0x9000
    str r0, [r1, #0x1f8]
L72268:
    ldrsh r2, [sp, #8]
    add r1, r12, #0x9000
    mov r3, sb, lsl #0xf
    str r2, [r1, #0x1f0]
    ldrsh r2, [sp, #0xa]
    mov r3, r3, lsr #0x10
    add r12, r12, #0x9200
    str r2, [r1, #0x1f4]
    str r5, [r1, #0x1e8]
    str r5, [r1, #0x1ec]
    mov r1, r5
    mov r2, r4
    strh r3, [r12, #2]
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x1a]
    ldrh r2, [sp, #0x18]
    add r0, r8, #1
    add r3, sb, r1
    mov r1, r0, lsl #0x10
    mov r0, r3, lsl #0x10
    add r2, r2, #1
    mov r8, r1, lsr #0x10
    strh r2, [sp, #0x18]
    cmp r8, #6
    mov sb, r0, lsr #0x10
    blo L72214
    b L724a0
L722d4:
    cmp r0, #3
    beq L722e4
    cmp r0, #8
    bne L723bc
L722e4:
    mov r8, #0
    mov r11, r8
    mov r7, r8
    mov r5, r8
    mov r6, #0xc0
    mov r4, #2
L722fc:
    cmp r8, #4
    bhs L7232c
    mov r0, r7
    mov r1, r6
    mov r2, r8
    add r3, sp, #4
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r12, r8, r1, r10
    add r1, r12, #0x9000
    str r0, [r1, #0x1f8]
    b L72350
L7232c:
    mov r0, r11
    mov r1, r6
    mov r2, r8
    add r3, sp, #4
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r12, r8, r1, r10
    add r1, r12, #0x9000
    str r0, [r1, #0x1f8]
L72350:
    ldrsh r2, [sp, #8]
    add r1, r12, #0x9000
    mov r3, sb, lsl #0xf
    str r2, [r1, #0x1f0]
    ldrsh r2, [sp, #0xa]
    mov r3, r3, lsr #0x10
    add r12, r12, #0x9200
    str r2, [r1, #0x1f4]
    str r5, [r1, #0x1e8]
    str r5, [r1, #0x1ec]
    mov r1, r5
    mov r2, r4
    strh r3, [r12, #2]
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x1a]
    ldrh r2, [sp, #0x18]
    add r0, r8, #1
    add r3, sb, r1
    mov r1, r0, lsl #0x10
    mov r0, r3, lsl #0x10
    add r2, r2, #1
    mov r8, r1, lsr #0x10
    strh r2, [sp, #0x18]
    cmp r8, #6
    mov sb, r0, lsr #0x10
    blo L722fc
    b L724a0
L723bc:
    cmp r0, #4
    beq L723cc
    cmp r0, #9
    bne L724a0
L723cc:
    mov r8, #0
    mov r11, r8
    mov r7, r8
    mov r5, r8
    mov r6, #0xc0
    mov r4, #2
L723e4:
    cmp r8, #3
    bhs L72414
    mov r0, r7
    mov r1, r6
    mov r2, r8
    add r3, sp, #4
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r12, r8, r1, r10
    add r1, r12, #0x9000
    str r0, [r1, #0x1f8]
    b L72438
L72414:
    mov r0, r11
    mov r1, r6
    mov r2, r8
    add r3, sp, #4
    bl func_ov003_02051fb4
    mov r1, #0x1c
    mla r12, r8, r1, r10
    add r1, r12, #0x9000
    str r0, [r1, #0x1f8]
L72438:
    ldrsh r2, [sp, #8]
    add r1, r12, #0x9000
    mov r3, sb, lsl #0xf
    str r2, [r1, #0x1f0]
    ldrsh r2, [sp, #0xa]
    mov r3, r3, lsr #0x10
    add r12, r12, #0x9200
    str r2, [r1, #0x1f4]
    str r5, [r1, #0x1e8]
    str r5, [r1, #0x1ec]
    mov r1, r5
    mov r2, r4
    strh r3, [r12, #2]
    bl func_ov003_020520a0
    ldrh r1, [sp, #0x1a]
    ldrh r2, [sp, #0x18]
    add r0, r8, #1
    add r3, sb, r1
    mov r1, r0, lsl #0x10
    mov r0, r3, lsl #0x10
    add r2, r2, #1
    mov r8, r1, lsr #0x10
    strh r2, [sp, #0x18]
    cmp r8, #6
    mov sb, r0, lsr #0x10
    blo L723e4
L724a0:
    mov r0, #0
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}