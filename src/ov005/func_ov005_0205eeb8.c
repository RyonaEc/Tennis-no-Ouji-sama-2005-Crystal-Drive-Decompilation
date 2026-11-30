#include "types.h"

extern u8 data_ov005_020c7310[];
extern u8 data_ov005_020c7340[];
extern u8 data_ov005_020c73d8[];
extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c9744[];
extern u32 func_0200852c();
extern u32 func_02008544();
extern u32 func_02021af0();
extern u32 func_02023e58();
extern u32 func_02025c94();
extern u32 func_020269b8();
extern u32 func_02026a04();
extern u32 func_ov005_0204cd00();
extern u32 func_ov005_0204ce98();
extern u32 func_ov005_0204dcf0();
extern u32 func_ov005_0204eadc();
extern u32 func_ov005_0205587c();
extern u32 func_ov005_02058ca4();
extern u32 func_ov005_02059370();
extern u32 func_ov005_0205a218();
extern u32 func_ov005_0205b708();
extern u32 func_ov005_0205c2c8();
extern u32 func_ov005_0205c588();
extern u32 func_ov005_0205ccdc();
extern u32 func_ov005_0205d5c4();
extern u32 func_ov005_0205f8dc();
asm void func_ov005_0205eeb8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #0x60
    ldr r1, =data_ov005_020c9740
    ldr r0, =data_ov005_020c9744
    ldr r7, [r1]
    ldr r4, [r0]
    add r2, r7, #0x4300
    ldrh r3, [r2, #0x3c]
    ldr r0, =0x0000774c
    ldr r1, =0x0000834c
    cmp r3, #6
    add r5, r7, r1
    add r6, r7, r0
    add r1, r4, #0x50000
    addls pc, pc, r3, lsl #2
    b L5f3e4
    b L5ef14
    b L5f0f4
    b L5f188
    b L5f22c
    b L5f25c
    b L5f27c
    b L5f3bc
L5ef14:
    ldrh r0, [r2, #0x88]
    cmp r0, #0x1f4
    blo L5ef6c
    add r0, r7, #0x4500
    mov r1, #0
    strh r1, [r0, #0xfc]
    ldrh r2, [r0, #0xfc]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    mov r2, #0x4000000
    ldr r0, [r2]
    ldr r1, =0x04001000
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1b00
    str r0, [r2]
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1100
    str r0, [r1]
    b L5efcc
L5ef6c:
    add r0, r7, #0x4500
    mov r1, #0x10
    strh r1, [r0, #0xfc]
    ldrh r2, [r0, #0xfc]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r7, #0x4500
    ldrh r2, [r0, #0xfc]
    ldr r0, =0x04001050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    ldr r2, =0x04000048
    ldr r1, =0x04001048
    ldrh r0, [r2]
    bic r0, r0, #0x3f
    orr r0, r0, #0x20
    strh r0, [r2]
    ldrh r0, [r1]
    bic r0, r0, #0x3f
    orr r0, r0, #0x20
    strh r0, [r1]
L5efcc:
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    mov r1, #0x6000000
    mov r2, #0xc000
    bl func_02026a04
    mov r0, #0
    str r0, [sp, #8]
    ldr r0, [sp, #8]
    ldr r1, =0x06210000
    mov r2, #0x10000
    bl func_02026a04
    add r0, r7, #0x4300
    ldrh r4, [r0, #0x88]
    add r0, r6, #0x200
    ldrh r5, [r0, #0x74]
    cmp r4, #0x1f4
    blo L5f034
    mov r0, #0
    strh r0, [sp]
    ldr r1, =0x00004330
    ldrh r0, [sp]
    ldr r2, =0x0000321c
    add r1, r7, r1
    bl func_020269b8
    b L5f050
L5f034:
    mov r0, #0
    strh r0, [sp, #2]
    ldr r1, =0x00004330
    ldrh r0, [sp, #2]
    ldr r2, =0x0000501c
    add r1, r7, r1
    bl func_020269b8
L5f050:
    add r0, r6, #0x200
    strh r5, [r0, #0x74]
    add r0, r6, #0x300
    mov r5, #0
    strh r5, [r0, #0x30]
    strh r5, [r0, #0xd6]
    add r0, r7, #0x4300
    strh r4, [r0, #0x88]
    mov r3, #0xe
L5f074:
    add r2, r7, r5, lsl #1
    strh r3, [r2, #0xb4]
    add r0, r5, #1
    ldrh r1, [r2, #0xb4]
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    strh r1, [r2, #0xac]
    cmp r5, #4
    blo L5f074
    mov r3, #0
    mov r2, #0xe
L5f0a0:
    add r0, r3, #1
    add r1, r3, #4
    mov r0, r0, lsl #0x10
    add r1, r7, r1, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0xb4]
    cmp r3, #4
    blo L5f0a0
    mov r3, #0
    mov r2, r3
L5f0c8:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r7, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x4c]
    cmp r3, #0xc
    blo L5f0c8
    add r0, r7, #0x4300
    mov r1, #1
    strh r1, [r0, #0x3c]
    b L5f864
L5f0f4:
    bl func_ov005_0205f8dc
    ldrh r0, [r7, #0x32]
    cmp r0, #0x54
    bne L5f13c
    ldrh r2, [r7, #0xf8]
    add r0, r6, #0x300
    add r1, r7, #0x100
    strh r2, [r0, #0xe2]
    ldrh r3, [r7, #0xfc]
    add r2, r7, #0x7200
    strh r3, [r1, #0x38]
    ldrh r3, [r7, #0xfa]
    strh r3, [r1, #0x34]
    ldrh r3, [r7, #0xfe]
    strh r3, [r0, #0x30]
    ldrh r0, [r1]
    strh r0, [r2, #0x96]
    b L5f178
L5f13c:
    mov r4, #0
    strh r4, [r7, #0xf8]
    ldrh r2, [r7, #0xf8]
    add r0, r6, #0x300
    add r1, r7, #0x100
    strh r2, [r0, #0xe2]
    strh r4, [r7, #0xfa]
    strh r4, [r7, #0xfc]
    strh r4, [r7, #0xfe]
    ldrh r3, [r7, #0xfe]
    add r2, r7, #0x7200
    strh r3, [r0, #0x30]
    strh r4, [r1]
    ldrh r0, [r1]
    strh r0, [r2, #0x96]
L5f178:
    add r0, r7, #0x4300
    mov r1, #2
    strh r1, [r0, #0x3c]
    b L5f864
L5f188:
    ldrh r0, [r2, #0x88]
    cmp r0, #0x1f4
    blo L5f1a8
    ldr r0, =0x04000050
    mov r1, #9
    mov r2, #0
    bl func_02021af0
    b L5f1b8
L5f1a8:
    ldr r0, =0x04000050
    mov r1, #8
    mvn r2, #0xf
    bl func_02021af0
L5f1b8:
    mov r0, #0
    bl func_ov005_0205ccdc
    mov r0, #1
    bl func_ov005_0205ccdc
    add r1, r7, #0x4500
    mov r0, #0x10
    strh r0, [r1, #0xfc]
    add r0, r7, #0x4600
    mov r2, #0
    strh r2, [r0, #4]
    ldrh r2, [r1, #0xfc]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r7, #0x4500
    ldrh r2, [r0, #0xfc]
    ldr r0, =0x04001050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    mov r0, #0
    bl func_ov005_02059370
    mov r0, #1
    bl func_ov005_02059370
    add r0, r7, #0x4300
    mov r1, #3
    strh r1, [r0, #0x3c]
    b L5f864
L5f22c:
    mov r0, #0
    bl func_ov005_0205c588
    mov r0, #1
    bl func_ov005_0205c588
    mov r0, #0
    bl func_ov005_02058ca4
    mov r0, #1
    bl func_ov005_02058ca4
    add r0, r7, #0x4300
    mov r1, #4
    strh r1, [r0, #0x3c]
    b L5f864
L5f25c:
    mov r0, #0
    bl func_ov005_0205c2c8
    mov r0, #1
    bl func_ov005_0205c2c8
    add r0, r7, #0x4300
    mov r1, #5
    strh r1, [r0, #0x3c]
    b L5f864
L5f27c:
    add r5, r6, #0x300
    mov r10, #0
    strh r10, [r5, #0xdc]
    add sb, sp, #0xc
    add r8, r6, #0x3dc
L5f290:
    mov r0, r10
    mov r1, sb
    bl func_02008544
    ldrh r0, [sp, #0xc]
    cmp r0, #0
    beq L5f2c4
    ldrh r0, [r5, #0xdc]
    add r0, r6, r0, lsl #1
    add r0, r0, #0x300
    strh r10, [r0, #0x58]
    ldrh r0, [r8]
    add r0, r0, #1
    strh r0, [r8]
L5f2c4:
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #9
    blo L5f290
    add r0, r6, #0x300
    ldrh r1, [r0, #0xdc]
    ldr r5, =0x66666667
    ldr r8, =0x0000000a
    strh r1, [r0, #0xd8]
    ldrh sb, [r0, #0xdc]
    ldr r0, =0x0001c4e0
    mov r1, #0x20
    smull r3, r2, r5, sb
    mov r2, r2, asr #2
    mov r3, sb, lsr #0x1f
    add r2, r3, r2
    smull r3, sb, r5, r2
    mov sb, sb, asr #2
    mov r3, r2, lsr #0x1f
    add sb, r3, sb
    smull r3, r5, r8, sb
    sub sb, r2, r3
    mov r2, sb, lsl #0x10
    add r0, r0, r2, lsr #11
    add r5, r4, r0
    mov r0, r5
    bl func_02025c94
    mov r0, r5
    mov r1, #0x12c0
    mov r2, #0x20
    bl func_02023e58
    add r0, r6, #0x300
    ldrh r3, [r0, #0xdc]
    ldr r1, =0x66666667
    mov r2, r8
    smull r0, r5, r1, r3
    mov r5, r5, asr #2
    mov r0, r3, lsr #0x1f
    add r5, r0, r5
    smull r0, r1, r2, r5
    sub r5, r3, r0
    ldr r2, =0x0001c4e0
    mov r0, r5, lsl #0x10
    add r0, r2, r0, lsr #11
    add r4, r4, r0
    mov r1, #0x20
    mov r0, r4
    bl func_02025c94
    mov r0, r4
    mov r1, #0x1300
    mov r2, #0x20
    bl func_02023e58
    mov r0, #8
    bl func_ov005_0204cd00
    add r0, r6, #0x300
    mov r1, #0
    strh r1, [r0, #0xd6]
    mov r1, #6
    add r0, r7, #0x4300
    strh r1, [r0, #0x3c]
    b L5f864
L5f3bc:
    ldr r0, =0x0000058c
    add r2, r1, #0x1f00
    add r3, r6, r0
    mov r0, #9
    mov r1, #0
    bl func_ov005_0204ce98
    add r0, r7, #0x4300
    mov r1, #7
    strh r1, [r0, #0x3c]
    b L5f864
L5f3e4:
    add r1, r7, #0x4300
    mov r2, #5
    mov r0, #0x1f4
    strh r2, [r1, #0x34]
    bl func_ov005_0205587c
    add r0, r7, #0x4300
    ldrh r0, [r0, #0x88]
    cmp r0, #0x1f4
    bhs L5f450
    add r1, r7, #0x4500
    mov r0, #0x10
    strh r0, [r1, #0xfc]
    add r0, r7, #0x4600
    mov r2, #0
    strh r2, [r0, #4]
    ldrh r2, [r1, #0xfc]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r7, #0x4500
    ldrh r2, [r0, #0xfc]
    ldr r0, =0x04001050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    b L5f474
L5f450:
    add r1, r7, #0x4500
    mov r2, #0
    strh r2, [r1, #0xfc]
    add r0, r7, #0x4600
    strh r2, [r0, #4]
    ldrh r2, [r1, #0xfc]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
L5f474:
    add r0, r7, #0x4500
    mov r1, #8
    strh r1, [r0, #0xec]
    strh r1, [r0, #0xf4]
    ldrh r1, [r0, #0xec]
    ldrh r2, [r0, #0xf4]
    ldr r4, =0x04000052
    rsb r1, r1, #0
    orr r1, r2, r1, lsl #8
    strh r1, [r4]
    ldrh r2, [r0, #0xec]
    ldrh r3, [r0, #0xf4]
    add r1, r7, #0x4300
    rsb r0, r2, #0
    orr r0, r3, r0, lsl #8
    strh r0, [r4]
    mov r0, #0
    strh r0, [r1, #0x3c]
    mov r1, #0x1e00
    strh r1, [r7, #0x30]
    mov r1, #0x3c0
    strh r1, [r7, #0x2e]
    mov r2, #0x4000000
    ldr r1, [r2]
    ldr r3, =0x04001000
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1b00
    str r1, [r2]
    ldr r2, [r3]
    add r1, r7, #0x7200
    bic r2, r2, #0x1f00
    orr r2, r2, #0x1700
    str r2, [r3]
    mov r2, #0x20
    strh r2, [r1, #0x80]
    add r3, r7, #0x12
    ldrh r2, [r3]
    ldr r1, =func_ov005_0205d5c4
    orr r2, r2, #2
    strh r2, [r3]
    ldrh r2, [r3]
    orr r2, r2, #1
    strh r2, [r3]
    str r1, [r7]
L5f524:
    add r1, r0, #1
    mov r3, r0, lsl #1
    add r2, r7, r0, lsl #1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x10
    add r3, r3, #0x18
    add r1, r2, #0x4400
    strh r3, [r1, #0x78]
    cmp r0, #5
    blo L5f524
    add r0, r7, #0x7200
    mov r1, #0x21
    strh r1, [r0, #0x7c]
    mov r2, #0x14
    strh r2, [r0, #0x7c]
    add r8, r6, #0x300
    ldrh r3, [r8, #0xe2]
    ldr r1, =data_ov005_020c7310
    ldr r0, =data_ov005_020c7340
    mov r3, r3, lsl #2
    ldrsh r4, [r1, r3]
    add r3, r7, #0x100
    add sb, r6, #0x400
    str r4, [r6, #0x3ec]
    ldrh r10, [r8, #0xe2]
    mov r4, #0
    mov r10, r10, lsl #1
    add r10, r10, #1
    mov r10, r10, lsl #1
    ldrsh r1, [r1, r10]
    str r1, [r6, #0x3f0]
    ldrh r1, [r8, #0xe2]
    mov r1, r1, lsl #2
    ldrsh r1, [r0, r1]
    strh r1, [r8, #0xe6]
    ldrh r1, [r8, #0xe2]
    mov r1, r1, lsl #1
    add r1, r1, #1
    mov r1, r1, lsl #1
    ldrsh r0, [r0, r1]
    strh r0, [r8, #0xe8]
    ldrh r0, [r3, #0x2c]
    strh r0, [r8, #0xd6]
    strh r2, [sb]
    ldrh r0, [r8, #0xdc]
    cmp r0, #0
    bls L5f620
    add sb, sp, #0xc
L5f5e4:
    add r0, r6, r4, lsl #1
    add r0, r0, #0x300
    ldrh r0, [r0, #0x58]
    mov r1, sb
    bl func_02008544
    add r2, r6, r4, lsl #1
    add r0, r4, #1
    mov r1, r0, lsl #0x10
    ldrh r3, [sp, #0xc]
    add r0, r2, #0x400
    mov r4, r1, lsr #0x10
    strh r3, [r0, #4]
    ldrh r0, [r8, #0xdc]
    cmp r4, r0
    blo L5f5e4
L5f620:
    add r0, r6, #0x300
    ldrh r0, [r0, #0xe2]
    add r1, sp, #0xc
    add r0, r6, r0, lsl #1
    add r0, r0, #0x300
    ldrh r0, [r0, #0x58]
    bl func_02008544
    ldrh r0, [sp, #0xc]
    cmp r0, #0
    beq L5f678
    mov r4, #0
    add r3, sp, #0xc
L5f650:
    add r2, r3, r4, lsl #1
    add r0, r4, #1
    add r1, r6, r4, lsl #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    ldrh r2, [r2, #2]
    add r0, r1, #0x300
    cmp r4, #0xa
    strh r2, [r0, #0x70]
    blo L5f650
L5f678:
    mov r3, #0
    ldr r0, =data_ov005_020c73d8
    mov r1, r3
    mov r8, #0xa
L5f688:
    mov r2, #0xa
    mul r4, r3, r2
    mov r2, r1
    add sb, r6, r3, lsl #1
    add r10, sb, #0x400
L5f69c:
    ldrsh sb, [r10, #4]
    cmp sb, #0
    beq L5f6c8
    sub sb, sb, #1
    mla r12, sb, r8, r2
    mov r12, r12, lsl #1
    add sb, r2, r4
    add sb, r6, sb, lsl #1
    ldrsh r12, [r0, r12]
    add sb, sb, #0x400
    strh r12, [sb, #0x24]
L5f6c8:
    add r2, r2, #1
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    cmp r2, #0xa
    blo L5f69c
    add r2, r3, #1
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    cmp r3, #0xc
    blo L5f688
    mov r4, #0
    mov r8, #3
L5f6f8:
    add r0, r7, r4, lsl #1
    ldrh r0, [r0, #0xa4]
    bl func_0200852c
    mul r10, r4, r8
    add r3, r10, #1
    ldrb sb, [r0, #2]
    add r2, r7, r10, lsl #1
    add r1, r4, #1
    strh sb, [r2, #0x64]
    add r2, r10, #2
    mov r1, r1, lsl #0x10
    mov r4, r1, lsr #0x10
    ldrb sb, [r0, #1]
    add r3, r7, r3, lsl #1
    add r1, r7, r2, lsl #1
    strh sb, [r3, #0x64]
    ldrb r0, [r0, #3]
    cmp r4, #4
    strh r0, [r1, #0x64]
    blo L5f6f8
    mov r2, #0
    mov r0, r2
L5f750:
    add r1, r2, #1
    add r3, r6, r2, lsl #1
    mov r2, r1, lsl #0x10
    add r1, r3, #0x200
    mov r2, r2, lsr #0x10
    strh r0, [r1, #0x78]
    cmp r2, #8
    blo L5f750
    add r1, r6, #0x200
    mov r2, #0x20
    strh r2, [r1, #0x78]
    mov r3, #0x10
L5f780:
    add r1, r0, #1
    mov r1, r1, lsl #0x10
    add r2, r6, r0, lsl #1
    mov r0, r1, lsr #0x10
    strh r3, [r2, #0x42]
    cmp r0, #8
    blo L5f780
    ldr r1, =func_ov005_0205b708
    add r0, r7, #0x4500
    str r1, [r7, #4]
    mov r1, #0
    strh r1, [r0, #0xec]
    strh r3, [r0, #0xf4]
    add r0, r6, #0x300
    ldrh r0, [r0, #0xe2]
    add r0, r6, r0, lsl #1
    add r0, r0, #0x300
    ldrh r0, [r0, #0x58]
    cmp r0, #8
    bne L5f7dc
    mov r0, #1
    bl func_ov005_0205a218
    b L5f7e4
L5f7dc:
    mov r0, r1
    bl func_ov005_0205a218
L5f7e4:
    add r0, r7, #0x7200
    mov r1, #0xa
    strh r1, [r0, #0xa8]
    mov r1, #0
    strh r1, [r5, #4]
    ldrh r0, [r7, #0x32]
    cmp r0, #0x54
    moveq r0, #4
    streqh r0, [r6, #2]
    moveq r0, #2
    streqh r0, [r7, #0xf4]
    movne r0, #1
    strneh r0, [r6, #2]
    strneh r1, [r7, #0xf4]
    add r0, r7, #0x100
    mov r1, #0
    strh r1, [r0, #0x1e]
    add r0, r6, #0x200
    mov r1, #0x190
    strh r1, [r0, #0x5e]
    ldrh r2, [r0, #0x5e]
    add r1, r7, #0x4300
    strh r2, [r0, #0x60]
    ldrh r0, [r1, #0x32]
    bl func_ov005_0204eadc
    add r0, r7, #0x4300
    ldrh r0, [r0, #0x32]
    bl func_ov005_0204dcf0
    add sp, sp, #0x60
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L5f864:
    add r0, r7, #0x4300
    mov r1, #0x44
    strh r1, [r0, #0x32]
    mov r0, #0
    add sp, sp, #0x60
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}