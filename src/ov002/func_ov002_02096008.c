#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_02096008(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    mov r1, #0x158
    mul r1, r0, r1
    ldr r2, =data_ov002_02102070
    str r0, [sp, #8]
    ldr r6, [r2]
    ldr r8, =data_ov002_020fb544
    add r0, r6, #0x2e4
    add r4, r6, r1
    ldrb r7, [r0, r1]
    mov r2, #0x34
    ldr r3, =0x00001824
    mla sb, r7, r2, r8
    ldrb r4, [r4, #0x2e6]
    ldr r5, =0x00001934
    add r7, r6, #0x274
    mov r2, #0x1c
    mla r11, r4, r2, r7
    add r8, r6, r3
    add r10, r0, r1
    add r7, r6, r5
    bl func_ov002_0205bf64
    mov r2, r4, lsr #1
    mov r5, r0, lsl #0x10
    and r0, r2, #0xff
    ldr r1, [r8, #0xb8]
    str r0, [sp, #0xc]
    ands r0, r1, #2
    ldr r0, [sb, #0x14]
    mov r4, #0
    str r0, [sp, #0x18]
    ldr r0, [sb, #0x20]
    ldr r1, [sp, #0xc]
    str r0, [sp, #0x1c]
    movne r0, #1
    moveq r0, r4
    and r0, r0, #0xff
    str r0, [sp, #0x10]
    cmp r1, r0
    addeq sp, sp, #0x24
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r0, [r11, #2]
    cmp r0, #0
    beq L960f4
    cmp r0, #0x20
    beq L960f4
    cmp r0, #3
    beq L960f4
    cmp r0, #4
    beq L960f4
    cmp r0, #1
    beq L960f4
    cmp r0, #2
    beq L960f4
    cmp r0, #0x1f
    bne L964b0
L960f4:
    ldr r0, [r10, #4]
    bl func_02034148
    str r0, [sp, #0x14]
    ldr r0, [r10, #8]
    bl func_02034148
    mov r11, r0
    ldrb r0, [r6, #0x8c]
    cmp r0, #1
    bne L9617c
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq L9617c
    ldr r0, [sp, #0xc]
    add r2, r6, r0, lsl #1
    ldrsb r1, [r2, #0x73]
    ldr r0, [sp, #8]
    cmp r0, r1
    bne L9617c
    ldrsb r0, [r2, #0x74]
    cmp r1, r0
    bne L9617c
    ldr r0, [sp, #0xc]
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    add r0, r6, r0, lsl #1
    ldrsb r1, [r0, #0x73]
    ldrsb r0, [r0, #0x74]
    cmp r1, r0
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #0x40
    streq r0, [r1]
L9617c:
    cmp r11, #0x800000
    bge L96268
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    bne L96268
    ldr r2, [r8, #0xb8]
    ands r0, r2, #0x40000000
    beq L96268
    ldrh r1, [r8, #0xaa]
    ands r0, r2, #0x20
    sub r1, r1, #0xc
    beq L96268
    cmp r1, #0x40
    bge L96268
    cmp r1, #0x16
    ble L96268
    mov r0, #0x14
    mul r6, r1, r0
    add r0, r7, r6
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq L96268
    ldr r0, [sp, #0x10]
    add r1, r7, r6
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r2, #0x800000
    str r2, [sp, #4]
    and r0, r0, #0xff
    add r1, r1, #4
    rsb r2, r5, #0
    mov r3, #0
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne L96268
    add r0, r7, r6
    ldr r6, [sb, #8]
    ldr r1, [r0, #0xc]
    ldr r2, [r10, #0xc]
    add r0, r6, r6, lsr #31
    sub r1, r2, r1
    add r0, r1, r0, asr #1
    str r0, [sp, #0x20]
    bl func_02034148
    ldr r1, [sp, #0x1c]
    cmp r0, r1
    bgt L96268
    rsb r0, r6, #0
    add r1, r0, r0, lsr #31
    ldr r0, [sp, #0x20]
    cmp r0, r1, asr #1
    addle r1, r10, #0xd4
    ldrle r0, [r1]
    movle r4, #1
    orrle r0, r0, #0x80
    strle r0, [r1]
L96268:
    cmp r11, #0x800000
    ble L96344
    ldr r2, [r8, #0xb8]
    ands r0, r2, #0x8000000
    beq L96314
    ldrh r1, [r8, #0xaa]
    ands r0, r2, #0x20
    sub r1, r1, #1
    beq L96314
    cmp r1, #0x40
    bge L96314
    cmp r1, #9
    ble L96314
    mov r0, #0x14
    mul r6, r1, r0
    add r1, r7, r6
    ldr r0, [r1, #0x10]
    ands r0, r0, #4
    beq L96314
    ldr r0, [r1, #8]
    bl func_02034148
    add r0, r0, #0x180000
    cmp r11, r0
    ble L96314
    ldr r0, [sp, #0x10]
    add r1, r7, r6
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    str r5, [sp]
    mov r6, #0x800000
    and r0, r0, #0xff
    add r1, r1, #4
    rsb r2, r5, #0
    mov r3, #0
    str r6, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #0x10
    streq r0, [r1]
L96314:
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq L964a0
    ldr r0, [r8, #0xbc]
    ands r0, r0, #0x8000000
    bne L964a0
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #0x20
    str r0, [r1]
    b L964a0
L96344:
    ldr r0, [sp, #0x14]
    cmp r0, #0x800000
    bge L964a0
    cmp r11, #0x400000
    bge L96468
    ldr r0, [r8, #0xbc]
    ands r0, r0, #0x40000000
    bne L964a0
    ldrh r1, [r8, #0xaa]
    ldr r0, [r8, #0xb8]
    add r5, r1, #0xa
    ands r0, r0, #0x20
    beq L9642c
    ldr r0, [r8, #0x1c]
    bl func_02034148
    cmp r0, #0x400000
    ble L9642c
    cmp r5, #0x40
    bge L9642c
    cmp r5, #0x18
    ble L9642c
    mov r0, #0x14
    mul r6, r5, r0
    add r0, r7, r6
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq L9642c
    ldr r0, [sp, #0x10]
    mov r2, #0x800000
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    add r1, r7, r6
    str r2, [sp]
    mov r5, #0xcb0000
    and r0, r0, #0xff
    add r1, r1, #4
    rsb r2, r2, #0
    mov r3, #0
    str r5, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne L9642c
    add r0, r7, r6
    ldr r3, [sb, #8]
    ldr r1, [r0, #0xc]
    ldr r2, [r10, #0xc]
    add r0, r3, r3, lsr #31
    sub r1, r2, r1
    add r0, r1, r0, asr #1
    bl func_02034148
    ldr r1, [sp, #0x18]
    cmp r0, r1
    addle r1, r10, #0xd4
    ldrle r0, [r1]
    movle r4, #1
    orrle r0, r0, #4
    strle r0, [r1]
L9642c:
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq L964a0
    ldrb r1, [r10, #0x80]
    mov r0, #0x14
    mul r0, r1, r0
    ldrb r0, [r7, r0]
    cmp r0, #0
    bne L964a0
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #8
    str r0, [r1]
    b L964a0
L96468:
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq L964a0
    ldr r0, [r8, #0xbc]
    ands r0, r0, #0x8000000
    bne L964a0
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #1
    str r0, [r1]
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
L964a0:
    add sp, sp, #0x24
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L964b0:
    mov r0, #0
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}