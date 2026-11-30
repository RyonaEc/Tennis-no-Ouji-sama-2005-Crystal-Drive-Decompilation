#include "types.h"

extern u8 data_ov005_020c8204[];
extern u8 data_ov005_020c9740[];
extern u32 func_02006504();
extern u32 func_02026a04();
extern void func_ov005_0204c914(void);
extern u32 func_ov005_0204c9e8();
extern u32 func_ov005_0204e99c();
extern u32 func_ov005_0204f2ac();
extern u32 func_ov005_0204f2e0();
extern u32 func_ov005_0205544c();
extern u32 func_ov005_02069b54();
extern u32 func_ov005_0206a68c();
extern u32 func_ov005_0206c550();
asm void func_ov005_0206aeec(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    ldr r0, =data_ov005_020c9740
    add r1, sp, #0x1c
    ldr r5, [r0]
    mov r0, #0
    strh r0, [r1]
    strh r0, [r1, #2]
    add r3, r5, #0x4300
    ldrh r4, [r3, #0x32]
    mov r2, #1
    ldr r8, =0x0400000a
    strh r4, [r5, #0x32]
    ldr r4, =0x04000008
    strh r2, [r5, #0x36]
    ldrh r2, [r4]
    ldr r1, =0x0000774c
    ldr r6, =0x0400000e
    bic r2, r2, #3
    orr r2, r2, #2
    strh r2, [r4]
    ldrh r7, [r8]
    add r4, r5, r1
    add r2, r5, #0x6a00
    bic r1, r7, #3
    strh r1, [r8]
    ldrh r1, [r6]
    bic r1, r1, #3
    orr r1, r1, #3
    strh r1, [r6]
    strh r0, [r2, #0x64]
    ldrh r0, [r3, #0x46]
    cmp r0, #0
    bne L6af94
    add r0, r5, #0x7200
    ldrh r0, [r0, #0x7c]
    cmp r0, #0
    bne L6af94
    ldrh r0, [r4, #0x30]
    cmp r0, #0
    bne L6af94
    bl func_ov005_0206a68c
L6af94:
    add r0, r5, #0x4300
    add r1, r5, #0x7200
    ldrh r2, [r0, #0x46]
    ldrh r0, [r1, #0x7c]
    orrs r0, r2, r0
    bne L6b040
    mov r0, #6
    bl func_ov005_0204c9e8
    strh r0, [r5, #0xea]
    ldrh r0, [r5, #0xea]
    cmp r0, #0
    beq L6b040
    cmp r0, #1
    bne L6b030
    add r0, r5, #0x100
    ldrh r1, [r0, #0x22]
    cmp r1, #0
    bne L6b040
    ldrh r1, [r0, #0x1e]
    mov r2, #0x1200
    cmp r1, #0
    movne r1, #0
    strneh r1, [r0, #0x1e]
    moveq r1, #1
    streqh r1, [r0, #0x1e]
    mov r0, #0
    str r0, [sp, #0x20]
    ldr r0, [sp, #0x20]
    ldr r1, =0x0660c800
    bl func_02026a04
    bl func_ov005_0204c914
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    add r0, r5, #0x100
    mov r1, #4
    strh r1, [r0, #0x22]
    strh r1, [r0, #0x24]
    b L6b040
L6b030:
    cmp r0, #0xb
    addeq r0, r5, #0x100
    moveq r1, #4
    streqh r1, [r0, #0x24]
L6b040:
    add r0, r5, #0x4300
    add r2, r5, #0x100
    ldrh r0, [r0, #0x32]
    ldrh r1, [r5, #0xea]
    ldrh r2, [r2, #0x24]
    bl func_ov005_0204e99c
    ldr r0, =0x000001f9
    bl func_ov005_0205544c
    ldr r1, =0x04000048
    mov sb, #0
    ldrh r0, [r1]
    bic r0, r0, #0x3f
    orr r0, r0, #0x1b
    orr r0, r0, #0x20
    strh r0, [r1]
    ldr r8, =data_ov005_020c8204
    mov r11, sb
    str sb, [sp, #8]
    mov r7, #0xc0
    mov r6, #2
L6b090:
    ldr r0, =0x00004e58
    ldrh r1, [r4, #0x30]
    add r2, r5, r0
    mov r0, #0x1c
    mla r10, sb, r0, r2
    cmp r1, #0
    bne L6b0f4
    ldrh r1, [r4, #6]
    ldr r2, [r10, #8]
    ldr r0, [r10, #0xc]
    mov r1, r1, lsl #1
    add r3, r1, #1
    mov r1, r1, lsl #1
    ldrsh r1, [r8, r1]
    mov r3, r3, lsl #1
    ldrsh r3, [r8, r3]
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    add r0, r0, r3
    mov r2, r0, lsl #0x10
    ldr r0, [r10, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    b L6b104
L6b0f4:
    ldr r0, [r10, #0x10]
    mov r1, r11
    mov r2, r7
    bl func_ov005_0204f2e0
L6b104:
    ldrh r3, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    ldr r2, [sp, #8]
    mov r1, r6
    bl func_ov005_0204f2ac
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #8
    blo L6b090
    mov r0, #2
    str r0, [sp, #0xc]
    ldr r0, =0x00004e58
    mov sb, #0x20
    mov r7, #0
    mov r11, #0xc0
    mov r6, #0x1c
    add r8, r5, r0
L6b14c:
    ldrh r0, [r4, #0x30]
    mla r10, sb, r6, r8
    cmp r0, #0
    bne L6b190
    ldr r3, [r10]
    ldr r2, [r10, #8]
    ldr r1, [r10, #4]
    ldr r0, [r10, #0xc]
    add r2, r3, r2
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r10, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    b L6b1a0
L6b190:
    ldr r0, [r10, #0x10]
    mov r1, r7
    mov r2, r11
    bl func_ov005_0204f2e0
L6b1a0:
    ldrh r3, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    ldr r1, [sp, #0xc]
    mov r2, r7
    bl func_ov005_0204f2ac
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x22
    blo L6b14c
    mov r0, #2
    str r0, [sp, #0x10]
    ldr r0, =0x00004e58
    mov sb, #0x1e
    mov r7, #0
    mov r11, #0xc0
    mov r6, #0x1c
    add r8, r5, r0
L6b1e8:
    ldrh r0, [r4, #0x30]
    mla r10, sb, r6, r8
    cmp r0, #0
    bne L6b22c
    ldr r3, [r10]
    ldr r2, [r10, #8]
    ldr r1, [r10, #4]
    ldr r0, [r10, #0xc]
    add r2, r3, r2
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r10, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    b L6b23c
L6b22c:
    ldr r0, [r10, #0x10]
    mov r1, r7
    mov r2, r11
    bl func_ov005_0204f2e0
L6b23c:
    ldrh r3, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    ldr r1, [sp, #0x10]
    mov r2, r7
    bl func_ov005_0204f2ac
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x20
    blo L6b1e8
    add r0, r4, #0x200
    ldrh r3, [r0, #0x36]
    ldrh r1, [r4, #6]
    ldrh r0, [r0, #0x34]
    add r2, r3, #9
    add r1, r3, r1
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    mov r11, r1, lsr #0x10
    mov r10, r2, lsr #0x10
    mov r2, #0
L6b290:
    cmp r10, #0
    subne r1, r10, #1
    movne r1, r1, lsl #0x10
    movne r10, r1, lsr #0x10
    add r1, r2, #1
    mov r1, r1, lsl #0x10
    mov r2, r1, lsr #0x10
    cmp r2, #9
    blo L6b290
    cmp r0, #9
    movhi r0, #9
    add r0, r0, #0xa
    str r0, [sp, #4]
    cmp r0, #0xa
    mov r8, #0xa
    ble L6b3e4
    mov r0, #1
    mov r7, #0
    mov r6, #0xc0
    str r0, [sp, #0x14]
L6b2e0:
    add r0, r4, r10, lsl #1
    add r2, r0, #0x100
    ldrh r0, [r2, #0x70]
    sub r1, r8, #0xa
    mov r1, r1, lsl #0x10
    cmp r0, #7
    ldr r0, =0x00004e58
    mov r1, r1, lsr #0x10
    add r3, r5, r0
    mov r0, #0x1c
    mla sb, r8, r0, r3
    bhs L6b324
    ldr r0, [sb, #0x10]
    mov r1, r7
    mov r2, r6
    bl func_ov005_0204f2e0
    b L6b3c0
L6b324:
    ldrh r0, [r2, #0xb0]
    cmp r0, #1
    bne L6b3b0
    add r0, r4, r1, lsl #1
    mov r1, r1, lsl #1
    ldrh r0, [r0, #0x40]
    cmp r0, #0
    bne L6b3b0
    add r0, r1, #1
    mov r1, r0, lsl #1
    ldr r0, =data_ov005_020c8204
    ldrsh r2, [r0, r1]
    ldr r1, [sb, #8]
    ldr r0, [sb, #0x10]
    add r1, r1, #0xb0
    add r2, r2, #2
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    cmp r10, r11
    bne L6b398
    ldrh r3, [sb, #0x1a]
    ldr r0, [sb, #0x10]
    ldr r1, [sp, #0x14]
    mov r2, r7
    bl func_ov005_0204f2ac
    b L6b3c0
L6b398:
    ldrh r3, [sb, #0x1a]
    ldr r0, [sb, #0x10]
    mov r1, r7
    mov r2, r7
    bl func_ov005_0204f2ac
    b L6b3c0
L6b3b0:
    ldr r0, [sb, #0x10]
    mov r1, r7
    mov r2, r6
    bl func_ov005_0204f2e0
L6b3c0:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    add r1, r10, #1
    mov r8, r0, lsr #0x10
    ldr r0, [sp, #4]
    mov r1, r1, lsl #0x10
    cmp r8, r0
    mov r10, r1, lsr #0x10
    blt L6b2e0
L6b3e4:
    add r0, r4, #0x200
    ldrh r1, [r0, #0x36]
    ldrh r3, [r0, #0x34]
    mov r2, #0
    add r0, r1, #9
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
L6b400:
    cmp r8, #0
    subne r0, r8, #1
    movne r0, r0, lsl #0x10
    movne r8, r0, lsr #0x10
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #9
    blo L6b400
    cmp r3, #9
    movhi r3, #9
    add r0, r3, #0x14
    str r0, [sp]
    cmp r0, #0x14
    mov sb, #0x14
    ble L6b554
    mov r0, #1
    mov r7, #0
    mov r6, #0xc0
    str r0, [sp, #0x18]
L6b450:
    add r0, r4, r8, lsl #1
    add r2, r0, #0x100
    ldrh r0, [r2, #0x70]
    sub r1, sb, #0x14
    mov r1, r1, lsl #0x10
    cmp r0, #7
    ldr r0, =0x00004e58
    mov r1, r1, lsr #0x10
    add r3, r5, r0
    mov r0, #0x1c
    mla r10, sb, r0, r3
    bhs L6b494
    ldr r0, [r10, #0x10]
    mov r1, r7
    mov r2, r6
    bl func_ov005_0204f2e0
    b L6b530
L6b494:
    ldrh r0, [r2, #0xb0]
    cmp r0, #0
    bne L6b520
    add r0, r4, r1, lsl #1
    mov r1, r1, lsl #1
    ldrh r0, [r0, #0x40]
    cmp r0, #0
    bne L6b520
    add r0, r1, #1
    mov r1, r0, lsl #1
    ldr r0, =data_ov005_020c8204
    ldrsh r2, [r0, r1]
    ldr r1, [r10, #8]
    ldr r0, [r10, #0x10]
    add r1, r1, #0xd8
    add r2, r2, #2
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    cmp r8, r11
    bne L6b508
    ldrh r3, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    ldr r1, [sp, #0x18]
    mov r2, r7
    bl func_ov005_0204f2ac
    b L6b530
L6b508:
    ldrh r3, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    mov r1, r7
    mov r2, r7
    bl func_ov005_0204f2ac
    b L6b530
L6b520:
    ldr r0, [r10, #0x10]
    mov r1, r7
    mov r2, r6
    bl func_ov005_0204f2e0
L6b530:
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    add r1, r8, #1
    mov sb, r0, lsr #0x10
    ldr r0, [sp]
    mov r1, r1, lsl #0x10
    cmp sb, r0
    mov r8, r1, lsr #0x10
    blt L6b450
L6b554:
    mov r0, #0
    bl func_ov005_0206c550
    add r0, r5, #0x4300
    ldrh r1, [r0, #0x46]
    mov r3, #0
    cmp r1, #0xa
    movhi r1, #0
    strhih r1, [r0, #0xa6]
    movhi r1, #0x52
    strhih r1, [r0, #0x32]
    add r0, r5, #0x4300
    ldrh r0, [r0, #0x46]
    cmp r0, #0
    ldrne r0, =0x00004346
    addne r1, r5, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    add r0, r5, #0x7200
    ldrh r0, [r0, #0x7c]
    cmp r0, #0
    ldrne r0, =0x0000727c
    addne r1, r5, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r1, =0x00004478
L6b5c0:
    add r2, r5, r3, lsl #1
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
    blo L6b5c0
    add r0, r5, #0x7200
    ldrh r3, [r0, #0xa6]
    ldr r1, =0x55555556
    ldr r2, =0x00000003
    smull r0, r6, r1, r3
    add r6, r6, r3, lsr #31
    smull r0, r1, r2, r6
    sub r6, r3, r0
    cmp r6, #1
    bne L6b638
    ldr r0, =0x000072cc
    add r1, r5, r0
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r1]
    and r0, r0, #3
    strh r0, [r1]
L6b638:
    ldr r0, =0x000072a6
    add r1, r5, #0x7200
    add r2, r5, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1, #0xa8]
    ldr r2, =0x0000000a
    cmp r0, #2
    ldrhi r0, =0x000072a8
    addhi r1, r5, r0
    ldrhih r0, [r1]
    subhi r0, r0, #1
    strhih r0, [r1]
    add r0, r5, #0x7200
    ldrh r3, [r0, #0xa6]
    ldr r1, =0x66666667
    smull r0, r6, r1, r3
    mov r6, r6, asr #2
    mov r0, r3, lsr #0x1f
    add r6, r0, r6
    smull r0, r1, r2, r6
    sub r6, r3, r0
    cmp r6, #1
    bne L6b6d0
    ldr r0, =0x000072ce
    ldr r1, =0x55555556
    add r7, r5, r0
    ldrh r0, [r7]
    ldr r2, =0x00000003
    add r0, r0, #1
    strh r0, [r7]
    ldrh r3, [r7]
    smull r0, r6, r1, r3
    add r6, r6, r3, lsr #31
    smull r0, r1, r2, r6
    sub r6, r3, r0
    strh r6, [r7]
L6b6d0:
    add r0, r5, #0x7200
    ldrh r3, [r0, #0xa6]
    ldr r1, =0x55555556
    ldr r2, =0x00000003
    smull r0, r6, r1, r3
    add r6, r6, r3, lsr #31
    smull r0, r1, r2, r6
    sub r6, r3, r0
    cmp r6, #1
    ldreq r0, =0x000072d0
    ldr r2, =0x0000000a
    addeq r1, r5, r0
    ldreqh r0, [r1]
    addeq r0, r0, #1
    streqh r0, [r1]
    add r0, r5, #0x7200
    ldrh r3, [r0, #0xa6]
    ldr r1, =0x66666667
    smull r0, r6, r1, r3
    mov r6, r6, asr #2
    mov r0, r3, lsr #0x1f
    add r6, r0, r6
    smull r0, r1, r2, r6
    sub r6, r3, r0
    cmp r6, #1
    bne L6b76c
    ldr r0, =0x000072d2
    ldr r1, =0x55555556
    add r7, r5, r0
    ldrh r0, [r7]
    ldr r2, =0x00000003
    add r0, r0, #1
    strh r0, [r7]
    ldrh r3, [r7]
    smull r0, r6, r1, r3
    add r6, r6, r3, lsr #31
    smull r0, r1, r2, r6
    sub r6, r3, r0
    strh r6, [r7]
L6b76c:
    ldr r0, =0x00004482
    mov r3, #0
    add r2, r5, r0
    add r1, r5, #0x4400
L6b77c:
    ldrh r0, [r1, #0x82]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #3
    blo L6b77c
    ldr r0, =0x00004484
    mov r3, #0
    add r2, r5, r0
    add r1, r5, #0x4400
L6b7b4:
    ldrh r0, [r1, #0x84]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #3
    blo L6b7b4
    ldrh r0, [r4, #0x30]
    cmp r0, #0
    addne r1, r4, #0x30
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    bne L6b88c
    mov r2, #0
    mov r0, r2
    mov r1, r2
L6b804:
    add r7, r4, r2, lsl #1
    mov r8, r1
    add r6, r7, #0x40
L6b810:
    ldrh r3, [r7, #0x40]
    cmp r3, #0
    ldrneh r3, [r6]
    subne r3, r3, #1
    strneh r3, [r6]
    add r3, r8, #1
    mov r3, r3, lsl #0x10
    mov r8, r3, lsr #0x10
    cmp r8, #2
    blo L6b810
    add r7, r4, r2, lsl #1
    mov r8, r0
    add r6, r7, #0x10
L6b844:
    ldrh r3, [r7, #0x10]
    cmp r3, #0x1f
    bhs L6b864
    ldrh r3, [r7, #0x40]
    cmp r3, #0xa
    ldrloh r3, [r6]
    addlo r3, r3, #1
    strloh r3, [r6]
L6b864:
    add r3, r8, #1
    mov r3, r3, lsl #0x10
    mov r8, r3, lsr #0x10
    cmp r8, #4
    blo L6b844
    add r2, r2, #1
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    cmp r2, #0x10
    blo L6b804
L6b88c:
    ldr r1, =func_ov005_02069b54
    add r0, r5, #0x100
    str r1, [r5, #4]
    ldrh r0, [r0, #0x24]
    cmp r0, #0
    addne r1, r5, #0x124
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}