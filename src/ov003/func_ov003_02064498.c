#include "types.h"

extern u8 data_ov003_020eb184[];
extern u8 data_ov003_020eb19c[];
extern u8 data_ov003_020eb720[];
extern void func_01ff854c(u32 a0, u32 a1);
extern u32 func_02022738();
extern u32 func_02022994();
extern u32 func_020269b8();
extern u32 func_ov003_02053a1c();
extern u32 func_ov003_020555b4();
extern u32 func_ov003_02062a84();
asm void func_ov003_02064498(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc4
    ldr r0, =data_ov003_020eb720
    mov r2, #0
    ldr r5, [r0]
    ldr r3, =0x0000b8dc
    ldrh r0, [r5, #0x36]
    add r3, r5, r3
    ldr r4, =0x0000c8dc
    strh r2, [sp, #0x54]
    str r0, [sp, #8]
    ldrh r0, [sp, #0x54]
    str r3, [sp, #4]
    add r3, r5, r4
    add r1, sp, #0x58
    mov r2, #0x30
    str r3, [sp, #0xc]
    bl func_020269b8
    add r0, r5, #0x200
    mov r4, #0
    strh r4, [r0, #0x38]
    ldr r2, =0x04000060
    strh r4, [r0, #0x3a]
    ldrh r0, [r2]
    ldr r1, =0x04000448
    mov r3, #1
    bic r0, r0, #0x3000
    orr r0, r0, #8
    strh r0, [r2]
    ldr r0, =data_ov003_020eb19c
    str r3, [r1]
    add r8, sp, #0xa0
    ldmia r0, {r0, r1, r2}
    stmia r8, {r0, r1, r2}
    add r7, sp, #0xac
    str r4, [r7]
    str r4, [r7, #4]
    ldr r0, =data_ov003_020eb184
    str r4, [r7, #8]
    add r6, sp, #0xb8
    ldmia r0, {r0, r1, r2}
    stmia r6, {r0, r1, r2}
    mov r0, r8
    mov r1, r6
    mov r2, r7
    str r4, [sp]
    bl func_02022994
    ldr r0, =0x040004c8
    mov r2, #0x80000
    str r2, [r0]
    ldr r1, =0x00007fff
    ldr r0, =0x040004cc
    str r1, [r0]
    ldr r0, [sp, #0xc]
    ldrh r0, [r0, #2]
    cmp r0, #0xc
    bne L6468c
    ldr r0, =0x04000444
    mov r3, r4
    str r3, [r0]
    ldr r2, =0x04000440
    ldr r1, =0x04000454
    str r3, [r2]
    str r3, [r1]
    mov r0, #2
    str r0, [r2]
    str r3, [r1]
    mov r2, #0x100
    mov r0, #0x28
    strh r0, [sp, #0x9a]
    ldr r0, [sp, #4]
    mov r1, #0x40
    strh r1, [sp, #0x96]
    strh r3, [sp, #0x8c]
    add r0, r0, #0x300
    strh r2, [sp, #0x94]
    strh r2, [sp, #0x98]
    ldrh r2, [r0, #0x14]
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
    mov r0, #0
    mov r1, #0x98
    bl func_ov003_020555b4
    ldr r2, =0x04000470
    mov r1, #0x1e
    str r0, [r2]
    str r4, [r2]
    str r1, [r2]
    add r0, r5, #0x100
    ldrh r0, [r0, #0xba]
    cmp r0, #0
    bne L6466c
    mov r0, #0
    add r2, sp, #0x88
    mov r1, r0
    mov r3, #1
    bl func_ov003_02062a84
    ldr r0, =0x000007ec
    ldr r2, [r5, #0xbec]
    add r1, r5, r0
    mov r0, #3
    bl func_01ff854c
    add r0, r5, #0x100
    mov r1, #1
    strh r1, [r0, #0xba]
    b L64680
L6466c:
    ldr r0, =0x000007ec
    ldr r2, [r5, #0xbec]
    add r1, r5, r0
    mov r0, #3
    bl func_01ff854c
L64680:
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
L6468c:
    mov r4, #2
    mov r10, #0
    add r11, sp, #0x88
    mov r7, r10
    mov sb, #0x80
    mov r8, #0x40
    mov r6, #1
L646a8:
    add r0, r5, r4, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0xb8]
    cmp r0, #0
    bne L646f4
    add r2, r10, #1
    mov r0, r7
    mov r1, r7
    strh r2, [sp, #0x8c]
    mov r2, r11
    strh sb, [sp, #0x94]
    strh r8, [sp, #0x96]
    strh sb, [sp, #0x98]
    strh r8, [sp, #0x9a]
    mov r3, r4
    bl func_ov003_02062a84
    add r0, r5, r4, lsl #1
    add r0, r0, #0x100
    strh r6, [r0, #0xb8]
L646f4:
    add r0, r10, #1
    add r2, r4, #1
    mov r1, r0, lsl #0x10
    mov r0, r2, lsl #0x10
    mov r10, r1, lsr #0x10
    cmp r10, #4
    mov r4, r0, lsr #0x10
    blo L646a8
    mov r0, #1
    str r0, [sp, #0x10]
    str r0, [sp, #0x28]
    str r0, [sp, #0x34]
    str r0, [sp, #0x44]
    str r0, [sp, #0x50]
    str r0, [sp, #0x24]
    mov r0, #7
    str r0, [sp, #0x2c]
    ldr r0, [sp, #0x10]
    ldr r11, =0x04000444
    str r0, [sp, #0x20]
    str r0, [sp, #0x1c]
    str r0, [sp, #0x30]
    str r0, [sp, #0x3c]
    mov r0, #0xa
    str r0, [sp, #0x40]
    mov r0, #0x11
    str r0, [sp, #0x48]
    mov r0, #0x80
    str r0, [sp, #0x14]
    mov r0, #0x40
    str r0, [sp, #0x18]
    mov r0, #4
    str r0, [sp, #0x38]
    ldr r0, [sp, #0x10]
    ldr r7, =0x04000470
    mov r8, #0
    mov sb, #2
    mov r6, #3
    str r0, [sp, #0x4c]
L64790:
    ldr r1, [sp, #0xc]
    ldr r0, [sp, #0x10]
    add r0, r1, r0, lsl #5
    ldrh r0, [r0, #2]
    cmp r0, #0x10
    bne L64e90
    ldr r0, [sp, #0x14]
    strh r0, [sp, #0x94]
    ldr r0, [sp, #0x18]
    strh r0, [sp, #0x96]
    ldr r0, [sp, #0x14]
    strh r0, [sp, #0x98]
    ldr r0, [sp, #0x18]
    strh r0, [sp, #0x9a]
    ldr r0, [sp, #0x10]
    cmp r0, #1
    bne L64b14
    add r0, r5, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0
    bne L64820
    ldr r0, [sp, #4]
    add r0, r0, #0x300
    ldrh r0, [r0, #0x4a]
    cmp r0, #0
    ldreq r0, [sp, #0x1c]
    streqh r0, [sp, #0x8c]
    beq L64824
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #29
    add r0, r1, r0, ror #29
    cmp r0, #4
    ldrlt r0, [sp, #0x20]
    strlth r0, [sp, #0x8c]
    strgeh sb, [sp, #0x8c]
    b L64824
L64820:
    strh sb, [sp, #0x8c]
L64824:
    ldr r0, [sp, #8]
    cmp r0, #1
    bne L64984
    ldr r0, [sp, #4]
    add r0, r0, #0x300
    ldrh r2, [r0, #0x16]
    mov r0, r8
    mov r1, r2, lsl #6
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #4
    add r1, r2, r1, lsr #27
    mov r1, r1, asr #5
    add r1, r1, #0x88
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    add r1, r5, #0x8800
    strh r0, [r1, #0x7c]
    ldr r0, [sp, #4]
    add r0, r0, #0x300
    ldrh r2, [r0, #0x16]
    ldr r0, [sp, #0x24]
    mov r1, r2, lsl #6
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #4
    add r1, r2, r1, lsr #27
    mov r1, r1, asr #5
    add r1, r1, #0x78
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    add r1, r5, #0x8800
    strh r0, [r1, #0xbc]
    mov r10, r8
L648bc:
    bl func_02022738
    ldr r0, =0x04000440
    str r8, [r11]
    str r8, [r0]
    ldr r0, =0x04000454
    add r1, r10, #0x1e
    str r8, [r0]
    ldr r0, =0x04000440
    str sb, [r0]
    ldr r0, =0x04000454
    str r8, [r0]
    add r0, r5, r10, lsl #1
    add r0, r0, #0x8800
    ldrsh r3, [r0, #0xbc]
    ldrsh r2, [r0, #0x7c]
    mov r0, r6
    str r2, [r7]
    str r3, [r7]
    str r1, [r7]
    ldrh r1, [sp, #0x8c]
    add r2, r5, #0x3d4
    add r3, r1, #1
    ldr r1, =0x00000418
    mul r12, r3, r1
    add r1, r2, r12
    add r2, r5, r12
    ldr r2, [r2, #0x7d4]
    bl func_01ff854c
    ldr r1, [sp, #0x28]
    ldr r0, =0x04000448
    str r1, [r0]
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #5
    blo L648bc
    ldr r0, [sp, #0x2c]
L64950:
    sub r2, r0, #1
    add r1, r5, r2, lsl #1
    add r1, r1, #0x8800
    mov r3, r2, lsl #0x10
    ldrsh r10, [r1, #0x7c]
    add r0, r5, r0, lsl #1
    add r2, r0, #0x8800
    strh r10, [r2, #0x7c]
    ldrsh r1, [r1, #0xbc]
    movs r0, r3, lsr #0x10
    strh r1, [r2, #0xbc]
    bne L64950
    b L64e90
L64984:
    ldr r0, [sp, #0x10]
    cmp r0, #2
    mov r0, r8, asr #1
    add r0, r8, r0, lsr #30
    mov r0, r0, lsl #0xe
    mov r10, r0, asr #0x10
    mvneq r0, #0
    smulbbeq r0, r10, r0
    moveq r0, r0, lsl #0x10
    moveq r10, r0, asr #0x10
    ldr r0, [sp, #4]
    add r0, r0, #0x300
    ldrh r1, [r0, #0x6e]
    cmp r1, #0
    beq L649cc
    ldrh r0, [r0, #0x16]
    bl func_ov003_02053a1c
    b L649e4
L649cc:
    ldrh r0, [r0, #0x16]
    bl func_ov003_02053a1c
    mvn r1, #0
    smulbb r0, r0, r1
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
L649e4:
    add r0, r0, #0x88
    add r0, r0, r10
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, r8
    bl func_ov003_020555b4
    add r1, r5, #0x8800
    strh r0, [r1, #0x7c]
    ldr r0, [sp, #4]
    add r0, r0, #0x300
    ldrh r2, [r0, #0x16]
    ldr r0, [sp, #0x30]
    mov r1, r2, lsl #6
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #4
    add r1, r2, r1, lsr #27
    mov r1, r1, asr #5
    add r1, r1, #0x78
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    add r1, r5, #0x8800
    strh r0, [r1, #0xbc]
    mov r10, r8
L64a4c:
    bl func_02022738
    ldr r0, =0x04000440
    str r8, [r11]
    str r8, [r0]
    ldr r0, =0x04000454
    add r1, r10, #0x1e
    str r8, [r0]
    ldr r0, =0x04000440
    str sb, [r0]
    ldr r0, =0x04000454
    str r8, [r0]
    add r0, r5, r10, lsl #1
    add r0, r0, #0x8800
    ldrsh r3, [r0, #0xbc]
    ldrsh r2, [r0, #0x7c]
    mov r0, r6
    str r2, [r7]
    str r3, [r7]
    str r1, [r7]
    ldrh r1, [sp, #0x8c]
    add r2, r5, #0x3d4
    add r3, r1, #1
    ldr r1, =0x00000418
    mul r12, r3, r1
    add r1, r2, r12
    add r2, r5, r12
    ldr r2, [r2, #0x7d4]
    bl func_01ff854c
    ldr r1, [sp, #0x34]
    ldr r0, =0x04000448
    str r1, [r0]
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #5
    blo L64a4c
    ldr r0, [sp, #0x2c]
L64ae0:
    sub r2, r0, #1
    add r1, r5, r2, lsl #1
    add r1, r1, #0x8800
    mov r3, r2, lsl #0x10
    ldrsh r10, [r1, #0x7c]
    add r0, r5, r0, lsl #1
    add r2, r0, #0x8800
    strh r10, [r2, #0x7c]
    ldrsh r1, [r1, #0xbc]
    movs r0, r3, lsr #0x10
    strh r1, [r2, #0xbc]
    bne L64ae0
    b L64e90
L64b14:
    cmp r0, #2
    mov r0, r8, asr #1
    add r0, r8, r0, lsr #30
    mov r0, r0, lsl #0xe
    mov r0, r0, asr #0x10
    mvneq r1, #0
    smulbbeq r0, r0, r1
    add r1, r5, #0x300
    moveq r0, r0, lsl #0x10
    ldrh r1, [r1, #0x50]
    moveq r0, r0, asr #0x10
    cmp r1, #0
    ldreq r1, [sp, #0x38]
    streqh r1, [sp, #0x8c]
    beq L64b84
    ldr r1, [sp, #4]
    add r1, r1, #0x300
    ldrh r1, [r1, #0x4a]
    cmp r1, #0
    streqh r6, [sp, #0x8c]
    beq L64b84
    mov r2, r1, lsr #0x1f
    rsb r1, r2, r1, lsl #29
    add r1, r2, r1, ror #29
    cmp r1, #4
    ldrge r1, [sp, #0x38]
    strlth r6, [sp, #0x8c]
    strgeh r1, [sp, #0x8c]
L64b84:
    ldr r1, [sp, #8]
    cmp r1, #1
    bne L64cf4
    add r1, r0, #0xc0
    ldr r0, [sp, #4]
    add r0, r0, #0x300
    ldrh r3, [r0, #0x18]
    mov r0, r8
    mov r2, r3, lsl #6
    mul r2, r3, r2
    add r2, r2, r2, lsr #31
    mov r3, r2, asr #1
    mov r2, r3, asr #4
    add r2, r3, r2, lsr #27
    sub r1, r1, r2, asr #5
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    add r1, r5, #0x8800
    strh r0, [r1, #0x90]
    ldr r0, [sp, #4]
    add r0, r0, #0x300
    ldrh r2, [r0, #0x18]
    ldr r0, [sp, #0x3c]
    mov r1, r2, lsl #6
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #4
    add r1, r2, r1, lsr #27
    mov r1, r1, asr #5
    rsb r1, r1, #0xb0
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    add r1, r5, #0x8800
    ldr r10, [sp, #0x40]
    strh r0, [r1, #0xd0]
L64c1c:
    bl func_02022738
    ldr r0, =0x04000440
    str r8, [r11]
    str r8, [r0]
    ldr r0, =0x04000454
    add r1, r10, #0x1e
    str r8, [r0]
    ldr r0, =0x04000440
    str sb, [r0]
    ldr r0, =0x04000454
    str r8, [r0]
    add r0, r5, r10, lsl #1
    add r0, r0, #0x8800
    ldrsh r3, [r0, #0xbc]
    ldrsh r2, [r0, #0x7c]
    mov r0, r6
    str r2, [r7]
    str r3, [r7]
    str r1, [r7]
    ldrh r1, [sp, #0x8c]
    add r2, r5, #0x3d4
    add r3, r1, #1
    ldr r1, =0x00000418
    mul r12, r3, r1
    add r1, r2, r12
    add r2, r5, r12
    ldr r2, [r2, #0x7d4]
    bl func_01ff854c
    ldr r1, [sp, #0x44]
    ldr r0, =0x04000448
    str r1, [r0]
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #0xf
    blo L64c1c
    ldr r0, [sp, #0x48]
L64cbc:
    sub r2, r0, #1
    add r1, r5, r2, lsl #1
    add r1, r1, #0x8800
    mov r3, r2, lsl #0x10
    ldrsh r10, [r1, #0x7c]
    add r0, r5, r0, lsl #1
    add r2, r0, #0x8800
    strh r10, [r2, #0x7c]
    ldrsh r1, [r1, #0xbc]
    mov r0, r3, lsr #0x10
    cmp r0, #0xa
    strh r1, [r2, #0xbc]
    bhi L64cbc
    b L64e90
L64cf4:
    ldr r0, [sp, #0x10]
    cmp r0, #2
    mov r0, r8, asr #1
    add r0, r8, r0, lsr #30
    mov r0, r0, lsl #0xe
    mov r10, r0, asr #0x10
    mvneq r0, #0
    smulbbeq r0, r10, r0
    moveq r0, r0, lsl #0x10
    moveq r10, r0, asr #0x10
    ldr r0, [sp, #4]
    add r0, r0, #0x300
    ldrh r1, [r0, #0x6e]
    cmp r1, #0
    beq L64d4c
    ldrh r0, [r0, #0x18]
    bl func_ov003_02053a1c
    mvn r1, #0
    smulbb r0, r0, r1
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    b L64d54
L64d4c:
    ldrh r0, [r0, #0x18]
    bl func_ov003_02053a1c
L64d54:
    add r1, r10, #0xc0
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, r8
    bl func_ov003_020555b4
    add r1, r5, #0x8800
    strh r0, [r1, #0x90]
    ldr r0, [sp, #4]
    add r0, r0, #0x300
    ldrh r2, [r0, #0x18]
    ldr r0, [sp, #0x4c]
    mov r1, r2, lsl #6
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r2, r1, asr #1
    mov r1, r2, asr #4
    add r1, r2, r1, lsr #27
    mov r1, r1, asr #5
    rsb r1, r1, #0xb0
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    add r1, r5, #0x8800
    ldr r10, [sp, #0x40]
    strh r0, [r1, #0xd0]
L64dbc:
    bl func_02022738
    ldr r0, =0x04000440
    str r8, [r11]
    str r8, [r0]
    ldr r0, =0x04000454
    add r1, r10, #0x1e
    str r8, [r0]
    ldr r0, =0x04000440
    str sb, [r0]
    ldr r0, =0x04000454
    str r8, [r0]
    add r0, r5, r10, lsl #1
    add r0, r0, #0x8800
    ldrsh r3, [r0, #0xbc]
    ldrsh r2, [r0, #0x7c]
    mov r0, r6
    str r2, [r7]
    str r3, [r7]
    str r1, [r7]
    ldrh r1, [sp, #0x8c]
    add r2, r5, #0x3d4
    add r3, r1, #1
    ldr r1, =0x00000418
    mul r12, r3, r1
    add r1, r2, r12
    add r2, r5, r12
    ldr r2, [r2, #0x7d4]
    bl func_01ff854c
    ldr r1, [sp, #0x50]
    ldr r0, =0x04000448
    str r1, [r0]
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #0xf
    blo L64dbc
    ldr r0, [sp, #0x48]
L64e5c:
    sub r2, r0, #1
    add r1, r5, r2, lsl #1
    add r1, r1, #0x8800
    mov r3, r2, lsl #0x10
    ldrsh r10, [r1, #0x7c]
    add r0, r5, r0, lsl #1
    add r2, r0, #0x8800
    strh r10, [r2, #0x7c]
    ldrsh r1, [r1, #0xbc]
    mov r0, r3, lsr #0x10
    cmp r0, #0xa
    strh r1, [r2, #0xbc]
    bhi L64e5c
L64e90:
    ldr r0, [sp, #0x10]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [sp, #0x10]
    cmp r0, #3
    blo L64790
    add sp, sp, #0xc4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}