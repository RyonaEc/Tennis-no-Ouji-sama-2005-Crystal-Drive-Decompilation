#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_ov003_02052100();
asm void func_ov003_020a2940(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r0, =data_ov003_020eb720
    add r1, sp, #4
    ldr r8, [r0]
    mov r5, #0
    strh r5, [r1]
    add r0, r8, #0x300
    strh r5, [r1, #2]
    ldrh r1, [r0, #0x52]
    ldr r0, =0x0000fffe
    mov r7, #0x32
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    ldr r0, =0x00009fe8
    movls r6, #0x3e
    movhi r6, #0x41
    mov r10, #0
    add r4, r8, r0
    mov sb, #0xc0
La2998:
    add r0, r8, #0x8800
    ldrh r1, [r0, #8]
    ldr r2, =0x55555556
    sub r12, r7, #0x32
    smull r11, r0, r2, r12
    mov r3, #3
    add r0, r0, r12, lsr #31
    add r0, r8, r0, lsl #1
    mul r2, r1, r3
    add r0, r0, #0x8800
    ldrh r1, [r0, #8]
    mov r0, #0x1c
    mla r3, r7, r0, r4
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r1, r1, asr #1
    mov r0, r1, asr #1
    add r0, r1, r0, lsr #30
    mov r0, r0, lsl #0xe
    cmp r7, r6
    mov r2, r12, lsr #0x1f
    mov r1, r0, asr #0x10
    bhs La2a94
    ldr r0, =0x2aaaaaab
    smull lr, r11, r0, r12
    ldr r0, =0x00000006
    add r11, r2, r11
    smull r2, r11, r0, r11
    sub r11, r12, r2
    cmp r11, #3
    bge La2a54
    ldr r11, [r3, #4]
    ldr r2, [r3, #0xc]
    ldr r0, [r3, #0x10]
    add r2, r11, r2
    add r2, r5, r2
    add r2, r2, #0x20
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    ldr r11, [r3]
    ldr r3, [r3, #8]
    add r3, r11, r3
    sub r1, r3, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    b La2aa4
La2a54:
    ldr r11, [r3, #4]
    ldr r2, [r3, #0xc]
    ldr r0, [r3, #0x10]
    add r2, r11, r2
    add r2, r5, r2
    add r2, r2, #0x20
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    ldr r11, [r3]
    ldr r3, [r3, #8]
    add r3, r11, r3
    add r1, r1, r3
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    b La2aa4
La2a94:
    ldr r0, [r3, #0x10]
    mov r1, r10
    mov r2, sb
    bl func_ov003_02052100
La2aa4:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x41
    blo La2998
    add r0, r8, #0x300
    ldrh r1, [r0, #0x52]
    ldr r0, =0x0000fffe
    mov r5, #0x1e
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    ldr r0, =0x00009fe8
    movls r4, #0x26
    movls r6, #0
    movhi r4, #0x28
    movhi r6, #0
    mov sb, #0
    add r10, r8, r0
    mov r7, #0xc0
La2af8:
    add r0, r8, #0x8800
    ldrh r0, [r0, #8]
    sub r2, r5, #0x1e
    add r3, r2, r2, lsr #31
    mov r1, #3
    mov r3, r3, asr #1
    add r3, r8, r3, lsl #1
    add r3, r3, #0x8800
    mul r1, r0, r1
    ldrh r3, [r3, #8]
    mov r0, #0x1c
    mla r0, r5, r0, r10
    mul r3, r1, r3
    add r1, r3, r3, lsr #31
    mov r3, r1, asr #1
    mov r1, r3, asr #1
    add r1, r3, r1, lsr #30
    mov r1, r1, lsl #0xe
    cmp r5, r4
    mov r3, r1, asr #0x10
    bhs La2be0
    mov r11, r2, lsr #0x1f
    rsb r1, r11, r2, lsl #30
    add r1, r11, r1, ror #30
    cmp r1, #2
    bge La2ba0
    ldr r12, [r0, #4]
    ldr r11, [r0, #0xc]
    ldr r2, [r0]
    ldr r1, [r0, #8]
    add r11, r12, r11
    add r2, r2, r1
    add r1, r6, r11
    sub r3, r2, r3
    add r2, r1, #0x20
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b La2bf0
La2ba0:
    ldr r12, [r0, #4]
    ldr r11, [r0, #0xc]
    ldr r2, [r0]
    ldr r1, [r0, #8]
    add r11, r12, r11
    add r2, r2, r1
    add r1, r6, r11
    add r3, r3, r2
    add r2, r1, #0x20
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b La2bf0
La2be0:
    ldr r0, [r0, #0x10]
    mov r1, sb
    mov r2, r7
    bl func_ov003_02052100
La2bf0:
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x28
    blo La2af8
    add r0, r8, #0x300
    ldrh r1, [r0, #0x52]
    ldr r0, =0x0000fffe
    mov r6, #0x14
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    ldr r0, =0x00009fe8
    movls r5, #0x1c
    movls r7, #0
    movhi r5, #0x1e
    movhi r7, #0
    mov r10, #0
    add r4, r8, r0
    mov r11, #0xc0
    add sb, r8, #0x8800
La2c48:
    ldrh r2, [sb, #8]
    mov r1, #3
    mov r0, #0x1c
    mul r1, r2, r1
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #1
    add r1, r2, r1, lsr #30
    mov r2, r1, lsl #0xe
    mla r1, r6, r0, r4
    cmp r6, r5
    mov r0, r2, asr #0x10
    bhs La2d20
    sub r2, r6, #0x14
    mov r3, r2, lsr #0x1f
    rsb r2, r3, r2, lsl #30
    add r2, r3, r2, ror #30
    cmp r2, #2
    bge La2cdc
    ldr lr, [r1]
    ldr r12, [r1, #8]
    ldr r3, [r1, #4]
    ldr r2, [r1, #0xc]
    add r12, lr, r12
    add r2, r3, r2
    sub r3, r12, r0
    add r0, r2, #0x38
    sub r2, r3, #4
    add r0, r7, r0
    mov r2, r2, lsl #0x10
    mov r3, r0, lsl #0x10
    ldr r0, [r1, #0x10]
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    b La2d30
La2cdc:
    ldr lr, [r1]
    ldr r12, [r1, #8]
    ldr r3, [r1, #4]
    ldr r2, [r1, #0xc]
    add r12, lr, r12
    add r2, r3, r2
    add r3, r0, r12
    add r0, r2, #0x38
    sub r2, r3, #4
    add r0, r7, r0
    mov r2, r2, lsl #0x10
    mov r3, r0, lsl #0x10
    ldr r0, [r1, #0x10]
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    b La2d30
La2d20:
    ldr r0, [r1, #0x10]
    mov r1, r10
    mov r2, r11
    bl func_ov003_02052100
La2d30:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x1e
    blo La2c48
    add r0, r8, #0x300
    ldrh r1, [r0, #0x52]
    ldr r0, =0x0000fffe
    mov r6, #0x28
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    ldr r0, =0x00009fe8
    movls r5, #0x30
    movls r7, #0
    add r4, r8, r0
    mov r0, #0xc0
    movhi r5, #0x32
    movhi r7, #0
    mov r10, #0
    str r0, [sp]
    add sb, r8, #0x8800
La2d8c:
    ldrh r2, [sb, #8]
    mov r1, #3
    mov r0, #0x1c
    mul r1, r2, r1
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #1
    add r1, r2, r1, lsr #30
    mov r2, r1, lsl #0xe
    mla r1, r6, r0, r4
    cmp r6, r5
    mov r0, r2, asr #0x10
    bhs La2e64
    sub r2, r6, #0x28
    mov r3, r2, lsr #0x1f
    rsb r2, r3, r2, lsl #30
    add r2, r3, r2, ror #30
    cmp r2, #2
    bge La2e20
    ldr r12, [r1]
    ldr r11, [r1, #8]
    ldr r3, [r1, #4]
    ldr r2, [r1, #0xc]
    add r11, r12, r11
    add r2, r3, r2
    sub r3, r11, r0
    add r0, r2, #0x38
    add r2, r3, #0x28
    add r0, r7, r0
    mov r2, r2, lsl #0x10
    mov r3, r0, lsl #0x10
    ldr r0, [r1, #0x10]
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    b La2e74
La2e20:
    ldr r12, [r1]
    ldr r11, [r1, #8]
    ldr r3, [r1, #4]
    ldr r2, [r1, #0xc]
    add r11, r12, r11
    add r2, r3, r2
    add r3, r0, r11
    add r0, r2, #0x38
    add r2, r3, #0x28
    add r0, r7, r0
    mov r2, r2, lsl #0x10
    mov r3, r0, lsl #0x10
    ldr r0, [r1, #0x10]
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    b La2e74
La2e64:
    ldr r0, [r1, #0x10]
    ldr r2, [sp]
    mov r1, r10
    bl func_ov003_02052100
La2e74:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x32
    blo La2d8c
    add r0, r8, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne La2f1c
    ldr r0, =0x00009fe8
    mov r5, #0x46
    add r4, r8, r0
    add r7, r8, #0x8800
    mov r6, #0x1c
La2eac:
    ldrh r3, [r7, #0x14]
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
    blo La2eac
La2f1c:
    ldr r0, =0x00009fe8
    mov r5, #0x52
    add r4, r8, r0
    add r7, r8, #0x8800
    mov r6, #0x1c
La2f30:
    ldrh r3, [r7, #0x14]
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
    blo La2f30
    ldr r0, =0x00009fe8
    mov r5, #0x5a
    add r4, r8, r0
    add r7, r8, #0x8800
    mov r6, #0x1c
    mov r8, #3
La2fb8:
    ldrh r2, [r7, #0x12]
    mla r0, r5, r6, r4
    mul r1, r2, r8
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #1
    ldr r3, [r0, #8]
    add r1, r2, r1, lsr #30
    ldr r2, [r0, #0xc]
    add r3, r3, #0x1f0
    mov r1, r1, lsl #0xe
    sub r1, r3, r1, asr #16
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
    blo La2fb8
    mov r0, #0
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}