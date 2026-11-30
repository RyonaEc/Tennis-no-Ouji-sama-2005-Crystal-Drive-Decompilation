#include "types.h"

extern u8 data_0203d844[];
extern u8 data_0203d854[];
extern u8 data_02048160[];
extern u32 func_0201d2b4();
extern u32 func_02025c94();
extern u32 func_02026af4();
extern u32 func_020297bc();
extern u32 func_02029828();
extern u64 func_0203b2cc(u32 a0, u32 a1);
asm void func_0201e7dc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x74
    str r0, [sp]
    ldr r0, [r0, #8]
    str r0, [sp, #4]
    ldr r0, [r0, #0x108]
    mov r0, r0, lsl #0x1a
    movs r0, r0, asr #0x1f
    beq L1e820
    ldr r0, [sp, #4]
    ldr r0, [r0, #0x10c]
    cmp r0, #0
    ldrgt r0, [sp, #4]
    addgt r1, r0, #0x10c
    ldrgt r0, [r1]
    subgt r0, r0, #1
    strgt r0, [r1]
L1e820:
    ldr r0, [sp]
    ldr r0, [r0, #0x2c]
    str r0, [sp, #0x10]
    mov r0, #0
    str r0, [sp, #0xc]
    ldr r0, [sp, #0x10]
    cmp r0, #0
    beq L1ef28
    ldr r0, [sp, #0xc]
    mov r1, #0x8000
    str r0, [sp, #0x58]
    str r0, [sp, #0x64]
    str r0, [sp, #0x4c]
    str r0, [sp, #0x68]
    str r0, [sp, #0x6c]
    str r0, [sp, #0x48]
    str r0, [sp, #0x38]
    mov r0, #1
    str r0, [sp, #0x40]
    ldr r0, [sp, #0xc]
    ldr r7, =0x00007fff
    rsb r8, r1, #0
    mov r6, #0x58
    str r0, [sp, #0x3c]
    str r0, [sp, #0x44]
L1e884:
    ldr r0, [sp, #4]
    ldr r0, [r0, #0x108]
    mov r0, r0, lsl #0x1a
    movs r0, r0, asr #0x1f
    beq L1e8e8
    ldr r0, [sp]
    mov r4, #0
    ldr r0, [r0, #0x10]
    cmp r0, #0
    ble L1ef28
    mov r5, r4
L1e8b0:
    ldr r0, [sp]
    ldr r2, [sp, #0x10]
    add r0, r0, r4, lsl #2
    ldr r3, [r0, #0x14]
    ldr r0, [sp, #0xc]
    mov r1, r5
    add r0, r3, r0
    bl func_02026af4
    ldr r0, [sp]
    add r4, r4, #1
    ldr r0, [r0, #0x10]
    cmp r4, r0
    blt L1e8b0
    b L1ef28
L1e8e8:
    ldr r0, [sp, #4]
    ldr r5, [r0, #0xd4]
    ldr r4, [r0, #0x13c]
    mov r1, r5
    mov r0, r4
    bl func_0203b2cc
    ldr r1, [sp, #4]
    mul r2, r0, r5
    ldr r1, [r1, #0xcc]
    sub r2, r4, r2
    sub r1, r1, #1
    cmp r0, r1
    ldrlo r1, [sp, #4]
    str r2, [sp, #0x18]
    ldrlo r1, [r1, #0xd0]
    ldr r2, [sp, #0x10]
    strlo r1, [sp, #0x14]
    movlo r1, r5
    ldrhs r1, [sp, #4]
    str r2, [sp, #0x20]
    ldr r2, [sp, #4]
    ldrhs r1, [r1, #0xd8]
    ldrb r2, [r2, #0xb8]
    strhs r1, [sp, #0x14]
    ldrhs r1, [sp, #4]
    ldrhs r1, [r1, #0xdc]
    cmp r2, #0
    ldrne r2, [sp, #0x10]
    movne r2, r2, asr #1
    strne r2, [sp, #0x20]
    ldr r2, [sp, #4]
    ldr r2, [r2, #0x108]
    mov r2, r2, lsl #0x1b
    movs r2, r2, asr #0x1f
    beq L1e9a0
    ldr r2, [sp, #0x18]
    cmp r2, #0
    strne r2, [sp, #0x20]
    ldrne r2, [sp, #0x38]
    strne r2, [sp, #0x18]
    bne L1e9a0
    ldr r2, [sp, #4]
    add r3, r2, #0x108
    ldr r2, [r3]
    bic r2, r2, #0x10
    str r2, [r3]
L1e9a0:
    ldr r2, [sp, #0x3c]
    ldr r3, [sp, #0x18]
    str r2, [sp, #8]
    ldr r2, [sp, #0x20]
    add r2, r3, r2
    cmp r2, r1
    blo L1ea04
    mov r2, r3
    sub r1, r1, r2
    str r1, [sp, #0x20]
    ldr r1, [sp, #4]
    ldr r1, [r1, #0xcc]
    sub r1, r1, #1
    cmp r0, r1
    blo L1ea04
    ldr r1, [sp, #4]
    ldrb r1, [r1, #0xb9]
    cmp r1, #0
    ldrne r1, [sp, #0x40]
    strne r1, [sp, #8]
    ldreq r1, [sp, #4]
    addeq r2, r1, #0x108
    ldreq r1, [r2]
    orreq r1, r1, #0x20
    streq r1, [r2]
L1ea04:
    ldr r2, [sp, #0x20]
    ldr r1, [sp, #0x18]
    str r2, [sp, #0x24]
    ldr r2, [sp, #4]
    ldrb r2, [r2, #0xb8]
    cmp r2, #0
    beq L1ea34
    cmp r2, #1
    beq L1ea40
    cmp r2, #2
    beq L1ea58
    b L1ea98
L1ea34:
    ldr r2, [sp, #0x20]
    str r2, [sp, #0x28]
    b L1ea98
L1ea40:
    ldr r2, [sp, #0x20]
    mov r1, r1, lsl #1
    mov r2, r2, lsl #1
    str r2, [sp, #0x24]
    str r2, [sp, #0x28]
    b L1ea98
L1ea58:
    ldr r3, [sp, #0x18]
    ldr r2, [sp, #0x20]
    cmp r1, #0
    add r2, r3, r2
    add r2, r2, #1
    mov r3, r2, lsr #1
    ldr r2, [sp, #0x18]
    mov r1, r1, lsr #1
    sub r2, r3, r2, lsr #1
    str r2, [sp, #0x28]
    addeq r2, r2, #4
    streq r2, [sp, #0x28]
    ldr r2, [sp, #0x24]
    addne r1, r1, #4
    mov r2, r2, lsl #1
    str r2, [sp, #0x24]
L1ea98:
    ldr r2, [sp, #4]
    ldr r3, [r2, #0xd0]
    ldrb r4, [r2, #0xba]
    mul r3, r0, r3
    mla r0, r4, r3, r1
    ldr r2, [r2, #0xc8]
    add r0, r0, r2
    str r0, [sp, #0x1c]
    ldr r0, [sp, #4]
    ldr r0, [r0, #0x140]
    bl func_0201d2b4
    ldr r1, [sp, #0x1c]
    add r0, r1, r0
    str r0, [sp, #0x1c]
    ldr r0, [sp, #0x44]
    str r0, [sp, #0x34]
    ldr r0, [sp]
    ldr r0, [r0, #0x10]
    cmp r0, #0
    ble L1eea0
    ldr r0, [sp, #4]
    ldr r1, [sp, #0x18]
    add r4, r0, #0xf0
    ldr r0, [sp, #0x20]
    add r0, r1, r0
    str r0, [sp, #0x2c]
    mov r0, r1
    and r0, r0, #1
    str r0, [sp, #0x30]
L1eb0c:
    ldr r1, [sp]
    ldr r0, [sp, #0x34]
    add r0, r1, r0, lsl #2
    ldr r2, [r0, #0x14]
    ldr r0, [sp, #4]
    ldrb r1, [r0, #0xba]
    ldr r0, [sp, #0xc]
    add sb, r2, r0
    ldr r0, [sp, #0x34]
    mov r5, sb
    cmp r0, r1
    bge L1ee6c
    ldr r0, [sp, #4]
    ldr r3, [sp, #0x34]
    ldrb r0, [r0, #0xb8]
    ldr r2, [sp, #0x14]
    ldr r1, [sp, #0x1c]
    cmp r0, #2
    mla r1, r3, r2, r1
    ldr r0, [sp, #4]
    ldr r2, [sp, #0x48]
    add r0, r0, #0x5c
    ldreq sb, =data_02048160
    bl func_020297bc
    ldr r0, [sp, #4]
    ldr r2, [sp, #0x28]
    mov r1, sb
    add r0, r0, #0x5c
    bl func_02029828
    ldr r0, [sp, #4]
    ldrb r0, [r0, #0xb8]
    cmp r0, #2
    bne L1ee7c
    ldr r0, [sp, #0x18]
    ldr r1, =data_02048160
    cmp r0, #0
    bne L1ebb8
    mov r0, r1
    add r1, r0, #4
    ldrh r2, [r0]
    ldrh r0, [r0, #2]
    strh r2, [r4]
    strh r0, [r4, #2]
L1ebb8:
    ldr r0, [sp, #0x30]
    cmp r0, #0
    ldr r0, [sp, #0x18]
    beq L1ec68
    ldrb r2, [r1]
    ldrb r3, [r4, #2]
    ldrsh sb, [r4]
    mov r2, r2, asr #4
    and r11, r2, #0xf
    ands r2, r11, #4
    ldr r2, =data_0203d854
    mov r10, r3, lsl #1
    ldrsh r10, [r2, r10]
    mov r2, r10, asr #3
    addne r2, r2, r10
    ands r12, r11, #2
    addne r2, r2, r10, asr #1
    ands r12, r11, #1
    addne r2, r2, r10, asr #2
    ands r10, r11, #8
    beq L1ec24
    sub sb, sb, r2
    mov r2, #0x8000
    rsb r2, r2, #0
    cmp sb, r2
    movlt sb, r8
    b L1ec30
L1ec24:
    add sb, sb, r2
    cmp sb, r7
    movgt sb, r7
L1ec30:
    ldr r2, =data_0203d844
    ldrsb r2, [r2, r11]
    adds r3, r3, r2
    ldrmi r3, [sp, #0x4c]
    bmi L1ec4c
    cmp r3, #0x58
    movgt r3, r6
L1ec4c:
    mov r2, sb, lsl #0x10
    mov r2, r2, asr #0x10
    strh r2, [r4]
    strb r3, [r4, #2]
    strh r2, [r5], #2
    add r0, r0, #1
    add r1, r1, #1
L1ec68:
    ldr r2, [sp, #0x2c]
    bic r11, r2, #1
    cmp r0, r11
    bge L1edc8
L1ec78:
    ldrb r2, [r1]
    ldrb r3, [r4, #2]
    ldrsh sb, [r4]
    and lr, r2, #0xf
    ands r2, lr, #4
    ldr r2, =data_0203d854
    mov r10, r3, lsl #1
    ldrsh r12, [r2, r10]
    mov r2, r12, asr #3
    addne r2, r2, r12
    ands r10, lr, #2
    str r10, [sp, #0x50]
    addne r2, r2, r12, asr #1
    ands r10, lr, #1
    str r10, [sp, #0x54]
    addne r2, r2, r12, asr #2
    ands r10, lr, #8
    beq L1ecd8
    sub sb, sb, r2
    mov r2, #0x8000
    rsb r2, r2, #0
    cmp sb, r2
    movlt sb, r8
    b L1ece4
L1ecd8:
    add sb, sb, r2
    cmp sb, r7
    movgt sb, r7
L1ece4:
    ldr r2, =data_0203d844
    ldrsb r2, [r2, lr]
    adds r3, r3, r2
    ldrmi r3, [sp, #0x58]
    bmi L1ed00
    cmp r3, #0x58
    movgt r3, r6
L1ed00:
    mov r2, sb, lsl #0x10
    mov r2, r2, asr #0x10
    strh r2, [r4]
    strb r3, [r4, #2]
    strh r2, [r5]
    ldrb r2, [r1]
    ldrb r3, [r4, #2]
    ldrsh r12, [r4]
    mov r2, r2, asr #4
    and sb, r2, #0xf
    ands r2, sb, #4
    ldr r2, =data_0203d854
    mov r10, r3, lsl #1
    ldrsh lr, [r2, r10]
    mov r2, lr, asr #3
    addne r2, r2, lr
    ands r10, sb, #2
    str r10, [sp, #0x5c]
    addne r2, r2, lr, asr #1
    ands r10, sb, #1
    str r10, [sp, #0x60]
    addne r2, r2, lr, asr #2
    ands r10, sb, #8
    beq L1ed78
    sub r12, r12, r2
    mov r2, #0x8000
    rsb r2, r2, #0
    cmp r12, r2
    movlt r12, r8
    b L1ed84
L1ed78:
    add r12, r12, r2
    cmp r12, r7
    movgt r12, r7
L1ed84:
    ldr r2, =data_0203d844
    ldrsb r2, [r2, sb]
    adds r3, r3, r2
    ldrmi r3, [sp, #0x64]
    bmi L1eda0
    cmp r3, #0x58
    movgt r3, r6
L1eda0:
    mov r2, r12, lsl #0x10
    mov sb, r2, asr #0x10
    strh sb, [r4]
    strb r3, [r4, #2]
    add r0, r0, #2
    strh sb, [r5, #2]
    add r5, r5, #4
    cmp r0, r11
    add r1, r1, #1
    blt L1ec78
L1edc8:
    ldr r2, [sp, #0x2c]
    cmp r0, r2
    bge L1ee7c
    ldrb r2, [r1]
    ldrb r0, [r4, #2]
    ldrsh r1, [r4]
    and r2, r2, #0xf
    ands r3, r2, #4
    ldr r3, =data_0203d854
    mov sb, r0, lsl #1
    ldrsh r10, [r3, sb]
    mov sb, r10, asr #3
    addne sb, sb, r10
    ands r3, r2, #2
    addne sb, sb, r10, asr #1
    ands r3, r2, #1
    addne sb, sb, r10, asr #2
    ands r3, r2, #8
    beq L1ee2c
    mov r3, #0x8000
    sub r1, r1, sb
    rsb r3, r3, #0
    cmp r1, r3
    movlt r1, r8
    b L1ee38
L1ee2c:
    add r1, r1, sb
    cmp r1, r7
    movgt r1, r7
L1ee38:
    ldr r3, =data_0203d844
    ldrsb r2, [r3, r2]
    adds r0, r0, r2
    ldrmi r0, [sp, #0x68]
    bmi L1ee54
    cmp r0, #0x58
    movgt r0, r6
L1ee54:
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    strh r1, [r4]
    strb r0, [r4, #2]
    strh r1, [r5]
    b L1ee7c
L1ee6c:
    ldr r1, [sp, #0x6c]
    ldr r2, [sp, #0x24]
    mov r0, sb
    bl func_02026af4
L1ee7c:
    ldr r0, [sp, #0x34]
    add r4, r4, #4
    add r0, r0, #1
    str r0, [sp, #0x34]
    ldr r0, [sp]
    ldr r1, [r0, #0x10]
    ldr r0, [sp, #0x34]
    cmp r0, r1
    blt L1eb0c
L1eea0:
    ldr r0, [sp, #4]
    ldr r0, [r0, #0x108]
    mov r0, r0, lsl #0x1b
    movs r0, r0, asr #0x1f
    beq L1eecc
    ldr r0, [sp, #4]
    add r1, r0, #0x108
    ldr r0, [r1]
    bic r0, r0, #0x10
    str r0, [r1]
    b L1ef1c
L1eecc:
    ldr r0, [sp, #8]
    cmp r0, #0
    ldrne r0, [sp, #4]
    ldrne r1, [r0, #0xc0]
    strne r1, [r0, #0x13c]
    bne L1eefc
    ldr r0, [sp, #4]
    add r2, r0, #0x13c
    ldr r1, [r2]
    ldr r0, [sp, #0x20]
    add r0, r1, r0
    str r0, [r2]
L1eefc:
    ldr r1, [sp, #0xc]
    ldr r0, [sp, #0x24]
    add r0, r1, r0
    str r0, [sp, #0xc]
    ldr r1, [sp, #0x10]
    ldr r0, [sp, #0x24]
    sub r0, r1, r0
    str r0, [sp, #0x10]
L1ef1c:
    ldr r0, [sp, #0x10]
    cmp r0, #0
    bne L1e884
L1ef28:
    ldr r0, [sp]
    mov r4, #0
    ldr r0, [r0, #0x10]
    cmp r0, #0
    ble L1ef68
L1ef3c:
    ldr r0, [sp]
    ldr r1, [sp]
    add r0, r0, r4, lsl #2
    ldr r0, [r0, #0x14]
    ldr r1, [r1, #0x2c]
    bl func_02025c94
    ldr r0, [sp]
    add r4, r4, #1
    ldr r0, [r0, #0x10]
    cmp r4, r0
    blt L1ef3c
L1ef68:
    ldr r0, [sp]
    ldr r0, [r0, #0xc]
    cmp r0, #0
    ldreq r0, [sp, #4]
    moveq r1, #1
    streq r1, [r0, #0x110]
    add sp, sp, #0x74
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}