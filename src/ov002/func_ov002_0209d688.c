#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0205bf64();
extern u32 func_ov002_0207976c();
extern u32 func_ov002_02079790();
extern u32 func_ov002_0207a840();
extern u32 func_ov002_0207a93c();
extern u32 func_ov002_0207ccd4();
asm void func_ov002_0209d688(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    mov r1, #0x158
    mul r2, r0, r1
    ldr r3, =data_ov002_02102070
    ldr sb, =data_ov002_020fb544
    ldr r6, [r3]
    mov r3, #0x34
    add r1, r6, #0x2e4
    add r4, r6, r2
    ldrb r8, [r1, r2]
    str r0, [sp, #8]
    ldr r0, =0x00004bbc
    mla sb, r8, r3, sb
    ldr r7, =0x00001934
    add r0, r6, r0
    ldrb r4, [r4, #0x2e6]
    add r8, r6, #0x274
    mov r3, #0x1c
    mla r3, r4, r3, r8
    ldr r5, =0x00001824
    str r3, [sp, #0xc]
    add r8, r6, r5
    add r10, r1, r2
    add r7, r6, r7
    str r0, [sp, #0x10]
    bl func_ov002_0205bf64
    ldr r1, [r8, #0xb8]
    mov r0, r0, lsl #0x10
    str r1, [sp, #0x1c]
    mov r1, r4, lsr #1
    str r0, [sp, #0x14]
    ldr r0, [sp, #0x1c]
    mov r4, #0
    ands r0, r0, #2
    ldr r0, [sb, #0x14]
    and r11, r1, #0xff
    str r0, [sp, #0x18]
    movne r0, #1
    moveq r0, r4
    and r5, r0, #0xff
    ldr r0, [sp, #0xc]
    ldrb r0, [r0, #2]
    cmp r0, #0
    beq L9d76c
    cmp r0, #0x20
    beq L9d76c
    cmp r0, #3
    beq L9d76c
    cmp r0, #4
    beq L9d76c
    cmp r0, #1
    beq L9d76c
    cmp r0, #2
    beq L9d76c
    cmp r0, #0x1f
    bne L9d964
L9d76c:
    ldr r0, [r10, #8]
    bl func_02034148
    cmp r0, #0x400000
    bge L9d83c
    cmp r11, r5
    beq L9d7ac
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq L9d7ac
    ldr r0, [r8, #0xbc]
    ands r0, r0, #0x40000000
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #4
    streq r0, [r1]
L9d7ac:
    ldrb r0, [r6, #0x8c]
    cmp r0, #1
    bne L9d954
    bl func_ov002_0207a93c
    cmp r0, #0
    bne L9d954
    ldr r1, [sp, #0x10]
    ldr r0, [sp, #8]
    ldr r2, =data_ov002_02102070
    add r0, r1, r0
    ldr r3, [r2]
    ldrb r1, [r0, #4]
    add r2, r3, #0x2e4
    mov r0, #0x158
    mla r5, r1, r0, r2
    ldrb r2, [r5, #2]
    ldrb r1, [r5, #0xd1]
    add r3, r3, #0x274
    mov r0, #0x1c
    mla r0, r2, r0, r3
    cmp r1, #0
    bne L9d954
    ldrb r0, [r0, #2]
    bl func_ov002_0207a840
    cmp r0, #0
    bne L9d954
    ldr r0, [r5, #8]
    bl func_02034148
    cmp r0, #0x400000
    ble L9d954
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #8
    str r0, [r1]
    b L9d954
L9d83c:
    cmp r11, r5
    beq L9d954
    ldr r0, [r8, #0xbc]
    ands r0, r0, #0x48000000
    bne L9d900
    ldr r0, [sb, #8]
    ldr r2, [r10, #0xc]
    ldr r1, [r8, #0x2c]
    add r0, r0, r0, lsr #31
    sub r1, r2, r1
    add r0, r1, r0, asr #1
    ldr r1, [sp, #0x1c]
    ands r1, r1, #0x40
    beq L9d900
    ldrh r6, [r8, #0xac]
    cmp r6, #0xc
    bls L9d900
    bl func_02034148
    ldr r1, [sp, #0x18]
    cmp r0, r1
    bgt L9d900
    mov r0, #0x14
    mla r0, r6, r0, r7
    ldr r0, [r0, #0x10]
    ands r0, r0, #4
    beq L9d900
    cmp r5, #0
    moveq r1, #1
    ldr r0, [sp, #0x14]
    ldr r2, [sp, #0x14]
    movne r1, #0
    str r0, [sp]
    mov r5, #0x800000
    and r0, r1, #0xff
    add r1, r8, #0x24
    rsb r2, r2, #0
    mov r3, #0
    str r5, [sp, #4]
    bl func_ov002_0207ccd4
    cmp r0, #1
    bne L9d900
    add r1, r10, #0xd4
    ldr r0, [r1]
    mov r4, #1
    orr r0, r0, #1
    str r0, [r1]
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
L9d900:
    ldr r0, [r8, #0xbc]
    ands r0, r0, #0x40000000
    bne L9d954
    ldr r0, [r10, #0x4c]
    ands r0, r0, #8
    beq L9d954
    ldr r0, [sp, #8]
    bl func_ov002_02079790
    cmp r0, #1
    bne L9d954
    ldrb r1, [r10, #0x80]
    mov r0, #0x14
    mla r0, r1, r0, r7
    ldr r0, [r0, #8]
    bl func_ov002_0207976c
    cmp r0, #1
    addeq r1, r10, #0xd4
    ldreq r0, [r1]
    moveq r4, #1
    orreq r0, r0, #0x10
    streq r0, [r1]
L9d954:
    add sp, sp, #0x24
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9d964:
    mov r0, #0
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}