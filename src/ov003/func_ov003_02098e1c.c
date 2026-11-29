#include "types.h"

extern u8 data_ov003_020dc178[];
extern u8 data_ov003_020df7c8[];
extern u8 data_ov003_020eb720[];
extern u32 func_02021b14();
extern u32 func_ov003_02052160();
extern u32 func_ov003_0209a630();
asm void func_ov003_02098e1c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    ldr r0, =data_ov003_020eb720
    add r1, sp, #0x1c
    ldr r10, [r0]
    mov r8, #0
    strh r8, [r1]
    strh r8, [r1, #2]
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x36]
    ldr r0, =0x0000c8dc
    ldr r1, =0x0000b8dc
    cmp r2, #0x14
    add r0, r10, r0
    add r4, r10, r1
    bhs L99324
    add r1, r10, #0x8800
    ldrh r1, [r1, #8]
    cmp r1, #0x20
    ldrlo r1, =0x00008808
    addlo r2, r10, r1
    ldrloh r1, [r2]
    addlo r1, r1, #1
    strloh r1, [r2]
    add r1, r10, #0x8800
    ldrh r1, [r1, #0xa]
    cmp r1, #0x20
    ldrlo r1, =0x0000880a
    addlo r2, r10, r1
    ldrloh r1, [r2]
    addlo r1, r1, #1
    strloh r1, [r2]
    ldrsh r1, [r0, #0x24]
    cmp r1, #0x20
    addlt r1, r0, #0x24
    ldrltsh r0, [r1]
    addlt r0, r0, #1
    strlth r0, [r1]
    mov r0, #0
    bl func_ov003_0209a630
    add r2, r10, #0x8900
    ldrh r3, [r2, #0x84]
    ldr r0, =0x04000050
    mov r1, #0
    str r3, [sp]
    ldrh r3, [r2, #0x7c]
    mov r2, #9
    bl func_02021b14
    ldrh r0, [r4, #0x1a]
    cmp r0, #0
    addne r1, r4, #0x1a
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [r4, #0x1a]
    cmp r0, #0
    addne r1, r4, #0x1a
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r10, #0x8900
    ldrh r0, [r0, #0x84]
    cmp r0, #0x10
    ldrlo r0, =0x00008984
    addlo r1, r10, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r10, #0x8900
    ldrh r0, [r0, #0x7c]
    cmp r0, #0
    beq L991bc
    ldr r0, =0x0000897c
    mov sb, #0x16
    add r1, r10, r0
    ldrh r0, [r1]
    sub r0, r0, #1
    strh r0, [r1]
    mov r7, #0
    mov r6, #1
    mov r5, #2
    mov r11, #3
    mov r4, #4
    mov r0, #5
    str r0, [sp, #4]
L98f70:
    ldr r0, =0x000091e8
    add r1, r10, r0
    mov r0, #0x1c
    mla r1, sb, r0, r1
    ldr r0, [r10, #0x348]
    cmp r0, #9
    bhs L98fac
    cmp sb, #0x16
    moveq r8, r7
    cmp sb, #0x17
    moveq r8, r6
    cmp sb, #0x18
    moveq r8, r5
    mov r3, r7
    b L98ff0
L98fac:
    cmp r0, #0x63
    bhs L98fd4
    cmp sb, #0x16
    moveq r8, r7
    cmp sb, #0x17
    moveq r8, r11
    cmp sb, #0x18
    moveq r8, r4
    mov r3, r6
    b L98ff0
L98fd4:
    cmp sb, #0x16
    moveq r8, r7
    cmp sb, #0x17
    moveq r8, r4
    cmp sb, #0x18
    ldreq r8, [sp, #4]
    mov r3, r5
L98ff0:
    ldr r0, [r1, #0x10]
    add r1, r10, #0x8800
    mov r2, r8, lsl #1
    mov lr, r2, lsl #1
    ldr r12, =data_ov003_020df7c8
    ldrh r1, [r1, #8]
    ldrh r12, [r12, lr]
    add r2, r2, #1
    mov lr, r1, lsl #1
    ldr r1, =data_ov003_020dc178
    mov r2, r2, lsl #1
    ldrsh r1, [r1, lr]
    sub lr, sp, #4
    add r1, r1, r1, lsr #31
    add r1, r12, r1, asr #1
    ldr r12, =data_ov003_020df7c8
    ldrh r2, [r12, r2]
    mov r12, #0xc
    mul r12, r3, r12
    sub r1, r1, r12
    mov r1, r1, lsl #0x10
    ldrh r12, [sp, #0x1c]
    ldrh r3, [sp, #0x1e]
    mov r1, r1, lsr #0x10
    strh r12, [lr]
    strh r3, [lr, #2]
    ldmia lr, {r3}
    bl func_ov003_02052160
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x19
    blo L98f70
    mov r0, #8
    str r0, [sp, #0xc]
    mov r0, #9
    str r0, [sp, #0x10]
    mov r0, #0xa
    str r0, [sp, #0x14]
    mov r0, #2
    str r0, [sp, #0x18]
    mov r0, #1
    mov sb, #0x19
    mov r7, #6
    mov r6, #0xb
    mov r4, #7
    str r0, [sp, #8]
    mov r5, #0
L990b0:
    ldr r0, =0x000091e8
    add r1, r10, r0
    mov r0, #0x1c
    mla r2, sb, r0, r1
    ldr r0, [r10, #0x348]
    cmp r0, #9
    bhs L990ec
    cmp sb, #0x19
    moveq r8, r7
    cmp sb, #0x1a
    moveq r8, r6
    cmp sb, #0x1b
    moveq r8, r6
    mov r1, r5
    b L99130
L990ec:
    cmp r0, #0x63
    bhs L99114
    cmp sb, #0x19
    moveq r8, r7
    cmp sb, #0x1a
    moveq r8, r4
    cmp sb, #0x1b
    moveq r8, r6
    ldr r1, [sp, #8]
    b L99130
L99114:
    cmp sb, #0x19
    ldreq r8, [sp, #0xc]
    cmp sb, #0x1a
    ldreq r8, [sp, #0x10]
    cmp sb, #0x1b
    ldreq r8, [sp, #0x14]
    ldr r1, [sp, #0x18]
L99130:
    ldr r0, [r2, #0x10]
    add r2, r10, #0x8800
    mov r12, r8, lsl #1
    ldrh r2, [r2, #8]
    ldr r3, =data_ov003_020df7c8
    mov r11, r12, lsl #1
    ldrh r3, [r3, r11]
    mov r11, r2, lsl #1
    ldr r2, =data_ov003_020dc178
    ldrsh r11, [r2, r11]
    add r2, r12, #1
    mov r2, r2, lsl #1
    add r11, r11, r11, lsr #31
    add r3, r3, r11, asr #1
    ldr r11, =data_ov003_020df7c8
    add r3, r3, #0x10
    ldrh r2, [r11, r2]
    mov r11, #0xc
    mul r11, r1, r11
    sub r1, r3, r11
    mov r1, r1, lsl #0x10
    ldrh r11, [sp, #0x1c]
    ldrh r3, [sp, #0x1e]
    sub r12, sp, #4
    mov r1, r1, lsr #0x10
    strh r11, [r12]
    strh r3, [r12, #2]
    ldmia r12, {r3}
    bl func_ov003_02052160
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x1c
    blo L990b0
    b L992b8
L991bc:
    mov r6, #0x16
    mov r5, #0
    mov r4, #0xc0
    mov r7, #0x1c
L991cc:
    mla r0, r6, r7, r10
    add r0, r0, #0x9000
    ldrh r2, [sp, #0x1c]
    ldrh r1, [sp, #0x1e]
    ldr r0, [r0, #0x1f8]
    sub r3, sp, #4
    strh r2, [r3]
    strh r1, [r3, #2]
    mov r1, r5
    mov r2, r4
    ldmia r3, {r3}
    bl func_ov003_02052160
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x1c
    blo L991cc
    mov r6, #0x1e
    mov r5, #0
    mov r4, #0xc0
    mov r7, #0x1c
L99220:
    mla r0, r6, r7, r10
    add r0, r0, #0x9000
    ldrh r2, [sp, #0x1c]
    ldrh r1, [sp, #0x1e]
    ldr r0, [r0, #0x1f8]
    sub r3, sp, #4
    strh r2, [r3]
    strh r1, [r3, #2]
    mov r1, r5
    mov r2, r4
    ldmia r3, {r3}
    bl func_ov003_02052160
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x26
    blo L99220
    mov r6, #0x32
    mov r5, #0
    mov r4, #0xc0
    mov r7, #0x1c
L99274:
    mla r0, r6, r7, r10
    add r0, r0, #0x9000
    ldrh r2, [sp, #0x1c]
    ldrh r1, [sp, #0x1e]
    ldr r0, [r0, #0x1f8]
    sub r3, sp, #4
    strh r2, [r3]
    strh r1, [r3, #2]
    mov r1, r5
    mov r2, r4
    ldmia r3, {r3}
    bl func_ov003_02052160
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x36
    blo L99274
L992b8:
    mov r4, #0x1e
    mov r0, #0x1c
L992c0:
    mla r1, r4, r0, r10
    add r1, r1, #0x9000
    ldr r3, [r1, #0x1f8]
    add r1, r4, #1
    ldr r2, [r3]
    mov r1, r1, lsl #0x10
    orr r2, r2, #0x400
    mov r4, r1, lsr #0x10
    str r2, [r3]
    cmp r4, #0x26
    blo L992c0
    mov r4, #0x32
    mov r0, #0x1c
L992f4:
    mla r1, r4, r0, r10
    add r1, r1, #0x9000
    ldr r3, [r1, #0x1f8]
    add r1, r4, #1
    ldr r2, [r3]
    mov r1, r1, lsl #0x10
    orr r2, r2, #0x400
    mov r4, r1, lsr #0x10
    str r2, [r3]
    cmp r4, #0x36
    blo L992f4
    b L993b4
L99324:
    add r0, r10, #0x8600
    strh r8, [r0, #0xc2]
    ldrh r1, [r0, #0xce]
    cmp r1, #1
    moveq r1, #0x2c
    streqh r1, [r0, #0xc0]
    add r1, r10, #0x8600
    ldrh r0, [r1, #0xce]
    cmp r0, #1
    bne L99394
    add r0, r10, #0x300
    ldrh r2, [r0, #0x52]
    ldr r0, =0x0000fffe
    add r0, r2, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #2
    movls r0, #0x2f
    strlsh r0, [r1, #0xc0]
    movhi r0, #0x32
    strhih r0, [r1, #0xc0]
    add r0, r10, #0x8700
    mov r2, #0x1f4
    strh r2, [r0, #0x18]
    mov r1, #0
    strh r1, [r10, #0x16]
    strh r2, [r0, #0x18]
    b L993b4
L99394:
    mov r0, #0x2c
    strh r0, [r1, #0xc0]
    add r0, r10, #0x8700
    mov r2, #0x1f4
    strh r2, [r0, #0x18]
    mov r1, #0
    strh r1, [r10, #0x16]
    strh r2, [r0, #0x18]
L993b4:
    ldr r1, =0x0000b636
    mov r0, #1
    add r2, r10, r1
    ldrh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}