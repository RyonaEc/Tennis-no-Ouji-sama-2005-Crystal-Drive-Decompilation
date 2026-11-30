#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02021b14();
extern u32 func_ov003_02052100();
extern u32 func_ov003_02052258();
extern u32 func_ov003_020a2940();
asm void func_ov003_0209f970(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r0, =data_ov003_020eb720
    add r1, sp, #4
    ldr r7, [r0]
    mov r4, #0
    strh r4, [r1]
    strh r4, [r1, #2]
    add r0, r7, #0x8600
    ldrh r0, [r0, #0xc2]
    ldr r1, =0x04000008
    ldr r2, =0x0400000a
    strh r0, [r7, #0x32]
    ldrh r0, [r1]
    ldr r6, =0x0400000e
    ldr r5, =0x04000048
    bic r0, r0, #3
    orr r0, r0, #2
    strh r0, [r1]
    ldrh r1, [r2]
    ldr r3, =0x04001048
    add r0, r7, #0x300
    bic r1, r1, #3
    strh r1, [r2]
    ldrh r2, [r6]
    ldr r1, =0x0000fffe
    mov sb, #0
    bic r2, r2, #3
    orr r2, r2, #3
    strh r2, [r6]
    ldrh r2, [r5]
    mov r6, #0x32
    mov r8, #0xc0
    bic r2, r2, #0x3f
    orr r2, r2, #0x18
    orr r2, r2, #0x20
    strh r2, [r5]
    ldrh r2, [r3]
    bic r2, r2, #0x3f
    orr r2, r2, #0x11
    orr r2, r2, #0x20
    strh r2, [r3]
    ldrh r0, [r0, #0x52]
    add r0, r0, r1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    ldr r0, =0x000091e8
    movls r5, #0x3e
    movhi r5, #0x41
    add r10, r7, r0
L9fa3c:
    add r0, r7, #0x8800
    ldrh r1, [r0, #8]
    ldr r2, =0x55555556
    sub lr, r6, #0x32
    smull r11, r0, r2, lr
    mov r3, #3
    add r0, r0, lr, lsr #31
    add r0, r7, r0, lsl #1
    mul r2, r1, r3
    add r0, r0, #0x8800
    ldrh r1, [r0, #8]
    mov r0, #0x1c
    cmp r6, r5
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r3, r1, asr #1
    mla r2, r6, r0, r10
    mov r0, r3, asr #1
    add r0, r3, r0, lsr #30
    mov r0, r0, lsl #0xe
    mov r1, lr, lsr #0x1f
    mov r12, r0, asr #0x10
    bhs L9fb30
    ldr r0, =0x2aaaaaab
    smull r11, r3, r0, lr
    ldr r0, =0x00000006
    add r3, r1, r3
    smull r1, r3, r0, r3
    sub r3, lr, r1
    cmp r3, #3
    bge L9faf4
    ldr r3, [r2]
    ldr r1, [r2, #8]
    ldr r0, [r2, #0x10]
    add r1, r3, r1
    add r1, r12, r1
    mov r1, r1, lsl #0x10
    ldr r3, [r2, #4]
    mov r1, r1, lsr #0x10
    ldr r2, [r2, #0xc]
    add r2, r3, r2
    add r2, r4, r2
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L9fb40
L9faf4:
    ldr r3, [r2]
    ldr r1, [r2, #8]
    ldr r0, [r2, #0x10]
    add r1, r3, r1
    sub r1, r1, r12
    mov r1, r1, lsl #0x10
    ldr r3, [r2, #4]
    mov r1, r1, lsr #0x10
    ldr r2, [r2, #0xc]
    add r2, r3, r2
    add r2, r4, r2
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L9fb40
L9fb30:
    ldr r0, [r2, #0x10]
    mov r1, sb
    mov r2, r8
    bl func_ov003_02052100
L9fb40:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x41
    blo L9fa3c
    add r0, r7, #0x300
    ldrh r1, [r0, #0x52]
    ldr r0, =0x0000fffe
    add r2, r7, #0x8900
    add r0, r1, r0
    ldrh r3, [r2, #0x84]
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    str r3, [sp]
    ldrh r3, [r2, #0x7c]
    movls r6, #0x26
    movls sb, #0
    ldr r0, =0x04000050
    mov r1, #0
    mov r2, #0x18
    movhi r6, #0x28
    movhi sb, #0
    bl func_02021b14
    add r0, r7, #0x8900
    mov r5, #0
    strh r5, [r0, #0x84]
    mov r1, #0x10
    strh r1, [r0, #0x7c]
    ldr r0, =0x000091e8
    mov r8, #0x1e
    mov r10, #0xc0
    add r4, r7, r0
L9fbc4:
    add r0, r7, #0x8800
    ldrh r0, [r0, #8]
    sub r2, r8, #0x1e
    add r3, r2, r2, lsr #31
    mov r1, #3
    mov r3, r3, asr #1
    add r3, r7, r3, lsl #1
    add r3, r3, #0x8800
    mul r1, r0, r1
    ldrh r11, [r3, #8]
    mov r0, #0x1c
    mla r3, r8, r0, r4
    mul r0, r1, r11
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #1
    add r0, r1, r0, lsr #30
    mov r0, r0, lsl #0xe
    cmp r8, r6
    mov r0, r0, asr #0x10
    bhs L9fca4
    mov r11, r2, lsr #0x1f
    rsb r1, r11, r2, lsl #30
    add r1, r11, r1, ror #30
    cmp r1, #2
    bge L9fc68
    ldr r12, [r3]
    ldr r11, [r3, #8]
    ldr r2, [r3, #4]
    ldr r1, [r3, #0xc]
    add r11, r12, r11
    add r1, r2, r1
    add r2, r0, r11
    add r0, sb, r1
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r3, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L9fcb4
L9fc68:
    ldr r12, [r3]
    ldr r11, [r3, #8]
    ldr r2, [r3, #4]
    ldr r1, [r3, #0xc]
    add r11, r12, r11
    add r1, r2, r1
    sub r2, r11, r0
    add r0, sb, r1
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r3, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L9fcb4
L9fca4:
    ldr r0, [r3, #0x10]
    mov r1, r5
    mov r2, r10
    bl func_ov003_02052100
L9fcb4:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x28
    blo L9fbc4
    add r0, r7, #0x300
    ldrh r1, [r0, #0x52]
    ldr r0, =0x0000fffe
    mov r6, #0x14
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    ldr r0, =0x000091e8
    movls r5, #0x1c
    movls r8, #0
    movhi r5, #0x1e
    movhi r8, #0
    mov r10, #0
    add r4, r7, r0
    mov sb, #0xc0
L9fd08:
    add r0, r7, #0x8800
    ldrh r0, [r0, #8]
    sub r2, r6, #0x14
    add r3, r2, r2, lsr #31
    mov r1, #3
    mov r3, r3, asr #1
    add r3, r7, r3, lsl #1
    add r3, r3, #0x8800
    mul r1, r0, r1
    ldrh r11, [r3, #8]
    mov r0, #0x1c
    mla r3, r6, r0, r4
    mul r0, r1, r11
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #1
    add r0, r1, r0, lsr #30
    mov r0, r0, lsl #0xe
    cmp r6, r5
    mov r0, r0, asr #0x10
    bhs L9fdf8
    mov r11, r2, lsr #0x1f
    rsb r1, r11, r2, lsl #30
    add r1, r11, r1, ror #30
    cmp r1, #2
    bge L9fdb4
    ldr r12, [r3]
    ldr r11, [r3, #8]
    ldr r2, [r3, #4]
    ldr r1, [r3, #0xc]
    add r11, r12, r11
    add r1, r2, r1
    add r2, r0, r11
    add r0, r1, #0x18
    sub r1, r2, #4
    add r0, r8, r0
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r3, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L9fe08
L9fdb4:
    ldr r12, [r3]
    ldr r11, [r3, #8]
    ldr r2, [r3, #4]
    ldr r1, [r3, #0xc]
    add r11, r12, r11
    add r1, r2, r1
    sub r2, r11, r0
    add r0, r1, #0x18
    sub r1, r2, #4
    add r0, r8, r0
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r3, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L9fe08
L9fdf8:
    ldr r0, [r3, #0x10]
    mov r1, r10
    mov r2, sb
    bl func_ov003_02052100
L9fe08:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x1e
    blo L9fd08
    add r0, r7, #0x300
    ldrh r1, [r0, #0x52]
    ldr r0, =0x0000fffe
    mov r6, #0x28
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    ldr r0, =0x000091e8
    movls r5, #0x30
    movls r8, #0
    movhi r5, #0x32
    movhi r8, #0
    mov r10, #0
    add r4, r7, r0
    mov sb, #0xc0
L9fe5c:
    add r0, r7, #0x8800
    ldrh r0, [r0, #8]
    sub r2, r6, #0x28
    add r3, r2, r2, lsr #31
    mov r1, #3
    mov r3, r3, asr #1
    add r3, r7, r3, lsl #1
    add r3, r3, #0x8800
    mul r1, r0, r1
    ldrh r11, [r3, #8]
    mov r0, #0x1c
    mla r3, r6, r0, r4
    mul r0, r1, r11
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #1
    add r0, r1, r0, lsr #30
    mov r0, r0, lsl #0xe
    cmp r6, r5
    mov r0, r0, asr #0x10
    bhs L9ff4c
    mov r11, r2, lsr #0x1f
    rsb r1, r11, r2, lsl #30
    add r1, r11, r1, ror #30
    cmp r1, #2
    bge L9ff08
    ldr r12, [r3]
    ldr r11, [r3, #8]
    ldr r2, [r3, #4]
    ldr r1, [r3, #0xc]
    add r11, r12, r11
    add r1, r2, r1
    add r2, r0, r11
    add r0, r1, #0x18
    add r1, r2, #0x28
    add r0, r8, r0
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r3, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L9ff5c
L9ff08:
    ldr r12, [r3]
    ldr r11, [r3, #8]
    ldr r2, [r3, #4]
    ldr r1, [r3, #0xc]
    add r11, r12, r11
    add r1, r2, r1
    sub r2, r11, r0
    add r0, r1, #0x18
    add r1, r2, #0x28
    add r0, r8, r0
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r3, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L9ff5c
L9ff4c:
    ldr r0, [r3, #0x10]
    mov r1, r10
    mov r2, sb
    bl func_ov003_02052100
L9ff5c:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x32
    blo L9fe5c
    add r0, r7, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne La0004
    ldr r0, =0x000091e8
    mov r5, #0x46
    add r4, r7, r0
    add r8, r7, #0x8800
    mov r6, #0x1c
L9ff94:
    ldrh r3, [r8, #0x14]
    mul r0, r5, r6
    mov r1, r3, lsl #3
    mul r2, r3, r1
    add r1, r4, r0
    add r2, r2, r2, lsr #31
    mov r3, r2, asr #1
    mov r2, r3, asr #1
    add r2, r3, r2, lsr #30
    ldr r11, [r4, r0]
    ldr r10, [r1, #8]
    ldr sb, [r1, #4]
    ldr r3, [r1, #0xc]
    mov r0, r2, lsl #0xe
    add r2, r11, r10
    add r2, r2, r0, asr #16
    add r0, sb, r3
    mov r2, r2, lsl #0x10
    mov r3, r0, lsl #0x10
    ldr r0, [r1, #0x10]
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x4a
    blo L9ff94
La0004:
    ldr r0, =0x000091e8
    mov r5, #0x52
    add r4, r7, r0
    add r8, r7, #0x8800
    mov r6, #0x1c
La0018:
    ldrh r3, [r8, #0x14]
    mul r0, r5, r6
    mov r1, r3, lsl #3
    mul r2, r3, r1
    add r1, r4, r0
    add r2, r2, r2, lsr #31
    mov r3, r2, asr #1
    mov r2, r3, asr #1
    add r2, r3, r2, lsr #30
    ldr r11, [r4, r0]
    ldr r10, [r1, #8]
    ldr sb, [r1, #4]
    ldr r3, [r1, #0xc]
    mov r0, r2, lsl #0xe
    add r2, r11, r10
    add r2, r2, r0, asr #16
    add r0, sb, r3
    mov r2, r2, lsl #0x10
    mov r3, r0, lsl #0x10
    ldr r0, [r1, #0x10]
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x54
    blo La0018
    ldr r0, =0x000091e8
    mov r5, #0x5a
    add r4, r7, r0
    add r8, r7, #0x8800
    mov r6, #0x1c
    mov sb, #3
La00a0:
    ldrh r2, [r8, #0x12]
    mla r0, r5, r6, r4
    mul r1, r2, sb
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #1
    add r1, r2, r1, lsr #30
    ldr r2, [r0, #0xc]
    ldr r3, [r0, #8]
    mov r1, r1, lsl #0xe
    add r1, r3, r1, asr #16
    sub r1, r1, #0x10
    add r2, r2, #0xa0
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x62
    blo La00a0
    mov r0, #0
    bl func_ov003_020a2940
    add r0, r7, #0xb600
    ldrh r1, [r0, #0x5e]
    cmp r1, #0
    bne La0240
    ldrh r0, [r0, #0x5c]
    cmp r0, #0xf
    ldrlo r0, =0x0000b65c
    addlo r1, r7, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r7, #0xb600
    ldrh r1, [r0, #0x5c]
    cmp r1, #0
    moveq r1, #4
    streqh r1, [r0, #0x5e]
    beq La0264
    cmp r1, #1
    moveq r1, #5
    streqh r1, [r0, #0x5e]
    beq La0264
    cmp r1, #2
    moveq r1, #1
    streqh r1, [r0, #0x5e]
    beq La0264
    cmp r1, #3
    moveq r1, #1
    streqh r1, [r0, #0x5e]
    beq La0264
    cmp r1, #4
    moveq r1, #4
    streqh r1, [r0, #0x5e]
    beq La0264
    cmp r1, #5
    moveq r1, #1
    streqh r1, [r0, #0x5e]
    beq La0264
    cmp r1, #6
    moveq r1, #8
    streqh r1, [r0, #0x5e]
    beq La0264
    cmp r1, #7
    moveq r1, #4
    streqh r1, [r0, #0x5e]
    beq La0264
    cmp r1, #8
    moveq r1, #6
    streqh r1, [r0, #0x5e]
    beq La0264
    cmp r1, #9
    moveq r1, #2
    streqh r1, [r0, #0x5e]
    beq La0264
    cmp r1, #0xa
    moveq r1, #1
    streqh r1, [r0, #0x5e]
    beq La0264
    cmp r1, #0xb
    moveq r1, #6
    streqh r1, [r0, #0x5e]
    beq La0264
    cmp r1, #0xc
    moveq r1, #1
    streqh r1, [r0, #0x5e]
    beq La0264
    cmp r1, #0xd
    moveq r1, #4
    streqh r1, [r0, #0x5e]
    beq La0264
    cmp r1, #0xe
    moveq r1, #1
    streqh r1, [r0, #0x5e]
    beq La0264
    cmp r1, #0xf
    moveq r1, #8
    streqh r1, [r0, #0x5e]
    b La0264
La0240:
    cmp r1, #0
    beq La0264
    ldrh r0, [r0, #0x36]
    cmp r0, #0x50
    ldrhi r0, =0x0000b65e
    addhi r1, r7, r0
    ldrhih r0, [r1]
    subhi r0, r0, #1
    strhih r0, [r1]
La0264:
    add r0, r7, #0xad00
    mov r1, #0
    strh r1, [r0, #0xe8]
    strh r1, [r0, #0xea]
    add r0, r7, #0xb600
    ldrh r0, [r0, #0x36]
    cmp r0, #0x90
    addeq r0, r7, #0x8600
    moveq r1, #1
    streqh r1, [r0, #0xd6]
    streqh r1, [r0, #0xce]
    add r0, r7, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    ldrne r0, =0x000086d6
    addne r1, r7, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    ldr r1, =0x0000b636
    add r0, r7, #0x8600
    add r2, r7, r1
    ldrh r1, [r2]
    ldrh r4, [r0, #0xd6]
    ldr r0, =0x000089e8
    add r1, r1, #1
    strh r1, [r2]
    add r1, r7, #0x8000
    ldr r1, [r1, #0x768]
    add r0, r7, r0
    mov r1, r1, lsl #0x10
    mov r3, r1, lsr #0x10
    add r0, r0, #0x140
    mov r1, #0
    mov r2, #0x100
    bl func_ov003_02052258
    add r0, r7, #0x8000
    ldr r1, [r0, #0x768]
    ldr r0, =0x00008de8
    mov r1, r1, lsl #0x10
    add r0, r7, r0
    mov r3, r1, lsr #0x10
    add r0, r0, #0x140
    mov r1, #0
    mov r2, #0x100
    bl func_ov003_02052258
    add r0, r7, #0xb600
    ldrh r0, [r0, #0x36]
    cmp r0, #0x20
    blo La0360
    add r0, r7, #0x8000
    ldr r0, [r0, #0x768]
    cmp r0, #0x100
    ldrlt r0, =0x00008768
    addlt r1, r7, r0
    ldrlt r0, [r1]
    addlt r0, r0, #0x10
    strlt r0, [r1]
    add r0, r7, #0x8000
    ldr r1, [r0, #0x768]
    cmp r1, #0x100
    movgt r1, #0x100
    strgt r1, [r0, #0x768]
La0360:
    cmp r4, #0x30
    bls La0384
    add r0, r7, #0x8600
    mov r1, #0x31
    strh r1, [r0, #0xc2]
    mov r1, #0
    strh r1, [r0, #0xd6]
    add r0, r7, #0xb600
    strh r1, [r0, #0x36]
La0384:
    add r0, r7, #0x8800
    ldrh r0, [r0, #0x12]
    cmp r0, #0
    ldrne r0, =0x00008812
    addne r1, r7, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r7, #0xb600
    ldrh r0, [r0, #0x36]
    cmp r0, #0x30
    bls La03d4
    add r0, r7, #0x8800
    ldrh r0, [r0, #0x14]
    cmp r0, #0
    ldrne r0, =0x00008814
    addne r1, r7, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
La03d4:
    add r0, r7, #0xb600
    ldrh r0, [r0, #0x36]
    cmp r0, #0x30
    bls La0404
    add r0, r7, #0x8800
    ldrh r0, [r0, #8]
    cmp r0, #0
    ldrne r0, =0x00008808
    addne r1, r7, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
La0404:
    add r0, r7, #0xb600
    ldrh r0, [r0, #0x36]
    cmp r0, #0x38
    bls La0434
    add r0, r7, #0x8800
    ldrh r0, [r0, #0xa]
    cmp r0, #0
    ldrne r0, =0x0000880a
    addne r1, r7, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
La0434:
    add r0, r7, #0xb600
    ldrh r0, [r0, #0x36]
    cmp r0, #0x3c
    bls La0464
    add r0, r7, #0x8800
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    ldrne r0, =0x0000880c
    addne r1, r7, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
La0464:
    add r0, r7, #0xb600
    ldrh r0, [r0, #0x36]
    cmp r0, #0x40
    bls La0494
    add r0, r7, #0x8800
    ldrh r0, [r0, #0xe]
    cmp r0, #0
    ldrne r0, =0x0000880e
    addne r1, r7, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
La0494:
    add r0, r7, #0xb600
    ldrh r0, [r0, #0x36]
    cmp r0, #0x44
    bls La04c4
    add r0, r7, #0x8800
    ldrh r0, [r0, #0x10]
    cmp r0, #0
    ldrne r0, =0x00008810
    addne r1, r7, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
La04c4:
    add r0, r7, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    ldrne r0, =0x0000b60c
    addne r1, r7, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [r7, #0x16]
    cmp r0, #0
    addne r1, r7, #0x16
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}