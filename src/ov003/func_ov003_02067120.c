#include "types.h"

extern u8 data_ov003_020dc8f8[];
extern u8 data_ov003_020eb1b4[];
extern u8 data_ov003_020eb1c0[];
extern u8 data_ov003_020eb720[];
extern void func_01ff854c(u32 a0, u32 a1);
extern u32 func_02022738();
extern u32 func_02022994();
extern u32 func_020269b8();
extern u32 func_ov003_020555b4();
extern u32 func_ov003_02062608();
extern u32 func_ov003_02062a84();
asm void func_ov003_02067120(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xa4
    ldr r1, =data_ov003_020eb720
    mov r0, #0
    strh r0, [sp, #0x30]
    ldr r10, [r1]
    ldr r3, =0x0000b8dc
    ldrh r0, [sp, #0x30]
    ldr r4, =0x0000c8dc
    add sb, r10, r3
    add r3, r10, r4
    add r1, sp, #0x4c
    mov r2, #0x30
    str r3, [sp, #4]
    bl func_020269b8
    ldr r4, =0x04000060
    ldr r1, =0x04000448
    ldrh r2, [r4]
    mov r3, #1
    ldr r0, =data_ov003_020eb1c0
    bic r2, r2, #0x3000
    orr r2, r2, #8
    strh r2, [r4]
    str r3, [r1]
    add r7, sp, #0x7c
    ldmia r0, {r0, r1, r2}
    stmia r7, {r0, r1, r2}
    add r6, sp, #0x88
    mov r5, #0
    str r5, [r6]
    str r5, [r6, #4]
    ldr r0, =data_ov003_020eb1b4
    str r5, [r6, #8]
    add r4, sp, #0x94
    ldmia r0, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    mov r0, r7
    mov r1, r4
    mov r2, r6
    str r5, [sp]
    bl func_02022994
    ldr r0, =0x040004c8
    mov r1, #0x80000
    str r1, [r0]
    ldr r1, =0x00007fff
    ldr r0, =0x040004cc
    str r1, [r0]
    ldr r0, [sp, #4]
    ldrh r0, [r0, #2]
    cmp r0, #0xc
    bne L672d4
    bl func_02022738
    ldr r0, =0x04000444
    mov r3, r5
    str r3, [r0]
    ldr r2, =0x04000440
    ldr r1, =0x04000454
    str r3, [r2]
    str r3, [r1]
    mov r0, #2
    str r0, [r2]
    str r3, [r1]
    mov r2, #0x100
    mov r1, #0x40
    mov r0, #0x28
    strh r0, [sp, #0x46]
    strh r1, [sp, #0x42]
    strh r3, [sp, #0x38]
    add r0, sb, #0x300
    strh r2, [sp, #0x40]
    strh r2, [sp, #0x44]
    ldrh r2, [r0, #0x24]
    mov r0, #1
    mov r1, r2, lsl #6
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #4
    add r1, r2, r1, lsr #27
    mov r1, r1, asr #5
    rsb r1, r1, #0xf0
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    mov r4, r0
    mov r0, r5
    mov r1, #0x98
    bl func_ov003_020555b4
    ldr r2, =0x04000470
    mov r1, #0x28
    str r0, [r2]
    str r4, [r2]
    str r1, [r2]
    mov r0, r5
    mov r1, r0
    add r2, sp, #0x34
    mov r3, #1
    bl func_ov003_02062a84
    mov r1, #1
    add r0, r10, #0x100
    strh r1, [r0, #0xba]
    ldr r1, =0x000007ec
    ldr r2, [r10, #0xbec]
    mov r0, #3
    add r1, r10, r1
    bl func_01ff854c
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
L672d4:
    ldr r0, [sp, #4]
    ldrh r0, [r0, #0x22]
    cmp r0, #0xd
    bne L673c8
    bl func_02022738
    ldr r0, =0x04000444
    mov r3, #0
    str r3, [r0]
    ldr r2, =0x04000440
    ldr r1, =0x04000454
    str r3, [r2]
    str r3, [r1]
    mov r0, #2
    str r0, [r2]
    str r3, [r1]
    mov r3, #0x80
    mov r2, #0x60
    mov r0, #1
    mov r1, #0xac
    strh r3, [sp, #0x40]
    strh r3, [sp, #0x42]
    strh r3, [sp, #0x44]
    strh r2, [sp, #0x46]
    strh r0, [sp, #0x38]
    bl func_ov003_020555b4
    add r1, sb, #0x300
    ldrh r2, [r1, #0x14]
    mov r4, r0
    mov r0, #0
    mov r1, r2, lsl #6
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #4
    add r1, r2, r1, lsr #27
    mov r1, r1, asr #5
    rsb r1, r1, #0x48
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    ldr r2, =0x04000470
    mov r1, #0x28
    str r0, [r2]
    str r4, [r2]
    str r1, [r2]
    mov r0, #1
    mov r1, #0
    add r2, sp, #0x34
    mov r3, #2
    bl func_ov003_02062a84
    ldr r1, =0x00000c04
    add r2, r10, #0x1000
    ldr r2, [r2, #4]
    mov r0, #3
    add r1, r10, r1
    bl func_01ff854c
    mov r1, #1
    add r0, r10, #0x100
    strh r1, [r0, #0xbc]
    ldr r0, =0x04000448
    str r1, [r0]
L673c8:
    ldr r0, [sp, #4]
    ldrh r0, [r0, #0x42]
    cmp r0, #0xe
    bne L67570
    bl func_02022738
    ldr r0, =0x04000444
    mov r3, #0
    ldr r2, =0x04000440
    str r3, [r0]
    ldr r0, =0x04000454
    str r3, [r2]
    str r3, [r0]
    mov r1, #2
    str r1, [r2]
    str r3, [r0]
    mov r0, #0x40
    strh r0, [sp, #0x40]
    strh r0, [sp, #0x42]
    strh r0, [sp, #0x44]
    strh r0, [sp, #0x46]
    strh r1, [sp, #0x38]
    add r0, sb, #0x300
    ldrh r2, [r0, #0x5a]
    mov r0, #1
    mov r1, #0x8c
    strh r2, [sp, #0x48]
    bl func_ov003_020555b4
    add r1, sb, #0x300
    ldrh r2, [r1, #0x14]
    mov r4, r0
    mov r0, #0
    mov r1, r2, lsl #6
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #4
    add r1, r2, r1, lsr #27
    mov r1, r1, asr #5
    rsb r1, r1, #0x30
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    ldr r2, =0x04000470
    mov r1, #0
    str r0, [r2]
    str r4, [r2]
    str r1, [r2]
    add r0, sb, #0x300
    ldrh r1, [r0, #0x48]
    cmp r1, #1
    beq L674f4
    cmp r1, #2
    beq L674f4
    cmp r1, #3
    beq L674f4
    cmp r1, #4
    beq L674f4
    cmp r1, #5
    beq L674f4
    cmp r1, #0x1b
    beq L674f4
    cmp r1, #0x23
    beq L674f4
    cmp r1, #0xc
    beq L674f4
    cmp r1, #0x28
    beq L674f4
    cmp r1, #0x29
    beq L674f4
    ldr r0, =0x0000fff9
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #3
    bhi L67564
L674f4:
    add r0, sb, #0x300
    ldrh r0, [r0, #0x5a]
    cmp r0, #0
    beq L67564
    add r0, r10, #0x100
    ldrh r0, [r0, #0xbe]
    cmp r0, #0
    bne L67538
    add r2, sp, #0x34
    mov r0, #1
    mov r1, #0
    mov r3, #3
    bl func_ov003_02062608
    add r0, r10, #0x100
    mov r1, #1
    strh r1, [r0, #0xbe]
    b L67564
L67538:
    add r2, sp, #0x34
    mov r0, #1
    mov r1, #0
    mov r3, #3
    bl func_ov003_02062608
    add r1, r10, #0x1000
    ldr r0, =0x0000101c
    ldr r2, [r1, #0x41c]
    add r1, r10, r0
    mov r0, #3
    bl func_01ff854c
L67564:
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
L67570:
    mov r7, #4
    mov r8, r7
    mov r4, #1
    mov r11, #0
    mov r6, #0x100
    mov r5, #0x10
L67588:
    sub r1, r8, #1
    add r0, r10, r7, lsl #1
    strh r6, [sp, #0x40]
    strh r5, [sp, #0x42]
    strh r6, [sp, #0x44]
    strh r5, [sp, #0x46]
    strh r1, [sp, #0x38]
    add r0, r0, #0x100
    ldrh r0, [r0, #0xb8]
    cmp r0, #0
    bne L675d4
    mov r0, r4
    mov r1, r11
    add r2, sp, #0x34
    mov r3, r7
    bl func_ov003_02062a84
    add r0, r10, r7, lsl #1
    add r0, r0, #0x100
    strh r4, [r0, #0xb8]
L675d4:
    add r0, r8, #1
    add r2, r7, #1
    mov r1, r0, lsl #0x10
    mov r0, r2, lsl #0x10
    mov r8, r1, lsr #0x10
    cmp r8, #7
    mov r7, r0, lsr #0x10
    blo L67588
    mov r0, #2
    str r0, [sp, #8]
    mov r0, #0x100
    str r0, [sp, #0xc]
    mov r0, #0x10
    mov r6, #3
    str r0, [sp, #0x10]
    mov r0, #8
    str r0, [sp, #0x18]
    mov r0, #1
    str r0, [sp, #0x24]
    mov r0, #0x28
    str r6, [sp, #0x20]
    str r6, [sp, #0x1c]
    str r6, [sp, #0x14]
    str r6, [sp, #0x2c]
    mov r4, #5
    mov r11, #4
    mov r5, #0
    str r0, [sp, #0x28]
L67644:
    ldr r0, [sp, #4]
    add r0, r0, r6, lsl #5
    ldrh r0, [r0, #2]
    cmp r0, #0xf
    bne L678f4
    bl func_02022738
    ldr r0, =0x04000444
    ldr r1, [sp, #8]
    str r5, [r0]
    ldr r0, =0x04000440
    str r5, [r0]
    ldr r0, =0x04000454
    str r5, [r0]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r0, =0x04000454
    add r1, sb, #0x300
    str r5, [r0]
    ldr r0, [sp, #0xc]
    strh r0, [sp, #0x40]
    ldr r0, [sp, #0x10]
    strh r0, [sp, #0x42]
    ldr r0, [sp, #0xc]
    strh r0, [sp, #0x44]
    ldr r0, [sp, #0x10]
    strh r0, [sp, #0x46]
    sub r0, r6, #3
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    ldrh r0, [r1, #0x48]
    cmp r0, #0
    beq L67710
    cmp r0, #1
    beq L67710
    cmp r0, #2
    beq L67710
    cmp r0, #0xb
    beq L67710
    cmp r0, #0xc
    beq L67710
    cmp r0, #0xd
    beq L67710
    ldrh r2, [r1, #0x74]
    cmp r2, #0
    bne L67788
    ldr r1, =0x0000ffd8
    add r1, r0, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    bhi L67788
L67710:
    add r0, sb, #0x300
    ldrh r1, [r0, #0xc]
    add r1, sb, r1, lsl #1
    ldrh r1, [r1, #0x60]
    cmp r8, r1
    bne L67778
    ldrh r0, [r0, #0x4a]
    cmp r0, #0
    bne L67758
    add r0, r10, #0xb600
    ldrh r0, [r0, #0x36]
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #27
    add r0, r1, r0, ror #27
    cmp r0, #0x10
    strlth r11, [sp, #0x38]
    strgeh r4, [sp, #0x38]
    b L67770
L67758:
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #29
    add r0, r1, r0, ror #29
    cmp r0, #4
    strlth r11, [sp, #0x38]
    strgeh r4, [sp, #0x38]
L67770:
    mov r7, r5
    b L67800
L67778:
    ldr r0, [sp, #0x14]
    ldr r7, [sp, #0x18]
    strh r0, [sp, #0x38]
    b L67800
L67788:
    cmp r0, #7
    beq L677c8
    cmp r0, #8
    beq L677c8
    cmp r0, #9
    beq L677c8
    cmp r0, #0xa
    beq L677c8
    cmp r2, #0
    beq L677f4
    ldr r1, =0x0000ffd8
    add r0, r0, r1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L677f4
L677c8:
    add r0, sb, #0x300
    ldrh r0, [r0, #0xc]
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0x60]
    cmp r8, r0
    moveq r7, r5
    ldrne r0, [sp, #0x1c]
    streqh r4, [sp, #0x38]
    strneh r0, [sp, #0x38]
    ldrne r7, [sp, #0x18]
    b L67800
L677f4:
    ldr r0, [sp, #0x20]
    ldr r7, [sp, #0x18]
    strh r0, [sp, #0x38]
L67800:
    add r0, sb, #0x300
    ldrh r0, [r0, #0xc]
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0x10]
    cmp r0, #0
    subne r0, r0, #1
    movne r0, r0, lsl #0x10
    movne r0, r0, lsr #0x10
    cmp r0, #4
    movhs r0, r11
    mov r1, r0, lsl #1
    ldr r0, =data_ov003_020dc8f8
    ldrh r2, [r0, r1]
    mov r1, #0x18
    ldr r0, [sp, #0x24]
    mla r1, r8, r1, r2
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    add r1, r7, #0xdf
    mov r7, r0
    add r0, r8, #1
    add r0, sb, r0, lsl #1
    add r0, r0, #0x300
    ldrh r3, [r0, #0x14]
    mov r0, r5
    mov r2, r3, lsl #6
    mul r2, r3, r2
    add r2, r2, r2, lsr #31
    mov r3, r2, asr #1
    mov r2, r3, asr #4
    add r2, r3, r2, lsr #27
    add r1, r1, r2, asr #5
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    ldr r1, =0x04000470
    str r0, [r1]
    mov r0, r1
    ldr r1, [sp, #0x28]
    str r7, [r0]
    str r1, [r0]
    add r0, sb, #0x300
    ldrh r0, [r0, #0xc]
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0x10]
    cmp r0, r8
    bls L678e8
    ldrh r1, [sp, #0x38]
    add r2, r10, #0x3d4
    ldr r0, [sp, #0x2c]
    add r3, r1, #1
    ldr r1, =0x00000418
    mul r7, r3, r1
    add r1, r2, r7
    add r2, r10, r7
    ldr r2, [r2, #0x7d4]
    bl func_01ff854c
L678e8:
    ldr r1, [sp, #0x24]
    ldr r0, =0x04000448
    str r1, [r0]
L678f4:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #8
    blo L67644
    add sp, sp, #0xa4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}