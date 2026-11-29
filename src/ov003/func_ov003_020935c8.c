#include "types.h"

extern u8 data_ov003_020df690[];
extern u8 data_ov003_020df6a0[];
extern u8 data_ov003_020eb720[];
extern u32 func_ov003_020520a0();
extern u32 func_ov003_02052100();
asm void func_ov003_020935c8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    ldr r0, =data_ov003_020eb720
    add r2, sp, #8
    ldr r10, [r0]
    mov r1, #0
    ldr r0, =0x0000b8dc
    strh r1, [r2]
    strh r1, [r2, #2]
    add r0, r10, r0
    strh r1, [r2, #4]
    ldrh r1, [r0, #0x80]
    str r0, [sp]
    mov r3, #0
    mov r0, r1, lsl #4
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #3
    add r0, r1, r0, lsr #28
    mov r0, r0, lsl #0xc
    mov r8, r0, asr #0x10
    cmp r8, #0x100
    movge r8, #0x100
    add r0, r10, #0xae00
    strh r8, [r0, #2]
    ldr r0, =0x0000adfe
    add r1, r10, #0xad00
    add r2, r10, r0
L9363c:
    ldrh r0, [r1, #0xfe]
    cmp r0, #4
    ldrhih r0, [r2]
    subhi r0, r0, #1
    strhih r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0x10
    blo L9363c
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #0
    moveq r0, #2
    streqh r0, [sp, #8]
    streqh r0, [sp, #0xa]
    streqh r0, [sp, #0xc]
    beq L936e0
    cmp r0, #1
    moveq r0, #4
    streqh r0, [sp, #8]
    streqh r0, [sp, #0xa]
    streqh r0, [sp, #0xc]
    beq L936e0
    cmp r0, #2
    moveq r0, #2
    streqh r0, [sp, #8]
    streqh r0, [sp, #0xa]
    streqh r0, [sp, #0xc]
    beq L936e0
    cmp r0, #3
    moveq r0, #2
    streqh r0, [sp, #8]
    streqh r0, [sp, #0xa]
    streqh r0, [sp, #0xc]
    beq L936e0
    cmp r0, #4
    moveq r0, #2
    streqh r0, [sp, #8]
    streqh r0, [sp, #0xa]
    streqh r0, [sp, #0xc]
L936e0:
    mov r6, #0x1e
    mov r5, #0
    mov r4, #0xc0
    mov r11, #3
L936f0:
    sub r0, r6, #0x1e
    add r0, r0, r0, lsr #31
    mov r1, r0, lsl #0xf
    ldr r0, =0x00009fe8
    mov r7, r1, lsr #0x10
    add r2, r10, r0
    mov r0, #0x1c
    mla sb, r6, r0, r2
    ldrh r0, [sp, #8]
    cmp r7, r0
    bhs L93768
    mov r0, r7, lsl #1
    mov r2, r0, lsl #1
    add r0, r0, #1
    mov r1, r0, lsl #1
    ldr r0, =data_ov003_020df6a0
    ldr r3, [sb, #8]
    ldrsh r2, [r0, r2]
    ldrsh r0, [r0, r1]
    ldr r1, [sb, #0xc]
    add r2, r3, r2
    sub r2, r2, r8
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [sb, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L93778
L93768:
    ldr r0, [sb, #0x10]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
L93778:
    ldrh r3, [sb, #0x1a]
    ldr r0, [sb, #0x10]
    mov r1, r7
    mov r2, r11
    bl func_ov003_020520a0
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x26
    blo L936f0
    mov r7, #0
    ldr r11, =data_ov003_020df690
    str r7, [sp, #4]
    mov r6, #0xc0
    mov r5, #4
    mov r4, #3
L937b8:
    ldr r0, =0x00009fe8
    mov r1, r7, lsl #0x10
    add r2, r10, r0
    mov r0, #0x1c
    mla sb, r7, r0, r2
    ldrh r0, [sp, #0xa]
    mov r1, r1, lsr #0x10
    cmp r1, r0
    bhs L93824
    mov r0, r1, lsl #1
    mov r1, r0, lsl #1
    add r0, r0, #1
    mov r0, r0, lsl #1
    ldrsh r1, [r11, r1]
    ldr r2, [sb, #8]
    ldrsh r0, [r11, r0]
    add r2, r2, r1
    ldr r1, [sb, #0xc]
    sub r2, r2, r8
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [sb, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L93834
L93824:
    ldr r0, [sb, #0x10]
    ldr r1, [sp, #4]
    mov r2, r6
    bl func_ov003_02052100
L93834:
    ldrh r3, [sb, #0x1a]
    ldr r0, [sb, #0x10]
    mov r1, r5
    mov r2, r4
    bl func_ov003_020520a0
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #4
    blo L937b8
    mov r7, #0xa
    mov r5, #0
    mov r4, #0xc0
    mov r11, #3
L9386c:
    ldr r0, =0x00009fe8
    sub r1, r7, #0xa
    add r2, r10, r0
    mov r0, #0x1c
    mla sb, r7, r0, r2
    mov r1, r1, lsl #0x10
    ldrh r0, [sp, #0xc]
    mov r6, r1, lsr #0x10
    cmp r6, r0
    bhs L938d8
    mov r0, r6, lsl #1
    mov r2, r0, lsl #1
    add r0, r0, #1
    mov r1, r0, lsl #1
    ldr r0, =data_ov003_020df690
    ldrsh r3, [r0, r2]
    ldrsh r2, [r0, r1]
    ldr r0, [sb, #0x10]
    sub r1, r3, r8
    sub r1, r1, #0x3a
    sub r2, r2, #0x1a
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L938e8
L938d8:
    ldr r0, [sb, #0x10]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
L938e8:
    add r0, r6, #5
    mov r1, r0, lsl #0x10
    ldrh r3, [sb, #0x1a]
    ldr r0, [sb, #0x10]
    mov r2, r11
    mov r1, r1, lsr #0x10
    bl func_ov003_020520a0
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0xe
    blo L9386c
    ldr r0, [sp]
    ldrh r0, [r0, #0x80]
    cmp r0, #0x20
    ldrlo r0, [sp]
    addlo r1, r0, #0x80
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    mov r0, #0
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}