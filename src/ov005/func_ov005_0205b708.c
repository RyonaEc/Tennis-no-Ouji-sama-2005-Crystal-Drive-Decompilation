#include "types.h"

extern u8 data_ov005_020c96ac[];
extern u8 data_ov005_020c96b8[];
extern u8 data_ov005_020c9740[];
extern u32 func_02008544();
extern u32 func_02022738();
extern u32 func_02022994();
extern u32 func_020269b8();
extern u32 func_ov005_02051a94();
extern u32 func_ov005_02055f8c();
extern u32 func_ov005_02056360();
extern u32 func_ov005_02056500();
extern u32 func_ov005_0205669c();
extern u32 func_ov005_0205a8dc();
extern u32 func_ov005_0205a988();
extern u32 func_ov005_0205aae0();
asm void func_ov005_0205b708(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x134
    ldr r0, =data_ov005_020c9740
    add r1, sp, #0x6a
    ldr r0, [r0]
    ldr r4, =0x0000774c
    str r0, [sp, #4]
    ldrh r0, [r0, #0x36]
    ldr r3, [sp, #4]
    ldr r5, =0x0000834c
    str r0, [sp, #8]
    mov r0, #0
    strh r0, [r1]
    strh r0, [r1, #2]
    strh r0, [sp, #0x68]
    ldrh r0, [sp, #0x68]
    add r1, sp, #0x70
    mov r2, #0x30
    add r10, r3, r4
    add sb, r3, r5
    bl func_020269b8
    ldr r4, =0x04000060
    ldr r1, =0x04000448
    ldrh r2, [r4]
    mov r3, #1
    ldr r0, =data_ov005_020c96b8
    bic r2, r2, #0x3000
    orr r2, r2, #8
    strh r2, [r4]
    str r3, [r1]
    add r7, sp, #0xc0
    ldmia r0, {r0, r1, r2}
    stmia r7, {r0, r1, r2}
    add r6, sp, #0xcc
    mov r5, #0
    str r5, [r6]
    str r5, [r6, #4]
    ldr r0, =data_ov005_020c96ac
    str r5, [r6, #8]
    add r4, sp, #0xd8
    ldmia r0, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    mov r0, r7
    mov r1, r4
    mov r2, r6
    str r5, [sp]
    bl func_02022994
    ldr r0, =0x040004c8
    mov r2, #0x80000
    str r2, [r0]
    ldr r1, =0x00007fff
    ldr r0, =0x040004cc
    str r1, [r0]
    bl func_02022738
    ldr r1, =0x04000444
    mov r0, r5
    str r0, [r1]
    ldr r3, =0x04000440
    ldr r2, =0x04000454
    str r0, [r3]
    mov r1, #2
    str r0, [r2]
    str r1, [r3]
    str r0, [r2]
    ldrh r1, [sb, #2]
    cmp r1, #0x14
    bne L5b8fc
    mov r3, #0x100
    mov r2, #0x20
    mov r1, #0x12
    strh r3, [sp, #0xac]
    strh r2, [sp, #0xae]
    strh r3, [sp, #0xb0]
    strh r2, [sp, #0xb2]
    strh r1, [sp, #0xa4]
    add r2, sb, #4
L5b838:
    ldrsh r1, [sb, #4]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    cmp r1, #0x80
    ldrltsh r1, [r2]
    mov r0, r0, lsr #0x10
    addlt r1, r1, #1
    strlth r1, [r2]
    cmp r0, #0xc
    blo L5b838
    ldr r0, [sp, #4]
    ldrh r0, [r0, #0x36]
    cmp r0, #1
    bne L5b8b4
    ldrsh r1, [sb, #6]
    mov r0, #1
    bl func_ov005_02051a94
    mov r4, r0
    ldrsh r1, [sb, #4]
    mov r0, #0
    bl func_ov005_02051a94
    ldr r3, =0x04000470
    mov r1, #0x28
    str r0, [r3]
    str r4, [r3]
    str r1, [r3]
    add r2, sp, #0xa0
    mov r0, #1
    mov r1, #0
    bl func_ov005_02055f8c
    b L5b8fc
L5b8b4:
    cmp r0, #2
    bne L5b8fc
    ldrsh r1, [sb, #6]
    mov r0, #1
    bl func_ov005_02051a94
    mov r4, r0
    ldrsh r1, [sb, #4]
    mov r0, #0
    bl func_ov005_02051a94
    ldr r3, =0x04000470
    mov r1, #0x28
    str r0, [r3]
    str r4, [r3]
    str r1, [r3]
    add r2, sp, #0xa0
    mov r0, #1
    mov r1, #0
    bl func_ov005_02055f8c
L5b8fc:
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    bl func_02022738
    ldr r0, =0x04000444
    mov r3, #0
    ldr r2, =0x04000440
    str r3, [r0]
    ldr r1, =0x04000454
    str r3, [r2]
    str r3, [r1]
    mov r0, #2
    str r0, [r2]
    str r3, [r1]
    ldrh r0, [sb, #0x22]
    cmp r0, #0x14
    bne L5b9f8
    mov r1, #0x28
    mov r3, #0x100
    mov r2, #0x40
    mov r0, #1
    strh r1, [sp, #0xb2]
    ldr r1, [sp, #4]
    strh r3, [sp, #0xac]
    strh r2, [sp, #0xae]
    strh r3, [sp, #0xb0]
    strh r0, [sp, #0xa4]
    ldrh r1, [r1, #0x36]
    cmp r1, #1
    bne L5b9b4
    ldrsh r1, [sb, #0x26]
    bl func_ov005_02051a94
    mov r4, r0
    ldrsh r1, [sb, #0x24]
    mov r0, #0
    bl func_ov005_02051a94
    ldr r3, =0x04000470
    mov r1, #0x29
    str r0, [r3]
    str r4, [r3]
    str r1, [r3]
    add r2, sp, #0xa0
    mov r0, #1
    mov r1, #0
    bl func_ov005_02055f8c
    b L5b9f8
L5b9b4:
    cmp r1, #2
    bne L5b9f8
    ldrsh r1, [sb, #0x26]
    bl func_ov005_02051a94
    mov r4, r0
    ldrsh r1, [sb, #0x24]
    mov r0, #0
    bl func_ov005_02051a94
    ldr r3, =0x04000470
    mov r1, #0x29
    str r0, [r3]
    str r4, [r3]
    str r1, [r3]
    add r2, sp, #0xa0
    mov r0, #1
    mov r1, #0
    bl func_ov005_02055f8c
L5b9f8:
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    add r0, r10, #0x300
    ldrh r1, [r0, #0xe2]
    add r0, r10, #0x200
    ldrsh r4, [r0, #0x7a]
    add r0, r10, r1, lsl #1
    add r0, r0, #0x300
    ldrh r0, [r0, #0x58]
    add r1, sp, #0xe4
    mov r5, #0
    bl func_02008544
    mov r0, r4, lsl #4
    mul r0, r4, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #3
    add r0, r1, r0, lsr #28
    mov r0, r0, lsl #0xc
    mov r11, r0, asr #0x10
    mov r8, r5
    mov r0, #0x2000
    str r0, [sp, #0x20]
    mov r0, #0x1000
    str r0, [sp, #0x24]
    mov r0, #1
    str r0, [sp, #0x34]
    mov r0, #0x20
    str r0, [sp, #0x14]
    mov r0, #0x40
    str r0, [sp, #0x18]
    mov r0, #2
    ldr r4, =0x04000470
    str r8, [sp, #0x2c]
    str r8, [sp, #0x28]
    str r8, [sp, #0x30]
    str r8, [sp, #0x10]
    str r0, [sp, #0x1c]
L5ba94:
    bl func_02022738
    ldr r1, [sp, #0x10]
    ldr r0, =0x04000444
    str r1, [r0]
    ldr r0, [sp, #0x14]
    strh r0, [sp, #0xac]
    ldr r0, [sp, #0x18]
    strh r0, [sp, #0xae]
    add r0, r8, #8
    strh r0, [sp, #0xa4]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r0, =0x04000454
    str r1, [r0]
    ldr r1, [sp, #0x1c]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r1, [sp, #0x10]
    ldr r0, =0x04000454
    str r1, [r0]
    add r0, r10, #0x300
    ldrh r0, [r0, #0xe2]
    mov r1, r8
    bl func_ov005_0205aae0
    mov r7, r0
    add r0, r10, #0x300
    ldrh r0, [r0, #0xe2]
    mov r1, r8
    bl func_ov005_0205a988
    mov r6, r0
    add r0, r10, #0x300
    ldrh r0, [r0, #0xe2]
    mov r1, r8
    bl func_ov005_0205a8dc
    add r1, r10, #0x300
    ldrh r2, [r1, #0xe2]
    add r2, r10, r2, lsl #1
    add r2, r2, #0x400
    ldrsh r2, [r2, #4]
    cmp r8, r2
    bge L5bc6c
    ldrh r2, [r10, #2]
    cmp r2, #1
    beq L5bb4c
    cmp r2, #3
    bne L5bb98
L5bb4c:
    sub r3, r0, #0x80
    add r1, r10, #0x300
    ldrsh r0, [r1, #0xe8]
    ldrsh r1, [r1, #0xe6]
    add r2, r8, #0xd
    add r2, sb, r2, lsl #5
    add r7, r7, r1, lsl #5
    ldrsh r12, [r2, #6]
    mov r1, #3
    mov r2, #0x2a
    smulbb r1, r12, r1
    sub r0, r0, r1
    str r7, [r4]
    sub r0, r0, r11
    mul r1, r0, r2
    sub r0, r6, r1
    str r0, [r4]
    str r3, [r4]
    b L5bc84
L5bb98:
    ldrh r2, [r1, #0x30]
    cmp r2, #0
    bne L5bbf4
    cmp r8, #0
    bne L5bbf4
    sub r3, r0, #0x80
    ldrsh r0, [r1, #0xe8]
    ldrsh r1, [r1, #0xe6]
    add r2, r8, #0xd
    add r2, sb, r2, lsl #5
    add r7, r7, r1, lsl #5
    ldrsh r12, [r2, #6]
    mov r1, #3
    mov r2, #0x2a
    smulbb r1, r12, r1
    sub r0, r0, r1
    str r7, [r4]
    sub r0, r0, r11
    mul r1, r0, r2
    sub r0, r6, r1
    str r0, [r4]
    str r3, [r4]
    b L5bc84
L5bbf4:
    ldrh r1, [sp, #0xe4]
    sub r1, r1, r2
    cmp r8, r1
    bne L5bc50
    sub r3, r0, #0x80
    add r1, r10, #0x300
    ldrsh r0, [r1, #0xe8]
    ldrsh r1, [r1, #0xe6]
    add r2, r8, #0xd
    add r2, sb, r2, lsl #5
    add r7, r7, r1, lsl #5
    ldrsh r12, [r2, #6]
    mov r1, #3
    mov r2, #0x2a
    smulbb r1, r12, r1
    sub r0, r0, r1
    str r7, [r4]
    sub r0, r0, r11
    mul r1, r0, r2
    sub r0, r6, r1
    str r0, [r4]
    str r3, [r4]
    b L5bc84
L5bc50:
    sub r1, r0, #0x80
    ldr r0, [sp, #0x20]
    str r0, [r4]
    ldr r0, [sp, #0x24]
    str r0, [r4]
    str r1, [r4]
    b L5bc84
L5bc6c:
    sub r1, r0, #0x80
    ldr r0, [sp, #0x20]
    str r0, [r4]
    ldr r0, [sp, #0x24]
    str r0, [r4]
    str r1, [r4]
L5bc84:
    ldr r1, [sp, #0x24]
    ldr r0, =0x0400046c
    add r2, sp, #0xa0
    str r1, [r0]
    str r1, [r0]
    ldr r1, [sp, #0x28]
    str r1, [r0]
    mov r0, r1
    bl func_ov005_02056500
    ldr r0, [sp, #8]
    cmp r0, #1
    bne L5bcf0
    add r0, r8, #0xd
    add r2, sb, r0, lsl #5
    ldr r5, [sp, #0x2c]
    add r1, r2, #6
L5bcc4:
    ldrsh r0, [r2, #6]
    cmp r0, #0
    ldrnesh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0xc
    blo L5bcc4
    b L5bd28
L5bcf0:
    cmp r0, #2
    bne L5bd28
    add r0, r8, #0xd
    add r0, sb, r0, lsl #5
    ldr r5, [sp, #0x30]
    add r2, r0, #6
L5bd08:
    ldrsh r1, [r2]
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #1
    strh r1, [r2]
    mov r5, r0, lsr #0x10
    cmp r5, #0xa
    blo L5bd08
L5bd28:
    ldr r1, [sp, #0x34]
    ldr r0, =0x04000448
    str r1, [r0]
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0xa
    blo L5ba94
    add r0, r10, #0x200
    ldrsh r1, [r0, #0x7a]
    mov r6, #0
    ldr r4, =0x04000470
    mov r0, r1, lsl #4
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #3
    add r0, r1, r0, lsr #28
    mov r0, r0, lsl #0xc
    mov r0, r0, asr #0x10
    str r0, [sp, #0xc]
    mov r0, #4
    str r0, [sp, #0x3c]
    mov r0, #0x40
    str r0, [sp, #0x40]
    mov r0, #0x20
    str r0, [sp, #0x44]
    mov r0, #2
    str r0, [sp, #0x4c]
    mov r0, #0x2000
    str r0, [sp, #0x58]
    mov r0, #0x1000
    str r0, [sp, #0x5c]
    mov r0, #1
    mov r7, r6
    str r6, [sp, #0x50]
    mov r5, #3
    str r6, [sp, #0x48]
    str r6, [sp, #0x54]
    str r6, [sp, #0x60]
    str r0, [sp, #0x64]
    str r6, [sp, #0x38]
L5bddc:
    bl func_02022738
    ldr r1, [sp, #0x38]
    ldr r0, =0x04000444
    str r1, [r0]
    strh r5, [sp, #0xa4]
    add r0, r10, #0x300
    ldrh r1, [r0, #0xe0]
    cmp r1, #0
    strneh r5, [sp, #0xa4]
    bne L5be94
    ldrh r0, [r0, #0xd6]
    add r0, r10, r0, lsl #1
    add r0, r0, #0x300
    ldrh r1, [r0, #0x30]
    cmp r1, #0
    bne L5be24
    cmp r7, #0
    beq L5be44
L5be24:
    add r0, r10, #0x300
    ldrh r0, [r0, #0xe2]
    add r0, r10, r0, lsl #1
    add r0, r0, #0x400
    ldrsh r0, [r0, #4]
    sub r0, r0, r7
    cmp r1, r0
    bne L5be90
L5be44:
    ldr r0, [sp, #8]
    cmp r0, #1
    bne L5be84
    add r0, r10, #0x300
    ldrh r3, [r0, #0xd4]
    ldr r0, =0x2aaaaaab
    smull r1, r2, r0, r3
    ldr r0, =0x00000006
    add r2, r2, r3, lsr #31
    smull r1, r2, r0, r2
    sub r2, r3, r1
    cmp r2, #3
    ldrlt r0, [sp, #0x3c]
    strlth r0, [sp, #0xa4]
    strgeh r5, [sp, #0xa4]
    b L5be94
L5be84:
    ldr r0, [sp, #0x3c]
    strh r0, [sp, #0xa4]
    b L5be94
L5be90:
    strh r5, [sp, #0xa4]
L5be94:
    ldr r0, [sp, #0x40]
    ldr r1, [sp, #0x48]
    strh r0, [sp, #0xac]
    ldr r0, [sp, #0x44]
    strh r0, [sp, #0xae]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r0, =0x04000454
    str r1, [r0]
    ldr r1, [sp, #0x4c]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r1, [sp, #0x48]
    ldr r0, =0x04000454
    str r1, [r0]
    add r0, r10, #0x300
    ldrh r0, [r0, #0xe2]
    mov r1, r7
    bl func_ov005_0205aae0
    mov r8, r0
    add r0, r10, #0x300
    ldrh r0, [r0, #0xe2]
    mov r1, r7
    bl func_ov005_0205a988
    mov r11, r0
    add r0, r10, #0x300
    ldrh r0, [r0, #0xe2]
    mov r1, r7
    bl func_ov005_0205a8dc
    ldr r1, [sp, #8]
    cmp r1, #1
    bne L5bf4c
    ldr r6, [sp, #0x50]
    add r1, r7, #3
L5bf1c:
    add r3, sb, r1, lsl #5
    ldrsh r2, [r3, #4]
    cmp r2, #0
    ldrnesh r2, [r3, #4]!
    subne r2, r2, #1
    strneh r2, [r3]
    add r2, r6, #1
    mov r2, r2, lsl #0x10
    mov r6, r2, lsr #0x10
    cmp r6, #0xc
    blo L5bf1c
    b L5bf84
L5bf4c:
    cmp r1, #2
    bne L5bf84
    ldr r6, [sp, #0x54]
    add r3, r7, #3
L5bf5c:
    add r1, sb, r3, lsl #5
    add r2, r1, #4
    ldrsh r1, [r2]
    add r6, r6, #1
    mov r6, r6, lsl #0x10
    add r1, r1, #1
    strh r1, [r2]
    mov r6, r6, lsr #0x10
    cmp r6, #0xc
    blo L5bf5c
L5bf84:
    add r1, r10, #0x300
    ldrh r2, [r1, #0xe2]
    add r2, r10, r2, lsl #1
    add r2, r2, #0x400
    ldrsh r2, [r2, #4]
    cmp r7, r2
    bge L5c0c8
    ldrh r2, [r10, #2]
    cmp r2, #1
    beq L5bfb4
    cmp r2, #3
    bne L5bffc
L5bfb4:
    add r1, r10, #0x300
    ldrsh r3, [r1, #0xe8]
    mov r2, #0x2a
    ldrsh r1, [r1, #0xe6]
    smulbb r2, r3, r2
    add r3, r7, #3
    add r3, sb, r3, lsl #5
    sub r2, r11, r2
    ldrsh r11, [r3, #4]
    sub r3, r0, #0x80
    add r11, r1, r11
    ldr r1, [sp, #0xc]
    add r1, r1, r11
    add r1, r8, r1, lsl #5
    str r1, [r4]
    str r2, [r4]
    str r3, [r4]
    b L5c0e0
L5bffc:
    ldrh r2, [r1, #0x30]
    cmp r2, #0
    bne L5c054
    cmp r7, #0
    bne L5c054
    ldrsh r3, [r1, #0xe8]
    mov r2, #0x2a
    ldrsh r1, [r1, #0xe6]
    smulbb r2, r3, r2
    add r3, r7, #3
    add r3, sb, r3, lsl #5
    sub r2, r11, r2
    ldrsh r11, [r3, #4]
    sub r3, r0, #0x80
    add r11, r1, r11
    ldr r1, [sp, #0xc]
    add r1, r1, r11
    add r1, r8, r1, lsl #5
    str r1, [r4]
    str r2, [r4]
    str r3, [r4]
    b L5c0e0
L5c054:
    ldrh r1, [sp, #0xe4]
    sub r1, r1, r2
    cmp r7, r1
    bne L5c0ac
    add r1, r10, #0x300
    ldrsh r3, [r1, #0xe8]
    mov r2, #0x2a
    ldrsh r1, [r1, #0xe6]
    smulbb r2, r3, r2
    add r3, r7, #3
    add r3, sb, r3, lsl #5
    sub r2, r11, r2
    ldrsh r11, [r3, #4]
    sub r3, r0, #0x80
    add r11, r1, r11
    ldr r1, [sp, #0xc]
    add r1, r1, r11
    add r1, r8, r1, lsl #5
    str r1, [r4]
    str r2, [r4]
    str r3, [r4]
    b L5c0e0
L5c0ac:
    ldr r1, [sp, #0x58]
    str r1, [r4]
    ldr r1, [sp, #0x5c]
    str r1, [r4]
    sub r1, r0, #0x80
    str r1, [r4]
    b L5c0e0
L5c0c8:
    ldr r1, [sp, #0x58]
    str r1, [r4]
    ldr r1, [sp, #0x5c]
    str r1, [r4]
    sub r1, r0, #0x80
    str r1, [r4]
L5c0e0:
    mov r1, #5
    mul r1, r0, r1
    ldr r0, =0x0400046c
    rsb r1, r1, #0x1000
    str r1, [r0]
    str r1, [r0]
    ldr r1, [sp, #0x60]
    add r2, sp, #0xa0
    str r1, [r0]
    mov r0, r1
    bl func_ov005_02056360
    ldr r1, [sp, #0x64]
    ldr r0, =0x04000448
    str r1, [r0]
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0xa
    blo L5bddc
    bl func_02022738
    ldr r1, =0x04000444
    mov r0, #0
    str r0, [r1]
    mov r4, #5
    mov r2, #0x80
    mov r1, #0x100
    ldr r3, =0x04000440
    strh r4, [sp, #0xa4]
    strh r2, [sp, #0xac]
    strh r1, [sp, #0xae]
    ldr r2, =0x04000454
    str r0, [r3]
    str r0, [r2]
    mov r1, #2
    str r1, [r3]
    ldr r1, =0x0400046c
    str r0, [r2]
    mov r2, #0x1000
    str r2, [r1]
    str r2, [r1]
    str r2, [r1]
    add r2, sb, #0x200
    ldrh r1, [r2, #0xe2]
    cmp r1, #4
    bne L5c26c
    ldr r1, [sp, #4]
    ldrh r1, [r1, #0x36]
    cmp r1, #1
    bne L5c21c
    ldrsh r0, [r2, #0xe4]
    cmp r0, #0
    addne r1, sb, #0x2e4
    ldrnesh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    bne L5c1e4
    ldrsh r0, [r2, #0xe8]
    cmp r0, #0
    addne r1, sb, #0x2e8
    ldrnesh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
L5c1e4:
    add r0, sb, #0x200
    ldrsh r1, [r0, #0xe4]
    ldr r4, =0x04000470
    mov r0, #0
    mov r1, r1, lsl #9
    rsb r1, r1, #0
    str r1, [r4]
    add r2, sp, #0xa0
    mov r1, r0
    str r0, [r4]
    mov r3, #0x2d
    str r3, [r4]
    bl func_ov005_0205669c
    b L5c26c
L5c21c:
    cmp r1, #2
    bne L5c26c
    ldrsh r1, [r2, #0xe4]
    ldr r4, =0x04000470
    mov r3, #0x2d
    mov r1, r1, lsl #8
    rsb r1, r1, #0
    str r1, [r4]
    str r0, [r4]
    str r3, [r4]
    ldrsh r0, [r2, #0xa4]
    add r2, sp, #0xa0
    cmp r0, #0x20
    addlt r1, sb, #0x2a4
    ldrltsh r0, [r1]
    addlt r0, r0, #1
    strlth r0, [r1]
    mov r0, #0
    mov r1, r0
    bl func_ov005_0205669c
L5c26c:
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    add sp, sp, #0x134
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}