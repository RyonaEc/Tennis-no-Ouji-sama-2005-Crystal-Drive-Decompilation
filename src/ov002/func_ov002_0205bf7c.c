#include "types.h"

extern u8 data_ov002_020fc208[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204f70c();
asm void func_ov002_0205bf7c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    mov r5, r2
    ldr r2, =data_ov002_02102070
    ldrb r4, [r5, #2]
    ldr r8, [r2]
    mov r2, #0x1c
    add r7, r8, #0x274
    mla r2, r4, r2, r7
    str r0, [sp]
    mov r10, r1
    ldr r3, =0x00003654
    str r2, [sp, #4]
    add r2, r8, r3
    ldrsh r0, [r5, #0x7a]
    ldrsh r1, [r5, #0x78]
    mov r6, r4, lsr #1
    str r2, [sp, #8]
    and r2, r6, #0xff
    str r2, [sp, #0xc]
    bl func_ov002_0204f70c
    mov r1, r0, lsl #8
    mov r0, r1, asr #0xf
    add r0, r1, r0, lsr #16
    mov r0, r0, asr #0x10
    mov r1, r0, lsl #0x10
    ldr r0, [sp]
    mov r1, r1, lsr #0x10
    cmp r0, #0
    mov r0, #0
    ble L5c540
    and r3, r1, #0xff
    add r1, r3, #0x40
    ldr r2, =data_ov002_020fc208
    mov r1, r1, lsl #1
    ldrsh r1, [r2, r1]
    mov r3, r3, lsl #1
    ldrsh r11, [r2, r3]
    str r1, [sp, #0x10]
    mov r1, #0xc0000
    str r1, [sp, #0x1c]
    mov r1, #0xc80000
    str r1, [sp, #0x30]
    ldr r1, [sp, #0x1c]
    mov lr, #0x10000
    rsb r1, r1, #0
    str r1, [sp, #0x24]
    ldr r1, [sp, #0x30]
    mov r12, #0xcb0000
    rsb r1, r1, #0
    str r1, [sp, #0x2c]
    mov r1, #0x940000
    str r1, [sp, #0x38]
    rsb r1, r1, #0
    str r1, [sp, #0x34]
    mov r1, #0x650000
    str r1, [sp, #0x20]
    rsb r1, r1, #0
    rsb r3, lr, #0
    rsb r2, r12, #0
    str r0, [sp, #0x18]
    str r0, [sp, #0x14]
    str r1, [sp, #0x28]
L5c078:
    add r6, r5, #0x4c
    ldr r1, [r6]
    cmp r10, #0x57
    bic r1, r1, #0x400
    str r1, [r6]
    addls pc, pc, r10, lsl #2
    b L5c2f8
    b L5c2f8
    b L5c1f4
    b L5c1f4
    b L5c1f4
    b L5c1f4
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2dc
    b L5c2dc
    b L5c2dc
    b L5c2dc
    b L5c2dc
    b L5c2dc
    b L5c2dc
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2dc
    b L5c2dc
    b L5c2f8
    b L5c1f4
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2dc
    b L5c2dc
    b L5c2dc
    b L5c2f8
    b L5c2f8
    b L5c2dc
    b L5c2dc
    b L5c2dc
    b L5c2dc
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2f8
    b L5c2dc
    b L5c2dc
    b L5c2dc
    b L5c2dc
    b L5c2dc
    b L5c2dc
    b L5c2dc
    b L5c2dc
    b L5c2dc
    b L5c2dc
    b L5c2dc
    b L5c2dc
    b L5c2dc
    b L5c2dc
    b L5c2dc
    b L5c2dc
    b L5c2dc
    b L5c2dc
    b L5c2dc
    b L5c2dc
    b L5c2dc
    b L5c2dc
L5c1f4:
    ldrh r6, [r5, #0x50]
    ands r1, r6, #0x200
    beq L5c278
    ands r1, r6, #0x100
    beq L5c278
    ldr r6, [r5, #0xfc]
    mov r1, #3
    mul r7, r6, r1
    add sb, r5, #0x74
    ldr r8, [sb]
    add r6, r7, r7, lsr #31
    add r6, r8, r6, asr #1
    str r6, [sb]
    ldr r7, [r5, #0xf8]
    ldr r6, [r5, #0x74]
    mul r1, r7, r1
    add r1, r1, r1, lsr #31
    mov r1, r1, asr #1
    cmp r6, r1
    strgt r1, [r5, #0x74]
    ldr r8, [r5, #0xfc]
    mov r7, #3
    mul r7, r8, r7
    add r6, r5, #0x70
    ldr r1, [r6]
    add r7, r7, r7, lsr #31
    add r1, r1, r7, asr #1
    str r1, [r6]
    add r6, r5, #0x4c
    ldr r1, [r6]
    orr r1, r1, #0x400
    str r1, [r6]
    b L5c2b0
L5c278:
    add r1, r5, #0x74
    ldr r7, [r1]
    ldr r6, [r5, #0x100]
    sub r6, r7, r6
    str r6, [r1]
    ldr r6, [r5, #0xf8]
    ldr r1, [r5, #0x74]
    cmp r1, r6
    strlt r6, [r5, #0x74]
    add r1, r5, #0x70
    ldr r7, [r1]
    ldr r6, [r5, #0xfc]
    add r6, r7, r6
    str r6, [r1]
L5c2b0:
    ldr r1, [r5, #0xf8]
    ldr r6, [r5, #0x70]
    add r1, r1, r1, lsr #31
    mov r1, r1, asr #1
    cmp r6, r1
    strlt r1, [r5, #0x70]
    ldr r6, [r5, #0x74]
    ldr r1, [r5, #0x70]
    cmp r1, r6
    strgt r6, [r5, #0x70]
    b L5c354
L5c2dc:
    ldr r1, [r5, #0xf8]
    str r1, [r5, #0x74]
    ldr r1, [sp, #0x14]
    str r1, [r5, #0x70]
    strh r1, [r5, #0x78]
    strh r1, [r5, #0x7a]
    b L5c354
L5c2f8:
    add r1, r5, #0x74
    ldr r7, [r1]
    ldr r6, [r5, #0x100]
    sub r6, r7, r6
    str r6, [r1]
    ldr r6, [r5, #0xf8]
    ldr r1, [r5, #0x74]
    cmp r1, r6
    strlt r6, [r5, #0x74]
    add r1, r5, #0x70
    ldr r7, [r1]
    ldr r6, [r5, #0x100]
    sub r6, r7, r6
    str r6, [r1]
    ldr r1, [r5, #0x70]
    cmp r1, #0
    bgt L5c354
    ldr r1, [sp, #0x18]
    str r1, [r5, #0x70]
    strh r1, [r5, #0x78]
    strh r1, [r5, #0x7a]
    ldr r1, [r5, #0xf8]
    str r1, [r5, #0x74]
L5c354:
    ldr r6, [r5, #0x70]
    add sb, r5, #4
    mul r7, r6, r11
    ldr r8, [sb]
    add r1, r5, #8
    add r6, r8, r7, asr #8
    str r6, [sb]
    ldr r8, [r5, #0x70]
    ldr r7, [sp, #0x10]
    ldr r6, [r1]
    mul r7, r8, r7
    add r6, r6, r7, asr #8
    str r6, [r1]
    ldr r1, [sp, #4]
    ldrb r6, [r1, #2]
    cmp r6, #0x4e
    bgt L5c3cc
    cmp r6, #0x4e
    bge L5c43c
    sub r1, r6, #0xb
    cmp r1, #6
    addls pc, pc, r1, lsl #2
    b L5c4b4
    b L5c3d8
    b L5c3d8
    b L5c3d8
    b L5c4b4
    b L5c3d8
    b L5c3d8
    b L5c3d8
L5c3cc:
    cmp r6, #0x4f
    beq L5c43c
    b L5c4b4
L5c3d8:
    ldr r1, [r5, #0x4c]
    ands r1, r1, #2
    beq L5c408
    ldr r1, [r5, #4]
    cmp r1, #0xc0000
    ldrlt r1, [sp, #0x1c]
    strlt r1, [r5, #4]
    ldr r1, [r5, #4]
    cmp r1, #0x650000
    ldrgt r1, [sp, #0x20]
    strgt r1, [r5, #4]
    b L5c528
L5c408:
    mov r1, #0xc0000
    ldr r6, [r5, #4]
    rsb r1, r1, #0
    cmp r6, r1
    ldrgt r1, [sp, #0x24]
    strgt r1, [r5, #4]
    mov r1, #0x650000
    ldr r6, [r5, #4]
    rsb r1, r1, #0
    cmp r6, r1
    ldrlt r1, [sp, #0x28]
    strlt r1, [r5, #4]
    b L5c528
L5c43c:
    cmp r4, #1
    bls L5c460
    ldr r1, [r5, #8]
    cmp r1, #0x10000
    strlt lr, [r5, #8]
    ldr r1, [r5, #8]
    cmp r1, #0xcb0000
    strgt r12, [r5, #8]
    b L5c488
L5c460:
    mov r1, #0x10000
    ldr r6, [r5, #8]
    rsb r1, r1, #0
    cmp r6, r1
    strgt r3, [r5, #8]
    mov r1, #0xcb0000
    ldr r6, [r5, #8]
    rsb r1, r1, #0
    cmp r6, r1
    strlt r2, [r5, #8]
L5c488:
    mov r1, #0xc80000
    ldr r6, [r5, #4]
    rsb r1, r1, #0
    cmp r6, r1
    ldrlt r1, [sp, #0x2c]
    strlt r1, [r5, #4]
    ldr r1, [r5, #4]
    cmp r1, #0xc80000
    ldrgt r1, [sp, #0x30]
    strgt r1, [r5, #4]
    b L5c528
L5c4b4:
    cmp r4, #1
    bls L5c4d8
    ldr r1, [r5, #8]
    cmp r1, #0x10000
    strlt lr, [r5, #8]
    ldr r1, [r5, #8]
    cmp r1, #0xcb0000
    strgt r12, [r5, #8]
    b L5c500
L5c4d8:
    mov r1, #0x10000
    ldr r6, [r5, #8]
    rsb r1, r1, #0
    cmp r6, r1
    strgt r3, [r5, #8]
    mov r1, #0xcb0000
    ldr r6, [r5, #8]
    rsb r1, r1, #0
    cmp r6, r1
    strlt r2, [r5, #8]
L5c500:
    mov r1, #0x940000
    ldr r6, [r5, #4]
    rsb r1, r1, #0
    cmp r6, r1
    ldrlt r1, [sp, #0x34]
    strlt r1, [r5, #4]
    ldr r1, [r5, #4]
    cmp r1, #0x940000
    ldrgt r1, [sp, #0x38]
    strgt r1, [r5, #4]
L5c528:
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    ldr r1, [sp]
    mov r0, r0, lsr #0x10
    cmp r0, r1
    blt L5c078
L5c540:
    ldr r0, [r5, #0x4c]
    ands r0, r0, #0x400
    addeq sp, sp, #0x3c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [sp, #0xc]
    cmp r0, #0
    ldrne r0, [sp, #8]
    addne sp, sp, #0x3c
    addne r1, r0, #0x10
    ldrne r0, [r1]
    orrne r0, r0, #2
    strne r0, [r1]
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [sp, #8]
    add r1, r0, #0x10
    ldr r0, [r1]
    orr r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}