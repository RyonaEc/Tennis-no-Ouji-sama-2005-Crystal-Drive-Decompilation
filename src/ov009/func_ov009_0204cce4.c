#include "types.h"

extern u8 data_ov009_02052894[];
extern u8 data_ov009_02054d7c[];
extern u8 data_ov009_02054f80[];
extern u8 data_ov009_02054f84[];
extern u32 func_02008a60();
extern u32 func_0200fd40();
extern u32 func_02023df8();
extern u32 func_02023f7c();
extern u32 func_02026a04();
extern u32 func_ov009_0204da04();
extern u32 func_ov009_0204daf0();
asm void func_ov009_0204cce4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x7c
    ldr r1, =data_ov009_02054f84
    add r2, sp, #0x70
    ldr sb, [r1]
    mov r7, #0
    strb r7, [r2]
    strb r7, [r2, #1]
    strb r7, [r2, #2]
    strb r7, [r2, #3]
    strb r7, [r2, #4]
    strb r7, [r2, #5]
    strb r7, [r2, #6]
    strb r7, [r2, #7]
    strb r7, [r2, #8]
    strb r7, [r2, #9]
    ldr r1, =data_ov009_02054f80
    ldr r2, =data_ov009_02052894
    ldr r1, [r1]
    add r3, sb, #0xa20
    str r1, [sp, #4]
    str r3, [sp, #0x64]
    strh r7, [sp, #0x58]
    strh r7, [sp, #0x5a]
    add r1, sb, #0x100
    str r2, [sp, #0x68]
    ldrh r2, [r1, #0x16]
    ldr r1, [sp, #4]
    add r4, r1, #0x50000
    cmp r2, #0
    beq L4d3dc
    bl func_0200fd40
    cmp r0, #0
    mvnlt r1, #0
    mullt r1, r0, r1
    movlt r0, r1
    ldr r8, =0x66666667
    ldr r5, =0x51eb851f
    smull r10, r12, r8, r0
    smull r8, r11, r5, r0
    ldr r6, =0x10624dd3
    ldr r7, =0x68db8bad
    smull r5, r10, r6, r0
    smull r5, r8, r7, r0
    ldr r1, =0x14f8b589
    ldr r2, =0x431bde83
    smull r5, r7, r1, r0
    smull r1, r6, r2, r0
    ldr r3, =0x6b5fca6b
    ldr r4, =0x55e63b89
    smull r1, lr, r3, r0
    smull r2, r1, r4, r0
    ldr r2, =0x66666667
    str r1, [sp, #0x48]
    smull r3, r1, r2, r0
    mov r1, r1, asr #2
    mov r5, r0, lsr #0x1f
    mov r12, r12, asr #2
    mov r11, r11, asr #5
    ldr r2, =0x0000000a
    add r1, r5, r1
    smull r1, r3, r2, r1
    str r1, [sp, #0x44]
    sub r1, r0, r1
    strb r1, [sp, #0x78]
    mov r10, r10, asr #6
    ldr r1, =0x66666667
    add r12, r5, r12
    smull r2, r0, r1, r12
    mov r0, r0, asr #2
    mov r1, r12, lsr #0x1f
    add r0, r1, r0
    ldr r1, =0x0000000a
    mov r8, r8, asr #0xc
    smull r0, r2, r1, r0
    sub r0, r12, r0
    ldr r1, =0x66666667
    add r11, r5, r11
    strb r0, [sp, #0x77]
    smull r2, r0, r1, r11
    mov r7, r7, asr #0xd
    mov r0, r0, asr #2
    mov r1, r11, lsr #0x1f
    add r0, r1, r0
    ldr r1, =0x0000000a
    add r10, r5, r10
    smull r0, r2, r1, r0
    sub r0, r11, r0
    strb r0, [sp, #0x76]
    ldr r0, =0x66666667
    mov r6, r6, asr #0x12
    smull r1, r2, r0, r10
    mov r2, r2, asr #2
    mov r0, r10, lsr #0x1f
    add r2, r0, r2
    ldr r0, =0x0000000a
    mov lr, lr, asr #0x16
    smull r1, r2, r0, r2
    sub r2, r10, r1
    ldr r0, =0x66666667
    add r8, r5, r8
    strb r2, [sp, #0x75]
    smull r1, r2, r0, r8
    mov r2, r2, asr #2
    mov r0, r8, lsr #0x1f
    add r2, r0, r2
    ldr r0, =0x0000000a
    add r7, r5, r7
    smull r1, r2, r0, r2
    sub r2, r8, r1
    ldr r0, =0x66666667
    strb r2, [sp, #0x74]
    smull r1, r2, r0, r7
    mov r2, r2, asr #2
    mov r0, r7, lsr #0x1f
    add r2, r0, r2
    ldr r0, =0x0000000a
    add r6, r5, r6
    smull r1, r2, r0, r2
    sub r2, r7, r1
    ldr r0, =0x66666667
    strb r2, [sp, #0x73]
    smull r1, r2, r0, r6
    mov r2, r2, asr #2
    mov r0, r6, lsr #0x1f
    add r2, r0, r2
    ldr r0, =0x0000000a
    add lr, r5, lr
    smull r1, r2, r0, r2
    sub r2, r6, r1
    ldr r0, =0x66666667
    strb r2, [sp, #0x72]
    smull r1, r2, r0, lr
    mov r2, r2, asr #2
    mov r0, lr, lsr #0x1f
    add r2, r0, r2
    ldr r0, =0x0000000a
    mov r4, #0
    smull r1, r2, r0, r2
    sub r2, lr, r1
    ldr r0, [sp, #0x48]
    str r3, [sp, #0x40]
    mov r0, r0, asr #0x19
    str r0, [sp, #0x48]
    add r0, r5, r0
    ldr r1, =0x66666667
    strb r2, [sp, #0x71]
    str r0, [sp, #0x48]
    smull r0, r2, r1, r0
    ldr r0, [sp, #0x48]
    mov r2, r2, asr #2
    mov r0, r0, lsr #0x1f
    add r2, r0, r2
    ldr r0, =0x0000000a
    mov r3, r4
    smull r1, r2, r0, r2
    ldr r0, [sp, #0x48]
    sub r2, r0, r1
    strb r2, [sp, #0x70]
    add r2, sp, #0x70
    mov r1, #0xa
L4cf68:
    ldrb r0, [r2, r3]
    cmp r0, #0
    addeq r0, r4, #1
    moveq r0, r0, lsl #0x10
    movne r3, r1
    moveq r4, r0, lsr #0x10
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #8
    blo L4cf68
    mov r7, #0x1c0
    mov r3, #0x200
    mov r6, #0
L4cfa0:
    add r5, sb, r7, lsl #1
    mov r2, r7, lsr #0x1f
    add r0, r5, #0xa00
    rsb r1, r2, r7, lsl #30
    strh r6, [r0, #0x20]
    adds r0, r2, r1, ror #30
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    streq r3, [r5, #0xa20]
    cmp r7, #0x1f8
    blo L4cfa0
    ldr r2, =0x0003f2a0
    ldr r0, [sp, #4]
    mov r1, #0x180
    add r0, r0, r2
    mov r2, #0x20
    bl func_02023f7c
    ldr r2, =0x0003f2c0
    ldr r0, [sp, #4]
    mov r1, #0xc800
    add r0, r0, r2
    mov r2, #0xc00
    bl func_02023df8
    ldr r2, =0x00040500
    ldr r0, [sp, #4]
    mov r1, #0xd600
    add r0, r0, r2
    mov r2, #0x300
    bl func_02023df8
    mov r7, #0
    ldr r0, =data_ov009_02052894
    strh r7, [sp, #0x58]
    str r0, [sp, #0x68]
    mov r0, #0x50
    str r0, [sp, #8]
    mov r0, #0x8a
    str r0, [sp, #0xc]
    mov r0, #0x80
    str r0, [sp, #0x10]
    mov r0, #0xc
    strh r7, [sp, #0x5a]
    strh r7, [sp, #0x6c]
    strh r7, [sp, #0x6e]
    mov r10, #0x640
    mov r8, #0x7c
    mov r6, #0x40
    str r0, [sp, #0x14]
L4d060:
    ldr r0, [sp, #8]
    ldr r1, [sp, #0xc]
    mov r2, r8
    add r3, sp, #0x58
    bl func_ov009_0204da04
    mov r1, #0x1c
    mla r1, r8, r1, sb
    add r12, r1, #0x1000
    str r0, [r12, #0xc30]
    ldrsh r2, [sp, #0x5c]
    add r5, r1, #0x1c00
    mov r1, r10, lsl #0xf
    str r2, [r12, #0xc28]
    ldrsh r11, [sp, #0x5e]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x14]
    str r11, [r12, #0xc2c]
    ldr r11, [sp, #0x10]
    str r6, [r12, #0xc20]
    str r11, [r12, #0xc24]
    mov r2, r7
    strh r3, [r5, #0x3a]
    bl func_ov009_0204daf0
    ldrh r0, [sp, #0x6e]
    ldrh r2, [sp, #0x6c]
    add r1, r8, #1
    add r0, r10, r0
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x6c]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x7e
    blo L4d060
    ldr r1, =data_ov009_02052894
    mov r7, #0
    mov r0, #8
    str r1, [sp, #0x68]
    strh r7, [sp, #0x58]
    strh r7, [sp, #0x5a]
    strh r0, [sp, #0x6c]
    strh r7, [sp, #0x6e]
    mov r10, #0x73
    mov r0, #0xc0
    str r0, [sp, #0x1c]
    mov r0, #0xa2
    str r0, [sp, #0x18]
    mov r5, #0x40
    mov r0, #0x90
    str r0, [sp, #0x20]
    mov r0, #0xc
    str r0, [sp, #0x24]
    mov r6, #0x6b0
L4d138:
    sub r0, r10, #0x73
    mov r1, r0, lsl #0x10
    add r0, sp, #0x70
    ldrb r0, [r0, r1, lsr #16]
    mov r2, r1, lsr #0x10
    cmp r4, r2
    add r0, r6, r0, lsl #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    bhi L4d194
    mov r0, r2, lsl #3
    add r0, r0, #0x64
    mov r0, r0, lsl #0x10
    ldr r1, [sp, #0x18]
    mov r0, r0, lsr #0x10
    mov r2, r10
    add r3, sp, #0x58
    bl func_ov009_0204da04
    mov r1, #0x1c
    mla r1, r10, r1, sb
    add r2, r1, #0x1000
    str r0, [r2, #0xc30]
    b L4d1b8
L4d194:
    ldr r1, [sp, #0x1c]
    mov r0, r7
    mov r2, r10
    add r3, sp, #0x58
    bl func_ov009_0204da04
    mov r1, #0x1c
    mla r1, r10, r1, sb
    add r2, r1, #0x1000
    str r0, [r2, #0xc30]
L4d1b8:
    mov r2, r8, lsl #0xf
    mov r3, r2, lsr #0x10
    ldrsh r2, [sp, #0x5c]
    add r11, r1, #0x1000
    add r12, r1, #0x1c00
    str r2, [r11, #0xc28]
    ldrsh r8, [sp, #0x5e]
    ldr r1, [sp, #0x24]
    mov r2, r7
    str r8, [r11, #0xc2c]
    ldr r8, [sp, #0x20]
    str r5, [r11, #0xc20]
    str r8, [r11, #0xc24]
    strh r3, [r12, #0x3a]
    bl func_ov009_0204daf0
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #0x7c
    blo L4d138
    ldrb r0, [sp, #0x72]
    ldr r1, =0x000006c4
    mov r2, #0
    add r0, r1, r0, lsl #1
    ldr r3, =data_ov009_02052894
    mov r0, r0, lsl #0x10
    mov r1, #8
    str r3, [sp, #0x68]
    strh r2, [sp, #0x58]
    strh r2, [sp, #0x5a]
    strh r1, [sp, #0x6c]
    strh r2, [sp, #0x6e]
    mov r4, r0, lsr #0x10
    bl func_0200fd40
    cmp r0, #0
    bge L4d268
    add r3, sp, #0x58
    mov r0, #0x6c
    mov r1, #0xa2
    mov r2, #0x72
    bl func_ov009_0204da04
    add r1, sb, #0x2000
    str r0, [r1, #0x8a8]
    b L4d284
L4d268:
    add r3, sp, #0x58
    mov r0, #0
    mov r1, #0xc0
    mov r2, #0x72
    bl func_ov009_0204da04
    add r1, sb, #0x2000
    str r0, [r1, #0x8a8]
L4d284:
    ldr r1, =0x00000c78
    ldrsh r2, [sp, #0x5c]
    add r6, sb, r1
    add r1, r6, #0x1000
    str r2, [r1, #0xc28]
    ldrsh r5, [sp, #0x5e]
    mov r2, r4, lsl #0xf
    mov r3, #0x40
    str r5, [r1, #0xc2c]
    str r3, [r1, #0xc20]
    mov r3, #0x90
    str r3, [r1, #0xc24]
    mov r3, r2, lsr #0x10
    add r4, r6, #0x1c00
    mov r1, #0xc
    mov r2, #0
    strh r3, [r4, #0x3a]
    bl func_ov009_0204daf0
    add r0, sp, #0x4c
    bl func_02008a60
    mov r1, #0
    ldr r2, =data_ov009_02052894
    mov r0, #2
    strh r0, [sp, #0x6c]
    str r2, [sp, #0x68]
    strh r1, [sp, #0x58]
    strh r1, [sp, #0x5a]
    add r0, sb, #0x100
    ldrh r0, [r0, #4]
    mov r7, #0x6a0
    cmp r0, #0
    bne L4d324
    ldrb r2, [sp, #0x4c]
    ldr r0, =0x0003fec0
    mov r1, #0xd400
    add r2, r0, r2, lsl #9
    ldr r0, [sp, #4]
    add r0, r0, r2
    mov r2, #0x200
    bl func_02023df8
L4d324:
    mov r6, #0
    strh r6, [sp, #0x6e]
    mov r8, #0x70
    mov r0, #0x5f
    str r0, [sp, #0x28]
    mov r0, #0x93
    str r0, [sp, #0x2c]
    mov r5, #0x40
    mov r4, #0x90
    mov r0, #0xc
    str r0, [sp, #0x30]
L4d350:
    ldr r0, [sp, #0x28]
    ldr r1, [sp, #0x2c]
    mov r2, r8
    add r3, sp, #0x58
    bl func_ov009_0204da04
    mov r1, #0x1c
    mla r1, r8, r1, sb
    add r10, r1, #0x1000
    str r0, [r10, #0xc30]
    ldrsh r2, [sp, #0x5c]
    add r11, r1, #0x1c00
    mov r1, r7, lsl #0xf
    str r2, [r10, #0xc28]
    ldrsh r12, [sp, #0x5e]
    mov r3, r1, lsr #0x10
    ldr r1, [sp, #0x30]
    str r12, [r10, #0xc2c]
    str r5, [r10, #0xc20]
    str r4, [r10, #0xc24]
    mov r2, r6
    strh r3, [r11, #0x3a]
    bl func_ov009_0204daf0
    ldrh r0, [sp, #0x6e]
    ldrh r2, [sp, #0x6c]
    add r1, r8, #1
    add r0, r7, r0
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    add r0, r2, #1
    strh r0, [sp, #0x6c]
    mov r0, r1, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x72
    blo L4d350
    b L4d5e8
L4d3dc:
    cmp r0, #0x5f
    beq L4d3ec
    cmp r0, #0x60
    bne L4d414
L4d3ec:
    ldr r1, =data_ov009_02054d7c
    mov r0, #0xe
    strh r0, [sp, #0x6c]
    mov r0, #0x77
    str r1, [sp, #0x68]
    mov r7, #0x2280
    mov r6, #0x980
    str r0, [sp]
    mov r5, #5
    b L4d430
L4d414:
    ldr r0, =data_ov009_02054d7c
    mov r6, r7
    str r0, [sp, #0x68]
    mov r0, #0x74
    strh r7, [sp, #0x6c]
    str r0, [sp]
    mov r5, #1
L4d430:
    mov r11, #0x1c0
    mov r8, #0x200
    mov r0, #0
L4d43c:
    add r10, sb, r11, lsl #1
    mov r3, r11, lsr #0x1f
    add r1, r10, #0xa00
    rsb r2, r3, r11, lsl #30
    strh r0, [r1, #0x20]
    adds r1, r3, r2, ror #30
    add r1, r11, #1
    mov r1, r1, lsl #0x10
    mov r11, r1, lsr #0x10
    streq r8, [r10, #0xa20]
    cmp r11, #0x1f8
    blo L4d43c
    ldr r0, =0x00004040
    mov r1, #0x180
    add r0, r4, r0
    mov r2, #0x20
    bl func_02023f7c
    mov r0, #0
    str r0, [sp, #0x54]
    ldr r0, [sp, #0x54]
    ldr r1, =0x0660c800
    mov r2, #0x1200
    bl func_02026a04
    cmp r5, #5
    bne L4d4b8
    ldr r0, =0x00004060
    mov r2, r6
    add r0, r7, r0
    add r0, r4, r0
    mov r1, #0xc800
    bl func_02023df8
L4d4b8:
    mov r6, #0
    strh r6, [sp, #0x58]
    strh r6, [sp, #0x5a]
    strh r6, [sp, #0x6e]
    mov r7, #0x640
    mov r8, #0x74
    mov r0, #0xc0
    str r0, [sp, #0x3c]
    mov r5, #0x40
    mov r4, #0x80
    mov r11, #0xc
    mov r0, #0x50
    str r0, [sp, #0x34]
    mov r0, #0x8a
    str r0, [sp, #0x38]
L4d4f4:
    ldr r0, [sp]
    cmp r8, r0
    bhs L4d578
    ldr r0, [sp, #0x34]
    ldr r1, [sp, #0x38]
    mov r2, r8
    add r3, sp, #0x58
    bl func_ov009_0204da04
    mov r1, #0x1c
    mla r1, r8, r1, sb
    add r12, r1, #0x1000
    str r0, [r12, #0xc30]
    ldrsh r2, [sp, #0x5c]
    add lr, r1, #0x1c00
    mov r1, r7, lsl #0xf
    str r2, [r12, #0xc28]
    ldrsh r10, [sp, #0x5e]
    mov r3, r1, lsr #0x10
    mov r1, r11
    str r10, [r12, #0xc2c]
    str r5, [r12, #0xc20]
    str r4, [r12, #0xc24]
    mov r2, r6
    strh r3, [lr, #0x3a]
    bl func_ov009_0204daf0
    ldrh r0, [sp, #0x6e]
    ldrh r1, [sp, #0x6c]
    add r0, r7, r0
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    add r0, r1, #1
    strh r0, [sp, #0x6c]
    b L4d5d4
L4d578:
    ldr r1, [sp, #0x3c]
    mov r0, r6
    mov r2, r8
    add r3, sp, #0x58
    strh r6, [sp, #0x6c]
    bl func_ov009_0204da04
    mov r1, #0x1c
    mla r1, r8, r1, sb
    add r12, r1, #0x1000
    str r0, [r12, #0xc30]
    ldrsh r2, [sp, #0x5c]
    add lr, r1, #0x1c00
    mov r1, r7, lsl #0xf
    str r2, [r12, #0xc28]
    ldrsh r10, [sp, #0x5e]
    mov r3, r1, lsr #0x10
    mov r1, r11
    str r10, [r12, #0xc2c]
    str r5, [r12, #0xc20]
    str r4, [r12, #0xc24]
    mov r2, r6
    strh r3, [lr, #0x3a]
    bl func_ov009_0204daf0
L4d5d4:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x7e
    blo L4d4f4
L4d5e8:
    mov r0, #0
    add sp, sp, #0x7c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}