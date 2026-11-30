#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02006504();
extern u32 func_02026a04();
extern u32 func_ov003_0204c8a0();
extern u32 func_ov003_0204f2b0();
extern u32 func_ov003_02050460();
extern u32 func_ov003_020504bc();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_02052100();
extern u32 func_ov003_02053ccc();
extern u32 func_ov003_02054e0c();
extern u32 func_ov003_020c80cc();
extern u32 func_ov003_020c8a44();
extern u32 func_ov003_020ca2ac();
extern u32 func_ov003_020cdad8();
asm void func_ov003_020cb8bc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r0, =data_ov003_020eb720
    add r1, sp, #0
    ldr r10, [r0]
    mov r0, #0
    strh r0, [r1]
    strh r0, [r1, #2]
    add r3, r10, #0x8600
    ldrh r4, [r3, #0xc2]
    ldr r5, =0x04000008
    mov r2, #1
    strh r4, [r10, #0x32]
    strh r2, [r10, #0x36]
    ldrh r2, [r5]
    ldr r6, =0x0400000a
    ldr r1, =0x0000b8dc
    bic r2, r2, #3
    orr r2, r2, #2
    strh r2, [r5]
    ldrh r5, [r6]
    add sb, r10, r1
    ldr r4, =0x0400000e
    bic r1, r5, #3
    strh r1, [r6]
    ldrh r1, [r4]
    add r2, r10, #0xad00
    bic r1, r1, #3
    orr r1, r1, #3
    strh r1, [r4]
    strh r0, [r2, #0xf4]
    ldrh r0, [r3, #0xd6]
    cmp r0, #0
    bne Lcb98c
    add r0, r10, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    bne Lcb98c
    add r0, sb, #0x100
    ldrh r1, [r0, #0xa6]
    cmp r1, #0
    bne Lcb98c
    ldrh r1, [r0, #0x9a]
    cmp r1, #0
    bne Lcb98c
    ldrh r0, [r0, #0xb8]
    cmp r0, #0
    bne Lcb98c
    ldrh r0, [sb, #0x52]
    cmp r0, #0
    bne Lcb98c
    bl func_ov003_020ca2ac
Lcb98c:
    ldr r0, =0x000001f9
    bl func_ov003_02053ccc
    add r0, r10, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    bne Lcbaac
    mov r0, #4
    bl func_ov003_0204c8a0
    add r1, r10, #0x100
    strh r0, [r1, #0xae]
    ldrh r2, [r1, #0xae]
    cmp r2, #0
    beq Lcbaac
    cmp r2, #1
    bne Lcba2c
    add r0, r10, #0x200
    ldrh r1, [r0, #0x62]
    cmp r1, #0
    bne Lcbaac
    ldrh r1, [r0, #0x5e]
    mov r2, #0x1200
    cmp r1, #0
    movne r1, #0
    strneh r1, [r0, #0x5e]
    moveq r1, #1
    streqh r1, [r0, #0x5e]
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    ldr r1, =0x0660c800
    bl func_02026a04
    bl func_ov003_0204f2b0
    add r2, r10, #0x200
    mov r3, #4
    strh r3, [r2, #0x62]
    mov r0, #1
    mov r1, #0xd
    strh r3, [r2, #0x64]
    bl func_02006504
    b Lcbaac
Lcba2c:
    cmp r2, #2
    bne Lcba8c
    add r0, r10, #0x200
    ldrh r0, [r0, #0x62]
    cmp r0, #0
    bne Lcbaac
    ldrh r0, [sb, #0x52]
    cmp r0, #0
    bne Lcbaac
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    add r0, r10, #0x8600
    mov r2, #1
    strh r2, [r0, #0xce]
    add r0, r10, #0xb600
    mov r1, #6
    strh r1, [r0, #0xc]
    strh r2, [sb, #0x52]
    add r0, r10, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    strh r1, [r0, #0x64]
    b Lcbaac
Lcba8c:
    cmp r2, #0xb
    addeq r0, r10, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x64]
    cmp r2, #0xc
    addeq r0, r10, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x64]
Lcbaac:
    add r0, r10, #0x8600
    add r1, r10, #0x100
    add r2, r10, #0x200
    ldrh r0, [r0, #0xc2]
    ldrh r1, [r1, #0xae]
    ldrh r2, [r2, #0x64]
    bl func_ov003_020504bc
    ldr r2, =0x04000048
    add r0, sb, #0x100
    ldrh r1, [r2]
    bic r1, r1, #0x3f
    orr r1, r1, #0x1b
    orr r1, r1, #0x20
    strh r1, [r2]
    ldrh r1, [r0, #0xa4]
    cmp r1, #0
    beq Lcbb18
    ldrh r2, [r0, #0xa6]
    cmp r2, #0
    beq Lcbb3c
    ldrh r0, [r0, #0xa8]
    bl func_ov003_020c80cc
    cmp r0, #0
    addne r0, sb, #0x100
    movne r1, #0
    strneh r1, [r0, #0xa6]
    b Lcbb3c
Lcbb18:
    ldrh r2, [r0, #0xa6]
    cmp r2, #0
    beq Lcbb3c
    ldrh r0, [r0, #0xa8]
    bl func_ov003_020c80cc
    cmp r0, #0
    addne r0, sb, #0x100
    movne r1, #0
    strneh r1, [r0, #0xa6]
Lcbb3c:
    ldr r0, =0x000091e8
    add r4, r10, r0
    ldr r3, [r4]
    ldr r2, [r4, #8]
    ldr r1, [r4, #4]
    ldr r0, [r4, #0xc]
    add r2, r3, r2
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r4, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    mov r5, #1
    ldr r0, =0x000091e8
    add r4, r10, r0
    mov r6, #0x1c
Lcbb84:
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
    cmp r5, #3
    blo Lcbb84
    ldr r0, =0x000091e8
    mov r5, #0x42
    add r4, r10, r0
    mov r6, #0x1c
Lcbbe0:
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
    cmp r5, #0x44
    blo Lcbbe0
    ldr r0, =0x000091e8
    mov r7, #6
    mov r5, #0xc0
    mov r4, #0
    mov r11, #0x1c
    add r6, r10, r0
Lcbc44:
    mla r8, r7, r11, r6
    ldr r0, [r8, #4]
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #0xc0
    movhi r2, r5
    cmp r7, #0xb
    bhs Lcbc7c
    ldr r1, [r8]
    ldr r0, [r8, #0x10]
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov003_02052100
    b Lcbc8c
Lcbc7c:
    ldr r0, [r8, #0x10]
    mov r1, r4
    mov r2, r5
    bl func_ov003_02052100
Lcbc8c:
    ldrh r0, [sb, #0xa]
    add r0, r0, #6
    cmp r0, r7
    bne Lcbcc0
    ldrh r2, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r1, r4
    add r2, r2, #2
    mov r3, r2, lsl #0x10
    mov r2, r4
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Lcbcd4
Lcbcc0:
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r1, r4
    mov r2, r4
    bl func_ov003_020520a0
Lcbcd4:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0xf
    blo Lcbc44
    ldr r0, =0x000091e8
    mov r5, #0x14
    add r4, r10, r0
    mov r6, #0x1c
Lcbcf8:
    mul r0, r5, r6
    add r3, r4, r0
    ldr r1, [r4, r0]
    ldr r0, [r3, #4]
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r3, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x16
    blo Lcbcf8
    ldr r0, =0x000091e8
    mov r5, #0x1e
    add r4, r10, r0
    mov r6, #0x1c
Lcbd44:
    mul r0, r5, r6
    add r3, r4, r0
    ldr r1, [r4, r0]
    ldr r0, [r3, #4]
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r3, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x20
    blo Lcbd44
    ldr r0, =0x000091e8
    mov r7, #0x21
    mov r5, #0xc
    add r6, r10, r0
    mov r11, #0
    mov r4, #0x1c
Lcbd98:
    mul r0, r7, r4
    add r8, r6, r0
    ldr r3, [r6, r0]
    ldr r2, [r8, #8]
    ldr r1, [r8, #4]
    ldr r0, [r8, #0xc]
    add r2, r3, r2
    add r2, r2, #8
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r8, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r1, r5
    mov r2, r11
    bl func_ov003_020520a0
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x23
    blo Lcbd98
    ldr r0, =0x000091e8
    mov r5, #0x28
    add r4, r10, r0
    mov r6, #0x1c
Lcbe0c:
    mul r0, r5, r6
    add r3, r4, r0
    ldr r1, [r4, r0]
    ldr r0, [r3, #4]
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r3, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x2e
    blo Lcbe0c
    ldr r0, =0x000091e8
    mov r7, #0x37
    mov r5, #5
    add r6, r10, r0
    mov r4, #0
Lcbe5c:
    mov r0, #0x1c
    mul r0, r7, r0
    add r8, r6, r0
    ldr r3, [r6, r0]
    ldr r2, [r8, #8]
    ldr r1, [r8, #4]
    ldr r0, [r8, #0xc]
    add r2, r3, r2
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r8, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r3, [r8, #0x1a]
    ldrh r2, [sb, #0xa]
    mov r1, #6
    ldr r0, [r8, #0x10]
    mla r1, r2, r1, r3
    mov r3, r1, lsl #0x10
    mov r1, r5
    mov r2, r4
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x39
    blo Lcbe5c
    mov r0, #0
    bl func_ov003_020cdad8
    add r0, sb, #0x100
    ldrh r1, [r0, #0xa4]
    add r0, r10, #0xb600
    ldrh r0, [r0, #0x38]
    mov r2, r1, lsr #0x1f
    rsb r1, r2, r1, lsl #31
    add r1, r2, r1, ror #31
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov003_02054e0c
    add r0, r10, #0xad00
    mov r1, #0
    strh r1, [r0, #0xe8]
    strh r1, [r0, #0xea]
    ldrh r0, [r0, #0xee]
    mov r3, #0
    cmp r0, #0
    ldrne r0, =0x0000adee
    addne r1, r10, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [sb, #0x52]
    cmp r0, #0x22
    addeq r0, r10, #0x8600
    moveq r1, #1
    streqh r1, [r0, #0xd6]
    add r1, r10, #0x8600
    ldrh r0, [r1, #0xd6]
    cmp r0, #0x23
    addhi r0, r10, #0x8700
    movhi r2, #0
    strhih r2, [r0, #0x36]
    movhi r0, #0x66
    strhih r0, [r1, #0xc2]
    add r0, r10, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    ldrne r0, =0x000086d6
    addne r1, r10, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    add r0, r10, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    ldrne r0, =0x0000b60c
    addne r1, r10, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r1, =0x00008808
Lcbfac:
    add r2, r10, r3, lsl #1
    add r0, r2, #0x8800
    ldrh r0, [r0, #8]
    cmp r0, #0
    ldrneh r0, [r2, r1]!
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #5
    blo Lcbfac
    add r0, r10, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, =0x55555556
    ldr r2, =0x00000003
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    bne Lcc024
    ldr r0, =0x0000b65c
    add r1, r10, r0
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r1]
    and r0, r0, #3
    strh r0, [r1]
Lcc024:
    ldr r0, =0x0000b636
    add r1, r10, #0xb600
    add r2, r10, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1, #0x38]
    ldr r2, =0x0000000a
    cmp r0, #2
    ldrhi r0, =0x0000b638
    addhi r1, r10, r0
    ldrhih r0, [r1]
    subhi r0, r0, #1
    strhih r0, [r1]
    add r0, r10, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, =0x66666667
    smull r0, r4, r1, r3
    mov r4, r4, asr #2
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    bne Lcc0bc
    ldr r0, =0x0000b65e
    ldr r1, =0x55555556
    add r5, r10, r0
    ldrh r0, [r5]
    ldr r2, =0x00000003
    add r0, r0, #1
    strh r0, [r5]
    ldrh r3, [r5]
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    strh r4, [r5]
Lcc0bc:
    add r0, r10, #0xb600
    ldrh r4, [r0, #0x36]
    ldr r3, =0x2aaaaaab
    ldr r2, =0x00000006
    smull r0, r1, r3, r4
    add r1, r1, r4, lsr #31
    smull r0, r1, r2, r1
    sub r1, r4, r0
    cmp r1, #1
    bne Lcc110
    ldr r0, =0x0000b660
    add r5, r10, r0
    ldrh r0, [r5]
    add r0, r0, #1
    strh r0, [r5]
    ldrh r4, [r5]
    smull r0, r1, r3, r4
    add r1, r1, r4, lsr #31
    smull r0, r1, r2, r1
    sub r1, r4, r0
    strh r1, [r5]
Lcc110:
    add r0, r10, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, =0x66666667
    ldr r2, =0x0000000a
    smull r0, r4, r1, r3
    mov r4, r4, asr #2
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    bne Lcc174
    ldr r0, =0x0000b662
    ldr r1, =0x55555556
    add r5, r10, r0
    ldrh r0, [r5]
    ldr r2, =0x00000003
    add r0, r0, #1
    strh r0, [r5]
    ldrh r3, [r5]
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    strh r4, [r5]
Lcc174:
    add r0, r10, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, =0x55555556
    ldr r2, =0x00000003
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    ldreq r0, =0x0000b664
    mov r3, #0
    addeq r1, r10, r0
    ldreqh r0, [r1]
    addeq r0, r0, #1
    streqh r0, [r1]
    ldr r0, =0x00008812
    add r1, r10, #0x8800
    add r2, r10, r0
Lcc1bc:
    ldrh r0, [r1, #0x12]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #3
    blo Lcc1bc
    ldr r0, =0x00008814
    mov r3, #0
    add r2, r10, r0
    add r1, r10, #0x8800
Lcc1f4:
    ldrh r0, [r1, #0x14]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #3
    blo Lcc1f4
    ldr r0, =func_ov003_020c8a44
    str r0, [r10, #4]
    ldrh r0, [sb, #0x52]
    cmp r0, #0
    addne r1, sb, #0x52
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    add r0, r10, #0x8600
    ldrh r1, [r0, #0xd6]
    cmp r1, #0
    beq Lcc25c
    add r1, r10, #0x100
    ldrh r0, [r0, #0xc2]
    ldrh r1, [r1, #0xae]
    bl func_ov003_02050460
Lcc25c:
    add r0, r10, #0x200
    ldrh r0, [r0, #0x64]
    cmp r0, #0
    addne r1, r10, #0x264
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, sb, #0x100
    ldrh r0, [r0, #0x9a]
    cmp r0, #0
    ldrne r0, =0x0000019a
    addne r1, sb, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, sb, #0x100
    ldrh r0, [r0, #0xb8]
    cmp r0, #0
    addne r1, sb, #0x1b8
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}