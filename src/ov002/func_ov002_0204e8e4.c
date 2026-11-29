#include "types.h"

extern u8 data_ov002_020fc208[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_02062dbc();
asm void func_ov002_0204e8e4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r3, =data_ov002_02102070
    str r0, [sp]
    ldr r5, [r3]
    ldr r2, =0x00001e34
    ldr r3, =0x00001824
    add r8, r5, r2
    ldrh r4, [r8, #0x22]
    ldrh r2, [r8, #0x24]
    mov r0, #3
    mov r10, r1
    cmp r4, r2
    mov r4, #0
    moveq sb, r4
    ldrneh sb, [r8, #0x26]
    add r7, r5, #0x2e4
    add r6, r5, #0x274
    add r5, r5, r3
    bl func_ov002_02062dbc
    sub r0, r0, #1
    mul r0, sb, r0
    mov r1, r0, lsl #0x10
    mov r0, #3
    mov r11, r1, asr #0x10
    bl func_ov002_02062dbc
    sub r2, r0, #1
    add r1, r8, #0x22
    ldrh r0, [r1]
    mul r2, sb, r2
    add r0, r0, #1
    strh r0, [r1]
    mov r0, r2, lsl #0x10
    ldrh r3, [r8, #0x24]
    ldrh r1, [r8, #0x22]
    mov r2, r0, asr #0x10
    cmp r1, r3
    strhih r3, [r8, #0x22]
    ldrb r1, [r8, #0x33]
    cmp r1, #0
    moveq r0, #0
    streqh r0, [r8, #0x30]
    beq L4e9f8
    rsb r0, r1, #0x20
    mov r3, r0, lsr #0x1f
    rsb r0, r3, r0, lsl #29
    add r3, r3, r0, ror #29
    mov r0, #0x140
    mul r0, r1, r0
    mov r3, r3, lsl #8
    mov r1, r3, asr #2
    add r1, r3, r1, lsr #29
    mov r1, r1, asr #3
    and r3, r1, #0xff
    mov r1, r0, asr #4
    add r0, r0, r1, lsr #27
    ldr r1, =data_ov002_020fc208
    mov r3, r3, lsl #1
    ldrsh r1, [r1, r3]
    mov r0, r0, asr #5
    ldrsb r3, [r8, #0x32]
    mul r1, r0, r1
    mov r0, r1, asr #8
    mul r0, r3, r0
    add r1, r8, #0x33
    strh r0, [r8, #0x30]
    ldrb r0, [r1]
    sub r0, r0, #1
    strb r0, [r1]
L4e9f8:
    mov r3, #0
L4e9fc:
    ldr r1, [r7, #0x4c]
    ands r0, r1, #1
    beq L4ea20
    ldrb r0, [r7]
    cmp r0, #0
    beq L4ea20
    ands r0, r1, #0x800000
    movne r4, #1
    bne L4ea38
L4ea20:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #4
    add r7, r7, #0x158
    blo L4e9fc
L4ea38:
    cmp r4, #1
    bne L4eacc
    mov r0, #0
    strh r0, [r8, #6]
    strh r0, [r8, #8]
    ldrb r3, [r7, #2]
    mov r1, #0x1c
    add r5, r8, #0x34
    mla r1, r3, r1, r6
    ldrh r1, [r1, #0xa]
    mov r6, #0
    sub r1, r1, #0x60
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    cmp r1, #8
    movlt r1, #8
    cmp r1, #0x20
    movgt r1, #0x20
    strh r6, [r8, #0x1c]
    strh r1, [r8, #0x1e]
    ldr r4, [r5]
    add r3, r1, #0x60
    bic r4, r4, #4
    str r4, [r5]
    mov r3, r3, lsl #0x10
    strh r6, [r8, #0xa]
    mov r4, #0x30000
    str r4, [r8, #0xc]
    mov r3, r3, asr #0x10
    strh r3, [r8, #0x10]
    strh r3, [r8, #0x12]
    str r6, [r8, #0x14]
    str r6, [r8, #0x18]
    ldr r3, [r5]
    orr r3, r3, #2
    str r3, [r5]
    b L4ed2c
L4eacc:
    ldr r0, [r5, #0xb8]
    ands r0, r0, #2
    movne r1, #1
    moveq r1, #0
    ldr r0, [r8, #0x34]
    and r1, r1, #0xff
    ands r0, r0, #4
    beq L4eafc
    cmp r1, #0
    moveq r0, #1
    movne r0, #0
    and r1, r0, #0xff
L4eafc:
    cmp r1, #1
    bne L4eb3c
    rsb r0, r10, #0x1c0
    cmp r0, #0x100
    sublt r0, r10, #0x50
    movlt r0, r0, lsl #0x10
    movlt r3, r0, asr #0x10
    blt L4eb74
    cmp r10, #0x10
    mov r3, #0x70
    bge L4eb74
    ldr r0, [r8, #0x14]
    cmp r0, #0
    moveq r0, #0x8000
    streq r0, [r8, #0x14]
    b L4eb74
L4eb3c:
    add r0, r10, #0xc0
    cmp r0, #0x100
    rsblt r0, r10, #0x40
    rsblt r0, r0, #0x90
    movlt r0, r0, lsl #0x10
    movlt r3, r0, asr #0x10
    blt L4eb74
    cmp r10, #0xf0
    mov r3, #0x90
    ble L4eb74
    ldr r0, [r8, #0x18]
    cmp r0, #0
    moveq r0, #0x8000
    streq r0, [r8, #0x18]
L4eb74:
    ldrsh r6, [r8, #0x10]
    ldrh r1, [r8, #0xa]
    ldr r4, [r8, #0x14]
    sub r0, r3, r6
    mul r5, r1, r0
    ldr r3, =0x2aaaaaab
    mov r0, r5, lsr #0x1f
    smull r1, r5, r3, r5
    mov r5, r5, asr #3
    add r5, r0, r5
    ldrsh r0, [r8, #0x16]
    add r1, r6, r5
    ldrsh r3, [r8, #0x1a]
    sub r0, r1, r0
    cmp r4, #0
    add r0, r3, r0
    mov r0, r0, lsl #0x10
    mov r10, r0, asr #0x10
    beq L4ebe0
    add r1, r8, #0x14
    ldr r0, [r1]
    add r0, r0, #0x8000
    str r0, [r1]
    ldr r0, [r8, #0x14]
    cmp r0, #0x100000
    movgt r0, #0x100000
    strgt r0, [r8, #0x14]
L4ebe0:
    ldr r0, [r8, #0x18]
    cmp r0, #0
    beq L4ec0c
    add r1, r8, #0x18
    ldr r0, [r1]
    add r0, r0, #0x8000
    str r0, [r1]
    ldr r0, [r8, #0x18]
    cmp r0, #0x100000
    movgt r0, #0x100000
    strgt r0, [r8, #0x18]
L4ec0c:
    strh r10, [r8, #0x12]
    add r3, r8, #0xa
    ldrh r1, [r3]
    ldrsh r0, [r8, #0xe]
    add r0, r1, r0
    strh r0, [r3]
    ldrh r0, [r8, #0xa]
    add r3, r8, #0xc
    cmp r0, #0x30
    movhi r0, #0x30
    strhih r0, [r8, #0xa]
    ldr r1, [r3]
    ldr r0, =0xffffd556
    add r0, r1, r0
    str r0, [r3]
    ldr r0, [r8, #0xc]
    cmp r0, #0x10000
    movlt r0, #0x10000
    strlt r0, [r8, #0xc]
    ldrh r0, [r8, #6]
    cmp r0, #0x60
    addlo r1, r8, #6
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    ldrh r0, [r8, #8]
    cmp r0, #0x60
    addlo r1, r8, #8
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    ldr r0, [sp]
    sub r1, r10, #0x60
    mov r3, r1, lsl #0x10
    sub r0, r0, #0x80
    mov r0, r0, lsl #0x10
    mov r4, r0, asr #0x10
    ldrsh r1, [r8, #0x1c]
    ldrh r6, [r8, #6]
    ldrsh r0, [r8, #0x1e]
    sub r5, r4, r1
    mul r7, r6, r5
    mov r3, r3, asr #0x10
    ldrh r4, [r8, #8]
    sub r3, r3, r0
    ldr r5, =0x2aaaaaab
    mul r6, r4, r3
    smull r4, sb, r5, r7
    mov r3, r7, lsr #0x1f
    smull r4, r7, r5, r6
    mov sb, sb, asr #4
    add sb, r3, sb
    add r1, r1, sb
    mov r7, r7, asr #4
    mov r3, r6, lsr #0x1f
    add r7, r3, r7
    add r0, r0, r7
    mov r1, r1, lsl #0x10
    mov r3, r0, lsl #0x10
    movs r0, r1, asr #0x10
    movmi r0, #0
    cmp r0, #0
    add r4, r8, #0x34
    mov r1, r3, asr #0x10
    ldr r3, [r4]
    movgt r0, #0
    cmp r1, #0
    movlt r1, #0
    bic r3, r3, #2
    cmp r1, #0x40
    movgt r1, #0x40
    str r3, [r4]
L4ed2c:
    add r0, r0, r11
    add r1, r1, r2
    mov r0, r0, lsl #0x10
    mov r1, r1, lsl #0x10
    movs r0, r0, asr #0x10
    movmi r0, #0
    cmp r0, #0
    movgt r0, #0
    mov r1, r1, asr #0x10
    cmp r1, #0
    movlt r1, #0
    cmp r1, #0x40
    movgt r1, #0x40
    strh r0, [r8, #2]
    strh r1, [r8, #4]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}