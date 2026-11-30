#include "types.h"

extern u8 data_ov003_020de278[];
extern u8 data_ov003_020de478[];
extern u8 data_ov003_020eb24c[];
extern u8 data_ov003_020eb258[];
extern u8 data_ov003_020eb720[];
extern void func_01ff854c(u32 a0, u32 a1);
extern u32 func_02022738();
extern u32 func_02022994();
extern u32 func_020269b8();
extern u32 func_ov003_02050e18();
extern u32 func_ov003_02053a60();
extern u32 func_ov003_02053aa4();
extern u32 func_ov003_020555b4();
extern u32 func_ov003_020623d0();
extern u32 func_ov003_02062ec0();
extern u32 func_ov003_02063024();
extern u32 func_ov003_02063184();
extern u32 func_ov003_020634d8();
extern u32 func_ov003_020638a8();
asm void func_ov003_0208e51c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x15c
    ldr r0, [pc, #0xfe0]
    mov r6, #0
    ldr r10, [r0]
    ldr r3, [pc, #0xfd8]
    ldrh r11, [r10, #0x36]
    add r0, sp, #0x128
    ldr r4, [pc, #0xfd0]
    strh r6, [r0]
    strh r6, [r0, #2]
    strh r6, [r0, #4]
    strh r6, [r0, #6]
    strh r6, [r0, #8]
    strh r6, [r0, #0xa]
    strh r6, [r0, #0xc]
    strh r6, [r0, #0xe]
    strh r6, [sp, #0xdc]
    ldrh r0, [sp, #0xdc]
    add r1, sp, #0xe0
    mov r2, #0x30
    str r6, [sp, #0xc]
    add sb, r10, r3
    add r7, r10, r4
    bl func_020269b8
    ldr r4, [pc, #0xf90]
    ldr r1, [pc, #0xf90]
    ldrh r2, [r4]
    mov r3, #1
    ldr r0, [pc, #0xf88]
    bic r2, r2, #0x3000
    orr r2, r2, #8
    strh r2, [r4]
    str r3, [r1]
    add r8, sp, #0x138
    ldmia r0, {r0, r1, r2}
    stmia r8, {r0, r1, r2}
    add r5, sp, #0x144
    mov r4, r6
    str r4, [r5]
    str r4, [r5, #4]
    ldr r0, [pc, #0xf5c]
    str r4, [r5, #8]
    add r12, sp, #0x150
    ldmia r0, {r0, r1, r2}
    stmia r12, {r0, r1, r2}
    mov r0, r8
    mov r1, r12
    mov r2, r5
    str r4, [sp]
    bl func_02022994
    mov r5, r6
    ldr r0, [pc, #0xf34]
    mov r2, #0x80000
    str r2, [r0]
    ldr r1, [pc, #0xf2c]
    ldr r0, [pc, #0xf2c]
    ldr r8, [pc, #0xf2c]
    str r1, [r0]
    mov r0, #0x28
    str r0, [sp, #0x34]
    mov r0, #3
    str r0, [sp, #0x40]
    mov r0, #1
    str r0, [sp, #0x3c]
    mov r0, #2
    str r0, [sp, #0x30]
    mov r0, #0x80
    str r0, [sp, #0x48]
    mov r0, #0x40
    str r0, [sp, #0x4c]
    mov r0, #0x1d
    mov r4, #0x14
    str r5, [sp, #0x38]
    str r5, [sp, #0x44]
    str r5, [sp, #0x2c]
    str r0, [sp, #0x50]
    str r5, [sp, #0x58]
    str r5, [sp, #0x54]
L8e658:
    add r0, r7, r5, lsl #5
    ldrh r0, [r0, #2]
    cmp r0, #8
    bne L8e934
    bl func_02022738
    ldr r1, [sp, #0x2c]
    ldr r0, [pc, #0xec0]
    cmp r5, #0
    str r1, [r0]
    ldr r0, [pc, #0xeb8]
    str r1, [r0]
    ldr r0, [pc, #0xeb4]
    str r1, [r0]
    ldr r1, [sp, #0x30]
    ldr r0, [pc, #0xea4]
    str r1, [r0]
    ldr r1, [sp, #0x2c]
    ldr r0, [pc, #0xe9c]
    str r1, [r0]
    bne L8e81c
    cmp r11, #1
    bne L8e764
    ldr r0, [sb, #0x74]
    bl func_ov003_02053a60
    add r1, r7, r5, lsl #5
    ldrsh r3, [r1, #4]
    add r1, r10, r4, lsl #1
    add r0, r0, #0x50
    add r2, r1, #0x100
    mov r1, r3, lsl #5
    mov r0, r0, lsl #5
    rsb r1, r1, #0
    rsb r0, r0, #0
    str r1, [r8]
    str r0, [r8]
    ldr r0, [sp, #0x34]
    str r0, [r8]
    ldrh r0, [r2, #0xb8]
    cmp r0, #0
    bne L8e71c
    ldr r0, [sp, #0x38]
    mov r2, r4
    mov r1, r0
    bl func_ov003_020623d0
    add r0, r10, r4, lsl #1
    add r1, r0, #0x100
    ldr r0, [sp, #0x3c]
    strh r0, [r1, #0xb8]
    b L8e73c
L8e71c:
    ldr r0, [pc, #0xe20]
    add r1, r10, #0x3d4
    mul r2, r4, r0
    add r1, r1, r2
    add r2, r10, r2
    ldr r0, [sp, #0x40]
    ldr r2, [r2, #0x7d4]
    bl func_01ff854c
L8e73c:
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    add r1, r7, r5, lsl #5
    mov r4, r0, lsr #0x10
    ldrsh r0, [r1, #4]
    cmp r0, #0
    ldrnesh r0, [r1, #4]!
    subne r0, r0, #8
    strneh r0, [r1]
    b L8e928
L8e764:
    cmp r11, #2
    bne L8e928
    ldr r0, [sb, #0x74]
    bl func_ov003_02053a60
    add r1, r7, r5, lsl #5
    ldrsh r2, [r1, #4]
    add r0, r0, #0x50
    mov r0, r0, lsl #5
    mov r2, r2, lsl #5
    add r1, r10, r4, lsl #1
    rsb r0, r0, #0
    str r2, [r8]
    str r0, [r8]
    ldr r0, [sp, #0x34]
    add r1, r1, #0x100
    str r0, [r8]
    ldrh r0, [r1, #0xb8]
    cmp r0, #0
    bne L8e7d4
    ldr r0, [sp, #0x44]
    mov r2, r4
    mov r1, r0
    bl func_ov003_020623d0
    add r0, r10, r4, lsl #1
    add r1, r0, #0x100
    ldr r0, [sp, #0x3c]
    strh r0, [r1, #0xb8]
    b L8e7f4
L8e7d4:
    ldr r0, [pc, #0xd68]
    add r1, r10, #0x3d4
    mul r2, r4, r0
    add r1, r1, r2
    add r2, r10, r2
    ldr r0, [sp, #0x40]
    ldr r2, [r2, #0x7d4]
    bl func_01ff854c
L8e7f4:
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    add r1, r7, r5, lsl #5
    mov r4, r0, lsr #0x10
    ldrsh r0, [r1, #4]
    cmp r0, #0x100
    ldrltsh r0, [r1, #4]!
    addlt r0, r0, #8
    strlth r0, [r1]
    b L8e928
L8e81c:
    ldr r1, [sp, #0x48]
    add r0, sp, #0xdc
    strh r1, [r0, #0x40]
    ldr r1, [sp, #0x4c]
    cmp r11, #1
    strh r1, [r0, #0x42]
    ldr r1, [sp, #0x48]
    strh r1, [r0, #0x44]
    ldr r1, [sp, #0x4c]
    strh r1, [r0, #0x46]
    ldr r1, [sp, #0x3c]
    strh r1, [r0, #0x38]
    bne L8e8bc
    ldr r0, [sb, #0x74]
    bl func_ov003_02053a60
    add r0, r0, #0x50
    mov r0, r0, lsl #5
    rsb r1, r0, #0
    mvn r0, #0x154
    add r2, r1, r0
    add r0, r7, r5, lsl #5
    ldrsh r3, [r0, #4]
    ldr r0, [sp, #0x3c]
    ldr r1, [sp, #0x54]
    mov r3, r3, lsl #5
    rsb r3, r3, #0
    add r3, r3, #0x500
    str r3, [r8]
    str r2, [r8]
    ldr r2, [sp, #0x50]
    str r2, [r8]
    add r2, sp, #0x110
    bl func_ov003_020634d8
    add r1, r7, r5, lsl #5
    ldrsh r0, [r1, #4]
    cmp r0, #0
    ldrnesh r0, [r1, #4]!
    subne r0, r0, #8
    strneh r0, [r1]
    b L8e928
L8e8bc:
    cmp r11, #2
    bne L8e928
    ldr r0, [sb, #0x74]
    bl func_ov003_02053a60
    add r0, r0, #0x50
    mov r0, r0, lsl #5
    rsb r1, r0, #0
    mvn r0, #0x154
    add r2, r1, r0
    add r0, r7, r5, lsl #5
    ldrsh r3, [r0, #4]
    ldr r0, [sp, #0x3c]
    ldr r1, [sp, #0x58]
    mov r3, r3, lsl #5
    add r3, r3, #0x500
    str r3, [r8]
    str r2, [r8]
    ldr r2, [sp, #0x50]
    str r2, [r8]
    add r2, sp, #0x110
    bl func_ov003_020634d8
    add r1, r7, r5, lsl #5
    ldrsh r0, [r1, #4]
    cmp r0, #0x100
    ldrltsh r0, [r1, #4]!
    addlt r0, r0, #8
    strlth r0, [r1]
L8e928:
    ldr r1, [sp, #0x3c]
    ldr r0, [pc, #0xbe8]
    str r1, [r0]
L8e934:
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #2
    blo L8e658
    mov r0, #0x20
    str r0, [sp, #0x60]
    mov r0, #0x10
    str r0, [sp, #0x64]
    mov r0, #2
    str r0, [sp, #0x5c]
    mov r0, #0x11
    str r0, [sp, #0x6c]
    mov r0, #0x27
    str r0, [sp, #0x68]
    mov r0, #1
    ldr r8, [pc, #0xbb8]
    mov r5, #0xc
    mov r4, #0
    str r0, [sp, #0x70]
L8e984:
    add r0, r7, r5, lsl #5
    ldrh r0, [r0, #2]
    cmp r0, #0xb
    bne L8ebd8
    bl func_02022738
    ldr r0, [pc, #0xb98]
    ldr r1, [sp, #0x5c]
    str r4, [r0]
    ldr r0, [pc, #0xb90]
    cmp r5, #0xc
    str r4, [r0]
    ldr r0, [pc, #0xb88]
    str r4, [r0]
    ldr r0, [pc, #0xb7c]
    str r1, [r0]
    ldr r0, [pc, #0xb78]
    str r4, [r0]
    bne L8eac8
    ldr r1, [sp, #0x60]
    add r0, sp, #0xdc
    strh r1, [r0, #0x40]
    strh r1, [r0, #0x42]
    strh r1, [r0, #0x44]
    strh r1, [r0, #0x46]
    ldr r1, [sp, #0x64]
    cmp r11, #1
    strh r1, [r0, #0x38]
    bne L8ea5c
    ldr r0, [sb, #0x74]
    bl func_ov003_02053a60
    add r0, r0, #0x50
    mov r0, r0, lsl #5
    rsb r0, r0, #0
    add r2, r0, #0x7e0
    add r0, r7, r5, lsl #5
    ldrsh r3, [r0, #4]
    ldr r0, [sp, #0x64]
    mov r1, r4
    mov r3, r3, lsl #5
    rsb r3, r3, #0
    sub r3, r3, #0x54
    str r3, [r8]
    str r2, [r8]
    ldr r2, [sp, #0x68]
    str r2, [r8]
    add r2, sp, #0x110
    bl func_ov003_020638a8
    add r1, r7, r5, lsl #5
    ldrsh r0, [r1, #4]
    cmp r0, #0
    ldrnesh r0, [r1, #4]!
    subne r0, r0, #8
    strneh r0, [r1]
    b L8ebcc
L8ea5c:
    cmp r11, #2
    bne L8ebcc
    ldr r0, [sb, #0x74]
    bl func_ov003_02053a60
    add r0, r0, #0x50
    mov r0, r0, lsl #5
    rsb r0, r0, #0
    add r2, r0, #0x7e0
    add r0, r7, r5, lsl #5
    ldrsh r3, [r0, #4]
    ldr r0, [sp, #0x64]
    mov r1, r4
    mov r3, r3, lsl #5
    sub r3, r3, #0x54
    str r3, [r8]
    str r2, [r8]
    ldr r2, [sp, #0x68]
    str r2, [r8]
    add r2, sp, #0x110
    bl func_ov003_020638a8
    add r1, r7, r5, lsl #5
    ldrsh r0, [r1, #4]
    cmp r0, #0x100
    ldrltsh r0, [r1, #4]!
    addlt r0, r0, #8
    strlth r0, [r1]
    b L8ebcc
L8eac8:
    ldr r1, [sp, #0x60]
    add r0, sp, #0xdc
    strh r1, [r0, #0x40]
    strh r1, [r0, #0x42]
    strh r1, [r0, #0x44]
    strh r1, [r0, #0x46]
    ldr r1, [sp, #0x6c]
    cmp r11, #1
    strh r1, [r0, #0x38]
    bne L8eb60
    ldr r0, [sb, #0x74]
    bl func_ov003_02053a60
    add r0, r0, #0x50
    mov r0, r0, lsl #5
    rsb r1, r0, #0
    ldr r0, [pc, #0xa3c]
    add r2, r1, r0
    add r0, r7, r5, lsl #5
    ldrsh r3, [r0, #4]
    ldr r0, [sp, #0x64]
    mov r1, r4
    mov r3, r3, lsl #5
    rsb r12, r3, #0
    ldr r3, [pc, #0xa20]
    add r3, r12, r3
    str r3, [r8]
    str r2, [r8]
    ldr r2, [sp, #0x68]
    str r2, [r8]
    add r2, sp, #0x110
    bl func_ov003_020638a8
    add r1, r7, r5, lsl #5
    ldrsh r0, [r1, #4]
    cmp r0, #0
    ldrnesh r0, [r1, #4]!
    subne r0, r0, #8
    strneh r0, [r1]
    b L8ebcc
L8eb60:
    cmp r11, #2
    bne L8ebcc
    ldr r0, [sb, #0x74]
    bl func_ov003_02053a60
    add r0, r0, #0x50
    mov r0, r0, lsl #5
    rsb r1, r0, #0
    ldr r0, [pc, #0x9c4]
    ldr r3, [pc, #0x9c4]
    add r2, r1, r0
    add r0, r7, r5, lsl #5
    ldrsh r12, [r0, #4]
    ldr r0, [sp, #0x64]
    mov r1, r4
    add r3, r3, r12, lsl #5
    str r3, [r8]
    str r2, [r8]
    ldr r2, [sp, #0x68]
    str r2, [r8]
    add r2, sp, #0x110
    bl func_ov003_020638a8
    add r1, r7, r5, lsl #5
    ldrsh r0, [r1, #4]
    cmp r0, #0x100
    ldrltsh r0, [r1, #4]!
    addlt r0, r0, #8
    strlth r0, [r1]
L8ebcc:
    ldr r1, [sp, #0x70]
    ldr r0, [pc, #0x944]
    str r1, [r0]
L8ebd8:
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0xe
    blo L8e984
    bl func_ov003_02053aa4
    cmp r0, #2
    beq L8ec04
    bl func_ov003_02053aa4
    cmp r0, #3
    bne L8ec28
L8ec04:
    mov r0, #0xa
    str r0, [sp, #4]
    bl func_ov003_02053aa4
    cmp r0, #3
    moveq r0, #0x1c
    streq r0, [sp, #8]
    movne r0, #0xc
    strne r0, [sp, #8]
    b L8ec38
L8ec28:
    mov r0, #6
    str r0, [sp, #4]
    mov r0, #0
    str r0, [sp, #8]
L8ec38:
    ldrh r0, [r7, #0x42]
    cmp r0, #8
    bne L8edf0
    ldrh r4, [sb]
    bl func_02022738
    ldr r1, [pc, #0x8e4]
    mov r0, #0
    ldr r3, [pc, #0x8e0]
    str r0, [r1]
    ldr r2, [pc, #0x8dc]
    str r0, [r3]
    str r0, [r2]
    mov r1, #2
    str r1, [r3]
    str r0, [r2]
    add r2, sb, r4, lsl #1
    ldrh r1, [r2, #0x44]
    cmp r1, #0
    beq L8ec9c
    ldr r1, [pc, #0x8a8]
    mov r2, #0x5000
    str r2, [r1]
    str r0, [r1]
    str r0, [r1]
    b L8ed8c
L8ec9c:
    ldrh r1, [r2, #0x24]
    cmp r1, #4
    movlo r6, #0x27
    movhs r6, #0x28
    cmp r11, #2
    beq L8ecc0
    ldr r0, [sb, #0x74]
    cmp r0, #0
    beq L8ecdc
L8ecc0:
    ldr r1, [pc, #0x86c]
    mov r0, #0x5000
    str r0, [r1]
    mov r0, #0
    str r0, [r1]
    str r0, [r1]
    b L8ed8c
L8ecdc:
    ldr r0, [sp, #8]
    cmp r0, #0
    bne L8ed38
    mov r0, r1, lsl #1
    add r1, r0, #1
    ldr r0, [pc, #0x858]
    mov r1, r1, lsl #1
    ldrsh r1, [r0, r1]
    mov r0, #1
    bl func_ov003_020555b4
    add r1, sb, r4, lsl #1
    ldrh r2, [r1, #0x24]
    ldr r1, [pc, #0x83c]
    mov r4, r0
    mov r0, r2, lsl #2
    ldrsh r1, [r1, r0]
    mov r0, #0
    bl func_ov003_020555b4
    ldr r1, [pc, #0x808]
    str r0, [r1]
    str r4, [r1]
    str r6, [r1]
    b L8ed8c
L8ed38:
    mov r0, r1, lsl #1
    add r1, r0, #0xd
    ldr r0, [pc, #0x808]
    mov r1, r1, lsl #1
    ldrsh r1, [r0, r1]
    mov r0, #1
    bl func_ov003_020555b4
    add r1, sb, r4, lsl #1
    ldrh r2, [r1, #0x24]
    ldr r1, [pc, #0x7ec]
    mov r4, r0
    mov r0, r2, lsl #1
    add r0, r0, #0xc
    mov r0, r0, lsl #1
    ldrsh r1, [r1, r0]
    mov r0, #0
    bl func_ov003_020555b4
    ldr r1, [pc, #0x7b0]
    str r0, [r1]
    str r4, [r1]
    str r6, [r1]
L8ed8c:
    ldr r0, [sp, #8]
    cmp r0, #0
    bne L8edac
    mov r1, #0
    mov r2, r1
    mov r0, #2
    bl func_ov003_02062ec0
    b L8ede4
L8edac:
    mov r0, #0
    mov r4, #0x80
    add r5, sp, #0xdc
    mov r3, #0x40
    mov r8, #3
    add r2, sp, #0x110
    mov r1, r0
    strh r4, [r5, #0x40]
    strh r4, [r5, #0x44]
    mov r4, r5
    strh r8, [r5, #0x38]
    strh r3, [r5, #0x42]
    strh r3, [r4, #0x46]
    bl func_ov003_020638a8
L8ede4:
    ldr r0, [pc, #0x730]
    mov r1, #1
    str r1, [r0]
L8edf0:
    ldr r0, [sp, #4]
    mov r5, #4
    add r0, r0, #2
    str r0, [sp, #0x10]
    cmp r0, #4
    addle sp, sp, #0x15c
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
    mov r0, #0x14
    str r0, [sp, #0x84]
    mov r0, #0x1e
    str r0, [sp, #0x80]
    mov r0, #0
    str r0, [sp, #0x74]
    mov r0, #0x1000
    str r0, [sp, #0x88]
    mov r0, #1
    str r0, [sp, #0x7c]
    mov r0, #0x18
    str r0, [sp, #0xb0]
    mov r0, #0x17
    str r0, [sp, #0xb4]
    mov r0, #0x16
    str r0, [sp, #0xb8]
    mov r0, #0x15
    str r0, [sp, #0xbc]
    mov r0, #0x19
    str r0, [sp, #0xc0]
    mov r0, #0x1a
    str r0, [sp, #0xc4]
    mov r0, #0x28
    str r0, [sp, #0xd4]
    mov r0, #2
    str r0, [sp, #0x78]
    mov r0, #0x2000
    str r0, [sp, #0xac]
    mov r0, #0x12
    ldr r4, [pc, #0x6a8]
    str r0, [sp, #0xd8]
L8ee8c:
    add r0, r7, r5, lsl #5
    ldrh r0, [r0, #2]
    cmp r0, #9
    bne L8f724
    bl func_02022738
    ldr r1, [sp, #0x74]
    ldr r0, [pc, #0x68c]
    str r1, [r0]
    ldr r0, [pc, #0x688]
    str r1, [r0]
    ldr r0, [pc, #0x684]
    str r1, [r0]
    ldr r1, [sp, #0x78]
    ldr r0, [pc, #0x674]
    str r1, [r0]
    ldr r1, [sp, #0x74]
    ldr r0, [pc, #0x66c]
    str r1, [r0]
    bl func_ov003_02053aa4
    cmp r0, #2
    beq L8eeec
    bl func_ov003_02053aa4
    cmp r0, #3
    bne L8f350
L8eeec:
    bl func_ov003_02053aa4
    cmp r0, #2
    ldreq r0, [sp, #0x7c]
    streq r0, [sp, #0xc]
    sub r0, r5, #4
    str r0, [sp, #0x24]
    mov r0, r0, lsl #0x10
    cmp r11, #1
    mov r8, r0, lsr #0x10
    beq L8ef3c
    cmp r11, #2
    bne L8ef3c
    add r2, r7, r5, lsl #5
    ldrsh r1, [r2, #4]
    mvn r0, #0xff
    cmp r1, r0
    addgt r1, r2, #4
    ldrgtsh r0, [r1]
    subgt r0, r0, #8
    strgth r0, [r1]
L8ef3c:
    cmp r8, #4
    ldrhs r0, [sp, #0x7c]
    ldrlo r0, [sp, #0x74]
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    add r3, sb, r1, lsl #1
    ldrh r2, [r3, #0x44]
    mov r0, r1, lsl #1
    cmp r2, #0
    beq L8f334
    ldrh r3, [r3, #0x24]
    add r2, sp, #0x128
    strh r3, [r2, r0]
    ldrh r0, [r2, r0]
    cmp r0, #0
    bne L8f130
    cmp r0, #0
    ldreq r6, [sp, #0x80]
    ldr r0, [sp, #0xc]
    ldrne r6, [sp, #0x84]
    cmp r0, #0
    beq L8efc0
    cmp r8, #3
    beq L8efa4
    cmp r8, #7
    bne L8efc0
L8efa4:
    ldr r0, [sp, #0x74]
    str r0, [r4]
    ldr r0, [sp, #0x88]
    str r0, [r4]
    ldr r0, [sp, #0x74]
    str r0, [r4]
    b L8f2e0
L8efc0:
    cmp r1, #0
    bne L8f078
    mov r1, r8, lsr #0x1f
    rsb r0, r1, r8, lsl #30
    add r0, r1, r0, ror #30
    add r1, sb, r8, lsl #1
    str r0, [sp, #0x8c]
    mov r0, r0, lsl #1
    str r0, [sp, #0x14]
    ldrsh r1, [r1, #0x64]
    mov r0, r8
    bl func_ov003_02050e18
    str r0, [sp, #0x90]
    ldr r0, [sb, #0x74]
    bl func_ov003_02053a60
    ldr r1, [sp, #0x14]
    ldr r3, [sp, #8]
    add r2, r1, #1
    ldr r1, [sp, #8]
    add r1, r1, r2
    mov r2, r1, lsl #1
    ldr r1, [pc, #0x538]
    ldrsh r1, [r1, r2]
    ldr r2, [sp, #0x90]
    mov r12, r2, lsl #0x10
    ldr r2, [sp, #0x8c]
    sub r1, r1, r12, asr #16
    add r0, r1, r0
    add r2, r3, r2, lsl #1
    mov r0, r0, lsl #5
    ldr r1, [pc, #0x514]
    mov r2, r2, lsl #1
    ldrsh r2, [r1, r2]
    add r1, sb, r8, lsl #1
    ldrsh r3, [r1, #0x64]
    add r1, r7, r5, lsl #5
    ldrsh r1, [r1, #4]
    add r2, r3, r2
    rsb r0, r0, #0x1000
    sub r1, r2, r1
    mov r1, r1, lsl #5
    sub r1, r1, #0x1000
    str r1, [r4]
    str r0, [r4]
    str r6, [r4]
    b L8f2e0
L8f078:
    mov r1, r8, lsr #0x1f
    rsb r0, r1, r8, lsl #30
    add r0, r1, r0, ror #30
    str r0, [sp, #0x94]
    mov r0, r0, lsl #1
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x94]
    add r1, sb, r8, lsl #1
    mov r0, r0, lsl #0x10
    ldrsh r1, [r1, #0x64]
    mov r0, r0, lsr #0x10
    bl func_ov003_02050e18
    str r0, [sp, #0x98]
    ldr r0, [sb, #0x74]
    bl func_ov003_02053a60
    ldr r1, [sp, #0x18]
    ldr r3, [sp, #8]
    add r2, r1, #1
    ldr r1, [sp, #8]
    add r1, r1, r2
    mov r2, r1, lsl #1
    ldr r1, [pc, #0x480]
    ldrsh r1, [r1, r2]
    ldr r2, [sp, #0x98]
    mov r12, r2, lsl #0x10
    ldr r2, [sp, #0x94]
    sub r1, r1, r12, asr #16
    add r0, r1, r0
    add r2, r3, r2, lsl #1
    mov r0, r0, lsl #5
    ldr r1, [pc, #0x45c]
    mov r2, r2, lsl #1
    ldrsh r2, [r1, r2]
    add r1, sb, r8, lsl #1
    ldrsh r3, [r1, #0x64]
    add r1, r7, r5, lsl #5
    ldrsh r1, [r1, #4]
    add r2, r3, r2
    rsb r0, r0, #0x1000
    sub r1, r2, r1
    mov r1, r1, lsl #5
    sub r1, r1, #0x1000
    str r1, [r4]
    str r0, [r4]
    str r6, [r4]
    b L8f2e0
L8f130:
    cmp r0, #0
    ldreq r6, [sp, #0x80]
    ldr r0, [sp, #0xc]
    ldrne r6, [sp, #0x84]
    cmp r0, #0
    beq L8f174
    cmp r8, #3
    beq L8f158
    cmp r8, #7
    bne L8f174
L8f158:
    ldr r0, [sp, #0x74]
    str r0, [r4]
    ldr r0, [sp, #0x88]
    str r0, [r4]
    ldr r0, [sp, #0x74]
    str r0, [r4]
    b L8f2e0
L8f174:
    cmp r1, #0
    bne L8f230
    mov r1, r8, lsr #0x1f
    rsb r0, r1, r8, lsl #30
    add r0, r1, r0, ror #30
    add r1, sb, r8, lsl #1
    str r0, [sp, #0x9c]
    mov r0, r0, lsl #1
    str r0, [sp, #0x1c]
    ldrsh r1, [r1, #0x64]
    mov r0, r8
    bl func_ov003_02050e18
    str r0, [sp, #0xa0]
    ldr r0, [sb, #0x74]
    bl func_ov003_02053a60
    ldr r1, [sp, #0x1c]
    ldr r3, [sp, #8]
    add r2, r1, #9
    ldr r1, [sp, #8]
    add r1, r1, r2
    mov r2, r1, lsl #1
    ldr r1, [pc, #0x384]
    ldrsh r1, [r1, r2]
    ldr r2, [sp, #0xa0]
    mov r12, r2, lsl #0x10
    ldr r2, [sp, #0x9c]
    add r1, r1, r12, asr #16
    add r0, r1, r0
    mov r0, r0, lsl #5
    add r2, r3, r2, lsl #1
    rsb r1, r0, #0x1000
    add r0, r2, #8
    mov r2, r0, lsl #1
    ldr r0, [pc, #0x354]
    ldrsh r0, [r0, r2]
    add r2, sb, r8, lsl #1
    ldrsh r3, [r2, #0x64]
    add r2, r7, r5, lsl #5
    ldrsh r2, [r2, #4]
    sub r0, r0, r3
    sub r0, r0, r2
    mov r0, r0, lsl #5
    sub r0, r0, #0x1000
    str r0, [r4]
    str r1, [r4]
    str r6, [r4]
    b L8f2e0
L8f230:
    mov r1, r8, lsr #0x1f
    rsb r0, r1, r8, lsl #30
    add r0, r1, r0, ror #30
    add r1, sb, r8, lsl #1
    str r0, [sp, #0xa4]
    mov r0, r0, lsl #1
    str r0, [sp, #0x20]
    ldrsh r1, [r1, #0x64]
    mov r0, r8
    bl func_ov003_02050e18
    str r0, [sp, #0xa8]
    ldr r0, [sb, #0x74]
    bl func_ov003_02053a60
    ldr r1, [sp, #0x20]
    ldr r3, [sp, #8]
    add r2, r1, #9
    ldr r1, [sp, #8]
    add r1, r1, r2
    mov r2, r1, lsl #1
    ldr r1, [pc, #0x2d0]
    ldrsh r1, [r1, r2]
    ldr r2, [sp, #0xa8]
    mov r12, r2, lsl #0x10
    ldr r2, [sp, #0xa4]
    add r1, r1, r12, asr #16
    add r0, r1, r0
    mov r0, r0, lsl #5
    add r2, r3, r2, lsl #1
    rsb r1, r0, #0x1000
    add r0, r2, #8
    mov r2, r0, lsl #1
    ldr r0, [pc, #0x2a0]
    ldrsh r0, [r0, r2]
    add r2, sb, r8, lsl #1
    ldrsh r3, [r2, #0x64]
    add r2, r7, r5, lsl #5
    ldrsh r2, [r2, #4]
    sub r0, r0, r3
    sub r0, r0, r2
    mov r0, r0, lsl #5
    sub r0, r0, #0x1000
    str r0, [r4]
    str r1, [r4]
    str r6, [r4]
L8f2e0:
    add r0, r10, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    beq L8f6ec
    add r0, r10, #0xb600
    ldrh r0, [r0, #0x36]
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #29
    add r0, r1, r0, ror #29
    cmp r0, #1
    bne L8f6ec
    ldr r0, [sp, #0x24]
    add r1, r10, r0, lsl #1
    add r0, r1, #0xb600
    ldrh r0, [r0, #0x5c]
    cmp r0, #0x10
    ldrlo r0, [pc, #0x230]
    ldrloh r0, [r1, r0]!
    addlo r0, r0, #1
    strloh r0, [r1]
    b L8f6ec
L8f334:
    ldr r0, [sp, #0x74]
    str r0, [r4]
    ldr r0, [sp, #0xac]
    str r0, [r4]
    ldr r0, [sp, #0x74]
    str r0, [r4]
    b L8f6ec
L8f350:
    cmp r11, #1
    beq L8f370
    add r1, r7, r5, lsl #5
    ldrsh r0, [r1, #4]
    cmp r0, #0x100
    ldrltsh r0, [r1, #4]!
    addlt r0, r0, #8
    strlth r0, [r1]
L8f370:
    sub r0, r5, #4
    str r0, [sp, #0x28]
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    add r0, sb, r8, lsl #1
    ldrh r3, [r0, #0x24]
    mov r1, r8, lsl #1
    add r2, sp, #0x128
    strh r3, [r2, r1]
    ldrh r2, [r0, #0x44]
    cmp r2, #0
    beq L8f6d4
    ldr r2, [sp, #4]
    cmp r2, #7
    bhs L8f5ec
    add r0, sp, #0x128
    ldrh r0, [r0, r1]
    cmp r0, #0
    ldreq r6, [sp, #0xb0]
    cmp r0, #1
    ldreq r6, [sp, #0xb4]
    cmp r0, #2
    ldreq r6, [sp, #0xb8]
    cmp r0, #3
    ldreq r6, [sp, #0xbc]
    cmp r0, #4
    ldreq r6, [sp, #0xc0]
    cmp r0, #5
    ldreq r6, [sp, #0xc4]
    cmp r0, #2
    bhs L8f478
    ldr r0, [sb, #0x74]
    bl func_ov003_02053a60
    add r1, sb, r8, lsl #1
    str r0, [sp, #0xc8]
    ldrsh r1, [r1, #0x64]
    mov r0, r8
    bl func_ov003_02050e18
    mov r2, r8, lsl #1
    add r1, sp, #0x128
    ldrh r3, [r1, r2]
    add r1, r7, r5, lsl #5
    ldrsh r2, [r1, #4]
    mov r12, r3, lsl #1
    add r1, r12, #1
    mov r3, r1, lsl #1
    ldr r1, [pc, #0x124]
    mov r0, r0, lsl #0x10
    ldrsh r3, [r1, r3]
    mov r12, r12, lsl #1
    ldrsh r1, [r1, r12]
    add r3, r3, r0, asr #16
    ldr r0, [sp, #0xc8]
    add r0, r0, r3
    add r3, sb, r8, lsl #1
    ldrsh r3, [r3, #0x64]
    mov r0, r0, lsl #5
    rsb r0, r0, #0x1000
    sub r1, r1, r3
    add r1, r2, r1
    mov r1, r1, lsl #5
    sub r1, r1, #0x1000
    str r1, [r4]
    str r0, [r4]
    str r6, [r4]
    b L8f670
L8f478:
    cmp r0, #4
    bhs L8f55c
    ldr r0, [sb, #0x74]
    bl func_ov003_02053a60
    add r1, sb, r8, lsl #1
    str r0, [sp, #0xcc]
    ldrsh r1, [r1, #0x64]
    mov r0, r8
    bl func_ov003_02050e18
    mov r2, r8, lsl #1
    add r1, sp, #0x128
    ldrh r3, [r1, r2]
    add r1, r7, r5, lsl #5
    ldrsh r2, [r1, #4]
    mov r12, r3, lsl #1
    add r1, r12, #1
    mov r3, r1, lsl #1
    ldr r1, [pc, #0x90]
    mov r0, r0, lsl #0x10
    ldrsh r3, [r1, r3]
    mov r12, r12, lsl #1
    ldrsh r1, [r1, r12]
    sub r3, r3, r0, asr #16
    ldr r0, [sp, #0xcc]
    add r0, r0, r3
    add r3, sb, r8, lsl #1
    ldrsh r3, [r3, #0x64]
    mov r0, r0, lsl #5
    rsb r0, r0, #0x1000
    add r1, r3, r1
    add r1, r2, r1
    mov r1, r1, lsl #5
    sub r1, r1, #0x1000
    str r1, [r4]
    str r0, [r4]
    str r6, [r4]
    b L8f670
    dcd data_ov003_020eb720
    dcd 0x0000b8dc
    dcd 0x0000c8dc
    dcd 0x04000060
    dcd 0x04000448
    dcd data_ov003_020eb258
    dcd data_ov003_020eb24c
    dcd 0x040004c8
    dcd 0x00007fff
    dcd 0x040004cc
    dcd 0x04000470
    dcd 0x04000444
    dcd 0x04000440
    dcd 0x04000454
    dcd 0x00000418
    dcd 0x00000516
    dcd 0xfffffaea
    dcd data_ov003_020de278
    dcd data_ov003_020de478
    dcd 0x0000b65c
L8f55c:
    ldr r0, [sb, #0x74]
    bl func_ov003_02053a60
    add r1, sb, r8, lsl #1
    str r0, [sp, #0xd0]
    ldrsh r1, [r1, #0x64]
    mov r0, r8
    bl func_ov003_02050e18
    mov r2, r8, lsl #1
    add r1, sp, #0x128
    ldrh r3, [r1, r2]
    add r1, r7, r5, lsl #5
    ldrsh r2, [r1, #4]
    mov r12, r3, lsl #1
    add r1, r12, #1
    mov r3, r1, lsl #1
    ldr r1, [pc, #-0x4c]
    mov r0, r0, lsl #0x10
    ldrsh r3, [r1, r3]
    mov r12, r12, lsl #1
    ldrsh r1, [r1, r12]
    sub r3, r3, r0, asr #16
    ldr r0, [sp, #0xd0]
    add r0, r0, r3
    add r3, sb, r8, lsl #1
    ldrsh r3, [r3, #0x64]
    mov r0, r0, lsl #5
    rsb r0, r0, #0x1000
    add r1, r3, r1
    add r1, r2, r1
    mov r1, r1, lsl #5
    sub r1, r1, #0x1000
    str r1, [r4]
    str r0, [r4]
    ldr r0, [sp, #0xd4]
    str r0, [r4]
    b L8f670
L8f5ec:
    ldrsh r1, [r0, #0x64]
    mov r0, r8
    bl func_ov003_02050e18
    mov r1, r8, lsl #1
    ldr r2, [sp, #8]
    add r3, r1, #1
    add r2, r2, r3
    mov r3, r2, lsl #1
    ldr r2, [pc, #-0xc0]
    mov r0, r0, lsl #0x10
    ldrsh r2, [r2, r3]
    add r3, sp, #0x128
    ldrh r1, [r3, r1]
    add r0, r2, r0, asr #16
    mov r0, r0, lsl #5
    rsb r3, r0, #0x1000
    ldr r0, [sp, #8]
    add r12, r7, r5, lsl #5
    add r0, r0, r1, lsl #1
    mov r1, r0, lsl #1
    ldr r0, [pc, #-0xf0]
    ldrsh r2, [r12, #4]
    ldrsh r0, [r0, r1]
    add r1, sb, r8, lsl #1
    ldrsh r12, [r1, #0x64]
    add r1, r5, #0x14
    sub r0, r0, r12
    add r0, r2, r0
    mov r0, r0, lsl #5
    sub r0, r0, #0x1000
    str r0, [r4]
    str r3, [r4]
    str r1, [r4]
L8f670:
    add r0, r10, #0xb600
    ldrh r0, [r0, #0x36]
    ldr r2, [pc, #0xc8]
    smull r3, r1, r2, r0
    mov r1, r1, asr #1
    mov r2, r0, lsr #0x1f
    add r1, r2, r1
    ldr r2, [pc, #0xb8]
    smull r1, r3, r2, r1
    sub r1, r0, r1
    cmp r1, r8
    bne L8f6b8
    ldr r0, [sp, #0x28]
    add r1, r10, r0, lsl #1
    ldr r0, [pc, #-0x158]
    ldrh r0, [r1, r0]!
    add r0, r0, #1
    strh r0, [r1]
L8f6b8:
    ldr r0, [sp, #0x28]
    add r1, r10, r0, lsl #1
    ldr r0, [pc, #-0x170]
    ldrh r0, [r1, r0]!
    and r0, r0, #1
    strh r0, [r1]
    b L8f6ec
L8f6d4:
    ldr r0, [sp, #0x74]
    str r0, [r4]
    ldr r0, [sp, #0xac]
    str r0, [r4]
    ldr r0, [sp, #0x74]
    str r0, [r4]
L8f6ec:
    add r0, sb, r8, lsl #1
    ldrh r0, [r0, #0x24]
    cmp r0, #4
    bhs L8f70c
    ldr r1, [sp, #0x74]
    mov r0, r5
    bl func_ov003_02063184
    b L8f718
L8f70c:
    ldr r0, [sp, #0xd8]
    ldr r1, [sp, #0x74]
    bl func_ov003_02063024
L8f718:
    ldr r1, [sp, #0x7c]
    ldr r0, [pc, #-0x208]
    str r1, [r0]
L8f724:
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    ldr r0, [sp, #0x10]
    cmp r5, r0
    blt L8ee8c
    add sp, sp, #0x15c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
    dcd 0x2aaaaaab
    dcd 0x0000000c
}