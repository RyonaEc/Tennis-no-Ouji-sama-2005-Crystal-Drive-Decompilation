#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_020064c0();
extern u32 func_02006504();
extern u32 func_02008c60();
extern u32 func_02015304();
extern u32 func_02015574();
extern u32 func_02015668();
extern u32 func_02026a04();
extern u32 func_ov003_0204c8a0();
extern u32 func_ov003_0204eeb8();
extern u32 func_ov003_0204f2b0();
extern u32 func_ov003_02050460();
extern u32 func_ov003_020504bc();
extern u32 func_ov003_02052100();
extern u32 func_ov003_02053ccc();
extern u32 func_ov003_02064498();
extern u32 func_ov003_02065658();
extern u32 func_ov003_02066e84();
asm void func_ov003_02065d50(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r0, =data_ov003_020eb720
    add r2, sp, #4
    ldr r10, [r0]
    ldr r0, =0x0000b8dc
    mov r1, #0
    strh r1, [r2]
    strh r1, [r2, #2]
    add sb, r10, r0
    bl func_02008c60
    add r1, r10, #0x8600
    ldrh r1, [r1, #0xc2]
    ldr r2, =0x04000008
    ldr r4, =0x0400000a
    strh r1, [r10, #0x32]
    ldrh r1, [r2]
    ldr r6, =0x0400000e
    mov r0, r0, lsl #0x10
    bic r1, r1, #3
    orr r1, r1, #2
    strh r1, [r2]
    ldrh r2, [r4]
    add r1, r10, #0xad00
    mov r3, #0
    bic r2, r2, #3
    strh r2, [r4]
    ldrh r5, [r6]
    mov r4, r0, lsr #0x10
    add r2, sb, #0x300
    bic r0, r5, #3
    orr r0, r0, #3
    strh r0, [r6]
    strh r3, [r1, #0xf4]
    ldrh r0, [r2, #0x40]
    cmp r0, #0x64
    addlo r1, sb, #0x340
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r10, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    bne L65e24
    add r0, r10, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    bne L65e24
    add r0, sb, #0x300
    ldrh r0, [r0, #0x4a]
    cmp r0, #0
    bne L65e24
    bl func_ov003_02065658
L65e24:
    cmp r4, #0
    movne r0, #0
    strneh r0, [r10, #0x48]
    add r0, r10, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    bne L65f80
    mov r0, #3
    bl func_ov003_0204c8a0
    add r1, r10, #0x100
    strh r0, [r1, #0xae]
    ldrh r2, [r1, #0xae]
    cmp r2, #0
    beq L65f80
    cmp r2, #1
    bne L65ec8
    add r0, r10, #0x200
    ldrh r1, [r0, #0x62]
    cmp r1, #0
    bne L65f80
    ldrh r1, [r0, #0x5e]
    mov r2, #0x1200
    cmp r1, #0
    movne r1, #0
    strneh r1, [r0, #0x5e]
    moveq r1, #1
    streqh r1, [r0, #0x5e]
    mov r0, #0
    str r0, [sp, #8]
    ldr r0, [sp, #8]
    ldr r1, =0x0660c800
    bl func_02026a04
    bl func_ov003_0204f2b0
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    add r0, r10, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    strh r1, [r0, #0x64]
    b L65f80
L65ec8:
    cmp r2, #2
    bne L65f60
    cmp r4, #0
    bne L65f80
    add r0, r10, #0x200
    ldrh r0, [r0, #0x62]
    cmp r0, #0
    bne L65f80
    ldrh r0, [r10, #0x4c]
    cmp r0, #0
    bne L65f40
    ldrh r0, [r10, #0x48]
    cmp r0, #0
    beq L65f1c
    bl func_02015668
    cmp r0, #0
    movne r0, #0
    strneh r0, [r10, #0x48]
    movne r0, #1
    strneh r0, [r10, #0x4c]
    b L65f40
L65f1c:
    bl func_02015668
    cmp r0, #0
    bne L65f40
    bl func_02015574
    cmp r0, #1
    beq L65f40
    mov r0, #1
    strh r0, [r10, #0x48]
    bl func_02015304
L65f40:
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    add r0, r10, #0x200
    mov r1, #4
    strh r1, [r0, #0x64]
    strh r1, [r0, #0x62]
    b L65f80
L65f60:
    cmp r2, #0xb
    addeq r0, r10, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x64]
    cmp r2, #0xc
    addeq r0, r10, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x64]
L65f80:
    add r0, r10, #0x8600
    add r2, r10, #0x200
    ldrh r0, [r0, #0xc2]
    ldrh r1, [r10, #0x48]
    ldrh r2, [r2, #0x64]
    bl func_ov003_020504bc
    mov r0, #0
    bl func_ov003_0204eeb8
    ldr r0, =0x000001f9
    bl func_ov003_02053ccc
    ldr r1, =0x04000048
    mov r8, #8
    ldrh r0, [r1]
    bic r0, r0, #0x3f
    orr r0, r0, #0x1b
    orr r0, r0, #0x20
    strh r0, [r1]
    mov r6, #0
    mov r5, #0xc0
    ldr r1, =0x000091e8
    add r4, sb, #0x300
    add r0, r10, #0x300
    str r0, [sp]
    add r7, r10, r1
    mov r11, #0x1c
L65fe4:
    ldrh r1, [r4, #0x16]
    mla r0, r8, r11, r7
    cmp r1, #0
    bne L6609c
    ldr r1, [sp]
    ldrh r1, [r1, #0x50]
    cmp r1, #0
    bne L66050
    cmp r8, #9
    bne L6603c
    ldrh r1, [r4, #0x76]
    cmp r1, #0
    bne L6603c
    ldr r1, [r0]
    ldr r2, [r0, #4]
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L660ac
L6603c:
    ldr r0, [r0, #0x10]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
    b L660ac
L66050:
    cmp r8, #8
    bne L66088
    ldrh r1, [r4, #0x76]
    cmp r1, #0
    bne L66088
    ldr r1, [r0]
    ldr r2, [r0, #4]
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L660ac
L66088:
    ldr r0, [r0, #0x10]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
    b L660ac
L6609c:
    ldr r0, [r0, #0x10]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
L660ac:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0xa
    blo L65fe4
    mov r0, #0
    bl func_ov003_02066e84
    add r0, r10, #0xad00
    mov r1, #0
    strh r1, [r0, #0xe8]
    strh r1, [r0, #0xea]
    ldrh r0, [r0, #0xee]
    cmp r0, #0
    ldrne r0, =0x0000adee
    addne r1, r10, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r10, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    ldrne r0, =0x000086d6
    addne r1, r10, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    add r0, sb, #0x300
    ldrh r0, [r0, #0x4a]
    cmp r0, #0
    ldrne r0, =0x0000034a
    addne r1, sb, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    add r0, r10, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #2
    bne L6617c
    add r0, r10, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0
    bne L66160
    mov r0, #0
    mov r1, #0x2e0
    bl func_020064c0
L66160:
    add r0, r10, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #1
    bne L6617c
    ldr r1, =0x000002e1
    mov r0, #0
    bl func_020064c0
L6617c:
    add r0, r10, #0x8600
    ldrh r1, [r0, #0xd6]
    cmp r1, #0x38
    movhi r1, #0
    strhih r1, [r0, #0xd6]
    movhi r1, #0x15
    strhih r1, [r0, #0xc2]
    add r0, r10, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    bne L66238
    ldr r1, =0x0000036a
    mov r2, #0
    add r0, sb, #0x36c
    add r1, sb, r1
    add r3, sb, #0x300
    add r4, r10, #0x300
L661c0:
    ldrh r5, [r4, #0x50]
    cmp r5, #0
    bne L661f8
    ldrsh r5, [r3, #0x6a]
    cmp r5, #0
    ldrnesh r5, [r1]
    subne r5, r5, #1
    strneh r5, [r1]
    ldrsh r5, [r3, #0x6c]
    cmp r5, #0x20
    ldrltsh r5, [r0]
    addlt r5, r5, #1
    strlth r5, [r0]
    b L66220
L661f8:
    ldrsh r5, [r3, #0x6c]
    cmp r5, #0
    ldrnesh r5, [r0]
    subne r5, r5, #1
    strneh r5, [r0]
    ldrsh r5, [r3, #0x6a]
    cmp r5, #0x20
    ldrltsh r5, [r1]
    addlt r5, r5, #1
    strlth r5, [r1]
L66220:
    add r2, r2, #1
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    cmp r2, #3
    blo L661c0
    b L66288
L66238:
    ldr r0, =0x0000036a
    mov r4, #0
    add r2, sb, #0x36c
    add r3, sb, r0
    add r1, sb, #0x300
L6624c:
    ldrsh r0, [r1, #0x6a]
    cmp r0, #0
    ldrnesh r0, [r3]
    subne r0, r0, #1
    strneh r0, [r3]
    ldrsh r0, [r1, #0x6c]
    cmp r0, #0
    ldrnesh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r4, #3
    blo L6624c
L66288:
    ldr r0, =0x0000b636
    add r2, r10, #0x8600
    add r1, r10, r0
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r2, #0xd6]
    cmp r0, #0
    beq L662bc
    add r1, r10, #0x100
    ldrh r0, [r2, #0xc2]
    ldrh r1, [r1, #0xae]
    bl func_ov003_02050460
L662bc:
    add r0, r10, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    ldrne r0, =0x0000b60c
    addne r1, r10, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r10, #0x8800
    ldrh r0, [r0, #8]
    cmp r0, #0
    ldrne r0, =0x00008808
    addne r1, r10, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r1, =func_ov003_02064498
    add r0, r10, #0x200
    str r1, [r10, #4]
    ldrh r0, [r0, #0x64]
    cmp r0, #0
    addne r1, r10, #0x264
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, sb, #0x300
    ldrh r0, [r0, #0x14]
    cmp r0, #0
    addne r1, sb, #0x314
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, sb, #0x300
    ldrh r0, [r0, #0x16]
    cmp r0, #0
    ldrne r0, =0x00000316
    addne r1, sb, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, sb, #0x300
    ldrh r0, [r0, #0x18]
    cmp r0, #0
    addne r1, sb, #0x318
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}