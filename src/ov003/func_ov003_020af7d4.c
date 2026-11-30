#include "types.h"

extern u8 data_ov003_020dfa50[];
extern u8 data_ov003_020dfa58[];
extern u8 data_ov003_020dfa88[];
extern u8 data_ov003_020dfaa0[];
extern u8 data_ov003_020dfac0[];
extern u8 data_ov003_020dfaf0[];
extern u8 data_ov003_020dfb20[];
extern u8 data_ov003_020eb720[];
extern u32 func_02006d24();
extern u32 func_ov003_02052100();
asm void func_ov003_020af7d4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xa4
    ldr r0, [pc, #0xf68]
    add r1, sp, #0x3c
    ldr r10, [r0]
    mov r8, #0
    strh r8, [r1]
    add r0, sp, #0x40
    strh r8, [r1, #2]
    strh r8, [r0]
    strh r8, [r0, #2]
    add r0, r10, #0x300
    ldrh r1, [r0, #0x52]
    ldr r0, [pc, #0xf40]
    cmp r1, #4
    add sb, r10, r0
    bne Laf898
    ldrh r0, [sb, #0xfc]
    cmp r0, #0
    bne Laf860
    ldr r0, [pc, #0xf28]
    mov r3, r8
    add r2, r10, r0
    add r1, r10, #0xae00
Laf834:
    ldrh r0, [r1, #4]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0x10
    blo Laf834
    b Laf898
Laf860:
    ldr r0, [pc, #0xeec]
    mov r3, r8
    add r2, r10, r0
    add r1, r10, #0xae00
Laf870:
    ldrh r0, [r1, #4]
    cmp r0, #0x100
    ldrloh r0, [r2]
    addlo r0, r0, #1
    strloh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0x10
    blo Laf870
Laf898:
    add r0, r10, #0x300
    ldrh r1, [r0, #0x52]
    ldr r0, [pc, #0xeb0]
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi Lb0398
    add r0, sb, #0x100
    ldrh r1, [r0, #0x1e]
    cmp r1, #0
    beq Lb0398
    ldrh r1, [r0, #0x20]
    cmp r1, #0
    moveq r0, #0
    streq r0, [sp]
    cmp r1, #1
    moveq r0, #1
    streq r0, [sp]
    cmp r1, #2
    moveq r0, #2
    streq r0, [sp]
    add r0, sb, #0x100
    ldrh r1, [r0, #0x22]
    cmp r1, #3
    moveq r0, #0
    streq r0, [sp, #4]
    cmp r1, #4
    moveq r0, #1
    streq r0, [sp, #4]
    cmp r1, #5
    moveq r0, #2
    streq r0, [sp, #4]
    ldrh r0, [sb, #0xf4]
    cmp r0, #0
    bne Lafb64
    mov r4, #0
    ldr r7, [pc, #0xe28]
    str r4, [sp, #0x18]
    str r4, [sp, #0x14]
    mov r6, #0x100
    mov r5, #0xc0
Laf940:
    add r0, r10, #0x300
    ldrh r1, [r0, #0x52]
    ldr r0, [pc, #0xe10]
    add r2, r10, r0
    mov r0, #0x1c
    mla r11, r4, r0, r2
    mov r0, r4, lsl #0xf
    cmp r1, #3
    mov r3, r0, lsr #0x10
    bne Lafa74
    mov r0, r3, lsl #1
    add r2, r0, #0xc
    mov r2, r2, lsl #1
    ldrsh r2, [r7, r2]
    ldr r1, [r11, #8]
    add r1, r1, r2
    add r2, r10, #0xae00
    ldrh r12, [r2, #6]
    add r2, sb, #0x100
    ldrsh r2, [r2, #0x44]
    rsb r12, r12, #0
    mov r12, r12, lsl #0x10
    mov r12, r12, asr #0x10
    sub r2, r12, r2
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    mov r1, r1, asr #0x10
    cmp r1, #0x100
    mov r2, r2, asr #0x10
    mvn r12, #0x3f
    movgt r1, r6
    cmp r2, r12
    movlt r2, r5
    blt Laf9ec
    add r0, r0, #0xd
    mov r0, r0, lsl #1
    ldrsh r0, [r7, r0]
    ldr r12, [r11, #0xc]
    add r0, r12, r0
    mov r0, r0, lsl #0x10
    add r0, r2, r0, asr #16
    mov r0, r0, lsl #0x10
    mov r2, r0, asr #0x10
Laf9ec:
    cmp r4, #6
    bhs Lafa30
    ldr r0, [sp]
    cmp r0, r3
    bhs Lafa1c
    ldr r0, [r11, #0x10]
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lafb4c
Lafa1c:
    ldr r0, [r11, #0x10]
    ldr r1, [sp, #0x14]
    mov r2, r5
    bl func_ov003_02052100
    b Lafb4c
Lafa30:
    sub r0, r3, #3
    mov r3, r0, lsl #0x10
    ldr r0, [sp, #4]
    cmp r0, r3, lsr #16
    bhs Lafa60
    ldr r0, [r11, #0x10]
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lafb4c
Lafa60:
    ldr r0, [r11, #0x10]
    ldr r1, [sp, #0x18]
    mov r2, r5
    bl func_ov003_02052100
    b Lafb4c
Lafa74:
    add r0, r10, #0xae00
    ldrh r1, [r0, #4]
    mov r2, r3, lsl #1
    mov r12, r2, lsl #1
    rsb r1, r1, #0x100
    mov r1, r1, lsl #0x10
    ldrsh r12, [r7, r12]
    ldr r0, [r11, #8]
    mov r1, r1, asr #0x10
    add r0, r0, r12
    mov r0, r0, lsl #0x10
    add r0, r1, r0, asr #16
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    add r0, r2, #1
    mov r0, r0, lsl #1
    add r12, sb, #0x100
    ldrsh r0, [r7, r0]
    ldr r2, [r11, #0xc]
    ldrsh r12, [r12, #0x44]
    add r0, r2, r0
    mov r0, r0, lsl #0x10
    mov r2, r0, asr #0x10
    sub r2, r2, r12
    mov r2, r2, lsl #0x10
    cmp r1, #0x100
    mvn r0, #0x3f
    mov r2, r2, asr #0x10
    movgt r1, r6
    cmp r2, r0
    movlt r2, r5
    cmp r4, #6
    bhs Lafb20
    ldr r0, [r10, #0x354]
    cmp r0, r3
    bhs Lafb4c
    ldr r0, [r11, #0x10]
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lafb4c
Lafb20:
    sub r0, r3, #3
    mov r0, r0, lsl #0x10
    ldr r3, [r10, #0x354]
    cmp r3, r0, lsr #16
    bhs Lafb4c
    ldr r0, [r11, #0x10]
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
Lafb4c:
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r4, #0xc
    blo Laf940
    b Lafba0
Lafb64:
    mov r6, #0
    mov r5, r6
    mov r4, #0xc0
    mov r7, #0x1c
Lafb74:
    mla r0, r6, r7, r10
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0xc
    blo Lafb74
Lafba0:
    ldrh r0, [sb, #0xf4]
    cmp r0, #0
    bne Laff54
    ldr r0, [pc, #0xbb0]
    mov r6, #0x28
    ldrsh r0, [r0, #0x48]
    mov r5, #0x100
    mov r4, #0xc0
    str r0, [sp, #0xc]
    mov r0, #0
    str r0, [sp, #0x38]
Lafbcc:
    add r0, r10, #0x300
    ldrh r2, [r0, #0x52]
    sub r0, r6, #0x28
    mov r1, r0, lsl #0x10
    ldr r0, [pc, #0xb7c]
    cmp r2, #3
    add r3, r10, r0
    mov r0, #0x1c
    mla r0, r6, r0, r3
    mov r1, r1, lsr #0x10
    bne Lafd80
    cmp r6, #0x2d
    bhs Lafcb8
    ldr r2, [r10, #0x354]
    cmp r2, r1
    blo Lafca4
    add r2, sb, r1, lsl #1
    ldrsh r12, [r2, #0xba]
    ldr r3, [sp, #0xc]
    ldrsh r11, [r2, #0xc4]
    mov r7, #0x4e
    smlabb r7, r12, r7, r3
    mov r3, #0x14
    smlabb r3, r11, r3, r7
    ldr r2, [r0, #8]
    mov r1, r1, lsl #1
    add r2, r2, r3
    add r1, r1, #0x25
    mov r3, r1, lsl #1
    ldr r1, [pc, #0xb1c]
    ldr r7, [r0, #0xc]
    ldrsh r3, [r1, r3]
    mov r2, r2, lsl #0x10
    mov r2, r2, asr #0x10
    cmp r2, #0x100
    add r1, sb, #0x100
    add r3, r7, r3
    ldrsh r7, [r1, #0x44]
    mov r1, r3, lsl #0x10
    mov r1, r1, asr #0x10
    sub r1, r1, r7
    mov r1, r1, lsl #0x10
    mov r3, r1, asr #0x10
    mvn r1, #0x3f
    movgt r2, r5
    cmp r3, r1
    mov r1, r2, lsl #0x10
    movlt r3, r4
    mov r2, r3, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Laff3c
Lafca4:
    ldr r0, [r0, #0x10]
    ldr r1, [sp, #0x38]
    mov r2, r4
    bl func_ov003_02052100
    b Laff3c
Lafcb8:
    sub r1, r1, #5
    mov r1, r1, lsl #0x10
    ldr r3, [r10, #0x354]
    mov r2, r1, lsr #0x10
    cmp r3, r2
    blo Lafd6c
    add r1, sb, r2, lsl #1
    ldrsh r12, [r1, #0xce]
    ldr r3, [sp, #0xc]
    ldrsh r11, [r1, #0xb0]
    mov r7, #0x14
    smlabb r7, r12, r7, r3
    mov r3, #0x4e
    smlabb r3, r11, r3, r7
    ldr r1, [r0, #8]
    mov r2, r2, lsl #1
    add r1, r1, r3
    add r2, r2, #0x25
    mov r3, r2, lsl #1
    ldr r2, [pc, #0xa58]
    ldr r7, [r0, #0xc]
    ldrsh r3, [r2, r3]
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    cmp r1, #0x100
    movgt r1, r5
    mov r1, r1, lsl #0x10
    add r2, sb, #0x100
    add r3, r7, r3
    ldrsh r7, [r2, #0x44]
    add r2, r3, #0x2f
    mov r2, r2, lsl #0x10
    mov r2, r2, asr #0x10
    sub r2, r2, r7
    mov r2, r2, lsl #0x10
    mov r3, r2, asr #0x10
    mvn r2, #0x3f
    cmp r3, r2
    movlt r3, r4
    mov r2, r3, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Laff3c
Lafd6c:
    ldr r0, [r0, #0x10]
    ldr r1, [sp, #0x38]
    mov r2, r4
    bl func_ov003_02052100
    b Laff3c
Lafd80:
    cmp r6, #0x2d
    bhs Lafe5c
    cmp r1, #3
    bhs Lafe48
    mov r2, #3
    mul r2, r1, r2
    add r3, r2, #1
    add r2, r10, #0xae00
    ldrh r11, [r2, #4]
    mov r7, r3, lsl #1
    mov r12, r7, lsl #1
    rsb r3, r11, #0x100
    ldr r11, [pc, #0x9ac]
    ldr r2, [r0, #8]
    ldrsh r11, [r11, r12]
    mov r3, r3, lsl #0x10
    mov r3, r3, asr #0x10
    add r2, r2, r11
    mov r2, r2, lsl #0x10
    add r2, r3, r2, asr #16
    add r3, r7, #1
    mov r7, r3, lsl #1
    ldr r3, [pc, #0x984]
    ldr r11, [r0, #0xc]
    ldrsh r3, [r3, r7]
    add r7, sb, #0x100
    mov r2, r2, lsl #0x10
    add r3, r11, r3
    mov r3, r3, lsl #0x10
    mov r11, r3, asr #0x10
    ldrsh r3, [r7, #0x44]
    mov r2, r2, asr #0x10
    cmp r2, #0x100
    sub r3, r11, r3
    mov r3, r3, lsl #0x10
    mov r11, r3, asr #0x10
    ldr r3, [r10, #0x354]
    mvn r7, #0x3f
    movgt r2, r5
    cmp r11, r7
    movlt r11, r4
    cmp r3, r1
    blo Laff3c
    mov r1, r2, lsl #0x10
    mov r2, r11, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Laff3c
Lafe48:
    ldr r0, [r0, #0x10]
    ldr r1, [sp, #0x38]
    mov r2, r4
    bl func_ov003_02052100
    b Laff3c
Lafe5c:
    sub r1, r1, #5
    mov r1, r1, lsl #0x10
    mov r7, r1, lsr #0x10
    cmp r7, #3
    bhs Laff2c
    mov r1, #3
    mul r3, r7, r1
    add r11, r3, #1
    add r1, r10, #0xae00
    ldrh r2, [r1, #4]
    mov r12, r11, lsl #2
    ldr r11, [pc, #0x8d4]
    rsb r2, r2, #0x100
    mov r2, r2, lsl #0x10
    ldrsh r11, [r11, r12]
    ldr r1, [r0, #8]
    mov r2, r2, asr #0x10
    add r1, r1, r11
    mov r1, r1, lsl #0x10
    add r1, r2, r1, asr #16
    add r2, r3, #0xa
    mov r2, r2, lsl #1
    add r2, r2, #1
    mov r3, r2, lsl #1
    ldr r2, [pc, #0x8a0]
    ldr r11, [r0, #0xc]
    ldrsh r2, [r2, r3]
    add r3, sb, #0x100
    mov r1, r1, lsl #0x10
    add r2, r11, r2
    mov r2, r2, lsl #0x10
    mov r11, r2, asr #0x10
    ldrsh r2, [r3, #0x44]
    mov r1, r1, asr #0x10
    cmp r1, #0x100
    sub r2, r11, r2
    mov r2, r2, lsl #0x10
    mov r11, r2, asr #0x10
    ldr r2, [r10, #0x354]
    mvn r3, #0x3f
    movgt r1, r5
    cmp r11, r3
    movlt r11, r4
    cmp r2, r7
    blo Laff3c
    mov r1, r1, lsl #0x10
    mov r2, r11, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Laff3c
Laff2c:
    ldr r0, [r0, #0x10]
    ldr r1, [sp, #0x38]
    mov r2, r4
    bl func_ov003_02052100
Laff3c:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x32
    blo Lafbcc
    b Laff90
Laff54:
    mov r6, #0x28
    mov r5, #0
    mov r4, #0xc0
    mov r7, #0x1c
Laff64:
    mla r0, r6, r7, r10
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x32
    blo Laff64
Laff90:
    ldrh r0, [sb, #0xf4]
    cmp r0, #0
    bne Lb035c
    ldr r0, [pc, #0x7c0]
    mov r7, #0x32
    ldrsh r0, [r0, #0x48]
    mov r6, #0x100
    mov r5, #0xc0
    str r0, [sp, #8]
    mov r4, #0
Laffb8:
    add r0, r10, #0x300
    ldrh r2, [r0, #0x52]
    sub r0, r7, #0x32
    mov r1, r0, lsl #0x10
    ldr r0, [pc, #0x790]
    cmp r2, #3
    add r3, r10, r0
    mov r0, #0x1c
    mla r11, r7, r0, r3
    mov r12, r1, lsr #0x10
    bne Lb0178
    cmp r7, #0x37
    bhs Lb00ac
    ldr r0, [r10, #0x354]
    cmp r0, r12
    blo Lb0098
    add r0, sb, r12, lsl #1
    ldrsh r2, [r0, #0xba]
    ldrsh lr, [r0, #0xc4]
    ldr r0, [sp, #8]
    mov r1, #0x4e
    smlabb r1, r2, r1, r0
    mov r0, #0x14
    ldr r3, [r11, #8]
    smlabb r0, lr, r0, r1
    add r0, r3, r0
    sub r0, r0, #0xc
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    mov r0, r12, lsl #1
    add r0, r0, #0x25
    mov r2, r0, lsl #1
    ldr r0, [pc, #0x724]
    ldr r3, [r11, #0xc]
    ldrsh r2, [r0, r2]
    add r0, sb, #0x100
    ldrsh r0, [r0, #0x44]
    add r2, r3, r2
    sub r2, r2, #0xa
    mov r2, r2, lsl #0x10
    mov r2, r2, asr #0x10
    sub r0, r2, r0
    mov r0, r0, lsl #0x10
    mov r2, r0, asr #0x10
    cmp r1, #0x100
    movgt r1, r6
    mvn r0, #0x3f
    cmp r2, r0
    movlt r2, r5
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r11, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lb0344
Lb0098:
    ldr r0, [r11, #0x10]
    mov r1, r4
    mov r2, r5
    bl func_ov003_02052100
    b Lb0344
Lb00ac:
    sub r0, r12, #5
    mov r0, r0, lsl #0x10
    ldr r1, [r10, #0x354]
    mov r12, r0, lsr #0x10
    cmp r1, r12
    blo Lb0164
    add r0, sb, r12, lsl #1
    ldrsh r2, [r0, #0xce]
    ldrsh lr, [r0, #0xb0]
    ldr r0, [sp, #8]
    mov r1, #0x14
    smlabb r1, r2, r1, r0
    mov r0, #0x4e
    smlabb r0, lr, r0, r1
    mov r1, r12, lsl #1
    add r1, r1, #0x25
    mov r2, r1, lsl #1
    ldr r1, [pc, #0x66c]
    ldr r3, [r11, #8]
    ldrsh r1, [r1, r2]
    add r0, r3, r0
    ldr r3, [r11, #0xc]
    add r2, sb, #0x100
    add r1, r3, r1
    add r1, r1, #0x25
    mov r1, r1, lsl #0x10
    mov r3, r1, asr #0x10
    ldrsh r1, [r2, #0x44]
    sub r0, r0, #0xc
    mov r0, r0, lsl #0x10
    sub r1, r3, r1
    mov r1, r1, lsl #0x10
    mov r0, r0, asr #0x10
    cmp r0, #0x100
    mvn r2, #0x3f
    mov r3, r1, asr #0x10
    movgt r0, r6
    mov r1, r0, lsl #0x10
    cmp r3, r2
    movlt r3, r5
    mov r2, r3, lsl #0x10
    ldr r0, [r11, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lb0344
Lb0164:
    ldr r0, [r11, #0x10]
    mov r1, r4
    mov r2, r5
    bl func_ov003_02052100
    b Lb0344
Lb0178:
    cmp r7, #0x37
    bhs Lb025c
    cmp r12, #3
    bhs Lb0248
    mov r0, #3
    mul r0, r12, r0
    add r0, r0, #1
    mov r3, r0, lsl #1
    add r0, r10, #0xae00
    ldrh r0, [r0, #4]
    mov lr, r3, lsl #1
    ldr r1, [r11, #8]
    rsb r0, r0, #0x100
    mov r0, r0, lsl #0x10
    mov r2, r0, asr #0x10
    ldr r0, [pc, #0x5a8]
    ldrsh r0, [r0, lr]
    add r0, r1, r0
    sub r0, r0, #0xc
    mov r0, r0, lsl #0x10
    add r1, r3, #1
    add r0, r2, r0, asr #16
    mov r2, r1, lsl #1
    ldr r1, [pc, #0x588]
    add r3, sb, #0x100
    ldrsh r1, [r1, r2]
    ldr r2, [r11, #0xc]
    ldrsh r3, [r3, #0x44]
    add r1, r2, r1
    sub r1, r1, #0xb
    mov r1, r1, lsl #0x10
    mov r2, r1, asr #0x10
    sub r2, r2, r3
    mov r0, r0, lsl #0x10
    mov r2, r2, lsl #0x10
    mov r0, r0, asr #0x10
    cmp r0, #0x100
    mvn r1, #0x3f
    mov r2, r2, asr #0x10
    movgt r0, r6
    cmp r2, r1
    ldr r1, [r10, #0x354]
    movlt r2, r5
    cmp r1, r12
    blo Lb0344
    mov r1, r0, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r11, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lb0344
Lb0248:
    ldr r0, [r11, #0x10]
    mov r1, r4
    mov r2, r5
    bl func_ov003_02052100
    b Lb0344
Lb025c:
    sub r0, r12, #5
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #3
    bhs Lb0334
    mov r0, #3
    mul r1, r2, r0
    add r0, r1, #1
    mov r3, r0, lsl #2
    ldr r0, [pc, #0x4dc]
    add r1, r1, #0xa
    ldrsh r12, [r0, r3]
    add r0, r10, #0xae00
    ldrh r3, [r0, #4]
    ldr r0, [r11, #8]
    mov r1, r1, lsl #1
    add r0, r0, r12
    rsb r3, r3, #0x100
    mov r3, r3, lsl #0x10
    sub r0, r0, #0xc
    mov r3, r3, asr #0x10
    mov r0, r0, lsl #0x10
    add r0, r3, r0, asr #16
    add r1, r1, #1
    mov r3, r1, lsl #1
    ldr r1, [pc, #0x49c]
    add r12, sb, #0x100
    ldrsh r1, [r1, r3]
    ldr r3, [r11, #0xc]
    mov r0, r0, lsl #0x10
    add r1, r3, r1
    sub r1, r1, #0xb
    mov r1, r1, lsl #0x10
    mov r3, r1, asr #0x10
    ldrsh r12, [r12, #0x44]
    mov r0, r0, asr #0x10
    cmp r0, #0x100
    sub r3, r3, r12
    mov r3, r3, lsl #0x10
    mvn r1, #0x3f
    mov r3, r3, asr #0x10
    movgt r0, r6
    cmp r3, r1
    ldr r1, [r10, #0x354]
    movlt r3, r5
    cmp r1, r2
    blo Lb0344
    mov r1, r0, lsl #0x10
    mov r2, r3, lsl #0x10
    ldr r0, [r11, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lb0344
Lb0334:
    ldr r0, [r11, #0x10]
    mov r1, r4
    mov r2, r5
    bl func_ov003_02052100
Lb0344:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x3c
    blo Laffb8
    b Lb0398
Lb035c:
    mov r6, #0x32
    mov r5, #0
    mov r4, #0xc0
    mov r7, #0x1c
Lb036c:
    mla r0, r6, r7, r10
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x3c
    blo Lb036c
Lb0398:
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #0
    beq Lb03c0
    cmp r0, #1
    beq Lb03c0
    cmp r0, #2
    beq Lb03c0
    cmp r0, #4
    bne Lb0524
Lb03c0:
    add r0, sb, #0x100
    ldrh r0, [r0, #0x1e]
    cmp r0, #0
    beq Lb0524
    add r0, sp, #0x44
    bl func_02006d24
    ldrh r0, [sb, #0xf4]
    cmp r0, #0
    bne Lb04e8
    mov r0, #0xc0
    ldr r1, [pc, #0x370]
    str r0, [sp, #0x1c]
    add r0, sb, #0x100
    ldr r5, [pc, #0x36c]
    mov r7, #0x64
    str r0, [sp, #0x34]
    add r6, r10, r1
    add r4, r10, #0xae00
    mvn r11, #0x3f
Lb040c:
    ldrh r2, [r4, #4]
    mov r0, #0x1c
    mla r1, r7, r0, r6
    sub r0, r7, #0x64
    rsb r2, r2, #0
    mov r0, r0, lsl #0x10
    mov r2, r2, lsl #0x10
    cmp r7, #0x1b
    mov r3, r0, lsr #0x10
    mov r0, r2, asr #0x10
    beq Lb0440
    cmp r7, #0x21
    bne Lb0464
Lb0440:
    mov r2, r3, lsl #1
    mov r3, r2, lsl #1
    ldrsh r3, [r5, r3]
    add r3, r3, #8
    mov r3, r3, lsl #0x10
    add r0, r0, r3, asr #16
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    b Lb0484
Lb0464:
    mov r2, r3, lsl #1
    mov r3, r2, lsl #1
    ldrsh r3, [r5, r3]
    add r3, r3, #5
    mov r3, r3, lsl #0x10
    add r0, r0, r3, asr #16
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
Lb0484:
    add r2, r2, #1
    mov r2, r2, lsl #1
    ldrsh r12, [r5, r2]
    ldr r2, [sp, #0x34]
    ldrsh r3, [r2, #0x44]
    add r2, r12, #7
    mov r2, r2, lsl #0x10
    mov r2, r2, asr #0x10
    sub r2, r2, r3
    mov r2, r2, lsl #0x10
    mov r3, r2, asr #0x10
    cmp r3, r11
    ldrlt r3, [sp, #0x1c]
    mov r2, r0, lsl #0x10
    ldr r0, [r1, #0x10]
    mov r3, r3, lsl #0x10
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x70
    blo Lb040c
    b Lb0524
Lb04e8:
    mov r6, #0x64
    mov r5, #0
    mov r4, #0xc0
    mov r7, #0x1c
Lb04f8:
    mla r0, r6, r7, r10
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x70
    blo Lb04f8
Lb0524:
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #0
    beq Lb054c
    cmp r0, #1
    beq Lb054c
    cmp r0, #2
    beq Lb054c
    cmp r0, #4
    bne Lb0770
Lb054c:
    add r0, sb, #0x100
    ldrh r0, [r0, #0x1e]
    cmp r0, #0
    beq Lb08bc
    mov r0, #0xc0
    mov r11, #0x70
    mov r7, #0
    mov r6, #1
    mov r5, #2
    mov r4, #3
    str r0, [sp, #0x20]
Lb0578:
    ldr r0, [pc, #0x1e0]
    ldrh r1, [sb, #0xf4]
    add r2, r10, r0
    mov r0, #0x1c
    mla r0, r11, r0, r2
    cmp r1, #0
    bne Lb0724
    add r1, r10, #0x300
    ldrh r2, [r1, #0x52]
    sub r1, r11, #0x70
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r2, #1
    beq Lb05c4
    cmp r2, #4
    bne Lb05f8
    ldr r3, [r10, #0x354]
    cmp r3, #0
    bne Lb05f8
Lb05c4:
    add r1, r10, r1, lsl #1
    add r1, r1, #0x200
    ldrh r1, [r1, #0xbc]
    mov r8, r1
    cmp r1, #3
    moveq r8, r7
    cmp r1, #2
    moveq r8, r6
    cmp r1, #0
    moveq r8, r5
    cmp r1, #1
    moveq r8, r4
    b Lb06ac
Lb05f8:
    cmp r2, #0
    beq Lb0614
    cmp r2, #4
    bne Lb066c
    ldr r3, [r10, #0x354]
    cmp r3, #0
    beq Lb066c
Lb0614:
    add r2, r10, #0x200
    ldrh r2, [r2, #0x9c]
    cmp r2, #1
    bne Lb0648
    cmp r1, #0
    moveq r8, r5
    cmp r1, #1
    moveq r8, r4
    cmp r1, #2
    moveq r8, r7
    cmp r1, #3
    moveq r8, r6
    b Lb06ac
Lb0648:
    cmp r1, #0
    moveq r8, r7
    cmp r1, #1
    moveq r8, r6
    cmp r1, #2
    moveq r8, r5
    cmp r1, #3
    moveq r8, r4
    b Lb06ac
Lb066c:
    cmp r2, #2
    bne Lb06ac
    add r2, r10, #0x200
    ldrh r2, [r2, #0xbc]
    cmp r2, #0
    bne Lb06a8
    cmp r1, #0
    moveq r8, r5
    cmp r1, #1
    moveq r8, r4
    cmp r1, #2
    moveq r8, r7
    cmp r1, #3
    moveq r8, r6
    b Lb06ac
Lb06a8:
    mov r8, r1
Lb06ac:
    add r1, r10, #0xae00
    mov r2, r8, lsl #1
    ldrh r1, [r1, #4]
    mov r12, r2, lsl #1
    ldr r3, [pc, #0xa8]
    rsb r1, r1, #0
    ldrsh r3, [r3, r12]
    mov r1, r1, lsl #0x10
    add r2, r2, #1
    add r1, r3, r1, asr #16
    mov r3, r2, lsl #1
    ldr r2, [pc, #0x8c]
    mov r1, r1, lsl #0x10
    ldrsh r2, [r2, r3]
    add r3, sb, #0x100
    ldrsh r12, [r3, #0x44]
    mov r1, r1, asr #0x10
    mov r1, r1, lsl #0x10
    sub r2, r2, r12
    mov r2, r2, lsl #0x10
    mvn r3, #0x3f
    mov r2, r2, asr #0x10
    cmp r2, r3
    ldrlt r2, [sp, #0x20]
    ldr r0, [r0, #0x10]
    mov r2, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lb0734
Lb0724:
    ldr r0, [r0, #0x10]
    ldr r2, [sp, #0x20]
    mov r1, r7
    bl func_ov003_02052100
Lb0734:
    add r0, r11, #1
    mov r0, r0, lsl #0x10
    mov r11, r0, lsr #0x10
    cmp r11, #0x74
    blo Lb0578
    b Lb08bc
    dcd data_ov003_020eb720
    dcd 0x0000b8dc
    dcd 0x0000ae04
    dcd 0x0000fffd
    dcd data_ov003_020dfaf0
    dcd 0x00009fe8
    dcd data_ov003_020dfb20
    dcd data_ov003_020dfac0
    dcd data_ov003_020dfaa0
Lb0770:
    cmp r0, #3
    bne Lb08bc
    add r0, sb, #0x100
    ldrh r0, [r0, #0x1e]
    cmp r0, #0
    beq Lb08bc
    mov r0, #5
    str r0, [sp, #0x24]
    mov r0, #0
    mov r7, #0x70
    mov r6, #6
    mov r5, #7
    mov r11, #4
    mov r4, #0xc0
    str r0, [sp, #0x28]
Lb07ac:
    ldr r0, [pc, #-0x54]
    add r1, r10, r0
    mov r0, #0x1c
    mla r0, r7, r0, r1
    ldrh r1, [sb, #0xf4]
    cmp r1, #0
    bne Lb0898
    add r1, r10, #0x200
    ldrh r2, [r1, #0xbc]
    sub r1, r7, #0x6c
    mov r1, r1, lsl #0x10
    cmp r2, #0
    mov r1, r1, lsr #0x10
    bne Lb0808
    cmp r1, #4
    moveq r8, r6
    cmp r1, #5
    moveq r8, r5
    cmp r1, #6
    moveq r8, r11
    cmp r1, #7
    ldreq r8, [sp, #0x24]
    b Lb080c
Lb0808:
    mov r8, r1
Lb080c:
    add r1, r10, #0xae00
    ldrh r3, [r1, #4]
    mov r2, r8, lsl #1
    mov r12, r2, lsl #1
    ldr r1, [pc, #-0xb8]
    rsb r3, r3, #0
    ldrsh r1, [r1, r12]
    mov r3, r3, lsl #0x10
    mov r3, r3, asr #0x10
    add r1, r1, #0x40
    mov r1, r1, lsl #0x10
    add r1, r3, r1, asr #16
    add r2, r2, #1
    mov r3, r2, lsl #1
    ldr r2, [pc, #-0xe0]
    mov r1, r1, lsl #0x10
    ldrsh r2, [r2, r3]
    add r3, sb, #0x100
    ldrsh r12, [r3, #0x44]
    mov r1, r1, asr #0x10
    sub r1, r1, #5
    sub r2, r2, r12
    mov r2, r2, lsl #0x10
    mov r1, r1, lsl #0x10
    mvn r3, #0x3f
    mov r2, r2, asr #0x10
    cmp r2, r3
    movlt r2, r4
    sub r2, r2, #0xc
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lb08a8
Lb0898:
    ldr r0, [r0, #0x10]
    ldr r1, [sp, #0x28]
    mov r2, r4
    bl func_ov003_02052100
Lb08a8:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x74
    blo Lb07ac
Lb08bc:
    add r0, sb, #0x100
    ldrh r0, [r0, #0x1e]
    cmp r0, #0
    beq Lb09f8
    mov r0, #2
    mov r8, #0x76
    str r0, [sp, #0x2c]
    mov r5, #0
    mov r6, #6
    mov r7, #4
    mov r4, #0xc0
Lb08e8:
    ldr r0, [pc, #-0x190]
    ldrh r1, [sb, #0xf4]
    add r2, r10, r0
    mov r0, #0x1c
    mla r0, r8, r0, r2
    cmp r1, #0
    bne Lb09d4
    add r1, r10, #0x300
    ldrh r1, [r1, #0x52]
    cmp r1, #3
    bne Lb092c
    add r1, sb, #0x100
    ldrh r1, [r1, #0x28]
    cmp r1, #1
    moveq r1, r7
    movne r1, r6
    b Lb0940
Lb092c:
    add r1, sb, #0x100
    ldrh r1, [r1, #0x28]
    cmp r1, #1
    moveq r1, r5
    ldrne r1, [sp, #0x2c]
Lb0940:
    add r2, r10, #0xae00
    ldrh r2, [r2, #4]
    mov r3, r1, lsl #1
    add r1, r3, #1
    mov r11, r3, lsl #1
    ldr r3, [pc, #-0x1f0]
    rsb r2, r2, #0
    mov r2, r2, lsl #0x10
    ldrsh r3, [r3, r11]
    ldr r12, [r0, #8]
    mov r11, r2, asr #0x10
    add r3, r12, r3
    mov r3, r3, lsl #0x10
    add r3, r11, r3, asr #16
    ldr r2, [pc, #-0x214]
    mov r1, r1, lsl #1
    ldrsh r2, [r2, r1]
    add r1, sb, #0x100
    mov r3, r3, lsl #0x10
    sub r2, r2, #0xb
    mov r2, r2, lsl #0x10
    mov r11, r2, asr #0x10
    ldrsh r1, [r1, #0x44]
    mvn r2, #0x3f
    mov r3, r3, asr #0x10
    sub r1, r11, r1
    mov r1, r1, lsl #0x10
    mov r11, r1, asr #0x10
    cmp r11, r2
    movlt r11, r4
    mov r1, r3, lsl #0x10
    mov r2, r11, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lb09e4
Lb09d4:
    ldr r0, [r0, #0x10]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
Lb09e4:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x78
    blo Lb08e8
Lb09f8:
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne Lb0b20
    add r0, sb, #0x100
    ldrh r0, [r0, #0x1e]
    cmp r0, #0
    beq Lb0b20
    ldr r5, [pc, #0x6fc]
    mov r8, #0x24
    mov r6, #0
    mov r7, #1
    mov r4, #0xc0
Lb0a2c:
    ldr r0, [pc, #-0x2d4]
    ldrh r1, [sb, #0xf4]
    add r2, r10, r0
    mov r0, #0x1c
    mla r0, r8, r0, r2
    cmp r1, #0
    bne Lb0afc
    add r1, sb, #0x100
    ldrh r2, [r1, #0x38]
    cmp r2, #0
    bne Lb0afc
    ldrh r1, [r1, #0x28]
    cmp r1, #1
    moveq r1, r7
    movne r1, r6
    mov r1, r1, lsl #0x10
    mov r3, r1, lsr #0xf
    add r1, r3, #1
    mov r2, r1, lsl #1
    add r1, r10, #0xae00
    mov r11, r3, lsl #1
    ldrh r12, [r1, #4]
    ldrsh r2, [r5, r2]
    ldrsh r11, [r5, r11]
    rsb r12, r12, #0x100
    add r1, r2, #1
    mov r2, r1, lsl #0x10
    mov r1, r12, lsl #0x10
    ldr r12, [r0, #8]
    add r3, sb, #0x100
    add r11, r12, r11
    sub r11, r11, #0x3a
    mov r1, r1, asr #0x10
    mov r11, r11, lsl #0x10
    add r1, r1, r11, asr #16
    ldrsh r11, [r3, #0x44]
    mov r2, r2, asr #0x10
    mov r1, r1, lsl #0x10
    sub r2, r2, r11
    mov r2, r2, lsl #0x10
    mov r1, r1, asr #0x10
    mov r1, r1, lsl #0x10
    mvn r3, #0x3f
    mov r2, r2, asr #0x10
    cmp r2, r3
    movlt r2, r4
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lb0b0c
Lb0afc:
    ldr r0, [r0, #0x10]
    mov r1, r6
    mov r2, r4
    bl func_ov003_02052100
Lb0b0c:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x26
    blo Lb0a2c
Lb0b20:
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #3
    beq Lb0c48
    cmp r0, #4
    bne Lb0c48
    add r0, r10, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #1
    moveq r1, #0
    moveq r0, #1
    streqh r1, [sp, #0x3c]
    streqh r0, [sp, #0x3e]
    movne r1, #1
    movne r0, #0
    strneh r0, [sp, #0x3e]
    strneh r1, [sp, #0x3c]
    add r0, sb, #0x100
    ldrh r0, [r0, #0x1e]
    cmp r0, #0
    beq Lb0c48
    ldr r0, [pc, #-0x41c]
    ldr r11, [pc, #0x59c]
    mov r8, #0x74
    mov r6, #0xc0
    mov r5, #0
    add r4, r10, #0xae00
    add r7, r10, r0
Lb0b90:
    mov r0, #0x1c
    ldrh r2, [sb, #0xf4]
    mla r1, r8, r0, r7
    cmp r2, #0
    bne Lb0c24
    sub r0, r8, #0x74
    mov r0, r0, lsl #0x10
    mov r12, r0, lsr #0xf
    add r0, sp, #0x3c
    ldrh r2, [r0, r12]
    ldrh r0, [r4, #4]
    mov r12, r12, lsl #1
    mov r2, r2, lsl #1
    rsb r0, r0, #0x100
    ldrsh r12, [r11, r12]
    mov r0, r0, lsl #0x10
    add r2, r2, #1
    add r0, r12, r0, asr #16
    mov r12, r2, lsl #1
    mov r2, r0, lsl #0x10
    mov r2, r2, asr #0x10
    add r3, sb, #0x100
    ldrsh r0, [r11, r12]
    ldrsh r12, [r3, #0x44]
    mvn r3, #0x3f
    mov r2, r2, lsl #0x10
    sub r0, r0, r12
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    cmp r0, r3
    movlt r0, r6
    mov r3, r0, lsl #0x10
    ldr r0, [r1, #0x10]
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    b Lb0c34
Lb0c24:
    ldr r0, [r1, #0x10]
    mov r1, r5
    mov r2, r6
    bl func_ov003_02052100
Lb0c34:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x76
    blo Lb0b90
Lb0c48:
    add r0, sb, #0x100
    ldrh r0, [r0, #0x1e]
    cmp r0, #0
    beq Lb0e20
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne Lb0e20
    ldr r1, [pc, #0x4ac]
    ldr r11, [pc, #-0x514]
    ldrsh r0, [r1]
    ldrsh r1, [r1, #2]
    mov r7, #0x46
    str r0, [sp, #0x10]
    add r8, r0, #0x22
    sub r0, r1, #4
    mov r0, r0, lsl #0x10
    mov r6, r0, asr #0x10
    mov r5, #0xc0
    mov r4, #0
Lb0c98:
    add r2, r10, r11
    mov r0, #0x1c
    ldrh r1, [sb, #0xf4]
    mla r12, r7, r0, r2
    cmp r1, #0
    bne Lb0d20
    add r0, r10, #0xae00
    ldrh r2, [r0, #4]
    add r0, sb, #0x100
    ldr r1, [r12]
    rsb r2, r2, #0x100
    mov r3, r2, lsl #0x10
    ldrsh r0, [r0, #0x44]
    ldr r2, [r12, #8]
    add r1, r8, r1
    add r1, r2, r1
    sub r0, r6, r0
    mov r0, r0, lsl #0x10
    mov r2, r0, asr #0x10
    mvn r0, #0x3f
    cmp r2, r0
    movlt r2, r5
    mov r2, r2, lsl #0x10
    mov r3, r3, asr #0x10
    mov r1, r1, lsl #0x10
    add r1, r3, r1, asr #16
    mov r1, r1, lsl #0x10
    mov r0, r1, asr #0x10
    mov r1, r0, lsl #0x10
    ldr r0, [r12, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lb0d30
Lb0d20:
    ldr r0, [r12, #0x10]
    mov r1, r4
    mov r2, r5
    bl func_ov003_02052100
Lb0d30:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x4a
    blo Lb0c98
    ldr r0, [sp, #0x10]
    ldr r1, [pc, #0x3cc]
    add r8, r0, #0x22
    ldrsh r0, [r1, #6]
    mov r7, #0x4a
    mov r4, #0xc0
    sub r0, r0, #4
    mov r0, r0, lsl #0x10
    mov r5, r0, asr #0x10
    mov r0, #0
    str r0, [sp, #0x30]
    ldr r0, [pc, #-0x618]
    add r11, r10, #0xae00
    add r6, r10, r0
Lb0d7c:
    mov r0, #0x1c
    ldrh r1, [sb, #0xf4]
    mla r12, r7, r0, r6
    cmp r1, #0
    bne Lb0dfc
    ldrh r2, [r11, #4]
    add r0, sb, #0x100
    ldr r1, [r12]
    rsb r2, r2, #0x100
    mov r3, r2, lsl #0x10
    ldrsh r0, [r0, #0x44]
    ldr r2, [r12, #8]
    add r1, r8, r1
    add r1, r2, r1
    sub r0, r5, r0
    mov r0, r0, lsl #0x10
    mov r2, r0, asr #0x10
    mvn r0, #0x3f
    cmp r2, r0
    movlt r2, r4
    mov r2, r2, lsl #0x10
    mov r3, r3, asr #0x10
    mov r1, r1, lsl #0x10
    add r1, r3, r1, asr #16
    mov r1, r1, lsl #0x10
    mov r0, r1, asr #0x10
    mov r1, r0, lsl #0x10
    ldr r0, [r12, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lb0e0c
Lb0dfc:
    ldr r0, [r12, #0x10]
    ldr r1, [sp, #0x30]
    mov r2, r4
    bl func_ov003_02052100
Lb0e0c:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x4e
    blo Lb0d7c
Lb0e20:
    add r4, sb, #0x100
    ldrh r0, [r4, #0x1e]
    cmp r0, #0
    beq Lb110c
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #3
    bne Lb0f04
    ldr r0, [pc, #-0x6e8]
    ldr r11, [pc, #0x2d4]
    mov r8, #0x50
    mov r6, #0xc0
    mov r5, #0
    add r7, r10, r0
Lb0e58:
    mov r0, #0x1c
    ldrh r1, [sb, #0xf4]
    mla r0, r8, r0, r7
    cmp r1, #0
    bne Lb0ee0
    ldrh r2, [r4, #0x20]
    ldr r3, [r0, #0xc]
    ldrsh r1, [r4, #0x44]
    mov r12, r2, lsl #1
    add r2, r12, #1
    mov r2, r2, lsl #1
    ldrsh r2, [r11, r2]
    mov r12, r12, lsl #1
    ldrsh r12, [r11, r12]
    add r2, r3, r2
    mov r2, r2, lsl #0x10
    mov r3, r2, asr #0x10
    ldr r2, [r0, #8]
    sub r1, r3, r1
    add r3, r2, r12
    mov r2, r1, lsl #0x10
    mov r1, r3, lsl #0x10
    mov r3, r2, asr #0x10
    mvn r2, #0x3f
    cmp r3, r2
    mov r1, r1, asr #0x10
    movlt r3, r6
    mov r1, r1, lsl #0x10
    mov r2, r3, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lb0ef0
Lb0ee0:
    ldr r0, [r0, #0x10]
    mov r1, r5
    mov r2, r6
    bl func_ov003_02052100
Lb0ef0:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x53
    blo Lb0e58
Lb0f04:
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #3
    bne Lb0fdc
    ldr r0, [pc, #-0x7bc]
    ldr r11, [pc, #0x200]
    mov r8, #0x53
    mov r6, #0xc0
    mov r5, #0
    add r4, sb, #0x100
    add r7, r10, r0
Lb0f30:
    mov r0, #0x1c
    ldrh r1, [sb, #0xf4]
    mla r0, r8, r0, r7
    cmp r1, #0
    bne Lb0fb8
    ldrh r2, [r4, #0x22]
    ldr r3, [r0, #0xc]
    ldrsh r1, [r4, #0x44]
    mov r12, r2, lsl #1
    add r2, r12, #1
    mov r2, r2, lsl #1
    ldrsh r2, [r11, r2]
    mov r12, r12, lsl #1
    ldrsh r12, [r11, r12]
    add r2, r3, r2
    mov r2, r2, lsl #0x10
    mov r3, r2, asr #0x10
    ldr r2, [r0, #8]
    sub r1, r3, r1
    add r3, r2, r12
    mov r2, r1, lsl #0x10
    mov r1, r3, lsl #0x10
    mov r3, r2, asr #0x10
    mvn r2, #0x3f
    cmp r3, r2
    mov r1, r1, asr #0x10
    movlt r3, r6
    mov r1, r1, lsl #0x10
    mov r2, r3, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lb0fc8
Lb0fb8:
    ldr r0, [r0, #0x10]
    mov r1, r5
    mov r2, r6
    bl func_ov003_02052100
Lb0fc8:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x56
    blo Lb0f30
Lb0fdc:
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne Lb110c
    mov r4, #0x53
    mov r7, #0xc0
    mov r6, #0
    add r5, r10, #0xae00
Lb0ffc:
    ldr r0, [pc, #-0x8a4]
    ldrh r1, [sb, #0xf4]
    add r2, r10, r0
    mov r0, #0x1c
    mla r3, r4, r0, r2
    cmp r1, #0
    bne Lb10e8
    add r8, sb, #0x100
    ldrh r0, [r8, #0x38]
    cmp r0, #0
    bne Lb10e8
    ldrh r1, [r8, #0x22]
    ldrh r2, [r5, #4]
    ldr r0, [r3, #0xc]
    mov r12, r1, lsl #1
    rsb r1, r2, #0x100
    mov r1, r1, lsl #0x10
    mov r2, r1, asr #0x10
    add r11, r12, #1
    ldr r1, [pc, #0xd4]
    mov r12, r12, lsl #1
    ldrsh r1, [r1, r12]
    mov r12, r11, lsl #1
    ldr r11, [pc, #0xc4]
    ldrsh r8, [r8, #0x44]
    ldrsh r11, [r11, r12]
    ldr r12, [r3, #8]
    add r11, r0, r11
    add r0, r12, r1
    sub r1, r11, #4
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    mov r0, r0, lsl #0x10
    sub r1, r1, r8
    add r0, r2, r0, asr #16
    mov r1, r1, lsl #0x10
    mov r2, r1, asr #0x10
    mvn r1, #0x3f
    cmp r2, r1
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    ldr r0, [r10, #0x354]
    movlt r2, r7
    cmp r0, #0
    bne Lb10cc
    cmp r4, #0x55
    bne Lb10cc
    ldr r0, [r3, #0x10]
    mov r1, r6
    mov r2, r7
    bl func_ov003_02052100
    b Lb10f8
Lb10cc:
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r3, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lb10f8
Lb10e8:
    ldr r0, [r3, #0x10]
    mov r1, r6
    mov r2, r7
    bl func_ov003_02052100
Lb10f8:
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r4, #0x56
    blo Lb0ffc
Lb110c:
    mov r0, #0
    add sp, sp, #0xa4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
    dcd data_ov003_020dfa50
    dcd data_ov003_020dfa58
    dcd data_ov003_020dfa88
}