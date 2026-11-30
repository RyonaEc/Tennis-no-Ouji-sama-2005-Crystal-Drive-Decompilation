#include "types.h"

extern u8 data_ov003_020de218[];
extern u8 data_ov003_020de238[];
extern u8 data_ov003_020eb720[];
extern u32 func_02006504();
extern u32 func_02006c40();
extern u32 func_02008c60();
extern u32 func_02013900();
extern u32 func_02021b14();
extern u32 func_02026a04();
extern u32 func_ov003_0204c8a0();
extern u32 func_ov003_0204eeb8();
extern u32 func_ov003_0204f2b0();
extern u32 func_ov003_02050460();
extern u32 func_ov003_020504bc();
extern u32 func_ov003_02050e18();
extern u32 func_ov003_02050f2c();
extern u32 func_ov003_02051a68();
extern u32 func_ov003_02051b30();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_02052100();
extern u32 func_ov003_02053518();
extern u32 func_ov003_02053644();
extern u32 func_ov003_02053884();
extern u32 func_ov003_020539f0();
extern u32 func_ov003_02053aa4();
extern u32 func_ov003_02053ccc();
extern u32 func_ov003_0208e51c();
extern u32 func_ov003_020904d0();
extern u32 func_ov003_02093960();
asm void func_ov003_02091650(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x4c
    ldr r0, =data_ov003_020eb720
    add r2, sp, #0x38
    ldr r5, [r0]
    mov r6, #0
    strh r6, [r2]
    strh r6, [r2, #2]
    strh r6, [r2, #4]
    strh r6, [r2, #6]
    strh r6, [r2, #8]
    strh r6, [r2, #0xa]
    strh r6, [r2, #0xc]
    strh r6, [r2, #0xe]
    add r1, sp, #0x2c
    strh r6, [r1]
    strh r6, [r1, #2]
    add r0, sp, #0x30
    strh r6, [r0]
    strh r6, [r0, #2]
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xc2]
    ldr r3, =0x04000008
    ldr r4, =0x0400000a
    strh r0, [r5, #0x32]
    ldrh r0, [r3]
    ldr r8, =0x0400000e
    ldr r1, =0x0000b8dc
    bic r0, r0, #3
    orr r0, r0, #2
    strh r0, [r3]
    ldrh r3, [r4]
    ldr r2, =0x0000c8dc
    ldr r0, =0x000001f9
    bic r3, r3, #3
    strh r3, [r4]
    ldrh r7, [r8]
    add r4, r5, r1
    add r3, r5, #0xad00
    bic r1, r7, #3
    orr r1, r1, #3
    strh r1, [r8]
    add r1, r5, r2
    strh r6, [r3, #0xf4]
    str r1, [sp, #8]
    bl func_ov003_02053ccc
    bl func_02008c60
    cmp r0, #0
    bne L91780
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    bne L91750
    ldrh r0, [r4, #2]
    cmp r0, #0
    bne L91750
    add r0, r5, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    bne L91750
    ldrh r0, [r4, #0x7c]
    cmp r0, #0
    bne L91750
    bl func_ov003_020904d0
L91750:
    add r0, r5, #0x200
    ldrh r0, [r0, #0x6e]
    cmp r0, #0
    bne L91780
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xd4]
    cmp r0, #0
    bne L91778
    mov r0, #0x26
    bl func_ov003_02053644
L91778:
    mov r0, #0x26
    bl func_ov003_02053518
L91780:
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    bne L918a8
    mov r0, #3
    bl func_ov003_0204c8a0
    add r1, r5, #0x100
    strh r0, [r1, #0xae]
    ldrh r2, [r1, #0xae]
    cmp r2, #0
    beq L918a8
    cmp r2, #1
    bne L91818
    add r0, r5, #0x200
    ldrh r1, [r0, #0x62]
    cmp r1, #0
    bne L918a8
    ldrh r1, [r0, #0x5e]
    mov r2, #0x1200
    cmp r1, #0
    movne r1, #0
    strneh r1, [r0, #0x5e]
    moveq r1, #1
    streqh r1, [r0, #0x5e]
    mov r0, #0
    str r0, [sp, #0x34]
    ldr r0, [sp, #0x34]
    ldr r1, =0x0660c800
    bl func_02026a04
    bl func_ov003_0204f2b0
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    add r0, r5, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    strh r1, [r0, #0x64]
    b L918a8
L91818:
    cmp r2, #2
    bne L91888
    add r0, r5, #0x200
    ldrh r0, [r0, #0x62]
    cmp r0, #0
    bne L918a8
    ldrh r0, [r5, #0x48]
    cmp r0, #0
    beq L9186c
    mov r2, #0
    mov r0, #1
    mov r1, #0xd
    strh r2, [r5, #0x48]
    bl func_02006504
    mov r0, #1
    strh r0, [r5, #0x4c]
    add r0, r5, #0x200
    mov r1, #4
    strh r1, [r0, #0x64]
    strh r1, [r0, #0x62]
    b L918a8
L9186c:
    ldrh r0, [r5, #0x4a]
    cmp r0, #0
    beq L918a8
    mov r0, #1
    mov r1, #0xe
    bl func_02006504
    b L918a8
L91888:
    cmp r2, #0xb
    addeq r0, r5, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x64]
    cmp r2, #0xc
    addeq r0, r5, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x64]
L918a8:
    add r0, r5, #0x8600
    add r2, r5, #0x200
    ldrh r0, [r0, #0xc2]
    ldrh r1, [r5, #0x48]
    ldrh r2, [r2, #0x64]
    bl func_ov003_020504bc
    mov r0, #0
    bl func_ov003_0204eeb8
    mov r2, #0x4000000
    ldr r0, [r2]
    ldr r1, =0x04000048
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1b00
    str r0, [r2]
    ldrh r0, [r1]
    bic r0, r0, #0x3f
    orr r0, r0, #0xf
    orr r0, r0, #0x20
    strh r0, [r1]
    ldrh r0, [r4, #0x8c]
    cmp r0, #0
    bne L91bf4
    bl func_02008c60
    cmp r0, #1
    bne L91bf4
    add r0, r4, #0x90
    bl func_02013900
    and r7, r0, #0xff
    bl func_02006c40
    strh r0, [r4]
    mov r1, #0
    mov r3, #0xff
L91928:
    add r0, r1, #1
    add r2, r5, r1, lsl #1
    mov r1, r0, lsl #0x10
    add r0, r2, #0x200
    mov r1, r1, lsr #0x10
    strh r3, [r0, #0xd4]
    cmp r1, #4
    blo L91928
    mov r2, #0
    strh r2, [sp, #0x2e]
    mov r1, r2
L91954:
    add r0, r4, r2
    ldrb r0, [r0, #0x98]
    cmp r0, #1
    bne L9197c
    add r0, r5, r2, lsl #1
    add r0, r0, #0x200
    strh r1, [r0, #0xd4]
    ldrh r0, [sp, #0x2e]
    add r0, r0, #1
    strh r0, [sp, #0x2e]
L9197c:
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #4
    blo L91954
    add r0, r5, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #1
    moveq r2, #4
    movne r2, #2
    cmp r2, #0
    mov r0, #0
    bls L919e8
L919b0:
    add r1, r5, r0, lsl #1
    add r1, r1, #0x200
    ldrh r1, [r1, #0xd4]
    mov r8, r0, lsl #1
    cmp r1, #5
    addlo r1, r4, r0
    ldrlob r3, [r1, #0x94]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    addlo r1, r4, r8
    mov r0, r0, lsr #0x10
    strloh r3, [r1, #0x24]
    cmp r0, r2
    blo L919b0
L919e8:
    cmp r2, #0
    mov r1, #0
    bls L91a48
    mov r8, r1
    mov r0, #1
L919fc:
    add r3, r4, r1
    ldrb r3, [r3, #0x94]
    add sb, r1, #1
    add r3, r4, r3
    ldrb r3, [r3, #0x90]
    cmp sb, r3
    addne r3, r4, r1, lsl #1
    strneh r8, [r3, #0x44]
    bne L91a34
    add r3, r4, r1, lsl #1
    strh r0, [r3, #0x44]
    ldrh r3, [sp, #0x2c]
    add r3, r3, #1
    strh r3, [sp, #0x2c]
L91a34:
    add r1, r1, #1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, r2
    blo L919fc
L91a48:
    ldrh r1, [r4]
    add r0, r4, r1
    ldrb r0, [r0, #0x94]
    add r1, r1, #1
    add r0, r4, r0
    ldrb r0, [r0, #0x90]
    cmp r1, r0
    moveq r6, #1
    cmp r6, #0
    addne r0, r5, #0x100
    movne r1, #1
    strneh r1, [r0, #0x90]
    addeq r0, r5, #0x100
    moveq r1, #0
    streqh r1, [r0, #0x90]
    bl func_02006c40
    cmp r0, #0
    bne L91aa8
    ldrh r1, [sp, #0x2e]
    ldrh r0, [sp, #0x2c]
    cmp r1, r0
    addeq r0, r5, #0x100
    moveq r1, #2
    streqh r1, [r0, #0x90]
L91aa8:
    add r0, r5, #0x8800
    ldrh r0, [r0, #8]
    cmp r0, #0
    addne r0, r5, #0x100
    movne r1, #0
    strneh r1, [r0, #0x90]
    cmp r7, #3
    addls pc, pc, r7, lsl #2
    b L91bf4
    b L91bf4
    b L91bf4
    b L91adc
    b L91bb0
L91adc:
    mov r0, #1
    mov r1, #2
    bl func_02006504
    add r0, r5, #0x8600
    mov r1, #1
    strh r1, [r0, #0xce]
    strh r1, [r4, #0x8c]
    strh r1, [r0, #0xd6]
    mov r0, #0x14
    strh r0, [r4, #2]
    add r0, r5, #0x300
    ldrh r0, [r0, #0x52]
    mov r6, #0
    cmp r0, #1
    moveq r0, #4
    movne r0, #2
L91b1c:
    add r2, r4, r6
    add r1, r6, #1
    ldrb r3, [r2, #0x94]
    add r2, r4, r6, lsl #1
    mov r1, r1, lsl #0x10
    mov r6, r1, lsr #0x10
    strh r3, [r2, #0x24]
    cmp r6, #4
    blo L91b1c
    cmp r0, #0
    mov r7, #0
    bls L91b90
    mov r2, r7
    mov r3, #1
L91b54:
    add r1, r4, r7
    ldrb r1, [r1, #0x94]
    add r6, r7, #1
    add r1, r4, r1
    ldrb r1, [r1, #0x90]
    cmp r6, r1
    addeq r1, r4, r7, lsl #1
    streqh r3, [r1, #0x44]
    addne r1, r4, r7, lsl #1
    strneh r2, [r1, #0x44]
    add r1, r7, #1
    mov r1, r1, lsl #0x10
    mov r7, r1, lsr #0x10
    cmp r7, r0
    blo L91b54
L91b90:
    mov r0, #1
    add r2, r5, #0x100
    mov r3, #0
    strh r3, [r2, #0x90]
    mov r1, r0
    strh r3, [r2, #0x20]
    bl func_02006504
    b L91bf4
L91bb0:
    mov r0, #1
    mov r1, #2
    strh r0, [r4, #0x8c]
    bl func_02006504
    add r0, r5, #0x8600
    mov r1, #2
    strh r1, [r0, #0xce]
    mov r1, #0x28
    strh r1, [r0, #0xc2]
    mov r1, #1
    strh r1, [r0, #0xd6]
    add r0, r5, #0x100
    mov r1, #0
    strh r1, [r0, #0x90]
    strh r1, [r0, #0x20]
    mov r0, #0x14
    strh r0, [r4, #2]
L91bf4:
    add r2, r5, #0x8900
    ldrh r3, [r2, #0x84]
    ldr r0, =0x04000050
    mov r1, #0
    str r3, [sp]
    ldrh r3, [r2, #0x7c]
    mov r2, #9
    bl func_02021b14
    mov r0, #0
    bl func_ov003_02093960
    bl func_ov003_02053aa4
    cmp r0, #2
    beq L91e40
    bl func_ov003_02053aa4
    cmp r0, #3
    beq L91e40
    bl func_ov003_02053aa4
    cmp r0, #1
    moveq r0, #4
    streq r0, [sp, #4]
    movne r0, #2
    strne r0, [sp, #4]
    ldr r0, [sp, #4]
    mov sb, #0
    cmp r0, #0
    bls L91f18
    mov r0, #0xc0
    ldr r11, =data_ov003_020de238
    str sb, [sp, #0x10]
    str sb, [sp, #0x20]
    str sb, [sp, #0x18]
    str sb, [sp, #0x14]
    str sb, [sp, #0xc]
    mov r6, #0xf
    mov r7, #2
    str r0, [sp, #0x1c]
L91c84:
    ldr r0, =0x000091e8
    add r1, r5, r0
    mov r0, #0x1c
    mla r10, sb, r0, r1
    add r0, r4, sb, lsl #1
    ldrh r0, [r0, #0x44]
    cmp r0, #0
    bne L91e14
    bl func_02008c60
    cmp r0, #0
    bne L91d14
    add r0, r4, sb, lsl #1
    ldrh r1, [r0, #0x24]
    ldr r0, [r10, #0x10]
    mov r2, r1, lsl #1
    mov r1, r2, lsl #1
    ldrsh r3, [r11, r1]
    add r1, r2, #1
    mov r2, r1, lsl #1
    ldrsh r2, [r11, r2]
    sub r1, r3, #0x10
    mov r1, r1, lsl #0x10
    sub r2, r2, #0x10
    mov r2, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    bl func_02006c40
    cmp sb, r0
    moveq r1, r7
    ldrh r3, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    ldr r2, [sp, #0xc]
    movne r1, r6
    bl func_ov003_020520a0
    b L91e24
L91d14:
    add r0, r5, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #1
    bne L91d60
    mov r3, sb, lsl #1
    ldr r0, =data_ov003_020de218
    mov r1, r3, lsl #1
    ldrsh r2, [r0, r1]
    add r0, r3, #1
    mov r1, r0, lsl #1
    ldr r0, =data_ov003_020de218
    strh r2, [sp, #0x30]
    ldrsh r0, [r0, r1]
    strh r0, [sp, #0x32]
    bl func_02006c40
    cmp sb, r0
    moveq r8, r7
    movne r8, r6
    b L91d80
L91d60:
    ldr r0, [sp, #0x10]
    strh r0, [sp, #0x30]
    mov r0, sb, lsl #3
    strh r0, [sp, #0x32]
    bl func_02006c40
    cmp sb, r0
    moveq r8, r7
    movne r8, r6
L91d80:
    mov r1, sb, lsl #1
    add r0, r5, sb, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0xd4]
    cmp r0, #0xa
    bhs L91e00
    add r0, r4, r1
    ldrh r2, [r0, #0x24]
    ldrsh r1, [sp, #0x30]
    ldr r0, [r10, #0x10]
    mov r12, r2, lsl #1
    mov r2, r12, lsl #1
    ldrsh r3, [r11, r2]
    add r2, r12, #1
    mov r2, r2, lsl #1
    sub r3, r3, #0x10
    add r1, r1, r3
    ldrsh r2, [r11, r2]
    ldrsh r3, [sp, #0x32]
    mov r1, r1, lsl #0x10
    sub r2, r2, #0x10
    add r2, r3, r2
    mov r2, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r3, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    ldr r2, [sp, #0x14]
    mov r1, r8
    bl func_ov003_020520a0
    b L91e24
L91e00:
    ldr r0, [r10, #0x10]
    ldr r1, [sp, #0x18]
    ldr r2, [sp, #0x1c]
    bl func_ov003_02052100
    b L91e24
L91e14:
    ldr r0, [r10, #0x10]
    ldr r1, [sp, #0x20]
    ldr r2, [sp, #0x1c]
    bl func_ov003_02052100
L91e24:
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    ldr r0, [sp, #4]
    cmp sb, r0
    blo L91c84
    b L91f18
L91e40:
    mov sb, #0
    str sb, [sp, #0x28]
    str sb, [sp, #0x24]
    mov r6, #2
    mov r11, #0xc0
    mov r7, #0xf
L91e58:
    ldr r0, =0x000091e8
    add r2, r4, sb, lsl #1
    add r8, r5, r0
    ldrh r1, [r2, #0x44]
    add r3, sb, #4
    mov r0, #0x1c
    mla r10, r3, r0, r8
    cmp r1, #0
    mov r8, r7
    bne L91ef4
    cmp sb, #2
    bhs L91ef4
    ldrh r1, [r2, #0x24]
    ldr r0, [r10, #0x10]
    mov r3, r1, lsl #1
    ldr r1, =data_ov003_020de238
    mov r2, r3, lsl #1
    ldrsh r2, [r1, r2]
    add r1, r3, #1
    mov r3, r1, lsl #1
    sub r1, r2, #0x10
    ldr r2, =data_ov003_020de238
    mov r1, r1, lsl #0x10
    ldrsh r2, [r2, r3]
    mov r1, r1, lsr #0x10
    add r2, r2, sb, lsl #3
    sub r2, r2, #0x10
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    bl func_02006c40
    cmp sb, r0
    moveq r8, r6
    ldrh r3, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    ldr r2, [sp, #0x24]
    mov r1, r8
    bl func_ov003_020520a0
    b L91f04
L91ef4:
    ldr r0, [r10, #0x10]
    ldr r1, [sp, #0x28]
    mov r2, r11
    bl func_ov003_02052100
L91f04:
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #2
    blo L91e58
L91f18:
    ldr r0, =0x00009290
    add r6, r5, r0
    ldr r1, [r6]
    ldr r0, [r6, #4]
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r6, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldr r0, [r6]
    mov r1, #0
    cmp r0, #0x200
    addlt r0, r0, #2
    strlt r0, [r6]
    add r0, r5, #0xad00
    strh r1, [r0, #0xe8]
    strh r1, [r0, #0xea]
    ldrh r0, [r0, #0xee]
    cmp r0, #0
    ldrne r0, =0x0000adee
    addne r1, r5, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [r4, #0x7e]
    cmp r0, #0
    bne L91fa8
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    ldrne r0, =0x000086d6
    addne r1, r5, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
L91fa8:
    add r0, r5, #0x300
    ldrh r1, [r0, #0x52]
    ldr r0, =0x0000fffe
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #2
    bhi L91fe8
    add r0, r5, #0x8600
    ldrh r1, [r0, #0xd6]
    cmp r1, #0x9c
    movhi r1, #1
    strhih r1, [r0, #0xce]
    movhi r1, #0x28
    strhih r1, [r0, #0xc2]
    b L92004
L91fe8:
    add r0, r5, #0x8600
    ldrh r1, [r0, #0xd6]
    cmp r1, #0x46
    movhi r1, #1
    strhih r1, [r0, #0xce]
    movhi r1, #0x28
    strhih r1, [r0, #0xc2]
L92004:
    add r0, r5, #0x8800
    ldrh r0, [r0, #8]
    mov sb, #0
    mov r8, sb
    cmp r0, #0
    ldrne r0, =0x00008808
    add r6, r5, #0xb600
    addne r1, r5, r0
    ldrneh r0, [r1]
    add r7, r5, #0x8600
    subne r0, r0, #1
    strneh r0, [r1]
L92034:
    bl func_ov003_02053aa4
    cmp r0, #2
    beq L9204c
    bl func_ov003_02053aa4
    cmp r0, #3
    bne L920a8
L9204c:
    ldrh r0, [r7, #0xd6]
    cmp r0, #0
    beq L920dc
    ldrh r0, [r6, #0x36]
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    bne L920dc
    add r1, r4, sb, lsl #1
    ldrsh r0, [r1, #0x64]
    cmp r0, #0
    ldrnesh r0, [r1, #0x64]!
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, sb, #4
    add r1, r4, r0, lsl #1
    ldrsh r0, [r1, #0x64]
    cmp r0, #0
    ldrnesh r0, [r1, #0x64]!
    subne r0, r0, #1
    strneh r0, [r1]
    b L920dc
L920a8:
    add r2, r4, sb, lsl #1
    mov r3, r8
    add r1, r2, #0x64
L920b4:
    ldrsh r0, [r2, #0x64]
    cmp r0, #0
    ldrnesh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #4
    blo L920b4
L920dc:
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #4
    blo L92034
    add r0, r5, #0x200
    ldrh r1, [r0, #0x6e]
    cmp r1, #0
    beq L9211c
    ldrh r0, [r0, #0x6c]
    cmp r0, #0
    bne L92114
    mov r0, r5
    bl func_ov003_02051b30
L92114:
    mov r0, r5
    bl func_ov003_02051a68
L9211c:
    ldrh r0, [r4, #2]
    cmp r0, #0
    addne r1, r4, #2
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r5, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    ldrne r0, =0x0000b60c
    addne r1, r5, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r1, r5, #0xb000
    mov r0, #0x5a
    str r0, [r1, #0x64c]
    ldr r0, [r1, #0x648]
    ldr r1, [r1, #0x64c]
    bl func_ov003_02050f2c
    ldr r0, [sp, #8]
    ldrsh r1, [r0, #0xc4]
    mov r0, #0
    bl func_ov003_02050e18
    add r0, r5, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, =0x66666667
    ldr r2, =0x0000000a
    smull r0, r6, r1, r3
    mov r6, r6, asr #2
    mov r0, r3, lsr #0x1f
    add r6, r0, r6
    smull r0, r1, r2, r6
    sub r6, r3, r0
    cmp r6, #1
    bne L921ec
    ldr r0, =0x0000b66c
    ldr r1, =0x0000b66e
    add r2, r5, r0
    ldrh r0, [r2]
    add r1, r5, r1
    add r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r2]
    and r0, r0, #3
    strh r0, [r2]
    ldrh r0, [r1]
    and r0, r0, #3
    strh r0, [r1]
L921ec:
    ldr r1, =func_ov003_0208e51c
    add r0, r5, #0xb600
    str r1, [r5, #4]
    ldrh r0, [r0, #0x36]
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    bne L92228
    ldr r0, [r4, #0x74]
    cmp r0, #0
    addne r1, r4, #0x74
    ldrne r0, [r1]
    subne r0, r0, #1
    strne r0, [r1]
L92228:
    add r0, r5, #0xb600
    ldrh r0, [r0, #0x36]
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    bne L92284
    add r0, r5, #0x8900
    ldrh r0, [r0, #0x7c]
    cmp r0, #0x10
    ldrlo r0, =0x0000897c
    addlo r1, r5, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r5, #0x8900
    ldrh r0, [r0, #0x84]
    cmp r0, #0
    ldrne r0, =0x00008984
    addne r1, r5, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
L92284:
    ldrh r0, [r4, #0x7c]
    cmp r0, #0
    addne r1, r4, #0x7c
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [r4, #0x7c]
    cmp r0, #1
    bne L922d4
    bl func_ov003_02053884
    cmp r0, #0
    beq L922d4
    add r0, r5, #0x200
    ldrh r0, [r0, #0x6c]
    cmp r0, #0
    addeq r0, r5, #0x8600
    moveq r1, #1
    streqh r1, [r0, #0xd6]
    moveq r0, #0x14
    streqh r0, [r4, #2]
L922d4:
    add r0, r5, #0xb600
    ldrh r0, [r0, #0x36]
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    addeq r1, r4, #0xa0
    ldreqh r0, [r1]
    addeq r0, r0, #1
    streqh r0, [r1]
    ldrh r0, [r4, #0x7e]
    cmp r0, #0
    addne r1, r4, #0x7e
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r5, #0x200
    ldrh r0, [r0, #0x64]
    cmp r0, #0
    addne r1, r5, #0x264
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r5, #0x8600
    ldrh r1, [r0, #0xd6]
    cmp r1, #0
    beq L92350
    add r1, r5, #0x100
    ldrh r0, [r0, #0xc2]
    ldrh r1, [r1, #0xae]
    bl func_ov003_02050460
L92350:
    ldr r0, =0x0000b636
    add r1, r5, r0
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    bl func_ov003_020539f0
    cmp r0, #0
    addne r0, r5, #0x8600
    movne r1, #0x10
    strneh r1, [r0, #0xc2]
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}