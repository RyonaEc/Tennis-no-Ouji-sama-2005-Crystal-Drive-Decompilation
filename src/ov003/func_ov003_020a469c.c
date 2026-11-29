#include "types.h"

extern u8 data_ov003_020dc178[];
extern u8 data_ov003_020eb368[];
extern u8 data_ov003_020eb374[];
extern u8 data_ov003_020eb720[];
extern void func_01ff854c(u32 a0, u32 a1);
extern u32 func_02022738();
extern u32 func_02022994();
extern u32 func_020269b8();
extern u32 func_ov003_02053a1c();
extern u32 func_ov003_020555b4();
extern u32 func_ov003_02061a20();
extern u32 func_ov003_020632e8();
extern u32 func_ov003_02063c34();
asm void func_ov003_020a469c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xf4
    ldr r1, =data_ov003_020eb720
    mov r0, #0
    ldr r10, [r1]
    ldr r3, =0x0000b8dc
    str r0, [sp, #4]
    strh r0, [sp, #0x84]
    ldrh r0, [sp, #0x84]
    ldr r4, =0x0000c8dc
    add sb, r10, r3
    add r3, r10, r4
    add r1, sp, #0xa0
    mov r2, #0x30
    str r3, [sp, #8]
    bl func_020269b8
    ldr r4, =0x04000060
    ldr r1, =0x04000448
    ldrh r2, [r4]
    mov r3, #1
    ldr r0, =data_ov003_020eb374
    bic r2, r2, #0x3000
    orr r2, r2, #8
    strh r2, [r4]
    str r3, [r1]
    add r7, sp, #0xd0
    ldmia r0, {r0, r1, r2}
    stmia r7, {r0, r1, r2}
    add r6, sp, #0xdc
    mov r5, #0
    str r5, [r6]
    str r5, [r6, #4]
    ldr r0, =data_ov003_020eb368
    str r5, [r6, #8]
    add r4, sp, #0xe8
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
    mov r3, r5
    str r3, [r1]
    mov r0, #0x11
    strh r0, [sp, #0x8c]
    mov r0, #0x100
    strh r0, [sp, #0x94]
    strh r0, [sp, #0x98]
    mov r0, #0x40
    strh r0, [sp, #0x96]
    strh r0, [sp, #0x9a]
    mov r0, #0x1f
    strh r0, [sp, #0x9c]
    ldr r2, =0x04000440
    ldr r1, =0x04000454
    str r3, [r2]
    str r3, [r1]
    mov r0, #2
    str r0, [r2]
    str r3, [r1]
    add r0, r10, #0x8800
    ldrh r2, [r0, #8]
    mov r0, #1
    mov r1, r2, lsl #6
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #4
    add r1, r2, r1, lsr #27
    mov r1, r1, lsl #0xb
    mov r1, r1, asr #0x10
    rsb r1, r1, #0x78
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    ldr r4, =0x04000470
    mov r1, r5
    str r1, [r4]
    str r0, [r4]
    ldr r2, =0x0400046c
    mov r3, #0x1000
    str r1, [r4]
    str r3, [r2]
    str r3, [r2]
    str r3, [r2]
    str r1, [r4]
    str r1, [r4]
    mov r0, r1
    add r2, sp, #0x88
    str r1, [r4]
    bl func_ov003_020632e8
    mov r8, r5
    mov r5, r4
    ldr r0, =0x04000448
    mov r11, #1
    str r11, [r0]
    add r0, r10, #0xb600
    strh r8, [r0, #0x26]
    mov r0, #0x1000
    str r0, [sp, #0x1c]
    mov r0, #0x20
    str r0, [sp, #0xc]
    mov r0, #0x40
    str r0, [sp, #0x10]
    mov r0, #2
    str r8, [sp, #0x18]
    mvn r4, #0x7f
    str r8, [sp, #0x20]
    mov r6, r8
    str r0, [sp, #0x14]
La4878:
    bl func_02022738
    ldr r0, =0x04000444
    ldr r1, [sp, #0x14]
    str r6, [r0]
    ldr r0, [sp, #0xc]
    cmp r8, #3
    strh r0, [sp, #0x94]
    ldr r0, [sp, #0x10]
    strh r0, [sp, #0x96]
    add r0, r8, #3
    strh r0, [sp, #0x8c]
    ldr r0, =0x04000440
    str r6, [r0]
    ldr r0, =0x04000454
    str r6, [r0]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r0, =0x04000454
    str r6, [r0]
    add r0, sb, #0x100
    ldrsh r0, [r0, #8]
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #24
    add r0, r1, r0, ror #24
    mov r1, r0, lsl #1
    ldr r0, =data_ov003_020dc178
    ldrsh r0, [r0, r1]
    mvnhs r1, #0
    smulbbhs r0, r0, r1
    add r1, sb, #0x100
    movhs r0, r0, lsl #0x10
    ldrh r1, [r1, #0x18]
    movhs r0, r0, asr #0x10
    cmp r1, #0
    bne La4914
    cmp r8, #0
    beq La4944
    cmp r8, #3
    beq La4944
La4914:
    cmp r1, #1
    bne La493c
    cmp r8, #0
    beq La4944
    cmp r8, #1
    beq La4944
    cmp r8, #3
    beq La4944
    cmp r8, #4
    beq La4944
La493c:
    cmp r1, #2
    bne La4984
La4944:
    ldr r1, [sp, #8]
    mov r2, #0x2a
    add r1, r1, r8, lsl #5
    ldrsh r3, [r1, #4]
    ldrsh r7, [r1, #6]
    ldr r1, =0x00000155
    add r0, r0, r3
    mov r0, r0, lsl #0x10
    smlabb r7, r7, r2, r1
    mov r1, r0, asr #0x10
    ldr r0, [sp, #0x18]
    bl func_ov003_020555b4
    str r0, [r5]
    str r7, [r5]
    str r4, [r5]
    b La4994
La4984:
    ldr r0, [sp, #0x1c]
    str r0, [r5]
    str r0, [r5]
    str r4, [r5]
La4994:
    ldr r0, [sp, #0x20]
    add r2, sp, #0x88
    mov r1, r0
    bl func_ov003_02063c34
    ldr r0, =0x04000448
    str r11, [r0]
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #6
    blo La4878
    mvn r0, #0x7f
    str r0, [sp, #0x28]
    mov r0, #1
    str r0, [sp, #0x2c]
    mov r0, #2
    ldr r4, =0x04000470
    mov r7, #6
    mov r6, #0
    mov r5, #0x20
    mov r11, #0x40
    str r0, [sp, #0x24]
La49ec:
    bl func_02022738
    ldr r0, =0x04000444
    ldr r1, [sp, #0x24]
    str r6, [r0]
    add r0, r7, #9
    strh r0, [sp, #0x8c]
    ldr r0, =0x04000440
    strh r5, [sp, #0x94]
    strh r11, [sp, #0x96]
    str r6, [r0]
    ldr r0, =0x04000454
    cmp r7, #7
    str r6, [r0]
    ldr r0, =0x04000440
    mov r2, #0x2a
    str r1, [r0]
    ldr r0, =0x04000454
    str r6, [r0]
    add r0, sb, #0x100
    ldrsh r0, [r0, #0xa]
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #24
    add r0, r1, r0, ror #24
    mov r1, r0, lsl #1
    ldr r0, =data_ov003_020dc178
    ldrsh r0, [r0, r1]
    mvnhs r1, #0
    smulbbhs r0, r0, r1
    ldr r1, [sp, #8]
    movhs r0, r0, lsl #0x10
    add r1, r1, r7, lsl #5
    ldrsh r3, [r1, #4]
    movhs r0, r0, asr #0x10
    ldrsh r8, [r1, #6]
    ldr r1, =0x00000155
    add r0, r0, r3
    mov r0, r0, lsl #0x10
    smlabb r8, r8, r2, r1
    mov r1, r0, asr #0x10
    mov r0, r6
    bl func_ov003_020555b4
    str r0, [r4]
    ldr r0, [sp, #0x28]
    str r8, [r4]
    str r0, [r4]
    mov r0, r6
    mov r1, r6
    add r2, sp, #0x88
    bl func_ov003_02063c34
    ldr r1, [sp, #0x2c]
    ldr r0, =0x04000448
    str r1, [r0]
    ldr r0, [sp, #4]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [sp, #4]
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #8
    blo La49ec
    ldr r0, [sp, #8]
    add r0, r0, #0x100
    ldrh r0, [r0, #2]
    cmp r0, #0x17
    bne La4c0c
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
    mov r3, #0x100
    mov r2, #0x80
    mov r1, #0x58
    mov r0, #9
    strh r3, [sp, #0x94]
    strh r2, [sp, #0x96]
    strh r3, [sp, #0x98]
    strh r1, [sp, #0x9a]
    strh r0, [sp, #0x8c]
    add r0, r10, #0x8800
    ldrh r0, [r0, #8]
    bl func_ov003_02053a1c
    add r0, r10, #0x8800
    ldrh r2, [r0, #8]
    mov r0, #1
    mov r1, r2, lsl #6
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #4
    add r1, r2, r1, lsr #27
    mov r1, r1, lsl #0xb
    mov r1, r1, asr #0x10
    add r1, r1, #0x96
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    mov r4, r0
    mov r0, #0
    mov r1, #0x80
    bl func_ov003_020555b4
    ldr r2, =0x04000470
    mov r1, #0x28
    str r0, [r2]
    str r4, [r2]
    str r1, [r2]
    add r0, r10, #0x100
    ldrh r0, [r0, #0xcc]
    cmp r0, #0
    bne La4be8
    mov r0, #0
    add r2, sp, #0x88
    mov r1, r0
    mov r3, #0xa
    bl func_ov003_02061a20
    add r0, r10, #0x100
    mov r1, #1
    strh r1, [r0, #0xcc]
    b La4c00
La4be8:
    add r1, r10, #0x3000
    ldr r0, =0x00002cc4
    ldr r2, [r1, #0xc4]
    add r1, r10, r0
    mov r0, #3
    bl func_01ff854c
La4c00:
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
La4c0c:
    ldr r0, [sp, #8]
    mov r7, #0xb
    add r0, r0, #0x100
    ldrh r0, [r0, #0x22]
    cmp r0, #0x17
    bne La4e14
    mov r0, #0x2a
    str r0, [sp, #0x4c]
    mov r0, #0x29
    str r0, [sp, #0x48]
    mov r0, #0x7f
    str r0, [sp, #0x54]
    mov r0, #3
    mov r6, #0
    str r0, [sp, #0x5c]
    mov r0, #2
    str r0, [sp, #0x34]
    mov r0, #0x100
    str r0, [sp, #0x38]
    mov r0, #0x80
    str r0, [sp, #0x3c]
    mov r0, #0x50
    ldr r11, =0x04000470
    str r6, [sp, #0x44]
    str r6, [sp, #0x50]
    mov r5, #1
    str r6, [sp, #0x58]
    str r6, [sp, #0x30]
    str r0, [sp, #0x40]
La4c80:
    bl func_02022738
    ldr r1, [sp, #0x30]
    ldr r0, =0x04000444
    str r1, [r0]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r0, =0x04000454
    str r1, [r0]
    ldr r1, [sp, #0x34]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r1, [sp, #0x30]
    ldr r0, =0x04000454
    str r1, [r0]
    ldr r0, [sp, #0x38]
    add r1, r6, #0xa
    strh r0, [sp, #0x94]
    ldr r0, [sp, #0x3c]
    strh r0, [sp, #0x96]
    ldr r0, [sp, #0x38]
    strh r0, [sp, #0x98]
    ldr r0, [sp, #0x40]
    strh r0, [sp, #0x9a]
    ldrh r2, [sb, #0xf8]
    add r0, r10, #0x8800
    add r2, r2, #0xa
    strh r2, [sp, #0x8c]
    strh r1, [sp, #0x8c]
    ldrh r0, [r0, #0xa]
    bl func_ov003_02053a1c
    add r0, r10, #0x8800
    ldrh r1, [r0, #0xa]
    mov r0, r1, lsl #6
    mul r0, r1, r0
    cmp r1, #0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #4
    add r0, r1, r0, lsr #27
    mov r0, r0, lsl #0xb
    mov r0, r0, asr #0x10
    ldrne r2, [sp, #0x44]
    bne La4d50
    add r1, sb, r6, lsl #1
    add r1, r1, #0x100
    ldrsh r1, [r1]
    mov r2, r1, lsr #0x1f
    rsb r1, r2, r1, lsl #24
    add r1, r2, r1, ror #24
    mov r2, r1, lsl #1
    ldr r1, =data_ov003_020dc178
    ldrsh r2, [r1, r2]
La4d50:
    ldrh r1, [sb, #0xf8]
    rsb r0, r0, #0xfe
    add r0, r0, r2
    cmp r1, r6
    ldreq r8, [sp, #0x48]
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, r5
    ldrne r8, [sp, #0x4c]
    bl func_ov003_020555b4
    mov r4, r0
    ldr r0, [sp, #0x50]
    ldr r1, [sp, #0x54]
    bl func_ov003_020555b4
    str r0, [r11]
    str r4, [r11]
    add r0, r10, r7, lsl #1
    str r8, [r11]
    add r0, r0, #0x100
    ldrh r0, [r0, #0xb8]
    cmp r0, #0
    bne La4dcc
    ldr r0, [sp, #0x58]
    add r2, sp, #0x88
    mov r1, r0
    mov r3, r7
    bl func_ov003_02061a20
    add r0, r10, r7, lsl #1
    add r0, r0, #0x100
    strh r5, [r0, #0xb8]
    b La4dec
La4dcc:
    ldr r0, =0x00000418
    add r1, r10, #0x3d4
    mul r2, r7, r0
    add r1, r1, r2
    add r2, r10, r2
    ldr r0, [sp, #0x5c]
    ldr r2, [r2, #0x7d4]
    bl func_01ff854c
La4dec:
    ldr r0, =0x04000448
    str r5, [r0]
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #4
    blo La4c80
La4e14:
    ldr r0, [sp, #8]
    mov r6, #0x11
    add r0, r0, #0x100
    ldrh r0, [r0, #0x42]
    cmp r0, #0x18
    bne La500c
    mvn r0, #0x47
    str r0, [sp, #0x70]
    mov r0, #0x48
    str r0, [sp, #0x6c]
    mvn r0, #9
    mov r8, #0
    str r0, [sp, #0x78]
    mov r0, #3
    str r0, [sp, #0x80]
    mov r0, #0x40
    str r0, [sp, #0x64]
    mov r0, #0x20
    str r8, [sp, #0x74]
    str r8, [sp, #0x7c]
    mov r4, #1
    str r8, [sp, #0x60]
    mov r5, #2
    str r0, [sp, #0x68]
La4e74:
    bl func_02022738
    ldr r1, [sp, #0x60]
    ldr r0, =0x04000444
    str r1, [r0]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r0, =0x04000454
    str r1, [r0]
    ldr r0, =0x04000440
    str r5, [r0]
    ldr r0, =0x04000454
    str r1, [r0]
    ldr r0, [sp, #0x64]
    strh r0, [sp, #0x94]
    ldr r0, [sp, #0x68]
    strh r0, [sp, #0x96]
    ldr r0, [sp, #0x64]
    strh r0, [sp, #0x98]
    ldr r0, [sp, #0x68]
    strh r0, [sp, #0x9a]
    ldrh r1, [sb, #0xf8]
    add r0, r10, #0x8800
    add r1, r1, #9
    strh r1, [sp, #0x8c]
    strh r5, [sp, #0x8c]
    ldrh r0, [r0, #0xa]
    bl func_ov003_02053a1c
    add r0, r10, #0x8800
    ldrh r2, [r0, #0xa]
    add r0, sb, #0x100
    ldrsh r1, [r0, #4]
    mov r0, r2, lsl #6
    mul r0, r2, r0
    add r0, r0, r0, lsr #31
    mov r2, r0, asr #1
    mov r0, r2, asr #4
    add r0, r2, r0, lsr #27
    mov r2, r1, lsr #0x1f
    rsb r1, r2, r1, lsl #24
    add r1, r2, r1, ror #24
    mov r2, r1, lsl #1
    ldr r1, =data_ov003_020dc178
    cmp r8, #0
    ldrsh r7, [r1, r2]
    mov r0, r0, lsl #0xb
    mvnne r1, #0
    mov r0, r0, asr #0x10
    smulbbne r1, r7, r1
    ldreq r11, [sp, #0x6c]
    rsb r0, r0, #0x78
    movne r1, r1, lsl #0x10
    mov r0, r0, lsl #0x10
    movne r7, r1, asr #0x10
    mov r1, r0, asr #0x10
    ldrne r11, [sp, #0x70]
    mov r0, r4
    bl func_ov003_020555b4
    add r1, r7, #0x7e
    add r1, r1, r11
    mov r1, r1, lsl #0x10
    mov r7, r0
    ldr r0, [sp, #0x74]
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    ldr r1, =0x04000470
    str r0, [r1]
    mov r0, r1
    ldr r1, [sp, #0x78]
    str r7, [r0]
    str r1, [r0]
    add r0, r10, r6, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0xb8]
    cmp r0, #0
    bne La4fc4
    ldr r0, [sp, #0x7c]
    add r2, sp, #0x88
    mov r1, r0
    mov r3, r6
    bl func_ov003_02061a20
    add r0, r10, r6, lsl #1
    add r0, r0, #0x100
    strh r4, [r0, #0xb8]
    b La4fe4
La4fc4:
    ldr r0, =0x00000418
    add r1, r10, #0x3d4
    mul r2, r6, r0
    add r1, r1, r2
    add r2, r10, r2
    ldr r0, [sp, #0x80]
    ldr r2, [r2, #0x7d4]
    bl func_01ff854c
La4fe4:
    ldr r0, =0x04000448
    str r4, [r0]
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #2
    blo La4e74
La500c:
    ldr r0, [sp, #8]
    add r0, r0, #0x100
    ldrh r0, [r0, #0x62]
    cmp r0, #0x18
    bne La5138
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
    mov r0, #0x40
    strh r0, [sp, #0x94]
    strh r0, [sp, #0x96]
    strh r0, [sp, #0x98]
    strh r0, [sp, #0x9a]
    ldrh r2, [sb, #0xf8]
    mov r1, #0xe
    add r0, r10, #0x8800
    add r2, r2, #9
    strh r2, [sp, #0x8c]
    strh r1, [sp, #0x8c]
    ldrh r0, [r0, #0xa]
    bl func_ov003_02053a1c
    add r0, r10, #0x8800
    ldrh r2, [r0, #0xa]
    mov r0, #1
    mov r1, r2, lsl #6
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #4
    add r1, r2, r1, lsr #27
    mov r1, r1, lsl #0xb
    mov r1, r1, asr #0x10
    add r1, r1, #0x78
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    mov r4, r0
    mov r0, #0
    mov r1, #0x80
    bl func_ov003_020555b4
    ldr r2, =0x04000470
    mvn r1, #0x8b
    str r0, [r2]
    str r4, [r2]
    str r1, [r2]
    add r0, r10, #0x100
    ldrh r0, [r0, #0xde]
    cmp r0, #0
    bne La5114
    mov r0, #0
    add r2, sp, #0x88
    mov r1, r0
    mov r3, #0x13
    bl func_ov003_02061a20
    add r0, r10, #0x100
    mov r1, #1
    strh r1, [r0, #0xde]
    b La512c
La5114:
    add r1, r10, #0x5000
    ldr r0, =0x0000519c
    ldr r2, [r1, #0x59c]
    add r1, r10, r0
    mov r0, #3
    bl func_01ff854c
La512c:
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
La5138:
    ldr r0, [sp, #8]
    add r0, r0, #0x100
    ldrh r0, [r0, #0x82]
    cmp r0, #0x17
    bne La5260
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
    mov r3, #0x100
    mov r2, #0x80
    mov r1, #0x68
    mov r0, #0x12
    strh r3, [sp, #0x94]
    strh r2, [sp, #0x96]
    strh r3, [sp, #0x98]
    strh r1, [sp, #0x9a]
    strh r0, [sp, #0x8c]
    add r0, r10, #0x8800
    ldrh r0, [r0, #8]
    bl func_ov003_02053a1c
    add r0, sb, #0x100
    ldrh r3, [r0, #0x3a]
    ldr r2, =0x00000102
    mov r0, #1
    mov r1, r3, lsl #6
    mul r1, r3, r1
    add r1, r1, r1, lsr #31
    mov r3, r1, asr #1
    mov r1, r3, asr #4
    add r1, r3, r1, lsr #27
    mov r1, r1, lsl #0xb
    add r1, r2, r1, asr #16
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    mov r4, r0
    mov r0, #0
    mov r1, #0x80
    bl func_ov003_020555b4
    ldr r2, =0x04000470
    mvn r1, #0xc7
    str r0, [r2]
    str r4, [r2]
    str r1, [r2]
    add r0, r10, #0x100
    ldrh r0, [r0, #0xe0]
    cmp r0, #0
    bne La523c
    mov r0, #0
    add r2, sp, #0x88
    mov r1, r0
    mov r3, #0x14
    bl func_ov003_02061a20
    add r0, r10, #0x100
    mov r1, #1
    strh r1, [r0, #0xe0]
    b La5254
La523c:
    add r1, r10, #0x5000
    ldr r0, =0x000055b4
    ldr r2, [r1, #0x9b4]
    add r1, r10, r0
    mov r0, #3
    bl func_01ff854c
La5254:
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
La5260:
    ldr r0, [sp, #8]
    add r0, r0, #0x100
    ldrh r0, [r0, #0xa2]
    cmp r0, #0xe
    addne sp, sp, #0xf4
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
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
    mov r4, #0x40
    mov r3, #0x13
    mov r2, #0x1f
    mov r0, #1
    mov r1, #0xe0
    strh r4, [sp, #0x94]
    strh r4, [sp, #0x96]
    strh r4, [sp, #0x98]
    strh r4, [sp, #0x9a]
    strh r3, [sp, #0x8c]
    strh r2, [sp, #0x9c]
    bl func_ov003_020555b4
    mov r4, r0
    mov r0, #0
    mov r1, #0x28
    bl func_ov003_020555b4
    ldr r2, =0x04000470
    mov r1, #0x12c
    str r0, [r2]
    str r4, [r2]
    rsb r0, r1, #0
    str r0, [r2]
    add r0, sb, #0x100
    ldrh r1, [r0, #0x3a]
    cmp r1, #0
    bne La5338
    ldrh r1, [r0, #0x54]
    cmp r1, #0
    beq La5338
    ldrh r0, [r0, #0x3e]
    cmp r0, #0x53
    bhs La5338
    add r2, sp, #0x88
    mov r0, #1
    mov r1, #0
    bl func_ov003_020632e8
La5338:
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    add sp, sp, #0xf4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}