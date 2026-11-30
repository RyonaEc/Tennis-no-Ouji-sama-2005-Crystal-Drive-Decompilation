#include "types.h"

extern u8 data_ov003_020e8fe4[];
extern u8 data_ov003_020e9014[];
extern u8 data_ov003_020e90ac[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_0200852c();
extern u32 func_0200880c();
extern u32 func_02010248();
extern u32 func_02021af0();
extern u32 func_02023e58();
extern u32 func_02025c94();
extern u32 func_020269b8();
extern u32 func_02026a04();
extern u32 func_ov003_0204cb54();
extern u32 func_ov003_0204f384();
extern u32 func_ov003_02050a60();
extern u32 func_ov003_02052384();
extern u32 func_ov003_02054190();
extern u32 func_ov003_020c755c();
extern u32 func_ov003_020c75d4();
extern u32 func_ov003_020c8a44();
extern u32 func_ov003_020c94dc();
extern u32 func_ov003_020c97b4();
extern u32 func_ov003_020ca0bc();
extern u32 func_ov003_020caab0();
extern u32 func_ov003_020ccce0();
extern u32 func_ov003_020cce08();
extern u32 func_ov003_020cd3b4();
asm void func_ov003_020cc338(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x5c
    ldr r1, =data_ov003_020eb720
    ldr r0, =data_ov003_020eb724
    ldr r5, [r1]
    ldr r6, [r0]
    add r0, r5, #0x8600
    ldrh r2, [r0, #0xcc]
    ldr r0, =0x0000b8dc
    ldr r1, =0x0000c8dc
    cmp r2, #6
    add r11, r5, r1
    add r4, r5, r0
    add r1, r6, #0x50000
    addls pc, pc, r2, lsl #2
    b Lcc7e4
    b Lcc394
    b Lcc5a4
    b Lcc5c0
    b Lcc624
    b Lcc654
    b Lcc674
    b Lcc7bc
Lcc394:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo Lcc3f0
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0x8c]
    ldrh r2, [r0, #0x8c]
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
    b Lcc450
Lcc3f0:
    add r0, r5, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r5, #0x8900
    ldrh r2, [r0, #0x8c]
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
Lcc450:
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    mov r1, #0x6000000
    mov r2, #0xc000
    bl func_02026a04
    add r0, r5, #0x8700
    ldrh r6, [r0, #0x18]
    ldrh r8, [r4, #0x3e]
    ldrh r7, [r4]
    cmp r6, #0x1f4
    blo Lcc4a0
    mov r0, #0
    strh r0, [sp]
    ldr r1, =0x000086c0
    ldrh r0, [sp]
    ldr r2, =0x0000301c
    add r1, r5, r1
    bl func_020269b8
    b Lcc4bc
Lcc4a0:
    mov r0, #0
    strh r0, [sp, #2]
    ldr r1, =0x000086c0
    ldrh r0, [sp, #2]
    ldr r2, =0x0000521c
    add r1, r5, r1
    bl func_020269b8
Lcc4bc:
    strh r8, [r4, #0x3e]
    strh r7, [r4, #0xa]
    mov r1, #0
    strh r1, [r4, #0xf6]
    add r0, r4, #0x100
    strh r1, [r0, #0x9c]
    add r0, r5, #0x8700
    strh r6, [r0, #0x18]
    mov r3, #0xe
Lcc4e0:
    add r0, r5, r1, lsl #1
    add r0, r0, #0x100
    strh r3, [r0, #0x5c]
    add r1, r1, #1
    ldrh r2, [r0, #0x5c]
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    strh r2, [r0, #0x54]
    cmp r1, #4
    blo Lcc4e0
    mov r2, #0
    mov r3, #0xe
Lcc510:
    add r1, r2, #4
    add r0, r2, #1
    add r2, r5, r1, lsl #1
    mov r1, r0, lsl #0x10
    add r0, r2, #0x100
    mov r2, r1, lsr #0x10
    strh r3, [r0, #0x5c]
    cmp r2, #4
    blo Lcc510
    mov r3, #0
    mov r2, r3
Lcc53c:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r5, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x54]
    cmp r3, #0xc
    blo Lcc53c
    ldr r1, =0x00000306
    ldrh r0, [r4, #0x3e]
    add r1, r4, r1
    bl func_02010248
    ldrb r2, [r4, #0x306]
    add r0, r5, #0x200
    add r1, r5, #0x8600
    strh r2, [r0, #0x76]
    ldrb r3, [r4, #0x307]
    mov r2, #1
    strh r3, [r0, #0x78]
    ldrb r3, [r4, #0x308]
    strh r3, [r0, #0x7a]
    ldrb r3, [r4, #0x309]
    strh r3, [r0, #0x7c]
    ldrb r3, [r4, #0x30a]
    strh r3, [r0, #0x74]
    strh r2, [r1, #0xcc]
    b Lccc64
Lcc5a4:
    bl func_ov003_020ccce0
    mov r0, #0
    bl func_ov003_020c755c
    add r0, r5, #0x8600
    mov r1, #2
    strh r1, [r0, #0xcc]
    b Lccc64
Lcc5c0:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo Lcc5e4
    ldr r0, =0x04000050
    mov r1, #9
    mov r2, #0
    bl func_02021af0
    b Lcc5f4
Lcc5e4:
    ldr r0, =0x04000050
    mov r1, #8
    mov r2, #1
    bl func_02021af0
Lcc5f4:
    mov r0, #0
    bl func_ov003_020ca0bc
    mov r0, #1
    bl func_ov003_020ca0bc
    mov r0, #0
    bl func_ov003_020cd3b4
    mov r0, #1
    bl func_ov003_020cd3b4
    add r0, r5, #0x8600
    mov r1, #3
    strh r1, [r0, #0xcc]
    b Lccc64
Lcc624:
    mov r0, #0
    bl func_ov003_020c97b4
    mov r0, #1
    bl func_ov003_020c97b4
    mov r0, #0
    bl func_ov003_020cce08
    mov r0, #1
    bl func_ov003_020cce08
    add r0, r5, #0x8600
    mov r1, #4
    strh r1, [r0, #0xcc]
    b Lccc64
Lcc654:
    mov r0, #0
    bl func_ov003_020c94dc
    mov r0, #1
    bl func_ov003_020c94dc
    add r0, r5, #0x8600
    mov r1, #5
    strh r1, [r0, #0xcc]
    b Lccc64
Lcc674:
    add r7, r4, #0x100
    mov r10, #0
    strh r10, [r7, #0xa2]
    ldr r0, =0x000001a2
    add sb, sp, #8
    add r8, r4, r0
Lcc68c:
    mov r0, r10
    mov r1, sb
    bl func_0200880c
    ldrh r0, [sp, #8]
    cmp r0, #0
    beq Lcc6c0
    ldrh r0, [r7, #0xa2]
    add r0, r4, r0, lsl #1
    add r0, r0, #0x100
    strh r10, [r0, #0x1e]
    ldrh r0, [r8]
    add r0, r0, #1
    strh r0, [r8]
Lcc6c0:
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #0xb
    blo Lcc68c
    add r0, r4, #0x100
    ldrh r1, [r0, #0xa2]
    ldr r7, =0x66666667
    ldr r8, =0x0000000a
    strh r1, [r0, #0x9e]
    ldrh sb, [r0, #0xa2]
    ldr r0, =0x00015ba0
    mov r1, #0x20
    smull r3, r2, r7, sb
    mov r2, r2, asr #2
    mov r3, sb, lsr #0x1f
    add r2, r3, r2
    smull r3, sb, r7, r2
    mov sb, sb, asr #2
    mov r3, r2, lsr #0x1f
    add sb, r3, sb
    smull r3, r7, r8, sb
    sub sb, r2, r3
    mov r2, sb, lsl #0x10
    add r0, r0, r2, lsr #11
    add r7, r6, r0
    mov r0, r7
    bl func_02025c94
    mov r0, r7
    mov r1, #0x12c0
    mov r2, #0x20
    bl func_02023e58
    add r0, r4, #0x100
    ldrh r3, [r0, #0xa2]
    ldr r1, =0x66666667
    mov r2, r8
    smull r0, r7, r1, r3
    mov r7, r7, asr #2
    mov r0, r3, lsr #0x1f
    add r7, r0, r7
    smull r0, r1, r2, r7
    sub r7, r3, r0
    ldr r2, =0x00015ba0
    mov r0, r7, lsl #0x10
    add r0, r2, r0, lsr #11
    add r6, r6, r0
    mov r1, #0x20
    mov r0, r6
    bl func_02025c94
    mov r0, r6
    mov r1, #0x1300
    mov r2, #0x20
    bl func_02023e58
    mov r0, #4
    bl func_ov003_0204cb54
    mov r1, #0
    add r0, r4, #0x100
    strh r1, [r0, #0x9c]
    strh r1, [r4, #0xf6]
    mov r1, #6
    add r0, r5, #0x8600
    strh r1, [r0, #0xcc]
    b Lccc64
Lcc7bc:
    ldr r0, =0x000431c0
    add r3, r4, #0x350
    add r2, r1, r0
    mov r0, #5
    mov r1, #0
    bl func_ov003_02052384
    add r0, r5, #0x8600
    mov r1, #7
    strh r1, [r0, #0xcc]
    b Lccc64
Lcc7e4:
    add r1, r5, #0x8600
    mov r2, #5
    mov r0, #0x1f4
    strh r2, [r1, #0xc4]
    bl func_ov003_02054190
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Lcc830
    add r0, r5, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    mov r1, #0
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
    b Lcc850
Lcc830:
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0x8c]
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
Lcc850:
    add r0, r5, #0x8900
    mov r1, #8
    strh r1, [r0, #0x7c]
    strh r1, [r0, #0x84]
    ldrh r3, [r0, #0x84]
    ldrh r2, [r0, #0x7c]
    ldr r0, =0x04000052
    add r1, r5, #0x8600
    orr r2, r3, r2, lsl #8
    strh r2, [r0]
    mov r0, #0
    strh r0, [r1, #0xcc]
    mov r1, #0x1e00
    strh r1, [r5, #0x30]
    mov r1, #0x3c0
    strh r1, [r5, #0x2e]
    mov r2, #0x4000000
    ldr r1, [r2]
    ldr r3, =0x04001000
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1f00
    str r1, [r2]
    ldr r2, [r3]
    add r1, r5, #0xb600
    bic r2, r2, #0x1f00
    orr r2, r2, #0x1500
    str r2, [r3]
    mov r2, #0x20
    strh r2, [r1, #0xe]
    strh r0, [r1, #0x26]
    add r3, r5, #0x12
    ldrh r2, [r3]
    ldr r1, =func_ov003_020caab0
    orr r2, r2, #2
    strh r2, [r3]
    ldrh r2, [r3]
    orr r2, r2, #1
    strh r2, [r3]
    str r1, [r5]
Lcc8ec:
    add r1, r0, #1
    mov r3, r0, lsl #1
    add r2, r5, r0, lsl #1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x10
    add r3, r3, #0x18
    add r1, r2, #0x8800
    strh r3, [r1, #8]
    cmp r0, #5
    blo Lcc8ec
    add r0, r5, #0xb600
    mov r1, #0x21
    strh r1, [r0, #0xc]
    mov r2, #0x14
    strh r2, [r0, #0xc]
    add r7, r4, #0x100
    ldrh r3, [r7, #0xa8]
    ldr r1, =data_ov003_020e8fe4
    ldr r0, =data_ov003_020e9014
    mov r3, r3, lsl #2
    ldrsh r8, [r1, r3]
    add r3, r5, #0x200
    mov r6, #0
    str r8, [r4, #0x1b0]
    ldrh r8, [r7, #0xa8]
    mov r8, r8, lsl #1
    add r8, r8, #1
    mov r8, r8, lsl #1
    ldrsh r1, [r1, r8]
    str r1, [r4, #0x1b4]
    ldrh r1, [r7, #0xa8]
    mov r1, r1, lsl #2
    ldrsh r1, [r0, r1]
    strh r1, [r7, #0xac]
    ldrh r1, [r7, #0xa8]
    mov r1, r1, lsl #1
    add r1, r1, #1
    mov r1, r1, lsl #1
    ldrsh r0, [r0, r1]
    strh r0, [r7, #0xae]
    ldrh r0, [r3, #0x6c]
    strh r0, [r7, #0x9c]
    strh r2, [r7, #0xc2]
    ldrh r1, [r7, #0xa2]
    cmp r1, #0
    bls Lcc9e4
    add r8, sp, #8
Lcc9a8:
    add r0, r4, r6, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x1e]
    mov r1, r8
    bl func_0200880c
    add r2, r4, r6, lsl #1
    add r0, r6, #1
    mov r1, r0, lsl #0x10
    ldrh r3, [sp, #8]
    add r0, r2, #0x100
    mov r6, r1, lsr #0x10
    strh r3, [r0, #0xc6]
    ldrh r1, [r7, #0xa2]
    cmp r6, r1
    blo Lcc9a8
Lcc9e4:
    ldrh r0, [r4, #0xa]
    cmp r0, #0
    bne Lcca84
    cmp r1, #0
    mov r10, #0
    bls Lccad8
    add sb, sp, #8
    mov r8, r10
    mov r7, #0x64
    add r6, r4, #0x100
Lcca0c:
    add r0, r4, r10, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x1e]
    cmp r0, #8
    blo Lcca68
    mov r1, sb
    bl func_0200880c
    ldrh r0, [sp, #8]
    cmp r0, #0
    beq Lcca60
    mov r0, r8
Lcca38:
    add r3, sb, r0, lsl #1
    add r1, r0, #1
    add r2, r4, r0, lsl #1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x10
    ldrh r3, [r3, #2]
    add r1, r2, #0x100
    cmp r0, #9
    strh r3, [r1, #0x36]
    blo Lcca38
Lcca60:
    strh r10, [r6, #0xa8]
    mov r10, r7
Lcca68:
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    ldrh r1, [r6, #0xa2]
    mov r10, r0, lsr #0x10
    cmp r10, r1
    blo Lcca0c
    b Lccad8
Lcca84:
    add r0, r4, #0x100
    mov r1, #0
    strh r1, [r0, #0xa8]
    ldrh r0, [r0, #0x1e]
    add r1, sp, #8
    bl func_0200880c
    ldrh r0, [sp, #8]
    cmp r0, #0
    beq Lccad8
    mov r6, #0
    add r3, sp, #8
Lccab0:
    add r2, r3, r6, lsl #1
    add r0, r6, #1
    add r1, r4, r6, lsl #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    ldrh r2, [r2, #2]
    add r0, r1, #0x100
    cmp r6, #9
    strh r2, [r0, #0x36]
    blo Lccab0
Lccad8:
    add r0, r4, #0x100
    ldrh r0, [r0, #0x1e]
    add r1, sp, #8
    bl func_0200880c
    mov r3, #0
    ldr r0, =data_ov003_020e90ac
    mov r1, r3
    mov r7, #9
Lccaf8:
    mov r2, #9
    mul r6, r3, r2
    mov r2, r1
    add r8, r4, r3, lsl #1
    add sb, r8, #0x100
Lccb0c:
    ldrsh r8, [sb, #0xc6]
    cmp r8, #0
    beq Lccb38
    sub r8, r8, #1
    mla r10, r8, r7, r2
    mov r10, r10, lsl #1
    add r8, r2, r6
    add r8, r4, r8, lsl #1
    ldrsh r10, [r0, r10]
    add r8, r8, #0x100
    strh r10, [r8, #0xe6]
Lccb38:
    add r2, r2, #1
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    cmp r2, #9
    blo Lccb0c
    add r2, r3, #1
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    cmp r3, #0xc
    blo Lccaf8
    mov r6, #0
    mov r7, #3
Lccb68:
    add r0, r5, r6, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x4c]
    bl func_0200852c
    mul sb, r6, r7
    add r3, sb, #1
    ldrb r8, [r0, #2]
    add r2, r5, sb, lsl #1
    add r1, r6, #1
    strh r8, [r2, #0x6c]
    add r2, sb, #2
    mov r1, r1, lsl #0x10
    mov r6, r1, lsr #0x10
    ldrb r8, [r0, #1]
    add r3, r5, r3, lsl #1
    add r1, r5, r2, lsl #1
    strh r8, [r3, #0x6c]
    ldrb r0, [r0, #3]
    cmp r6, #4
    strh r0, [r1, #0x6c]
    blo Lccb68
    mov r3, #0
    mov r1, r3
Lccbc4:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r2, r4, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r1, [r2, #0x42]
    cmp r3, #8
    blo Lccbc4
    mov r2, #0x20
    ldr r0, =func_ov003_020c8a44
    strh r2, [r4, #0x42]
    str r0, [r5, #4]
    add r0, r5, #0x8900
    strh r1, [r0, #0x7c]
    mov r2, #0x10
    strh r2, [r0, #0x84]
    ldrh r0, [r4, #0xa]
    cmp r0, #0
    bne Lccc18
    mov r0, #1
    bl func_ov003_020c75d4
    b Lccc20
Lccc18:
    mov r0, r1
    bl func_ov003_020c75d4
Lccc20:
    add r0, r4, #0x100
    mov r2, #0
    strh r2, [r0, #0x9c]
    add r0, r5, #0xb600
    mov r1, #0xa
    strh r1, [r0, #0x38]
    strh r2, [r11, #4]
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_02050a60
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204f384
    add sp, sp, #0x5c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lccc64:
    add r0, r5, #0x8600
    mov r1, #0x64
    strh r1, [r0, #0xc2]
    mov r0, #0
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}