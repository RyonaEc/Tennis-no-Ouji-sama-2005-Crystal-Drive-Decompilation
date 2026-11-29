#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204fc18();
asm void func_ov002_02077c34(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00001e6c
    ldr r4, [r1]
    ldr r1, =0x00001824
    add r3, r4, r0
    ldr r0, =0x00001e34
    ldr r2, [r3]
    add sb, r4, r0
    ands r0, r2, #2
    add r10, r4, r1
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [r10, #0xb8]
    ands r0, r0, #1
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r0, [r3, #0x58]
    cmp r0, #0
    bne L77d20
    add r5, r3, #0x18
    mov r6, #2
L77c98:
    add r0, r5, #0x5c
    add r4, r5, #0x68
    ldmia r0, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    sub r5, r5, #0xc
    subs r6, r6, #1
    bpl L77c98
    ldr r0, [r3]
    ands r0, r0, #4
    beq L77ce0
    add r0, r3, #0x200
    ldrh r2, [r0, #0x5c]
    ldrh r1, [r0, #0x5e]
    strh r2, [r3, #0x5c]
    strh r1, [r3, #0x5e]
    ldrh r0, [r0, #0x60]
    strh r0, [r3, #0x60]
    b L77cf8
L77ce0:
    ldrh r1, [r10, #0x54]
    ldrh r0, [r10, #0x56]
    strh r1, [r3, #0x5c]
    strh r0, [r3, #0x5e]
    ldrh r0, [r10, #0x58]
    strh r0, [r3, #0x60]
L77cf8:
    ldr r0, [r10, #0xf0]
    add r1, r3, #0x5a
    str r0, [r3, #0x64]
    ldrb r0, [r1]
    add r0, r0, #1
    strb r0, [r1]
    ldrb r0, [r3, #0x5a]
    cmp r0, #4
    movhi r0, #4
    strhib r0, [r3, #0x5a]
L77d20:
    add r1, r3, #0x58
    ldrb r0, [r1]
    add r0, r0, #1
    strb r0, [r1]
    ldrb r1, [r3, #0x58]
    ldrb r0, [r3, #0x59]
    cmp r1, r0
    movhi r0, #0
    strhib r0, [r3, #0x58]
    ldrb r0, [r3, #0x5a]
    subs r7, r0, #1
    addmi sp, sp, #0x1c
    ldmmiia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxmi lr
    mov r0, #0xc
    mla r8, r7, r0, r3
    mov r6, #1
    mov r5, #0
    mov r11, #0x14
    mvn r4, #7
L77d70:
    ldrh r2, [r8, #0x5c]
    ldrh r1, [r8, #0x5e]
    mvn r0, #7
    strh r2, [sp, #0x10]
    strh r1, [sp, #0x12]
    ldrh r1, [r8, #0x60]
    ldrsh r2, [sp, #0x10]
    ldrsh r3, [sp, #0x12]
    strh r1, [sp, #0x14]
    ldrh r1, [sb, #2]
    sub r1, r2, r1
    strh r1, [sp, #0x10]
    ldrh r2, [sb, #4]
    ldrsh r1, [sp, #0x10]
    sub r2, r3, r2
    strh r2, [sp, #0x12]
    cmp r1, r0
    ble L77e20
    sub r0, r1, #8
    cmp r0, #0x100
    bge L77e20
    ldrsh r1, [sp, #0x12]
    ldrsh r0, [sp, #0x14]
    sub r0, r1, r0
    cmp r0, r4
    ble L77e20
    sub r0, r0, #8
    cmp r0, #0xc0
    bge L77e20
    ldrsh r2, [r8, #0x60]
    ldr r0, [r8, #0x64]
    mov r3, r11
    str r0, [sp]
    ldrsh r0, [r10, #0xa6]
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    str r0, [sp, #4]
    str r6, [sp, #8]
    str r5, [sp, #0xc]
    ldrsh r1, [r8, #0x5e]
    ldrsh r0, [r8, #0x5c]
    sub r1, r1, r2
    bl func_ov002_0204fc18
L77e20:
    sub r8, r8, #0xc
    subs r7, r7, #1
    bpl L77d70
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}