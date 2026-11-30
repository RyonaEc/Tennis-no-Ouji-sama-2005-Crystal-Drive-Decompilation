#include "types.h"

extern u8 data_ov005_020c9740[];
extern u32 func_02006504();
extern u32 func_02008544();
extern u32 func_0200eb4c();
extern u32 func_0200ec0c();
extern u32 func_0200f6cc();
extern u32 func_0200f730();
extern u32 func_0200ffa8();
extern u32 func_02026a04();
extern void func_ov005_0204c914(void);
extern u32 func_ov005_0204c9e8();
extern u32 func_ov005_0204dc7c();
extern u32 func_ov005_0204dcf0();
extern u32 func_ov005_0204e99c();
extern u32 func_ov005_0204f2ac();
extern u32 func_ov005_0204f2e0();
extern u32 func_ov005_02051698();
extern u32 func_ov005_0205544c();
extern u32 func_ov005_02057d38();
extern u32 func_ov005_02059984();
extern u32 func_ov005_0205ac90();
extern u8 func_ov005_0205b708[];
extern u32 func_ov005_0205cf04();
asm void func_ov005_0205dbd4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x5c
    ldr r0, [pc, #0xe80]
    add r1, sp, #4
    ldr sb, [r0]
    mov r0, #0
    strh r0, [r1]
    strh r0, [r1, #2]
    add r4, sb, #0x4300
    ldrh r3, [r4, #0x32]
    ldr r1, [pc, #0xe64]
    mov r2, #1
    strh r3, [sb, #0x32]
    strh r2, [sb, #0x36]
    ldr r5, [pc, #0xe58]
    ldr r7, [pc, #0xe58]
    ldrh r3, [r5]
    ldr r6, [pc, #0xe54]
    add r8, sb, r1
    bic r3, r3, #3
    orr r3, r3, #2
    strh r3, [r5]
    ldrh r5, [r7]
    add r3, sb, #0x6a00
    ldr r2, [pc, #0xe3c]
    bic r5, r5, #3
    strh r5, [r7]
    ldrh r5, [r6]
    add r7, sb, r2
    bic r1, r5, #3
    orr r1, r1, #3
    strh r1, [r6]
    strh r0, [r3, #0x64]
    ldrh r0, [r4, #0x46]
    cmp r0, #0
    bne L5dccc
    add r0, sb, #0x7200
    ldrh r0, [r0, #0x7c]
    cmp r0, #0
    bne L5dccc
    add r0, r8, #0x300
    ldrh r1, [r0, #0xe0]
    cmp r1, #0
    bne L5dccc
    ldrh r1, [r0, #0xd4]
    cmp r1, #0
    bne L5dccc
    ldrh r0, [r0, #0xf4]
    cmp r0, #0
    bne L5dccc
    add r0, r8, #0x200
    ldrh r0, [r0, #0x88]
    cmp r0, #0
    bne L5dccc
    ldrh r0, [r8, #2]
    cmp r0, #1
    beq L5dcc8
    cmp r0, #2
    beq L5dcc8
    cmp r0, #8
    bne L5dccc
L5dcc8:
    bl func_ov005_0205cf04
L5dccc:
    ldr r0, [pc, #0xda8]
    bl func_ov005_0205544c
    add r0, sb, #0x4300
    add r1, sb, #0x7200
    ldrh r2, [r0, #0x46]
    ldrh r0, [r1, #0x7c]
    orrs r0, r2, r0
    bne L5dfec
    mov r0, #6
    bl func_ov005_0204c9e8
    strh r0, [sb, #0xea]
    ldrh r2, [sb, #0xea]
    cmp r2, #0
    beq L5dfec
    cmp r2, #1
    bne L5dd70
    add r0, sb, #0x100
    ldrh r1, [r0, #0x22]
    cmp r1, #0
    bne L5dfec
    ldrh r1, [r0, #0x1e]
    mov r2, #0x1200
    cmp r1, #0
    movne r1, #0
    strneh r1, [r0, #0x1e]
    moveq r1, #1
    streqh r1, [r0, #0x1e]
    mov r0, #0
    str r0, [sp, #8]
    ldr r0, [sp, #8]
    ldr r1, [pc, #0xd34]
    bl func_02026a04
    bl func_ov005_0204c914
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    add r0, sb, #0x100
    mov r1, #4
    strh r1, [r0, #0x22]
    strh r1, [r0, #0x24]
    b L5dfec
L5dd70:
    cmp r2, #3
    bne L5ddd0
    ldrh r0, [r8, #2]
    cmp r0, #2
    bne L5dfec
    add r0, sb, #0x100
    ldrh r0, [r0, #0x22]
    cmp r0, #0
    bne L5dfec
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    add r1, sb, #0x100
    mov r3, #4
    strh r3, [r1, #0x22]
    mov r0, #0
    strh r0, [r8, #0x2e]
    mov r0, #0xa
    strh r0, [r8, #2]
    add r0, r8, #0x200
    mov r2, #0x40
    strh r2, [r0, #0x66]
    strh r3, [r1, #0x24]
    b L5dfec
L5ddd0:
    cmp r2, #4
    bne L5de54
    ldrh r0, [r8, #2]
    cmp r0, #2
    bne L5dfec
    add r0, sb, #0x100
    ldrh r0, [r0, #0x22]
    cmp r0, #0
    bne L5dfec
    ldrh r0, [sb, #0xf0]
    cmp r0, #0
    beq L5de44
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    add r1, sb, #0x100
    mov r3, #4
    strh r3, [r1, #0x22]
    mov r0, #1
    strh r0, [r8, #0x2e]
    mov r0, #6
    strh r0, [r8, #2]
    mov r0, #0xa
    strh r0, [r8, #2]
    add r0, r8, #0x200
    mov r2, #0x40
    strh r2, [r0, #0x66]
    strh r3, [r1, #0x24]
    b L5dfec
L5de44:
    mov r0, #1
    mov r1, #0xe
    bl func_02006504
    b L5dfec
L5de54:
    cmp r2, #5
    bne L5de90
    ldrh r0, [r8, #2]
    cmp r0, #8
    bne L5dfec
    add r0, r8, #0x200
    ldrh r1, [r0, #0x62]
    cmp r1, #0
    moveq r1, #1
    streqh r1, [r0, #0x62]
    streqh r1, [r0, #0x64]
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    b L5dfec
L5de90:
    cmp r2, #6
    bne L5df04
    ldrh r0, [r8, #2]
    cmp r0, #8
    bne L5dfec
    ldrh r2, [r8, #0x54]
    ldr r1, [pc, #0xbd4]
    add r3, sb, #0x100
    smull r0, r4, r1, r2
    mov r4, r4, asr #3
    mov r0, r2, lsr #0x1f
    add r4, r0, r4
    mov r2, r4, lsl #0x10
    ldrh r0, [r3, #0x34]
    ldrh r1, [r3, #0x36]
    mov r4, r2, lsr #0x10
    bl func_ov005_02057d38
    cmp r4, r0
    bhs L5def4
    add r0, r8, #0x200
    ldrh r1, [r0, #0x62]
    cmp r1, #0
    moveq r1, #2
    streqh r1, [r0, #0x62]
    streqh r1, [r0, #0x64]
L5def4:
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    b L5dfec
L5df04:
    cmp r2, #0xb
    addeq r0, sb, #0x100
    moveq r1, #4
    streqh r1, [r0, #0x24]
    cmp r2, #0xf
    bne L5df60
    mov r2, #0
    add r1, r8, #0x54
L5df24:
    ldrh r0, [r8, #0x54]
    cmp r0, #0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #8
    blo L5df24
    add r0, r8, #0x200
    mov r1, #1
    strh r1, [r0, #0x62]
    strh r1, [r0, #0x64]
    b L5dfec
L5df60:
    cmp r2, #0x10
    bne L5dfdc
    ldrh r2, [r8, #0x54]
    ldr r1, [pc, #0xb10]
    add r3, sb, #0x100
    smull r0, r4, r1, r2
    mov r4, r4, asr #3
    mov r0, r2, lsr #0x1f
    add r4, r0, r4
    mov r2, r4, lsl #0x10
    ldrh r0, [r3, #0x34]
    ldrh r1, [r3, #0x36]
    mov r4, r2, lsr #0x10
    bl func_ov005_02057d38
    cmp r4, r0
    bhs L5dfec
    mov r0, #0
    add r2, r8, #0x54
L5dfa8:
    ldrh r1, [r2]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #1
    mov r0, r0, lsr #0x10
    strh r1, [r2]
    cmp r0, #8
    blo L5dfa8
    add r0, r8, #0x200
    mov r1, #2
    strh r1, [r0, #0x62]
    strh r1, [r0, #0x64]
    b L5dfec
L5dfdc:
    add r0, r8, #0x200
    mov r1, #0
    strh r1, [r0, #0x62]
    strh r1, [r0, #0x64]
L5dfec:
    add r0, sb, #0x4300
    add r2, sb, #0x100
    ldrh r0, [r0, #0x32]
    ldrh r1, [sb, #0xea]
    ldrh r2, [r2, #0x24]
    bl func_ov005_0204e99c
    ldr r2, [pc, #0xa7c]
    add r0, r8, #0x300
    ldrh r1, [r2]
    bic r1, r1, #0x3f
    orr r1, r1, #0x1b
    orr r1, r1, #0x20
    strh r1, [r2]
    ldrh r1, [r0, #0xde]
    cmp r1, #0
    beq L5e054
    ldrh r2, [r0, #0xe0]
    cmp r2, #0
    beq L5e078
    ldrh r0, [r0, #0xe2]
    bl func_ov005_0205ac90
    cmp r0, #0
    addne r0, r8, #0x300
    movne r1, #0
    strneh r1, [r0, #0xe0]
    b L5e078
L5e054:
    ldrh r2, [r0, #0xe0]
    cmp r2, #0
    beq L5e078
    ldrh r0, [r0, #0xe2]
    bl func_ov005_0205ac90
    cmp r0, #0
    addne r0, r8, #0x300
    movne r1, #0
    strneh r1, [r0, #0xe0]
L5e078:
    ldr r0, [pc, #0xa0c]
    add r4, sb, r0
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
    bl func_ov005_0204f2e0
    mov r4, #1
    ldr r0, [pc, #0x9d0]
    add r6, sb, r0
    mov r5, #0x1c
L5e0c0:
    mul r1, r4, r5
    add r0, r6, r1
    ldr r10, [r6, r1]
    ldr r3, [r0, #8]
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    add r3, r10, r3
    add r2, r2, r1
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r4, #3
    blo L5e0c0
    ldr r0, [pc, #0x978]
    mov r4, #0x42
    add r6, sb, r0
    mov r5, #0x1c
L5e11c:
    mul r1, r4, r5
    add r0, r6, r1
    ldr r10, [r6, r1]
    ldr r3, [r0, #8]
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    add r3, r10, r3
    add r2, r2, r1
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r4, #0x44
    blo L5e11c
    add r0, r8, #0x300
    ldrh r0, [r0, #0x30]
    add r0, r8, r0, lsl #1
    add r0, r0, #0x300
    ldrh r0, [r0, #0x70]
    bl func_0200ffa8
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    mov r0, #6
    mul r10, r1, r0
    mov r5, #0x44
    mov r4, #0
    mov r11, #0xc0
    mov r0, #1
    str r0, [sp]
L5e1a4:
    add r0, r8, #0x300
    ldrh r2, [r0, #0xe2]
    ldr r0, [pc, #0x8d8]
    mov r1, #0x1c
    add r2, r8, r2, lsl #1
    add r0, sb, r0
    add r2, r2, #0x300
    ldrh r2, [r2, #0x58]
    mla r6, r5, r1, r0
    cmp r2, #8
    beq L5e204
    ldr r3, [r6]
    ldr r2, [r6, #8]
    ldr r1, [r6, #4]
    ldr r0, [r6, #0xc]
    add r2, r3, r2
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r6, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    b L5e214
L5e204:
    ldr r0, [r6, #0x10]
    mov r1, r4
    mov r2, r11
    bl func_ov005_0204f2e0
L5e214:
    ldrh r2, [r6, #0x1a]
    ldr r0, [r6, #0x10]
    ldr r1, [sp]
    add r2, r2, r10
    mov r3, r2, lsl #0x10
    mov r2, r4
    mov r3, r3, lsr #0x10
    bl func_ov005_0204f2ac
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x46
    blo L5e1a4
    ldrh r0, [r8, #2]
    cmp r0, #1
    bne L5e2f0
    ldr r0, [pc, #0x830]
    mov r5, #0x14
    add r4, sb, r0
    mov r6, #0x1c
L5e264:
    mul r0, r5, r6
    add r3, r4, r0
    ldr r1, [r4, r0]
    ldr r0, [r3, #4]
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r3, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x16
    blo L5e264
    ldr r0, [pc, #0x7e4]
    mov r5, #0x1e
    add r4, sb, r0
    mov r6, #0x1c
L5e2b0:
    mul r0, r5, r6
    add r3, r4, r0
    ldr r1, [r4, r0]
    ldr r0, [r3, #4]
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r3, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x20
    blo L5e2b0
    b L5e368
L5e2f0:
    mov r6, #0x14
    mov r5, #0
    mov r10, #0xc0
    mov r4, #0x1c
L5e300:
    mla r0, r6, r4, sb
    add r0, r0, #0x4000
    ldr r0, [r0, #0xe68]
    mov r1, r5
    mov r2, r10
    bl func_ov005_0204f2e0
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x16
    blo L5e300
    mov r6, #0x1e
    mov r5, #0
    mov r10, #0xc0
    mov r4, #0x1c
L5e33c:
    mla r0, r6, r4, sb
    add r0, r0, #0x4000
    ldr r0, [r0, #0xe68]
    mov r1, r5
    mov r2, r10
    bl func_ov005_0204f2e0
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x20
    blo L5e33c
L5e368:
    ldr r0, [pc, #0x71c]
    mov r5, #0x21
    mov r10, #0xc
    add r4, sb, r0
    mov r11, #0
L5e37c:
    mov r0, #0x1c
    mul r0, r5, r0
    add r6, r4, r0
    ldr r3, [r4, r0]
    ldr r2, [r6, #8]
    ldr r1, [r6, #4]
    ldr r0, [r6, #0xc]
    add r2, r3, r2
    add r2, r2, #8
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r6, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    ldrh r3, [r6, #0x1a]
    ldr r0, [r6, #0x10]
    mov r1, r10
    mov r2, r11
    bl func_ov005_0204f2ac
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x23
    blo L5e37c
    mov r0, #0
    bl func_ov005_02059984
    ldrh r0, [r8, #2]
    cmp r0, #0xc
    addls pc, pc, r0, lsl #2
    b L5e858
    b L5e858
    b L5e430
    b L5e46c
    b L5e72c
    b L5e480
    b L5e4d0
    b L5e6a0
    b L5e534
    b L5e618
    b L5e624
    b L5e6dc
    b L5e844
    b L5e858
L5e430:
    mov r3, #0
    strh r3, [r8, #0x2c]
    mov r2, #0x10
L5e43c:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r8, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x42]
    cmp r3, #8
    blo L5e43c
    mov r0, #0
    strh r0, [r8, #0x54]
    strh r0, [sb, #0xf0]
    strh r0, [sb, #0xf4]
    b L5e858
L5e46c:
    mov r0, #0
    strh r0, [r8, #0x2c]
    mov r0, #2
    strh r0, [sb, #0xf4]
    b L5e858
L5e480:
    ldrh r0, [r8, #0x2c]
    cmp r0, #0x10
    bhs L5e4a8
    mov r0, #0x59
    bl func_ov005_0204dc7c
    add r1, r8, #0x2c
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b L5e858
L5e4a8:
    mov r0, #2
    strh r0, [sb, #0xf4]
    add r0, sb, #0x4300
    ldrh r0, [r0, #0x32]
    bl func_ov005_0204dcf0
    mov r0, #5
    strh r0, [r8, #2]
    mov r0, #0
    strh r0, [r8, #0x2c]
    b L5e858
L5e4d0:
    ldrh r0, [r8, #0x2c]
    cmp r0, #0x10
    bhs L5e520
    add r1, r8, #0x2c
    ldrh r0, [r1]
    mov r2, #0
    add r0, r0, #1
    strh r0, [r1]
L5e4f0:
    add r1, r8, r2, lsl #1
    ldrsh r0, [r1, #0x42]
    cmp r0, #0
    ldrnesh r0, [r1, #0x42]!
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #8
    blo L5e4f0
    b L5e858
L5e520:
    mov r0, #2
    strh r0, [r8, #2]
    mov r0, #0
    strh r0, [r8, #0x2c]
    b L5e858
L5e534:
    ldrh r0, [r8, #0x2c]
    cmp r0, #5
    bhs L5e55c
    mov r0, #0x59
    bl func_ov005_0204dc7c
    add r1, r8, #0x2c
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b L5e858
L5e55c:
    cmp r0, #0x1d
    bhs L5e5a8
    mov r2, #0
L5e568:
    add r1, r8, r2, lsl #1
    ldrsh r0, [r1, #0x42]
    cmp r0, #0x10
    ldrltsh r0, [r1, #0x42]!
    addlt r0, r0, #1
    strlth r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #4
    blo L5e568
    add r1, r8, #0x2c
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b L5e858
L5e5a8:
    cmp r0, #0x2e
    bhs L5e5fc
    ldr r0, [pc, #0x4d8]
    mov r3, #0
    add r2, sb, r0
    add r1, sb, #0x6a00
L5e5c0:
    ldrh r0, [r1, #0x70]
    cmp r0, #0x100
    ldrloh r0, [r2]
    addlo r0, r0, #1
    strloh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0x10
    blo L5e5c0
    add r1, r8, #0x2c
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b L5e858
L5e5fc:
    mov r0, #0x59
    bl func_ov005_0204dcf0
    mov r0, #0
    strh r0, [r8, #0x2c]
    mov r0, #8
    strh r0, [r8, #2]
    b L5e858
L5e618:
    mov r0, #1
    strh r0, [sb, #0xf4]
    b L5e858
L5e624:
    ldrh r0, [r8, #0x2c]
    cmp r0, #0x10
    bhs L5e684
    mov r0, #0x59
    bl func_ov005_0204dc7c
    mov r3, #0
    ldr r0, [pc, #0x44c]
    add r2, sb, r0
    add r1, sb, #0x6a00
L5e648:
    ldrh r0, [r1, #0x70]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0x10
    blo L5e648
    add r1, r8, #0x2c
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b L5e858
L5e684:
    mov r0, #0
    strh r0, [r8, #0x2c]
    mov r0, #1
    strh r0, [r8, #2]
    mov r0, #4
    strh r0, [r8, #2]
    b L5e858
L5e6a0:
    ldrh r0, [r8, #0x2c]
    cmp r0, #0xc
    addlo r1, r8, #0x2c
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    blo L5e858
    mov r0, #0xb
    strh r0, [r8, #2]
    add r0, sb, #0x4300
    mov r1, #1
    strh r1, [r0, #0x3e]
    mov r0, #0
    strh r0, [r8, #0x2c]
    b L5e858
L5e6dc:
    ldrh r0, [r8, #0x2c]
    cmp r0, #0x40
    addlo r1, r8, #0x2c
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    blo L5e858
    mov r0, #0
    strh r0, [r8, #0x2c]
    ldrh r0, [r8, #0x2e]
    cmp r0, #0
    moveq r0, #7
    streqh r0, [r8, #2]
    beq L5e858
    mov r0, #0xb
    strh r0, [r8, #2]
    add r0, sb, #0x4300
    mov r1, #1
    strh r1, [r0, #0x3e]
    b L5e858
L5e72c:
    ldrh r0, [r8, #0x2c]
    cmp r0, #0x20
    bhs L5e81c
    mov r0, #0x59
    bl func_ov005_0204dc7c
    ldrh r0, [r8, #0x2c]
    cmp r0, #0
    bne L5e808
    add r0, r8, #0x300
    ldrh r0, [r0, #0xe2]
    add r1, sp, #0xc
    add r0, r8, r0, lsl #1
    add r0, r0, #0x300
    ldrh r0, [r0, #0x58]
    bl func_02008544
    mov r3, #0
    add r1, r8, #0x300
L5e770:
    ldrh r2, [r1, #0x30]
    cmp r2, #0
    bne L5e784
    cmp r3, #0
    beq L5e7a4
L5e784:
    ldrh r0, [sp, #0xc]
    sub r0, r0, r2
    cmp r3, r0
    movne r2, r3, lsl #4
    addne r0, r3, #0xd
    addne r2, r2, #0x40
    addne r0, r7, r0, lsl #5
    strneh r2, [r0, #6]
L5e7a4:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0xa
    blo L5e770
    mov r3, #0
    add r1, r8, #0x300
L5e7c0:
    ldrh r2, [r1, #0x30]
    cmp r2, #0
    bne L5e7d4
    cmp r3, #0
    beq L5e7f4
L5e7d4:
    ldrh r0, [sp, #0xc]
    sub r0, r0, r2
    cmp r3, r0
    movne r2, r3, lsl #4
    addne r0, r3, #3
    addne r2, r2, #0x40
    addne r0, r7, r0, lsl #5
    strneh r2, [r0, #4]
L5e7f4:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0xa
    blo L5e7c0
L5e808:
    add r1, r8, #0x2c
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b L5e858
L5e81c:
    mov r0, #0
    strh r0, [sb, #0xf4]
    add r0, sb, #0x4300
    ldrh r0, [r0, #0x32]
    bl func_ov005_0204dcf0
    mov r0, #1
    strh r0, [r8, #2]
    mov r0, #0
    strh r0, [r8, #0x2c]
    b L5e858
L5e844:
    add r0, sb, #0x4300
    mov r1, #1
    strh r1, [r0, #0x46]
    mov r0, #0xc
    strh r0, [r8, #2]
L5e858:
    add r2, r8, #0x300
    ldrh r0, [r2, #0xd4]
    cmp r0, #1
    bne L5e95c
    ldrh r0, [r8, #2]
    cmp r0, #1
    bne L5e95c
    ldrh r0, [r2, #0x30]
    add r1, sb, #0x100
    add r0, r8, r0, lsl #1
    add r0, r0, #0x300
    ldrh r0, [r0, #0x70]
    strh r0, [r1, #0x36]
    ldrh r1, [r2, #0xe2]
    add r1, r8, r1, lsl #1
    add r1, r1, #0x300
    ldrh r1, [r1, #0x58]
    cmp r1, #8
    bne L5e8c0
    bl func_0200eb4c
    add r1, sb, #0x100
    strh r0, [r1, #0x34]
    mov r0, #1
    strh r0, [r1, #0x38]
    strh r0, [sb, #0xfc]
    b L5e8d8
L5e8c0:
    bl func_0200ec0c
    add r1, sb, #0x100
    strh r0, [r1, #0x34]
    mov r0, #0
    strh r0, [r1, #0x38]
    strh r0, [sb, #0xfc]
L5e8d8:
    add r2, sb, #0x100
    ldrh r3, [r2, #0x34]
    add r0, r8, #0x300
    add r1, sb, #0x7200
    strh r3, [sb, #0xfa]
    ldrh r3, [r0, #0xe2]
    strh r3, [sb, #0xf8]
    ldrh r0, [r0, #0x30]
    strh r0, [sb, #0xfe]
    ldrh r0, [r1, #0x96]
    strh r0, [r2]
    ldrh r0, [r2, #0x34]
    bl func_0200f730
    add r1, sb, #0x100
    mov r4, r0
    ldrh r0, [r1, #0x34]
    bl func_0200f6cc
    cmp r4, r0
    moveq r0, #2
    streqh r0, [sb, #0xf0]
    beq L5e94c
    add r0, sb, #0x100
    ldrh r0, [r0, #0x34]
    bl func_0200f6cc
    cmp r0, #0
    movne r0, #1
    strneh r0, [sb, #0xf0]
    moveq r0, #0
    streqh r0, [sb, #0xf0]
L5e94c:
    mov r1, #4
    mov r0, #0x59
    strh r1, [r8, #2]
    bl func_ov005_0204dc7c
L5e95c:
    add r0, r8, #0x300
    ldrh r1, [r0, #0xde]
    add r0, sb, #0x7200
    ldrh r0, [r0, #0xa8]
    mov r2, r1, lsr #0x1f
    rsb r1, r2, r1, lsl #31
    add r1, r2, r1, ror #31
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov005_02051698
    add r0, r8, #0x200
    ldrh r2, [r0, #0x62]
    cmp r2, #1
    bne L5e9d4
    ldrh r1, [r8, #2]
    cmp r1, #8
    bne L5eac8
    ldrh r1, [r0, #0x64]
    cmp r2, r1
    bne L5e9c4
    ldrh r1, [r8, #0x54]
    cmp r1, #0
    moveq r1, #0
    streqh r1, [r0, #0x62]
    streqh r1, [r0, #0x64]
    b L5eac8
L5e9c4:
    mov r1, #0
    strh r1, [r0, #0x62]
    strh r1, [r0, #0x64]
    b L5eac8
L5e9d4:
    cmp r2, #2
    bne L5eabc
    ldrh r1, [r8, #2]
    cmp r1, #8
    bne L5eac8
    ldrh r1, [r0, #0x64]
    cmp r2, r1
    bne L5ea54
    ldrh r2, [r8, #0x54]
    ldr r1, [pc, #0x84]
    add r3, sb, #0x100
    smull r0, r4, r1, r2
    mov r4, r4, asr #3
    mov r0, r2, lsr #0x1f
    add r4, r0, r4
    mov r2, r4, lsl #0x10
    ldrh r0, [r3, #0x34]
    ldrh r1, [r3, #0x36]
    mov r4, r2, lsr #0x10
    bl func_ov005_02057d38
    cmp r4, r0
    addlo r0, r8, #0x200
    movlo r1, #2
    strloh r1, [r0, #0x62]
    blo L5eac8
    ldrh r0, [r8, #0x52]
    cmp r0, #0
    addeq r0, r8, #0x200
    moveq r1, #0
    streqh r1, [r0, #0x62]
    streqh r1, [r0, #0x64]
    b L5eac8
L5ea54:
    mov r1, #0
    strh r1, [r0, #0x62]
    strh r1, [r0, #0x64]
    b L5eac8
    dcd data_ov005_020c9740
    dcd 0x0000774c
    dcd 0x04000008
    dcd 0x0400000a
    dcd 0x0400000e
    dcd 0x0000834c
    dcd 0x000001f9
    dcd 0x0660c800
    dcd 0x66666667
    dcd 0x04000048
    dcd 0x00004e58
    dcd 0x00006a70
    dcd 0x00006a5e
    dcd 0x00004346
    dcd 0x0000727c
    dcd 0x00004478
    dcd 0x55555556
    dcd 0x00000003
    dcd 0x000072cc
    dcd 0x000072a6
    dcd 0x0000000a
    dcd 0x000072a8
L5eabc:
    mov r1, #0
    strh r1, [r0, #0x62]
    strh r1, [r0, #0x64]
L5eac8:
    add r0, sb, #0x6a00
    ldrh r2, [r0, #0x70]
    mov r1, #0
    mov r3, #0
    strh r2, [r0, #0x6c]
    strh r1, [r0, #0x58]
    strh r1, [r0, #0x5a]
    ldrh r0, [r0, #0x5e]
    cmp r0, #0
    ldrne r0, [pc, #-0x60]
    addne r1, sb, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, sb, #0x4300
    ldrh r1, [r0, #0x46]
    cmp r1, #0x23
    movhi r1, #0
    strhih r1, [r0, #0xa6]
    movhi r1, #0x46
    strhih r1, [r0, #0x32]
    add r0, sb, #0x4300
    ldrh r0, [r0, #0x46]
    cmp r0, #0
    ldrne r0, [pc, #-0x98]
    addne r1, sb, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    add r0, sb, #0x7200
    ldrh r0, [r0, #0x7c]
    cmp r0, #0
    ldrne r0, [pc, #-0xb4]
    addne r1, sb, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r1, [pc, #-0xc4]
L5eb60:
    add r2, sb, r3, lsl #1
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
    blo L5eb60
    add r0, sb, #0x7200
    ldrh r3, [r0, #0xa6]
    ldr r1, [pc, #-0xfc]
    ldr r2, [pc, #-0xfc]
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    bne L5ebd8
    ldr r0, [pc, #-0x114]
    add r1, sb, r0
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r1]
    and r0, r0, #3
    strh r0, [r1]
L5ebd8:
    ldr r0, [pc, #-0x130]
    add r1, sb, #0x7200
    add r2, sb, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1, #0xa8]
    ldr r2, [pc, #-0x148]
    cmp r0, #2
    ldrhi r0, [pc, #-0x14c]
    addhi r1, sb, r0
    ldrhih r0, [r1]
    subhi r0, r0, #1
    strhih r0, [r1]
    add r0, sb, #0x7200
    ldrh r3, [r0, #0xa6]
    ldr r1, [pc, #-0x19c]
    smull r0, r4, r1, r3
    mov r4, r4, asr #2
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    bne L5ec70
    ldr r0, [pc, #0x24c]
    ldr r1, [pc, #-0x1a4]
    add r5, sb, r0
    ldrh r0, [r5]
    ldr r2, [pc, #-0x1ac]
    add r0, r0, #1
    strh r0, [r5]
    ldrh r3, [r5]
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    strh r4, [r5]
L5ec70:
    add r0, sb, #0x7200
    ldrh r4, [r0, #0xa6]
    ldr r3, [pc, #0x214]
    ldr r2, [pc, #0x214]
    smull r0, r1, r3, r4
    add r1, r1, r4, lsr #31
    smull r0, r1, r2, r1
    sub r1, r4, r0
    cmp r1, #1
    bne L5ecc4
    ldr r0, [pc, #0x1fc]
    add r5, sb, r0
    ldrh r0, [r5]
    add r0, r0, #1
    strh r0, [r5]
    ldrh r4, [r5]
    smull r0, r1, r3, r4
    add r1, r1, r4, lsr #31
    smull r0, r1, r2, r1
    sub r1, r4, r0
    strh r1, [r5]
L5ecc4:
    add r0, sb, #0x7200
    ldrh r3, [r0, #0xa6]
    ldr r1, [pc, #-0x250]
    ldr r2, [pc, #-0x224]
    smull r0, r4, r1, r3
    mov r4, r4, asr #2
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    bne L5ed28
    ldr r0, [pc, #0x1a4]
    ldr r1, [pc, #-0x25c]
    add r5, sb, r0
    ldrh r0, [r5]
    ldr r2, [pc, #-0x264]
    add r0, r0, #1
    strh r0, [r5]
    ldrh r3, [r5]
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    strh r4, [r5]
L5ed28:
    add r0, sb, #0x7200
    ldrh r3, [r0, #0xa6]
    ldr r1, [pc, #0x15c]
    ldr r2, [pc, #0x15c]
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    ldreq r0, [pc, #0x150]
    mov r3, #0
    addeq r1, sb, r0
    ldreqh r0, [r1]
    addeq r0, r0, #1
    streqh r0, [r1]
    ldr r0, [pc, #0x13c]
    add r1, sb, #0x4400
    add r2, sb, r0
L5ed70:
    ldrh r0, [r1, #0x82]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #3
    blo L5ed70
    ldr r0, [pc, #0x10c]
    mov r3, #0
    add r2, sb, r0
    add r1, sb, #0x4400
L5eda8:
    ldrh r0, [r1, #0x84]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #3
    blo L5eda8
    ldr r1, [pc, #0xd8]
    add r0, r8, #0x200
    str r1, [sb, #4]
    ldrh r0, [r0, #0x88]
    cmp r0, #0
    addne r1, r8, #0x288
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    add r0, sb, #0x100
    ldrh r0, [r0, #0x24]
    cmp r0, #0
    addne r1, sb, #0x124
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r8, #0x200
    ldrh r0, [r0, #0x66]
    cmp r0, #0
    ldrne r0, [pc, #0x90]
    addne r1, r8, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r8, #0x300
    ldrh r0, [r0, #0xd4]
    cmp r0, #0
    addne r1, r8, #0x3d4
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r8, #0x200
    ldrh r0, [r0, #0x8c]
    cmp r0, #0
    addne r1, r8, #0x28c
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r8, #0x300
    ldrh r0, [r0, #0xf4]
    cmp r0, #0
    addne r1, r8, #0x3f4
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
    dcd 0x000072ce
    dcd 0x2aaaaaab
    dcd 0x00000006
    dcd 0x000072d0
    dcd 0x000072d2
    dcd 0x000072d4
    dcd 0x00004482
    dcd 0x00004484
    dcd func_ov005_0205b708
    dcd 0x00000266
}