#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_ov003_02052100();
asm void func_ov003_020a22f8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r0, =data_ov003_020eb720
    add r1, sp, #4
    ldr sb, [r0]
    mov r5, #0
    strh r5, [r1]
    add r0, sb, #0x300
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
    add r4, sb, r0
    mov r8, #0xc0
La2350:
    mov r0, #0x1c
    mla r1, r7, r0, r4
    cmp r7, r6
    bhs La244c
    ldr r2, =0x2aaaaaab
    sub r0, r7, #0x32
    smull r3, r11, r2, r0
    ldr r2, =0x00000006
    add r11, r11, r0, lsr #31
    smull r3, r11, r2, r11
    sub r11, r0, r3
    cmp r11, #3
    bge La23e8
    add r0, sb, #0x8800
    ldrh r3, [r0, #0x16]
    mov r2, #3
    ldr r0, [r1, #4]
    mul r2, r3, r2
    mul r2, r3, r2
    add r2, r2, r2, lsr #31
    ldr r3, [r1, #0xc]
    mov r11, r2, asr #1
    mov r2, r11, asr #1
    add r2, r11, r2, lsr #30
    add r0, r0, r3
    add r0, r5, r0
    add r0, r0, #0x20
    mov r3, r0, lsl #0x10
    ldr r12, [r1]
    ldr r11, [r1, #8]
    ldr r0, [r1, #0x10]
    add r1, r12, r11
    add r1, r1, r2, asr #2
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    b La245c
La23e8:
    add r0, sb, #0x8800
    ldrh r3, [r0, #0x16]
    mov r2, #3
    ldr r0, [r1, #4]
    mul r2, r3, r2
    mul r2, r3, r2
    add r2, r2, r2, lsr #31
    ldr r3, [r1, #0xc]
    mov r11, r2, asr #1
    mov r2, r11, asr #1
    add r2, r11, r2, lsr #30
    add r0, r0, r3
    add r0, r5, r0
    add r0, r0, #0x20
    mov r3, r0, lsl #0x10
    ldr r12, [r1]
    ldr r11, [r1, #8]
    ldr r0, [r1, #0x10]
    add r1, r12, r11
    sub r1, r1, r2, asr #2
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    b La245c
La244c:
    ldr r0, [r1, #0x10]
    mov r1, r10
    mov r2, r8
    bl func_ov003_02052100
La245c:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x41
    blo La2350
    add r0, sb, #0x300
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
    mov r8, #0
    add r10, sb, r0
    mov r7, #0xc0
La24b0:
    mov r0, #0x1c
    mla r0, r5, r0, r10
    cmp r5, r4
    bhs La25a0
    sub r1, r5, #0x1e
    mov r2, r1, lsr #0x1f
    rsb r1, r2, r1, lsl #30
    add r1, r2, r1, ror #30
    cmp r1, #2
    bge La253c
    add r1, sb, #0x8800
    ldrh r3, [r1, #0x16]
    mov r1, #3
    ldr r2, [r0, #4]
    mul r1, r3, r1
    mul r1, r3, r1
    add r1, r1, r1, lsr #31
    ldr r11, [r0, #0xc]
    mov r3, r1, asr #1
    mov r1, r3, asr #1
    add r2, r2, r11
    add r2, r6, r2
    add r2, r2, #0x20
    mov r2, r2, lsl #0x10
    ldr r12, [r0]
    ldr r11, [r0, #8]
    add r1, r3, r1, lsr #30
    add r3, r12, r11
    add r1, r3, r1, asr #2
    mov r1, r1, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b La25b0
La253c:
    add r1, sb, #0x8800
    ldrh r3, [r1, #0x16]
    mov r1, #3
    ldr r2, [r0, #4]
    mul r1, r3, r1
    mul r1, r3, r1
    add r1, r1, r1, lsr #31
    ldr r11, [r0, #0xc]
    mov r3, r1, asr #1
    mov r1, r3, asr #1
    add r2, r2, r11
    add r2, r6, r2
    add r2, r2, #0x20
    mov r2, r2, lsl #0x10
    ldr r12, [r0]
    ldr r11, [r0, #8]
    add r1, r3, r1, lsr #30
    add r3, r12, r11
    sub r1, r3, r1, asr #2
    mov r1, r1, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b La25b0
La25a0:
    ldr r0, [r0, #0x10]
    mov r1, r8
    mov r2, r7
    bl func_ov003_02052100
La25b0:
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x28
    blo La24b0
    add r0, sb, #0x300
    ldrh r1, [r0, #0x52]
    ldr r0, =0x0000fffe
    mov r7, #0x14
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    ldr r0, =0x00009fe8
    movls r6, #0x1c
    movls r8, #0
    movhi r6, #0x1e
    movhi r8, #0
    mov r4, #0
    add r5, sb, r0
    mov r11, #0xc0
La2604:
    mov r0, #0x1c
    mla r0, r7, r0, r5
    cmp r7, r6
    bhs La26fc
    sub r1, r7, #0x14
    mov r2, r1, lsr #0x1f
    rsb r1, r2, r1, lsl #30
    add r1, r2, r1, ror #30
    cmp r1, #2
    bge La2694
    add r1, sb, #0x8800
    ldrh r2, [r1, #0x18]
    mov r1, #3
    ldr lr, [r0]
    mul r1, r2, r1
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r10, r1, asr #1
    ldr r12, [r0, #8]
    mov r1, r10, asr #1
    ldr r3, [r0, #4]
    ldr r2, [r0, #0xc]
    add r12, lr, r12
    add r1, r10, r1, lsr #30
    add r2, r3, r2
    add r3, r12, r1, asr #2
    add r1, r2, #0x38
    sub r3, r3, #4
    add r2, r8, r1
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b La270c
La2694:
    add r1, sb, #0x8800
    ldrh r2, [r1, #0x18]
    mov r1, #3
    ldr r10, [r0]
    mul r1, r2, r1
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r12, r1, asr #1
    ldr lr, [r0, #8]
    mov r1, r12, asr #1
    ldr r3, [r0, #4]
    ldr r2, [r0, #0xc]
    add r10, r10, lr
    add r1, r12, r1, lsr #30
    add r2, r3, r2
    sub r3, r10, r1, asr #2
    add r1, r2, #0x38
    sub r3, r3, #4
    add r2, r8, r1
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b La270c
La26fc:
    ldr r0, [r0, #0x10]
    mov r1, r4
    mov r2, r11
    bl func_ov003_02052100
La270c:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x1e
    blo La2604
    add r0, sb, #0x300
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
    add r4, sb, r0
    mov r0, #0xc0
    movhi r5, #0x32
    movhi r7, #0
    mov r8, #0
    str r0, [sp]
La2764:
    mov r0, #0x1c
    mla r1, r6, r0, r4
    cmp r6, r5
    bhs La285c
    sub r0, r6, #0x28
    mov r2, r0, lsr #0x1f
    rsb r0, r2, r0, lsl #30
    add r0, r2, r0, ror #30
    cmp r0, #2
    bge La27f4
    add r0, sb, #0x8800
    ldrh r3, [r0, #0x18]
    mov r2, #3
    ldr r0, [r1]
    mul r2, r3, r2
    mul r2, r3, r2
    add r2, r2, r2, lsr #31
    mov r11, r2, asr #1
    ldr r12, [r1, #8]
    mov r2, r11, asr #1
    ldr r10, [r1, #4]
    ldr r3, [r1, #0xc]
    add r0, r0, r12
    add r2, r11, r2, lsr #30
    add r3, r10, r3
    add r2, r0, r2, asr #2
    add r0, r3, #0x38
    add r2, r2, #0x28
    add r0, r7, r0
    mov r2, r2, lsl #0x10
    mov r3, r0, lsl #0x10
    ldr r0, [r1, #0x10]
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    b La286c
La27f4:
    add r0, sb, #0x8800
    ldrh r3, [r0, #0x18]
    mov r2, #3
    ldr r0, [r1]
    mul r2, r3, r2
    mul r2, r3, r2
    add r2, r2, r2, lsr #31
    mov r11, r2, asr #1
    ldr r12, [r1, #8]
    mov r2, r11, asr #1
    ldr r10, [r1, #4]
    ldr r3, [r1, #0xc]
    add r0, r0, r12
    add r2, r11, r2, lsr #30
    add r3, r10, r3
    sub r2, r0, r2, asr #2
    add r0, r3, #0x38
    add r2, r2, #0x28
    add r0, r7, r0
    mov r2, r2, lsl #0x10
    mov r3, r0, lsl #0x10
    ldr r0, [r1, #0x10]
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    b La286c
La285c:
    ldr r0, [r1, #0x10]
    ldr r2, [sp]
    mov r1, r8
    bl func_ov003_02052100
La286c:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x32
    blo La2764
    mov r4, #0x5a
    mov r0, #0x1c
La2888:
    mla r1, r4, r0, sb
    add r1, r1, #0x9000
    ldr r3, [r1, #0xff8]
    add r1, r4, #1
    ldr r2, [r3]
    mov r1, r1, lsl #0x10
    orr r2, r2, #0x400
    mov r4, r1, lsr #0x10
    str r2, [r3]
    cmp r4, #0x62
    blo La2888
    mov r4, #0x46
    mov r0, #0x1c
La28bc:
    mla r1, r4, r0, sb
    add r1, r1, #0x9000
    ldr r3, [r1, #0xff8]
    add r1, r4, #1
    ldr r2, [r3]
    mov r1, r1, lsl #0x10
    orr r2, r2, #0x400
    mov r4, r1, lsr #0x10
    str r2, [r3]
    cmp r4, #0x4a
    blo La28bc
    mov r4, #0x52
    mov r0, #0x1c
La28f0:
    mla r1, r4, r0, sb
    add r1, r1, #0x9000
    ldr r3, [r1, #0xff8]
    add r1, r4, #1
    ldr r2, [r3]
    mov r1, r1, lsl #0x10
    orr r2, r2, #0x400
    mov r4, r1, lsr #0x10
    str r2, [r3]
    cmp r4, #0x54
    blo La28f0
    mov r0, #0
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}