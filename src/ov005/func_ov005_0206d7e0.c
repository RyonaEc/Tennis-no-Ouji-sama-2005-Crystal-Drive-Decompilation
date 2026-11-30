#include "types.h"

extern u8 data_ov005_020c9740[];
extern u32 func_020064c0();
extern u32 func_02006504();
extern u32 func_0200f748();
extern u32 func_02021af0();
extern u32 func_02021b14();
extern u32 func_02026a04();
extern void func_ov005_0204c914(void);
extern u32 func_ov005_0204c9e8();
extern u32 func_ov005_0204e99c();
extern u32 func_ov005_0204f2ac();
extern u32 func_ov005_0204f2e0();
extern u32 func_ov005_0205544c();
extern u32 func_ov005_0206d334();
extern u32 func_ov005_0206f398();
asm void func_ov005_0206d7e0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #0x70
    ldr r0, =data_ov005_020c9740
    add r1, sp, #4
    ldr r6, [r0]
    mov r0, #0
    strh r0, [r1]
    strh r0, [r1, #2]
    add r3, r6, #0x4300
    ldrh r4, [r3, #0x32]
    ldr r5, =0x04000008
    mov r2, #1
    strh r4, [r6, #0x32]
    strh r2, [r6, #0x36]
    ldrh r2, [r5]
    ldr r8, =0x0400000a
    ldr r1, =0x0000774c
    bic r2, r2, #3
    orr r2, r2, #2
    strh r2, [r5]
    ldrh r7, [r8]
    add r5, r6, r1
    ldr r4, =0x0400000e
    bic r1, r7, #3
    orr r1, r1, #1
    strh r1, [r8]
    ldrh r1, [r4]
    add r2, r6, #0x6a00
    bic r1, r1, #3
    orr r1, r1, #3
    strh r1, [r4]
    strh r0, [r2, #0x64]
    ldrh r0, [r3, #0x46]
    cmp r0, #0
    bne L6d898
    add r0, r6, #0x7200
    ldrh r0, [r0, #0x7c]
    cmp r0, #0
    bne L6d898
    ldrh r0, [r5, #0xe0]
    cmp r0, #0
    bne L6d898
    ldrh r0, [r5, #0x78]
    cmp r0, #0
    bne L6d898
    bl func_ov005_0206d334
L6d898:
    add r0, r6, #0x4300
    add r1, r6, #0x7200
    ldrh r2, [r0, #0x46]
    ldrh r0, [r1, #0x7c]
    orrs r0, r2, r0
    bne L6da8c
    mov r0, #7
    bl func_ov005_0204c9e8
    strh r0, [r6, #0xea]
    ldrh r2, [r6, #0xea]
    cmp r2, #0
    beq L6da8c
    cmp r2, #1
    bne L6d934
    add r0, r6, #0x100
    ldrh r1, [r0, #0x22]
    cmp r1, #0
    bne L6da8c
    ldrh r1, [r0, #0x1e]
    mov r2, #0x1200
    cmp r1, #0
    movne r1, #0
    strneh r1, [r0, #0x1e]
    moveq r1, #1
    streqh r1, [r0, #0x1e]
    mov r0, #0
    str r0, [sp, #8]
    ldr r0, [sp, #8]
    ldr r1, =0x0660c800
    bl func_02026a04
    bl func_ov005_0204c914
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    add r0, r6, #0x100
    mov r1, #4
    strh r1, [r0, #0x22]
    strh r1, [r0, #0x24]
    b L6da8c
L6d934:
    cmp r2, #3
    bne L6d994
    ldrh r0, [r5, #0x6c]
    cmp r0, #0
    beq L6da8c
    add r0, r6, #0x100
    ldrh r0, [r0, #0x22]
    cmp r0, #0
    bne L6da8c
    ldrh r0, [r5, #0x62]
    cmp r0, #0
    addne r1, r5, #0x62
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    add r0, r6, #0x7200
    mov r1, #4
    strh r1, [r0, #0x7c]
    add r0, r6, #0x100
    strh r1, [r0, #0x24]
    b L6da8c
L6d994:
    cmp r2, #4
    bne L6d9ec
    ldrh r0, [r5, #0x6c]
    cmp r0, #0
    beq L6da8c
    add r0, r6, #0x100
    ldrh r1, [r0, #0x22]
    cmp r1, #0
    bne L6da8c
    ldrh r0, [r0, #0x34]
    add r1, sp, #0x1c
    bl func_0200f748
    ldrh r2, [r5, #0x62]
    add r1, sp, #0x1e
    mov r0, #1
    mov r2, r2, lsl #1
    ldrh r1, [r1, r2]
    bl func_020064c0
    add r0, r6, #0x100
    mov r1, #4
    strh r1, [r0, #0x24]
    b L6da8c
L6d9ec:
    cmp r2, #5
    bne L6da4c
    ldrh r0, [r5, #0x6c]
    cmp r0, #0
    beq L6da8c
    add r0, r6, #0x100
    ldrh r0, [r0, #0x22]
    cmp r0, #0
    bne L6da8c
    ldrh r0, [r5, #0x64]
    ldrh r1, [r5, #0x62]
    sub r0, r0, #1
    cmp r1, r0
    addlt r1, r5, #0x62
    ldrlth r0, [r1]
    addlt r0, r0, #1
    strlth r0, [r1]
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    add r0, r6, #0x100
    mov r1, #4
    strh r1, [r0, #0x24]
    b L6da8c
L6da4c:
    cmp r2, #0xb
    addeq r0, r6, #0x100
    moveq r1, #4
    streqh r1, [r0, #0x24]
    cmp r2, #0xd
    addeq r0, r6, #0x100
    moveq r1, #4
    streqh r1, [r0, #0x24]
    cmp r2, #0xe
    addeq r0, r6, #0x100
    moveq r1, #4
    streqh r1, [r0, #0x24]
    cmp r2, #0xf
    addeq r0, r6, #0x100
    moveq r1, #4
    streqh r1, [r0, #0x24]
L6da8c:
    add r0, r6, #0x4300
    add r2, r6, #0x100
    ldrh r0, [r0, #0x32]
    ldrh r1, [r6, #0xea]
    ldrh r2, [r2, #0x24]
    bl func_ov005_0204e99c
    ldr r0, =0x000001f9
    bl func_ov005_0205544c
    ldr r1, =0x04000048
    ldrh r0, [r1]
    bic r0, r0, #0x3f
    orr r0, r0, #0x1b
    orr r0, r0, #0x20
    strh r0, [r1]
    ldrh r0, [r5, #0x84]
    cmp r0, #0
    beq L6db04
    mov r2, #0
    add r1, r5, #0x80
L6dad8:
    ldrsh r0, [r5, #0x80]
    cmp r0, #0x20
    ldrltsh r0, [r1]
    addlt r0, r0, #1
    strlth r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #2
    blo L6dad8
    b L6db34
L6db04:
    mov r2, #0
    add r1, r5, #0x80
L6db0c:
    ldrsh r0, [r5, #0x80]
    cmp r0, #0
    ldrnesh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #2
    blo L6db0c
L6db34:
    ldrsh r1, [r5, #0x80]
    add r0, r6, #0x6a00
    mov r4, #0
    rsb r1, r1, #0
    strh r1, [r0, #0x62]
    strh r4, [r0, #0x5e]
    ldrh r2, [r5, #0x68]
    ldr r1, =0x66666667
    ldr r0, =0x0000000a
    add r7, r2, #1
    smull r3, r2, r1, r7
    smull r3, r10, r1, r7
    mov r2, r2, asr #2
    mov sb, r7, lsr #0x1f
    add r2, sb, r2
    smull r8, r3, r1, r2
    mov r10, r10, asr #2
    add r10, sb, r10
    smull r8, sb, r0, r10
    sub r10, r7, r8
    mov r3, r3, asr #2
    strh r10, [sp, #0xe]
    mov r7, r2, lsr #0x1f
    add r3, r7, r3
    smull r3, r7, r0, r3
    sub r3, r2, r3
    strh r3, [sp, #0xc]
    ldrh r3, [r5, #0x6a]
    smull r7, r2, r1, r3
    mov r2, r2, asr #2
    mov r8, r3, lsr #0x1f
    add r2, r8, r2
    smull r7, r10, r1, r2
    smull r7, sb, r1, r3
    mov r10, r10, asr #2
    mov r1, r2, lsr #0x1f
    add r10, r1, r10
    smull r1, r7, r0, r10
    sub r10, r2, r1
    strh r10, [sp, #0x10]
    mov sb, sb, asr #2
    add sb, r8, sb
    smull r1, r2, r0, sb
    sub sb, r3, r1
    strh sb, [sp, #0x12]
    ldr r0, =0x00004e58
    add r7, sp, #0xc
    mov r8, r4
    add sb, r6, r0
L6dbf8:
    mov r0, #0x1c
    mul r3, r4, r0
    add r10, sb, r3
    ldrsh r2, [r5, #0x80]
    ldr r1, [r10, #4]
    ldr r0, [r10, #0xc]
    ldr r12, [sb, r3]
    ldr r3, [r10, #8]
    add r0, r1, r0
    add r1, r12, r3
    add r0, r2, r0
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r10, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    mov r0, r4, lsl #1
    ldrh r3, [r10, #0x1a]
    ldrh r2, [r7, r0]
    ldr r0, [r10, #0x10]
    mov r1, r8
    add r2, r3, r2
    mov r3, r2, lsl #0x10
    mov r2, r8
    mov r3, r3, lsr #0x10
    bl func_ov005_0204f2ac
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r4, #4
    blo L6dbf8
    ldr r0, =0x00004e58
    mov r7, #4
    add r4, r6, r0
    mov r8, #0x1c
L6dc88:
    mul sb, r7, r8
    add r0, r4, sb
    ldrsh r3, [r5, #0x80]
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    ldr r10, [r4, sb]
    ldr sb, [r0, #8]
    add r1, r2, r1
    add sb, r10, sb
    add r2, r3, r1
    mov r1, sb, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #6
    blo L6dc88
    ldr r0, =0x00004e58
    mov sb, #0x21
    mov r7, #0xc
    add r8, r6, r0
    mov r4, #0
L6dcf0:
    mov r0, #0x1c
    mul r3, sb, r0
    add r10, r8, r3
    ldrsh r2, [r5, #0x80]
    ldr r1, [r10, #4]
    ldr r0, [r10, #0xc]
    ldr r12, [r8, r3]
    ldr r3, [r10, #8]
    add r0, r1, r0
    add r1, r12, r3
    add r0, r2, r0
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r10, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    ldrh r3, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    mov r1, r7
    mov r2, r4
    bl func_ov005_0204f2ac
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x23
    blo L6dcf0
    mov r0, #0
    bl func_ov005_0206f398
    ldr r1, =0x04000048
    ldrh r0, [r1]
    bic r0, r0, #0x3f
    orr r0, r0, #0x17
    orr r0, r0, #0x20
    strh r0, [r1]
    ldrh r0, [r5, #0x78]
    cmp r0, #0
    bne L6de10
    add r3, r6, #0x4500
    ldrh r0, [r3, #0xfc]
    cmp r0, #0
    bne L6de10
    mov r2, #0x4000000
    ldr r0, [r2]
    mov r1, #3
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1700
    str r0, [r2]
    ldrh r4, [r3, #0xf4]
    ldr r0, =0x04000050
    mov r2, r1
    str r4, [sp]
    ldrh r3, [r3, #0xec]
    bl func_02021b14
    add r0, r6, #0x4500
    ldrh r0, [r0, #0xec]
    cmp r0, #0x10
    ldrlo r0, =0x000045ec
    addlo r1, r6, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r6, #0x4500
    ldrh r0, [r0, #0xf4]
    cmp r0, #0
    beq L6de7c
    ldr r0, =0x000045f4
    add r1, r6, r0
    ldrh r0, [r1]
    sub r0, r0, #1
    strh r0, [r1]
    b L6de7c
L6de10:
    add r0, r6, #0x4500
    ldrh r2, [r0, #0xfc]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r6, #0x4500
    ldrh r2, [r0, #0xfc]
    ldr r0, =0x04001050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r6, #0x7200
    ldrh r0, [r0, #0xa6]
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    bne L6de7c
    add r0, r6, #0x4500
    ldrh r0, [r0, #0xfc]
    cmp r0, #0
    ldrne r0, =0x000045fc
    addne r1, r6, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
L6de7c:
    ldrh r2, [r5, #0x70]
    ldrh r1, [r5, #0x74]
    mov r0, r2, lsl #6
    mul r0, r2, r0
    add r0, r0, r0, lsr #31
    mov r2, r0, asr #1
    mov r0, r2, asr #3
    add r0, r2, r0, lsr #28
    mov r0, r0, lsl #0xc
    cmp r1, #0
    mov r1, r0, asr #0x10
    addne r0, r6, #0x6a00
    strneh r1, [r0, #0x5c]
    rsbeq r1, r1, #0
    addeq r0, r6, #0x6a00
    streqh r1, [r0, #0x5c]
    add r1, r6, #0x6a00
    ldrh r3, [r1, #0x5c]
    ldrh r2, [r1, #0x5e]
    ldr r0, =0x000001ff
    ldr r1, =0x01ff0000
    and r3, r3, r0
    and r1, r1, r2, lsl #16
    ldr r0, =0x04000014
    orr r1, r3, r1
    str r1, [r0]
    add r0, r6, #0x4300
    ldrh r1, [r0, #0x46]
    cmp r1, #0x3c
    movhi r1, #0
    strhih r1, [r0, #0xa6]
    movhi r1, #0x55
    strhih r1, [r0, #0x32]
    add r1, r6, #0x4300
    ldrh r0, [r1, #0x3e]
    cmp r0, #2
    bne L6df48
    ldr r0, =0x00004346
    mov r3, #0
    add r2, r6, r0
L6df1c:
    ldrh r0, [r1, #0x46]
    cmp r0, #0
    ldrneh r0, [r2]
    addne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #3
    blo L6df1c
    b L6df64
L6df48:
    ldrh r0, [r1, #0x46]
    cmp r0, #0
    ldrne r0, =0x00004346
    addne r1, r6, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
L6df64:
    add r0, r6, #0x7200
    ldrh r0, [r0, #0x7c]
    mov r3, #0
    cmp r0, #0
    ldrne r0, =0x0000727c
    addne r1, r6, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r1, =0x00004478
L6df8c:
    add r2, r6, r3, lsl #1
    add r0, r2, #0x4400
    ldrh r0, [r0, #0x78]
    cmp r0, #0
    ldrneh r0, [r2, r1]!
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #5
    blo L6df8c
    add r0, r6, #0x7200
    ldrh r3, [r0, #0xa6]
    ldr r1, =0x55555556
    ldr r2, =0x00000003
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    bne L6e004
    ldr r0, =0x000072cc
    add r1, r6, r0
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r1]
    and r0, r0, #3
    strh r0, [r1]
L6e004:
    ldr r0, =0x000072a6
    add r1, r6, #0x7200
    add r2, r6, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1, #0xa8]
    ldr r2, =0x0000000a
    cmp r0, #2
    ldrhi r0, =0x000072a8
    addhi r1, r6, r0
    ldrhih r0, [r1]
    subhi r0, r0, #1
    strhih r0, [r1]
    add r0, r6, #0x7200
    ldrh r3, [r0, #0xa6]
    ldr r1, =0x66666667
    smull r0, r4, r1, r3
    mov r4, r4, asr #2
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    bne L6e09c
    ldr r0, =0x000072ce
    ldr r1, =0x55555556
    add r7, r6, r0
    ldrh r0, [r7]
    ldr r2, =0x00000003
    add r0, r0, #1
    strh r0, [r7]
    ldrh r3, [r7]
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    strh r4, [r7]
L6e09c:
    add r0, r6, #0x7200
    ldrh r0, [r0, #0xa6]
    ldr r2, =0x0000000a
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    ldreq r0, =0x000072d0
    addeq r1, r6, r0
    ldreqh r0, [r1]
    addeq r0, r0, #1
    streqh r0, [r1]
    add r0, r6, #0x7200
    ldrh r3, [r0, #0xa6]
    ldr r1, =0x66666667
    smull r0, r4, r1, r3
    mov r4, r4, asr #2
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    bne L6e12c
    ldr r0, =0x000072d2
    ldr r1, =0x55555556
    add r7, r6, r0
    ldrh r0, [r7]
    ldr r2, =0x00000003
    add r0, r0, #1
    strh r0, [r7]
    ldrh r3, [r7]
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    strh r4, [r7]
L6e12c:
    ldr r0, =0x00004482
    mov r3, #0
    add r2, r6, r0
    add r1, r6, #0x4400
L6e13c:
    ldrh r0, [r1, #0x82]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #3
    blo L6e13c
    ldr r0, =0x00004484
    mov r3, #0
    add r2, r6, r0
    add r1, r6, #0x4400
L6e174:
    ldrh r0, [r1, #0x84]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #3
    blo L6e174
    mov r4, #0
    mov r2, r4
L6e1a4:
    add r3, r5, r4, lsl #1
    ldrh r0, [r3, #0xd8]
    cmp r0, #6
    bhs L6e1e4
    mov r7, r2
    add r1, r3, #0xc8
L6e1bc:
    ldrh r0, [r3, #0xc8]
    cmp r0, #0x1f
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #4
    blo L6e1bc
L6e1e4:
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r4, #8
    blo L6e1a4
    mov r2, #0
L6e1fc:
    add r1, r5, r2, lsl #1
    ldrh r0, [r1, #0xd8]
    cmp r0, #0
    ldrneh r0, [r1, #0xd8]!
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #8
    blo L6e1fc
    ldrh r0, [r5, #0x78]
    cmp r0, #0
    addne r1, r5, #0x78
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [r5, #0x66]
    cmp r0, #0
    addne r1, r5, #0x66
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [r5, #0x70]
    cmp r0, #0
    addne r1, r5, #0x70
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r6, #0x100
    ldrh r0, [r0, #0x24]
    cmp r0, #0
    addne r1, r6, #0x124
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add sp, sp, #0x70
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}