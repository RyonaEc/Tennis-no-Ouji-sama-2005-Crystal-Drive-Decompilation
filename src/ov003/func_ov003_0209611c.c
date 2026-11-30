#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_020064c0();
extern u32 func_02021b14();
extern u32 func_ov003_02052100();
extern u32 func_ov003_02093d94();
extern u32 func_ov003_02093e64();
extern u32 func_ov003_020943bc();
extern u32 func_ov003_020a2940();
asm void func_ov003_0209611c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    ldr r0, =data_ov003_020eb720
    add r1, sp, #0x14
    ldr sb, [r0]
    mov r0, #0
    strh r0, [r1]
    strh r0, [r1, #2]
    add r0, sb, #0x8600
    ldrh r1, [r0, #0xc2]
    ldr r0, =0x0000b8dc
    strh r1, [sb, #0x32]
    add r8, sb, r0
    ldrh r0, [r8, #0x3e]
    bl func_ov003_02093d94
    ldr r5, =0x04000008
    ldr r4, =0x0400000a
    ldrh r0, [r5]
    ldr r3, =0x0400000e
    ldr r2, =0x04000048
    bic r0, r0, #3
    orr r0, r0, #2
    strh r0, [r5]
    ldrh r1, [r5]
    mov r0, #0
    bic r1, r1, #3
    strh r1, [r5]
    ldrh r1, [r4]
    bic r1, r1, #3
    strh r1, [r4]
    ldrh r1, [r3]
    bic r1, r1, #3
    orr r1, r1, #3
    strh r1, [r3]
    ldrh r1, [r2]
    bic r1, r1, #0x3f
    orr r1, r1, #0x1d
    orr r1, r1, #0x20
    strh r1, [r2]
    bl func_ov003_020a2940
    add r0, sb, #0xad00
    mov r1, #0
    strh r1, [r0, #0xe8]
    strh r1, [r0, #0xea]
    ldr r0, =0x000091e8
    mov r5, #0x18
    add r4, sb, r0
    mov r6, #0x1c
L961dc:
    mul r1, r5, r6
    add r0, r4, r1
    ldr r7, [r4, r1]
    ldr r3, [r0, #8]
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    add r3, r7, r3
    add r2, r2, r1
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x1a
    blo L961dc
    ldrh r0, [r8, #0x1c]
    ldr r1, =0x000091e8
    mov r6, #0x32
    cmp r0, #0
    movne r10, #0
    mov r0, #0
    moveq r10, #0xc
    str r0, [sp, #4]
    add r5, sb, r1
    mov r11, #0x1c
L96250:
    mul r4, r6, r11
    add r0, sb, #0x8800
    ldrh r1, [r0, #8]
    ldr r0, [sp, #4]
    add r7, r5, r4
    bl func_ov003_02093e64
    mov r3, r0
    add r2, sb, #0x8800
    ldr r1, [r5, r4]
    ldrh r4, [r2, #8]
    ldr r12, [r7, #8]
    ldr r2, [r7, #4]
    add r1, r1, r12
    sub r1, r1, r4
    ldr r4, [r7, #0xc]
    mov r1, r1, lsl #0x10
    add r2, r2, r4
    add r2, r2, r3
    add r2, r10, r2
    mov r2, r2, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x35
    blo L96250
    ldrh r0, [r8, #0x1c]
    cmp r0, #0
    beq L96358
    ldr r1, =0x000091e8
    mov r0, #1
    mov r6, #0x35
    str r0, [sp, #8]
    add r5, sb, r1
    mov r11, #0x1c
L962e8:
    mul r4, r6, r11
    add r0, sb, #0x8800
    ldrh r1, [r0, #0xa]
    ldr r0, [sp, #8]
    add r7, r5, r4
    bl func_ov003_02093e64
    mov r3, r0
    add r2, sb, #0x8800
    ldr r1, [r5, r4]
    ldrh r4, [r2, #0xa]
    ldr r12, [r7, #8]
    ldr r2, [r7, #4]
    add r1, r1, r12
    sub r1, r1, r4
    ldr r4, [r7, #0xc]
    mov r1, r1, lsl #0x10
    add r2, r2, r4
    add r2, r2, r3
    mov r2, r2, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x38
    blo L962e8
L96358:
    ldrh r0, [r8, #0x1c]
    cmp r0, #0
    beq L963e8
    ldr r0, =0x000091e8
    mov r6, #0x38
    mov r11, #2
    add r5, sb, r0
L96374:
    mov r0, #0x1c
    mul r4, r6, r0
    add r0, sb, #0x8800
    ldrh r1, [r0, #0xc]
    mov r0, r11
    add r7, r5, r4
    bl func_ov003_02093e64
    add r1, sb, #0x8800
    mov r2, r0
    ldrh r1, [r1, #0xc]
    ldr r4, [r5, r4]
    ldr r3, [r7, #8]
    ldr r0, [r7, #0x10]
    add r3, r4, r3
    add r1, r1, r3
    mov r1, r1, lsl #0x10
    ldr r4, [r7, #4]
    mov r1, r1, lsr #0x10
    ldr r3, [r7, #0xc]
    add r3, r4, r3
    add r2, r3, r2
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x3b
    blo L96374
L963e8:
    ldr r0, =0x000091e8
    mov r6, #0x3b
    mov r11, #3
    add r5, sb, r0
L963f8:
    mov r0, #0x1c
    mul r4, r6, r0
    add r0, sb, #0x8800
    ldrh r1, [r0, #0xe]
    mov r0, r11
    add r7, r5, r4
    bl func_ov003_02093e64
    add r1, sb, #0x8800
    mov r2, r0
    ldr r3, [r7, #4]
    ldrh r1, [r1, #0xe]
    ldr r12, [r5, r4]
    ldr r0, [r7, #0x10]
    ldr r4, [r7, #8]
    ldr r7, [r7, #0xc]
    add r4, r12, r4
    add r1, r1, r4
    add r3, r3, r7
    add r2, r3, r2
    sub r2, r2, r10
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x3e
    blo L963f8
    ldr r1, =0x000091e8
    mov r0, #0
    mov r6, #0xa
    str r0, [sp, #0xc]
    add r5, sb, r1
    mov r11, #0x1c
L96488:
    mul r4, r6, r11
    add r0, sb, #0x8800
    ldrh r1, [r0, #8]
    ldr r0, [sp, #0xc]
    add r7, r5, r4
    bl func_ov003_02093e64
    mov r3, r0
    add r2, sb, #0x8800
    ldr r1, [r5, r4]
    ldrh r4, [r2, #8]
    ldr r12, [r7, #8]
    ldr r2, [r7, #4]
    add r1, r1, r12
    sub r1, r1, r4
    ldr r4, [r7, #0xc]
    add r1, r1, #0x34
    add r2, r2, r4
    add r2, r2, r3
    add r2, r10, r2
    add r2, r2, #0x26
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0xc
    blo L96488
    ldrh r0, [r8, #0x1c]
    cmp r0, #0
    beq L965a0
    ldr r1, =0x000091e8
    mov r0, #1
    mov r6, #0xc
    str r0, [sp, #0x10]
    add r5, sb, r1
    mov r11, #0x1c
L96528:
    mul r4, r6, r11
    add r0, sb, #0x8800
    ldrh r1, [r0, #0xa]
    ldr r0, [sp, #0x10]
    add r7, r5, r4
    bl func_ov003_02093e64
    mov r3, r0
    add r2, sb, #0x8800
    ldr r1, [r5, r4]
    ldrh r4, [r2, #0xa]
    ldr r12, [r7, #8]
    ldr r2, [r7, #4]
    add r1, r1, r12
    sub r1, r1, r4
    ldr r4, [r7, #0xc]
    add r1, r1, #0x34
    add r2, r2, r4
    add r2, r2, r3
    add r2, r2, #0x26
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0xe
    blo L96528
L965a0:
    ldrh r0, [r8, #0x1c]
    cmp r0, #0
    beq L96638
    ldr r0, =0x000091e8
    mov r6, #0xe
    mov r11, #2
    add r5, sb, r0
L965bc:
    mov r0, #0x1c
    mul r4, r6, r0
    add r0, sb, #0x8800
    ldrh r1, [r0, #0xc]
    mov r0, r11
    add r7, r5, r4
    bl func_ov003_02093e64
    add r1, sb, #0x8800
    mov r2, r0
    ldrh r1, [r1, #0xc]
    ldr r4, [r5, r4]
    ldr r3, [r7, #8]
    ldr r0, [r7, #0x10]
    add r3, r4, r3
    add r1, r1, r3
    add r1, r1, #0x5c
    mov r1, r1, lsl #0x10
    ldr r4, [r7, #4]
    mov r1, r1, lsr #0x10
    ldr r3, [r7, #0xc]
    add r3, r4, r3
    add r2, r3, r2
    add r2, r2, #0x26
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x10
    blo L965bc
L96638:
    ldr r0, =0x000091e8
    mov r6, #0x10
    mov r11, #3
    add r5, sb, r0
L96648:
    mov r0, #0x1c
    mul r4, r6, r0
    add r0, sb, #0x8800
    ldrh r1, [r0, #0xe]
    mov r0, r11
    add r7, r5, r4
    bl func_ov003_02093e64
    add r1, sb, #0x8800
    mov r2, r0
    ldr r3, [r7, #4]
    ldrh r1, [r1, #0xe]
    ldr r12, [r5, r4]
    ldr r0, [r7, #0x10]
    ldr r4, [r7, #8]
    ldr r7, [r7, #0xc]
    add r4, r12, r4
    add r1, r1, r4
    add r3, r3, r7
    add r2, r3, r2
    sub r2, r2, r10
    add r1, r1, #0x5c
    add r2, r2, #0x26
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x12
    blo L96648
    add r1, sb, #0x8800
    ldr r0, =0x00009418
    ldrh r1, [r1, #8]
    add r4, sb, r0
    mov r0, #0
    bl func_ov003_02093e64
    add r3, sb, #0x8800
    ldr r6, [r4, #4]
    ldr r5, [r4, #0xc]
    ldr r2, [r4]
    ldr r1, [r4, #8]
    add r5, r6, r5
    add r0, r5, r0
    add r0, r10, r0
    add r0, r0, #0x2a
    mov r5, r0, lsl #0x10
    add r1, r2, r1
    ldrh r3, [r3, #8]
    ldr r0, [r4, #0x10]
    mov r2, r5, lsr #0x10
    sub r1, r1, r3
    add r1, r1, #0xc
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    ldrh r0, [r8, #0x1c]
    cmp r0, #0
    beq L96798
    add r0, sb, #0x8800
    ldrh r1, [r0, #0xa]
    ldr r2, =0x00009434
    mov r0, #1
    add r4, sb, r2
    bl func_ov003_02093e64
    add r1, sb, #0x8800
    ldrh r3, [r1, #0xa]
    ldr r5, [r4]
    ldr r2, [r4, #8]
    ldr r1, [r4, #0xc]
    add r5, r5, r2
    ldr r2, [r4, #4]
    sub r3, r5, r3
    add r1, r2, r1
    add r0, r1, r0
    add r1, r3, #0xc
    add r0, r0, #0x2a
    mov r2, r0, lsl #0x10
    mov r1, r1, lsl #0x10
    ldr r0, [r4, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
L96798:
    ldrh r0, [r8, #0x1c]
    cmp r0, #0
    beq L96804
    add r0, sb, #0x8800
    ldrh r1, [r0, #0xc]
    ldr r2, =0x00009450
    mov r0, #2
    add r4, sb, r2
    bl func_ov003_02093e64
    add r1, sb, #0x8800
    ldrh r6, [r1, #0xc]
    ldr r5, [r4]
    ldr r3, [r4, #8]
    ldr r2, [r4, #4]
    ldr r1, [r4, #0xc]
    add r3, r5, r3
    add r1, r2, r1
    add r0, r1, r0
    add r2, r6, r3
    add r1, r2, #0x34
    add r0, r0, #0x2a
    mov r2, r0, lsl #0x10
    mov r1, r1, lsl #0x10
    ldr r0, [r4, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
L96804:
    add r1, sb, #0x8800
    ldr r0, =0x0000946c
    ldrh r1, [r1, #0xe]
    add r4, sb, r0
    mov r0, #3
    bl func_ov003_02093e64
    add r1, sb, #0x8800
    ldr r3, [r4, #4]
    ldr r2, [r4, #0xc]
    ldrh r1, [r1, #0xe]
    add r2, r3, r2
    add r0, r2, r0
    sub r0, r0, r10
    add r0, r0, #0x2a
    mov r2, r0, lsl #0x10
    ldr r5, [r4]
    ldr r3, [r4, #8]
    ldr r0, [r4, #0x10]
    add r3, r5, r3
    add r1, r1, r3
    add r1, r1, #0x34
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    mov r7, #0x1e
    mov r6, #0x100
    mov r5, #0
    mov r4, #0xc0
L96878:
    ldr r0, =0x000091e8
    add r1, sb, #0x8800
    add r3, sb, r0
    mov r0, #0x1c
    ldrh r2, [r1, #0x14]
    mla r3, r7, r0, r3
    cmp r2, #0x180
    blo L969cc
    ldrh r1, [r1, #0x16]
    mov r0, #0x12
    mul r0, r1, r0
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r2, r0, asr #1
    ldr r0, =0x2aaaaaab
    smull r1, r11, r0, r2
    add r11, r11, r2, lsr #31
    mov r0, r11, lsl #0x10
    mov r1, r0, asr #0x10
    ldr r0, =0x0000ffe2
    cmp r1, #0x100
    add r0, r7, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    movgt r1, r6
    cmp r0, #3
    bhi L96958
    ldrh r0, [r8, #0x1c]
    cmp r0, #0
    bne L9691c
    ldr r0, =0x0000ffe0
    add r0, r7, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L9691c
    ldr r0, [r3, #0x10]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
    b L969dc
L9691c:
    ldr r0, [r3, #0x10]
    ldr r12, [r3]
    ldr r11, [r3, #8]
    ldr r2, [r3, #4]
    add r11, r12, r11
    add r1, r1, r11
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    ldr r3, [r3, #0xc]
    add r2, r2, r3
    add r2, r10, r2
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L969dc
L96958:
    ldrh r0, [r8, #0x1c]
    cmp r0, #0
    bne L96990
    ldr r0, =0x0000ffde
    add r0, r7, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L96990
    ldr r0, [r3, #0x10]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
    b L969dc
L96990:
    ldr r0, [r3, #0x10]
    ldr r12, [r3]
    ldr r11, [r3, #8]
    ldr r2, [r3, #4]
    add r11, r12, r11
    sub r1, r11, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    ldr r3, [r3, #0xc]
    add r2, r2, r3
    sub r2, r2, r10
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L969dc
L969cc:
    ldr r0, [r3, #0x10]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
L969dc:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x26
    blo L96878
    ldr r1, =0x00008740
    ldr r2, =0x00000155
    mov r6, #0
    mov r3, #0x1000
L96a00:
    add r5, sb, r6, lsl #2
    add r0, r5, #0x8000
    ldr r4, [r0, #0x740]
    cmp r4, #0x1000
    addgt r4, r5, r1
    ldrgt r0, [r4]
    subgt r0, r0, r2
    strgt r0, [r4]
    strle r3, [r0, #0x740]
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #4
    blo L96a00
    add r1, sb, #0x8800
    ldrh r3, [r1, #0x10]
    mov r0, #6
    add r2, sb, #0xad00
    mul r0, r3, r0
    mul r0, r3, r0
    add r0, r0, r0, lsr #31
    mov r3, r0, asr #1
    mov r0, r3, asr #5
    add r0, r3, r0, lsr #26
    mov r0, r0, asr #6
    rsb r0, r0, #0x100
    strh r0, [r2, #0xf2]
    mov r0, #0
    strh r0, [r2, #0xf0]
    add r0, sb, #0xb600
    ldrh r2, [r0, #0x5e]
    cmp r2, #0
    bne L96ba8
    ldrh r0, [r0, #0x5c]
    cmp r0, #0xf
    ldrlo r0, =0x0000b65c
    addlo r1, sb, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, sb, #0xb600
    ldrh r1, [r0, #0x5c]
    cmp r1, #0
    moveq r1, #4
    streqh r1, [r0, #0x5e]
    beq L96c00
    cmp r1, #1
    moveq r1, #5
    streqh r1, [r0, #0x5e]
    beq L96c00
    cmp r1, #2
    moveq r1, #1
    streqh r1, [r0, #0x5e]
    beq L96c00
    cmp r1, #3
    moveq r1, #1
    streqh r1, [r0, #0x5e]
    beq L96c00
    cmp r1, #4
    moveq r1, #4
    streqh r1, [r0, #0x5e]
    beq L96c00
    cmp r1, #5
    moveq r1, #1
    streqh r1, [r0, #0x5e]
    beq L96c00
    cmp r1, #6
    moveq r1, #8
    streqh r1, [r0, #0x5e]
    beq L96c00
    cmp r1, #7
    moveq r1, #4
    streqh r1, [r0, #0x5e]
    beq L96c00
    cmp r1, #8
    moveq r1, #6
    streqh r1, [r0, #0x5e]
    beq L96c00
    cmp r1, #9
    moveq r1, #2
    streqh r1, [r0, #0x5e]
    beq L96c00
    cmp r1, #0xa
    moveq r1, #1
    streqh r1, [r0, #0x5e]
    beq L96c00
    cmp r1, #0xb
    moveq r1, #6
    streqh r1, [r0, #0x5e]
    beq L96c00
    cmp r1, #0xc
    moveq r1, #1
    streqh r1, [r0, #0x5e]
    beq L96c00
    cmp r1, #0xd
    moveq r1, #4
    streqh r1, [r0, #0x5e]
    beq L96c00
    cmp r1, #0xe
    moveq r1, #1
    streqh r1, [r0, #0x5e]
    beq L96c00
    cmp r1, #0xf
    moveq r1, #8
    streqh r1, [r0, #0x5e]
    b L96c00
L96ba8:
    cmp r2, #0
    beq L96c00
    ldrh r0, [r1, #0xc]
    cmp r0, #0
    bne L96c00
    add r0, sb, #0x8900
    ldrh r0, [r0, #0x7c]
    cmp r0, #0x10
    blo L96c00
    ldrh r0, [r1, #0x14]
    cmp r0, #0x180
    blo L96c00
    ldrh r0, [r1, #0x16]
    cmp r0, #0
    bne L96c00
    ldrh r0, [r1, #0x18]
    cmp r0, #0
    ldreq r0, =0x0000b65e
    addeq r1, sb, r0
    ldreqh r0, [r1]
    subeq r0, r0, #1
    streqh r0, [r1]
L96c00:
    add r0, sb, #0xb600
    ldrh r1, [r0, #0x5c]
    cmp r1, #0xf
    bne L96c64
    ldrh r1, [r0, #0x3e]
    cmp r1, #0
    bne L96c50
    ldrh r0, [r0, #0x40]
    cmp r0, #0x1f
    ldrlo r0, =0x0000b640
    addlo r1, sb, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, sb, #0xb600
    ldrh r1, [r0, #0x40]
    cmp r1, #0x1f
    movhs r1, #0x1f
    strhsh r1, [r0, #0x40]
    b L96c64
L96c50:
    ldr r0, =0x0000b63e
    add r1, sb, r0
    ldrh r0, [r1]
    sub r0, r0, #1
    strh r0, [r1]
L96c64:
    add r2, sb, #0x8900
    ldrh r3, [r2, #0x84]
    mov r1, #9
    ldr r0, =0x04000050
    str r3, [sp]
    ldrh r3, [r2, #0x7c]
    mov r2, r1
    bl func_02021b14
    add r0, sb, #0x8800
    ldrh r1, [r0, #0xc]
    cmp r1, #0
    bne L96ce8
    ldrh r0, [r0, #0x14]
    cmp r0, #0x180
    blo L96ce8
    add r0, sb, #0x8900
    ldrh r0, [r0, #0x7c]
    cmp r0, #0x10
    ldrlo r0, =0x0000897c
    addlo r1, sb, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, sb, #0x8900
    ldrh r0, [r0, #0x84]
    cmp r0, #0
    beq L96cfc
    ldr r0, =0x00008984
    add r1, sb, r0
    ldrh r0, [r1]
    sub r0, r0, #1
    strh r0, [r1]
    b L96cfc
L96ce8:
    add r0, sb, #0x8900
    mov r1, #0
    strh r1, [r0, #0x7c]
    mov r1, #0x10
    strh r1, [r0, #0x84]
L96cfc:
    add r0, sb, #0xb600
    ldrh r0, [r0, #0x36]
    cmp r0, #0x82
    bne L96d18
    ldrh r1, [r8, #0x4c]
    mov r0, #0
    bl func_020064c0
L96d18:
    add r0, sb, #0xb600
    ldrh r0, [r0, #0x36]
    ldr r2, =0x00000003
    cmp r0, #0xc8
    addeq r0, sb, #0x8600
    moveq r1, #1
    streqh r1, [r0, #0xd6]
    streqh r1, [r0, #0xce]
    add r0, sb, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    ldrne r0, =0x000086d6
    addne r1, sb, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    add r0, sb, #0x8600
    ldrh r1, [r0, #0xd6]
    cmp r1, #0x23
    movhi r1, #0x34
    strhih r1, [r0, #0xc2]
    movhi r1, #0
    strhih r1, [r0, #0xd6]
    add r0, sb, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, =0x55555556
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    ldreq r0, =0x0000b670
    addeq r1, sb, r0
    ldreqh r0, [r1]
    addeq r0, r0, #1
    streqh r0, [r1]
    ldr r0, =0x0000b670
    ldr r1, =0x0000b636
    add r3, sb, r0
    ldrh r0, [r3]
    add r2, sb, r1
    add r1, sb, #0x8800
    and r0, r0, #7
    strh r0, [r3]
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1, #0x14]
    cmp r0, #0x180
    blo L96ee0
    ldr r0, =0x00008808
    mov r3, #0
    add r2, sb, r0
L96dec:
    ldrh r0, [r1, #8]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0xc
    blo L96dec
    add r1, sb, #0x8800
    ldrh r0, [r1, #8]
    cmp r0, #0x50
    bhi L96e58
    ldr r0, =0x0000880e
    mov r3, #0
    add r2, sb, r0
L96e30:
    ldrh r0, [r1, #0xe]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0xc
    blo L96e30
L96e58:
    add r1, sb, #0x8800
    ldrh r0, [r1, #0xe]
    cmp r0, #0x50
    bhi L96e9c
    ldr r0, =0x0000880a
    mov r3, #0
    add r2, sb, r0
L96e74:
    ldrh r0, [r1, #0xa]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0xc
    blo L96e74
L96e9c:
    add r1, sb, #0x8800
    ldrh r0, [r1, #0xa]
    cmp r0, #0x50
    bhi L96ee0
    ldr r0, =0x0000880c
    mov r3, #0
    add r2, sb, r0
L96eb8:
    ldrh r0, [r1, #0xc]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0xc
    blo L96eb8
L96ee0:
    add r0, sb, #0x8800
    ldrh r1, [r0, #0xc]
    cmp r1, #0
    bne L96f0c
    ldrh r0, [r0, #0x16]
    cmp r0, #0
    ldrne r0, =0x00008816
    addne r1, sb, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
L96f0c:
    add r0, sb, #0x8800
    ldrh r1, [r0, #0x16]
    cmp r1, #0
    bne L96f38
    ldrh r0, [r0, #0x18]
    cmp r0, #0
    ldrne r0, =0x00008818
    addne r1, sb, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
L96f38:
    add r0, sb, #0x8800
    ldrh r1, [r0, #0x10]
    cmp r1, #0x4a
    bhs L96f6c
    ldrh r0, [r8, #0x1a]
    cmp r0, #0x1f
    blo L96f7c
    ldr r0, =0x00008810
    add r1, sb, r0
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b L96f7c
L96f6c:
    ldrh r1, [r0, #0x14]
    cmp r1, #0x180
    movlo r1, #0x180
    strloh r1, [r0, #0x14]
L96f7c:
    add r0, sb, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    ldrne r0, =0x0000b60c
    addne r1, sb, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [sb, #0x16]
    cmp r0, #0
    addne r1, sb, #0x16
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [r8, #0x1a]
    cmp r0, #0x1f
    addlo r1, r8, #0x1a
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    ldrh r0, [r8, #0x1a]
    cmp r0, #0x1f
    addlo r1, r8, #0x1a
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    ldrh r0, [r8, #0x1a]
    cmp r0, #0x1f
    addlo r1, r8, #0x1a
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    ldrh r0, [r8, #0x3e]
    cmp r0, #0
    addne r1, r8, #0x3e
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r0, =func_ov003_020943bc
    add r1, sb, #0x12
    str r0, [sb, #4]
    ldrh r0, [r1]
    orr r0, r0, #1
    strh r0, [r1]
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}