#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02021b14();
extern u32 func_ov003_02052100();
extern u32 func_ov003_020a22f8();
asm void func_ov003_0209eff0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    ldr r0, =data_ov003_020eb720
    add r2, sp, #0xc
    ldr sb, [r0]
    mov r1, #0
    strh r1, [r2]
    strh r1, [r2, #2]
    add r0, sb, #0x8700
    ldrh r0, [r0, #0x36]
    cmp r0, #0x33
    bhs L9f8a4
    add r0, sb, #0x8800
    ldrh r0, [r0, #8]
    ldr r11, =0x2aaaaaab
    mov r10, #0x32
    cmp r0, #0x20
    ldrlo r0, =0x00008808
    mov r5, #0
    addlo r1, sb, r0
    ldrloh r0, [r1]
    mov r4, #0xc0
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, sb, #0x300
    ldrh r1, [r0, #0x52]
    ldr r0, =0x0000fffe
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    ldr r0, =0x000091e8
    movls r8, #0x3e
    movls r7, #0
    movhi r8, #0x41
    movhi r7, #0
    add r6, sb, r0
L9f084:
    mov r0, #0x1c
    mla r0, r10, r0, r6
    cmp r10, r8
    bhs L9f174
    sub r1, r10, #0x32
    smull r2, r3, r11, r1
    ldr r2, =0x00000006
    add r3, r3, r1, lsr #31
    smull r3, r12, r2, r3
    sub r3, r1, r3
    cmp r3, #3
    bge L9f114
    add r1, sb, #0x8800
    ldrh r2, [r1, #0x16]
    mov r3, #3
    ldr r1, [r0]
    mul r3, r2, r3
    mul r3, r2, r3
    add r2, r3, r3, lsr #31
    mov r3, r2, asr #1
    ldr r12, [r0, #8]
    mov r2, r3, asr #1
    add r12, r1, r12
    add r1, r3, r2, lsr #30
    sub r1, r12, r1, asr #2
    mov r1, r1, lsl #0x10
    ldr r3, [r0, #4]
    ldr r2, [r0, #0xc]
    ldr r0, [r0, #0x10]
    add r2, r3, r2
    add r2, r7, r2
    mov r2, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L9f184
L9f114:
    add r1, sb, #0x8800
    ldrh r2, [r1, #0x16]
    mov r3, #3
    ldr r1, [r0]
    mul r3, r2, r3
    mul r3, r2, r3
    add r2, r3, r3, lsr #31
    mov r3, r2, asr #1
    ldr r12, [r0, #8]
    mov r2, r3, asr #1
    add r12, r1, r12
    add r1, r3, r2, lsr #30
    add r1, r12, r1, asr #2
    mov r1, r1, lsl #0x10
    ldr r3, [r0, #4]
    ldr r2, [r0, #0xc]
    ldr r0, [r0, #0x10]
    add r2, r3, r2
    add r2, r7, r2
    mov r2, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L9f184
L9f174:
    ldr r0, [r0, #0x10]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
L9f184:
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #0x41
    blo L9f084
    add r0, sb, #0x300
    ldrh r1, [r0, #0x52]
    ldr r0, =0x0000fffe
    mov r7, #0x1e
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    ldr r0, =0x000091e8
    movls r6, #0x26
    movls r8, #0
    movhi r6, #0x28
    movhi r8, #0
    mov r4, #0
    add r5, sb, r0
    mov r11, #0xc0
L9f1d8:
    mov r0, #0x1c
    mla r0, r7, r0, r5
    cmp r7, r6
    bhs L9f2c0
    sub r1, r7, #0x1e
    mov r2, r1, lsr #0x1f
    rsb r1, r2, r1, lsl #30
    add r1, r2, r1, ror #30
    cmp r1, #2
    bge L9f260
    add r1, sb, #0x8800
    ldrh r2, [r1, #0x16]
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
    sub r1, r12, r1, asr #2
    add r2, r8, r2
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L9f2d0
L9f260:
    add r1, sb, #0x8800
    ldrh r2, [r1, #0x16]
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
    add r1, r10, r1, asr #2
    add r2, r8, r2
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L9f2d0
L9f2c0:
    ldr r0, [r0, #0x10]
    mov r1, r4
    mov r2, r11
    bl func_ov003_02052100
L9f2d0:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x28
    blo L9f1d8
    add r0, sb, #0x300
    ldrh r1, [r0, #0x52]
    ldr r0, =0x0000fffe
    mov r6, #0x14
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    ldr r0, =0x000091e8
    movls r5, #0x1c
    movls r7, #0
    add r4, sb, r0
    mov r0, #0xc0
    movhi r5, #0x1e
    movhi r7, #0
    mov r8, #0
    str r0, [sp, #4]
L9f328:
    mov r0, #0x1c
    mla r1, r6, r0, r4
    cmp r6, r5
    bhs L9f420
    sub r0, r6, #0x14
    mov r2, r0, lsr #0x1f
    rsb r0, r2, r0, lsl #30
    add r0, r2, r0, ror #30
    cmp r0, #2
    bge L9f3b8
    add r0, sb, #0x8800
    ldrh r3, [r0, #0x16]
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
    add r0, r3, #0x18
    sub r2, r2, #4
    add r0, r7, r0
    mov r2, r2, lsl #0x10
    mov r3, r0, lsl #0x10
    ldr r0, [r1, #0x10]
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    b L9f430
L9f3b8:
    add r0, sb, #0x8800
    ldrh r3, [r0, #0x16]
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
    add r0, r3, #0x18
    sub r2, r2, #4
    add r0, r7, r0
    mov r2, r2, lsl #0x10
    mov r3, r0, lsl #0x10
    ldr r0, [r1, #0x10]
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    b L9f430
L9f420:
    ldr r0, [r1, #0x10]
    ldr r2, [sp, #4]
    mov r1, r8
    bl func_ov003_02052100
L9f430:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x1e
    blo L9f328
    add r0, sb, #0x300
    ldrh r1, [r0, #0x52]
    ldr r0, =0x0000fffe
    mov r6, #0x28
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    ldr r0, =0x000091e8
    movls r5, #0x30
    movls r7, #0
    add r4, sb, r0
    mov r0, #0xc0
    movhi r5, #0x32
    movhi r7, #0
    mov r8, #0
    str r0, [sp, #8]
L9f488:
    mov r0, #0x1c
    mla r1, r6, r0, r4
    cmp r6, r5
    bhs L9f580
    sub r0, r6, #0x28
    mov r2, r0, lsr #0x1f
    rsb r0, r2, r0, lsl #30
    add r0, r2, r0, ror #30
    cmp r0, #2
    bge L9f518
    add r0, sb, #0x8800
    ldrh r3, [r0, #0x16]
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
    add r0, r3, #0x18
    add r2, r2, #0x28
    add r0, r7, r0
    mov r2, r2, lsl #0x10
    mov r3, r0, lsl #0x10
    ldr r0, [r1, #0x10]
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    b L9f590
L9f518:
    add r0, sb, #0x8800
    ldrh r3, [r0, #0x16]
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
    add r0, r3, #0x18
    add r2, r2, #0x28
    add r0, r7, r0
    mov r2, r2, lsl #0x10
    mov r3, r0, lsl #0x10
    ldr r0, [r1, #0x10]
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    b L9f590
L9f580:
    ldr r0, [r1, #0x10]
    ldr r2, [sp, #8]
    mov r1, r8
    bl func_ov003_02052100
L9f590:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x32
    blo L9f488
    add r0, sb, #0x8700
    ldrh r0, [r0, #0x36]
    cmp r0, #0x18
    blo L9f5d4
    add r0, sb, #0x8800
    ldrh r0, [r0, #0x14]
    cmp r0, #0x10
    ldrlo r0, =0x00008814
    addlo r1, sb, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
L9f5d4:
    add r0, sb, #0x8700
    ldrh r0, [r0, #0x36]
    cmp r0, #8
    blo L9f604
    add r0, sb, #0x8800
    ldrh r0, [r0, #0x16]
    cmp r0, #0x19
    ldrlo r0, =0x00008816
    addlo r1, sb, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
L9f604:
    add r0, sb, #0x8700
    ldrh r0, [r0, #0x36]
    cmp r0, #8
    blo L9f634
    add r0, sb, #0x8800
    ldrh r0, [r0, #0x18]
    cmp r0, #0x19
    ldrlo r0, =0x00008818
    addlo r1, sb, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
L9f634:
    add r0, sb, #0x8700
    ldrh r0, [r0, #0x36]
    cmp r0, #8
    blo L9f6e4
    add r2, sb, #0x8900
    ldrh r3, [r2, #0x84]
    ldr r0, =0x04000050
    mov r1, #0
    str r3, [sp]
    ldrh r3, [r2, #0x7c]
    mov r2, #9
    bl func_02021b14
    add r2, sb, #0x8900
    ldrh r3, [r2, #0x84]
    ldr r0, =0x04001050
    mov r1, #0
    str r3, [sp]
    ldrh r3, [r2, #0x7c]
    mov r2, #9
    bl func_02021b14
    add r0, sb, #0x8700
    ldrh r0, [r0, #0x36]
    cmp r0, #8
    blo L9f6b4
    add r0, sb, #0x8900
    ldrh r0, [r0, #0x84]
    cmp r0, #0x10
    ldrlo r0, =0x00008984
    addlo r1, sb, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
L9f6b4:
    add r0, sb, #0x8700
    ldrh r0, [r0, #0x36]
    cmp r0, #0x14
    blo L9f6e4
    add r0, sb, #0x8900
    ldrh r0, [r0, #0x7c]
    cmp r0, #0
    ldrne r0, =0x0000897c
    addne r1, sb, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
L9f6e4:
    add r2, sb, #0x8800
    ldrh r3, [r2, #0x14]
    mov r0, #0
    mov r1, r3, lsl #3
    mul r1, r3, r1
    add r1, r1, r1, lsr #31
    mov r3, r1, asr #1
    mov r1, r3, asr #1
    add r1, r3, r1, lsr #30
    mov r1, r1, asr #2
    rsb r1, r1, #0x70
    strh r1, [r2, #0x7c]
    ldrh r3, [r2, #0x14]
    mov r1, r3, lsl #3
    mul r1, r3, r1
    add r1, r1, r1, lsr #31
    mov r3, r1, asr #1
    mov r1, r3, asr #1
    add r1, r3, r1, lsr #30
    mov r1, r1, asr #2
    add r1, r1, #0x50
    strh r1, [r2, #0x86]
    bl func_ov003_020a22f8
    add r0, sb, #0x8700
    ldrh r0, [r0, #0x36]
    cmp r0, #0x14
    bne L9f804
    mov r7, #0x46
    mov r6, #0
    mov r5, #0xc0
    mov r4, #0x1c
L9f760:
    mla r0, r7, r4, sb
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x4a
    blo L9f760
    mov r7, #0x52
    mov r6, #0
    mov r5, #0xc0
    mov r4, #0x1c
L9f79c:
    mla r0, r7, r4, sb
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x54
    blo L9f79c
    mov r7, #0x5a
    mov r6, #0
    mov r5, #0xc0
    mov r4, #0x1c
L9f7d8:
    mla r0, r7, r4, sb
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x62
    blo L9f7d8
L9f804:
    mov r4, #0x5a
    mov r0, #0x1c
L9f80c:
    mla r1, r4, r0, sb
    add r1, r1, #0x9000
    ldr r3, [r1, #0x1f8]
    add r1, r4, #1
    ldr r2, [r3]
    mov r1, r1, lsl #0x10
    orr r2, r2, #0x400
    mov r4, r1, lsr #0x10
    str r2, [r3]
    cmp r4, #0x62
    blo L9f80c
    mov r4, #0x46
    mov r0, #0x1c
L9f840:
    mla r1, r4, r0, sb
    add r1, r1, #0x9000
    ldr r3, [r1, #0x1f8]
    add r1, r4, #1
    ldr r2, [r3]
    mov r1, r1, lsl #0x10
    orr r2, r2, #0x400
    mov r4, r1, lsr #0x10
    str r2, [r3]
    cmp r4, #0x4a
    blo L9f840
    mov r4, #0x52
    mov r0, #0x1c
L9f874:
    mla r1, r4, r0, sb
    add r1, r1, #0x9000
    ldr r3, [r1, #0x1f8]
    add r1, r4, #1
    ldr r2, [r3]
    mov r1, r1, lsl #0x10
    orr r2, r2, #0x400
    mov r4, r1, lsr #0x10
    str r2, [r3]
    cmp r4, #0x54
    blo L9f874
    b L9f914
L9f8a4:
    add r0, sb, #0x8600
    strh r1, [r0, #0xc2]
    ldrh r1, [r0, #0xce]
    cmp r1, #1
    moveq r1, #0x2c
    streqh r1, [r0, #0xc0]
    add r0, sb, #0x8600
    ldrh r1, [r0, #0xce]
    cmp r1, #1
    bne L9f8f4
    mov r1, #0x32
    strh r1, [r0, #0xc0]
    add r0, sb, #0x8700
    mov r1, #0x3e8
    strh r1, [r0, #0x18]
    mov r1, #0
    strh r1, [sb, #0x16]
    mov r1, #0x1f4
    strh r1, [r0, #0x18]
    b L9f914
L9f8f4:
    mov r1, #0x38
    strh r1, [r0, #0xc0]
    add r0, sb, #0x8700
    mov r1, #0x3e8
    strh r1, [r0, #0x18]
    mov r1, #0
    strh r1, [sb, #0x16]
    strh r1, [r0, #0x18]
L9f914:
    ldr r1, =0x00008736
    mov r0, #1
    add r2, sb, r1
    ldrh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}