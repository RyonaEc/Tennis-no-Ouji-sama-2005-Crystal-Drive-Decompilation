#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_020fc190[];
extern u8 data_ov002_020fc192[];
extern u8 data_ov002_020fc194[];
extern u8 data_ov002_020fc196[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204fdb0();
extern u32 func_ov002_0205078c();
extern u32 func_ov002_02050d00();
extern u32 func_ov002_02050d80();
extern u32 func_ov002_02052974();
extern u32 func_ov002_02052af8();
extern u32 func_ov002_02052cc4();
asm void func_ov002_02053544(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xac
    ldr r2, [pc, #0xfe0]
    mov r7, #0
    ldr r3, [r2]
    mov sb, r1
    add r1, r3, #0x1000
    ldrb r2, [r1, #0xe34]
    ldr r4, [pc, #0xfcc]
    ldr r11, [pc, #0xfcc]
    mov r2, r2, lsl #3
    add r8, r3, r4
    ldrsh r4, [r11, r2]
    ldr r10, [pc, #0xfc0]
    ldr r6, [pc, #0xfc0]
    str r4, [sp, #0x18]
    ldrsh r4, [r10, r2]
    ldr r5, [pc, #0xfb8]
    ldr r1, [pc, #0xfb8]
    str r4, [sp, #0x1c]
    ldrsh r4, [r6, r2]
    ldrsh r2, [r5, r2]
    str r0, [sp]
    add r0, r3, r1
    str r4, [sp, #0x20]
    str r2, [sp, #0x24]
    str r7, [sp, #0x10]
    mov r5, r8
    mov r4, sb
    str r0, [sp, #4]
    mov r6, #0x11
L535c0:
    subs r6, r6, #1
    ldmia r5!, {r0, r1, r2, r3}
    stmia r4!, {r0, r1, r2, r3}
    bne L535c0
    ldr r0, [sp]
    cmp r0, #0
    mov r0, #0
    str r0, [sp, #8]
    ble L54ffc
    mov r0, #0x30000
    str r0, [sp, #0x28]
    mov r0, #0x1a
    str r0, [sp, #0x44]
    mov r0, #0x19
    str r0, [sp, #0x40]
    mov r0, #0x140
    str r0, [sp, #0x48]
    ldr r0, [sp, #8]
    ldr r4, [pc, #0xf40]
    str r0, [sp, #0xa0]
    mov r0, #0xb4
    str r0, [sp, #0x34]
    mov r0, #0x158
    str r0, [sp, #0x9c]
    ldr r0, [sp, #8]
    ldr r10, [pc, #0xf28]
    str r0, [sp, #0x98]
    str r0, [sp, #0x94]
    str r0, [sp, #0x90]
    str r0, [sp, #0x8c]
    str r0, [sp, #0x84]
    mov r0, #0xce
    str r0, [sp, #0x88]
    mov r0, #0xc3
    str r0, [sp, #0x80]
    mov r0, #0xc2
    str r0, [sp, #0x7c]
    ldr r0, [sp, #8]
    ldr r11, [pc, #0xef8]
    str r0, [sp, #0x78]
    mov r0, #0x9b
    str r0, [sp, #0x74]
    mov r0, #0x9a
    str r0, [sp, #0x70]
    mov r0, #0x96
    str r0, [sp, #0x6c]
    mov r0, #0x2000
    str r0, [sp, #0x68]
    mvn r0, #0x95
    str r0, [sp, #0x64]
    ldr r0, [sp, #8]
    mov r5, #0x5a
    str r0, [sp, #0x60]
    str r0, [sp, #0x5c]
    str r0, [sp, #0x58]
    str r0, [sp, #0x54]
    str r0, [sp, #0x50]
    str r0, [sp, #0x4c]
    str r0, [sp, #0x3c]
    str r0, [sp, #0x38]
    str r0, [sp, #0x30]
    str r0, [sp, #0x2c]
    mov r0, #1
    str r0, [sp, #0xa4]
    mvn r0, #0
    mvn r6, #0x59
    str r0, [sp, #0xa8]
L536cc:
    ldrb r0, [sb, #0x8d]
    add r12, sb, #0xc
    add r3, sb, #4
    str r0, [sp, #0x14]
    ldmia sb, {r0, r1, r2}
    stmia r12, {r0, r1, r2}
    ldr r2, [sb]
    ldr r1, [sb, #0x5c]
    add lr, sb, #8
    add r1, r2, r1
    str r1, [sb]
    ldr r2, [r3]
    ldr r1, [sb, #0x60]
    mov r0, sb
    add r1, r2, r1
    str r1, [r3]
    ldr r2, [lr]
    ldr r1, [sb, #0x64]
    add r1, r2, r1
    str r1, [lr]
    bl func_ov002_0205078c
    cmp r0, #0
    bne L53740
    mov r0, sb
    bl func_ov002_02052cc4
    mov r7, r0
    mov r0, sb
    bl func_ov002_02052af8
    orr r7, r7, r0
L53740:
    ldr r0, [sb, #8]
    cmp r0, #0x30000
    bgt L54de4
    ldr r0, [sp, #0x28]
    str r0, [sb, #8]
    ldr r1, [sb, #8]
    ldr r0, [sb, #0x14]
    cmp r1, r0
    beq L53780
    ldr r0, [sb, #0x64]
    ldr r2, [sp, #0x20]
    rsb r0, r0, #0
    mul r0, r2, r0
    ldr r1, [sp, #0x24]
    bl _s32_div_f
    str r0, [sb, #0x64]
L53780:
    ldrb r0, [sb, #0x8d]
    cmp r0, #0
    bne L54da0
    ldr r1, [sb]
    ldr r0, [sb, #0xc]
    cmp r1, r0
    beq L537b4
    ldr r2, [sb, #0x5c]
    ldr r0, [sp, #0x18]
    ldr r1, [sp, #0x1c]
    mul r0, r2, r0
    bl _s32_div_f
    str r0, [sb, #0x5c]
L537b4:
    ldr r1, [sb, #4]
    ldr r0, [sb, #0x10]
    cmp r1, r0
    beq L537dc
    ldr r2, [sb, #0x60]
    ldr r0, [sp, #0x18]
    ldr r1, [sp, #0x1c]
    mul r0, r2, r0
    bl _s32_div_f
    str r0, [sb, #0x60]
L537dc:
    ldr r0, [sb, #0xcc]
    cmp r0, #0
    bne L53858
    ldr r0, [sb, #0xb8]
    ands r0, r0, #0x6000000
    beq L53824
    ldr r2, [sb, #0x5c]
    ldrb r0, [sb, #0xf4]
    ldrb r1, [sb, #0xf5]
    mul r0, r2, r0
    bl _s32_div_f
    str r0, [sb, #0x5c]
    ldr r2, [sb, #0x60]
    ldrb r0, [sb, #0xf4]
    ldrb r1, [sb, #0xf5]
    mul r0, r2, r0
    bl _s32_div_f
    str r0, [sb, #0x60]
L53824:
    ldr r0, [sb, #0xb8]
    ands r0, r0, #0x8000000
    beq L53858
    add r1, sb, #0x5c
    ldr r2, [r1]
    add r0, sb, #0x60
    add r2, r2, r2, lsr #31
    mov r2, r2, asr #1
    str r2, [r1]
    ldr r1, [r0]
    add r1, r1, r1, lsr #31
    mov r1, r1, asr #1
    str r1, [r0]
L53858:
    ldr r0, [sb, #0xcc]
    ldr r1, [pc, #0xcf8]
    cmp r0, r1
    bhi L53dac
    cmp r0, r1
    bhs L54c60
    ldr r1, [pc, #0xce8]
    cmp r0, r1
    bhi L53d4c
    cmp r0, r1
    bhs L54c00
    ldr r1, [pc, #0xcd8]
    cmp r0, r1
    bhi L53d28
    cmp r0, r1
    bhs L53f5c
    cmp r0, #0x120
    addls pc, pc, r0, lsl #2
    b L54d58
    b L54d58
    b L53e68
    b L53e78
    b L54d58
    b L54d58
    b L53ebc
    b L53ecc
    b L54d58
    b L53e88
    b L54d58
    b L53f48
    b L53edc
    b L53f1c
    b L54d58
    b L53f48
    b L53f48
    b L53f48
    b L53f48
    b L53f48
    b L53f5c
    b L54d58
    b L54d58
    b L54d58
    b L53f9c
    b L53f9c
    b L54d58
    b L54d58
    b L54d58
    b L5401c
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L53f5c
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L53f5c
    b L54d58
    b L54d58
    b L5405c
    b L54d58
    b L54068
    b L54088
    b L5409c
    b L54d58
    b L54d58
    b L540bc
    b L540d4
    b L54d58
    b L54d58
    b L54d58
    b L54114
    b L54d58
    b L54d58
    b L54520
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54154
    b L54d58
    b L5418c
    b L54d58
    b L54d58
    b L541d4
    b L54d58
    b L541e4
    b L54d58
    b L54d58
    b L54d58
    b L541f4
    b L54238
    b L54d58
    b L54d58
    b L54d58
    b L54260
    b L54d58
    b L54274
    b L542b0
    b L542b0
    b L542d4
    b L54304
    b L54d58
    b L54314
    b L54324
    b L54324
    b L54364
    b L54378
    b L543b0
    b L54d58
    b L53f88
    b L53f88
    b L543e8
    b L54d58
    b L54430
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L5446c
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L544ac
    b L544bc
    b L544cc
    b L544cc
    b L53f48
    b L54520
    b L54d58
    b L54d58
    b L54d58
    b L53f5c
    b L544e0
    b L544e0
    b L54520
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L53f5c
    b L54d58
    b L53f5c
    b L54d58
    b L54520
    b L54520
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54520
    b L54520
    b L54520
    b L545a0
    b L545f0
    b L54650
    b L546a0
    b L54700
    b L5473c
    b L5473c
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54768
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L5478c
    b L547c8
    b L54d58
    b L54d58
    b L54818
    b L54d58
    b L54d58
    b L54d58
    b L54860
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L548a0
    b L54d58
    b L548e4
    b L54904
    b L54918
    b L54d58
    b L54d58
    b L54d58
    b L53f5c
    b L54d58
    b L54520
    b L54520
    b L54d58
    b L54938
    b L54938
    b L54d58
    b L54d58
    b L54958
    b L54d58
    b L54d58
    b L54d58
    b L53f88
    b L53f88
    b L54d58
    b L54d58
    b L54d58
    b L549a8
    b L54d58
    b L54d58
    b L549f8
    b L54a28
    b L54a4c
    b L54d58
    b L54d58
    b L54a7c
    b L53f5c
    b L54ab8
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L53f5c
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54520
    b L54520
    b L54d58
    b L54d58
    b L54adc
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54af4
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54b30
    b L54b30
    b L54b30
    b L54d58
    b L54b44
    b L54b44
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54520
    b L54d58
    b L54d58
    b L54d58
    b L54520
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54d58
    b L54b74
    b L54b74
    b L54b74
    b L54d58
    b L54d58
    b L53f48
    b L53f48
    b L54d58
    b L54d58
    b L54d58
    b L54260
L53d28:
    ldr r1, [pc, #0x838]
    cmp r0, r1
    bhi L53d40
    cmp r0, r1
    beq L54b8c
    b L54d58
L53d40:
    cmp r0, #0x130
    beq L54bb8
    b L54d58
L53d4c:
    ldr r1, [pc, #0x818]
    cmp r0, r1
    bhi L53d88
    cmp r0, r1
    bhs L54c20
    ldr r1, [pc, #0x808]
    cmp r0, r1
    bhi L53d78
    cmp r0, r1
    beq L53fcc
    b L54d58
L53d78:
    ldr r1, [pc, #0x7f4]
    cmp r0, r1
    beq L53fcc
    b L54d58
L53d88:
    ldr r1, [pc, #0x7e8]
    cmp r0, r1
    bhi L53da0
    cmp r0, r1
    beq L53f5c
    b L54d58
L53da0:
    cmp r0, #0x14c
    beq L54c60
    b L54d58
L53dac:
    cmp r0, #0x160
    bhi L53e08
    cmp r0, #0x160
    bhs L53e88
    cmp r0, #0x154
    bhi L53ddc
    cmp r0, #0x154
    bhs L54ca0
    ldr r1, [pc, #0x7a8]
    cmp r0, r1
    beq L53f5c
    b L54d58
L53ddc:
    ldr r1, [pc, #0x79c]
    cmp r0, r1
    bhi L53df4
    cmp r0, r1
    beq L54cb0
    b L54d58
L53df4:
    ldr r1, [pc, #0x788]
    cmp r0, r1
    ldreq r0, [sp, #0x9c]
    streq r0, [sb, #0xcc]
    b L54d58
L53e08:
    ldr r1, [pc, #0x778]
    cmp r0, r1
    bhi L53e44
    cmp r0, r1
    bhs L54000
    ldr r1, [pc, #0x768]
    cmp r0, r1
    bhi L53e34
    cmp r0, r1
    beq L53f5c
    b L54d58
L53e34:
    ldr r1, [pc, #0x754]
    cmp r0, r1
    beq L54cc0
    b L54d58
L53e44:
    cmp r0, #0x16c
    bhi L53e58
    cmp r0, #0x16c
    beq L54d08
    b L54d58
L53e58:
    ldr r1, [pc, #0x734]
    cmp r0, r1
    beq L54520
    b L54d58
L53e68:
    mov r0, sb
    mov r1, r6
    bl func_ov002_02050d80
    b L54d58
L53e78:
    mov r0, sb
    mov r1, r5
    bl func_ov002_02050d80
    b L54d58
L53e88:
    add r1, sb, #0x5c
    ldr r2, [r1]
    add r0, sb, #0x60
    add r2, r2, r2, lsr #31
    mov r2, r2, asr #1
    str r2, [r1]
    ldr r1, [r0]
    add r1, r1, r1, lsr #31
    mov r1, r1, asr #1
    str r1, [r0]
    ldr r0, [sp, #0x2c]
    str r0, [sb, #0x70]
    b L54d58
L53ebc:
    mov r0, sb
    mov r1, r6
    bl func_ov002_02050d80
    b L54d58
L53ecc:
    mov r0, sb
    mov r1, r5
    bl func_ov002_02050d80
    b L54d58
L53edc:
    add r2, sb, #0x5c
    ldr r0, [r2]
    add r3, sb, #0x60
    smull r12, r1, r4, r0
    add r1, r1, r0, lsr #31
    str r1, [r2]
    ldr r1, [r3]
    mov r0, sb
    smull r12, r2, r4, r1
    add r2, r2, r1, lsr #31
    ldr r1, [sp, #0x30]
    str r2, [r3]
    str r1, [sb, #0x64]
    ldr r1, [sp, #0x34]
    bl func_ov002_02050d80
    b L54d58
L53f1c:
    add r2, sb, #0x5c
    ldr r0, [r2]
    add r1, sb, #0x60
    mov r0, r0, lsl #1
    str r0, [r2]
    ldr r0, [r1]
    mov r0, r0, lsl #1
    str r0, [r1]
    ldr r0, [sp, #0x38]
    str r0, [sb, #0x64]
    b L54d58
L53f48:
    ldr r0, [sp, #0x3c]
    str r0, [sb, #0x68]
    str r0, [sb, #0x6c]
    str r0, [sb, #0x70]
    b L54d58
L53f5c:
    add r1, sb, #0x5c
    ldr r2, [r1]
    add r0, sb, #0x60
    add r2, r2, r2, lsr #31
    mov r2, r2, asr #1
    str r2, [r1]
    ldr r1, [r0]
    add r1, r1, r1, lsr #31
    mov r1, r1, asr #1
    str r1, [r0]
    b L54d58
L53f88:
    add r1, sb, #0xb8
    ldr r0, [r1]
    bic r0, r0, #0xc000
    str r0, [r1]
    b L54d58
L53f9c:
    cmp r0, #0x17
    ldreq r0, [sp, #0x40]
    add r1, sb, #0xb8
    streq r0, [sb, #0xcc]
    ldrne r0, [sp, #0x44]
    strne r0, [sb, #0xcc]
    ldr r0, [sb, #0xcc]
    str r0, [sb, #0xd0]
    ldr r0, [r1]
    bic r0, r0, #0xc000
    str r0, [r1]
    b L54d58
L53fcc:
    ldr r1, [pc, #0x59c]
    cmp r0, r1
    ldreq r0, [pc, #0x5bc]
    add r1, sb, #0xb8
    streq r0, [sb, #0xcc]
    ldrne r0, [sp, #0x48]
    strne r0, [sb, #0xcc]
    ldr r0, [sb, #0xcc]
    str r0, [sb, #0xd0]
    ldr r0, [r1]
    bic r0, r0, #0xc000
    str r0, [r1]
    b L54d58
L54000:
    ldr r0, [pc, #0x594]
    add r1, sb, #0xb8
    str r0, [sb, #0xcc]
    ldr r0, [r1]
    bic r0, r0, #0xc000
    str r0, [r1]
    b L54d58
L5401c:
    add r1, sb, #0x5c
    ldr r2, [r1]
    add r0, sb, #0x60
    add r2, r2, r2, lsr #31
    mov r2, r2, asr #1
    str r2, [r1]
    ldr r1, [r0]
    add r1, r1, r1, lsr #31
    mov r1, r1, asr #1
    str r1, [r0]
    ldr r0, [sb, #0x64]
    mov r1, r0, lsl #1
    smull r0, r2, r4, r1
    add r2, r2, r1, lsr #31
    str r2, [sb, #0x64]
    b L54d58
L5405c:
    ldr r0, [sp, #0x4c]
    str r0, [sb, #0x64]
    b L54d58
L54068:
    mov r0, sb
    mov r1, r6
    bl func_ov002_02050d80
    add r1, sb, #0xb8
    ldr r0, [r1]
    orr r0, r0, #0x10000
    str r0, [r1]
    b L54d58
L54088:
    add r1, sb, #0xb8
    ldr r0, [r1]
    orr r0, r0, #0x10000
    str r0, [r1]
    b L54d58
L5409c:
    mov r0, sb
    mov r1, r5
    bl func_ov002_02050d80
    add r1, sb, #0xb8
    ldr r0, [r1]
    orr r0, r0, #0x10000
    str r0, [r1]
    b L54d58
L540bc:
    add r1, sb, #0x64
    ldr r0, [r1]
    add r0, r0, r0, lsr #31
    mov r0, r0, asr #1
    str r0, [r1]
    b L54d58
L540d4:
    ldr r2, [sb, #0x5c]
    mov r0, #0x11
    mul r1, r2, r0
    smull r3, r2, r10, r1
    mov r1, r1, lsr #0x1f
    mov r2, r2, asr #2
    add r2, r1, r2
    str r2, [sb, #0x5c]
    ldr r1, [sb, #0x60]
    mul r2, r1, r0
    smull r0, r1, r10, r2
    mov r0, r2, lsr #0x1f
    mov r1, r1, asr #2
    add r1, r0, r1
    str r1, [sb, #0x60]
    b L54d58
L54114:
    add r2, sb, #0x5c
    ldr r0, [r2]
    add r3, sb, #0x60
    smull r12, r1, r4, r0
    add r1, r1, r0, lsr #31
    str r1, [r2]
    ldr r1, [r3]
    mov r0, sb
    smull r12, r2, r4, r1
    add r2, r2, r1, lsr #31
    ldr r1, [sp, #0x50]
    str r2, [r3]
    str r1, [sb, #0x64]
    ldr r1, [sp, #0x34]
    bl func_ov002_02050d80
    b L54d58
L54154:
    ldr r0, [sb, #0x5c]
    mov r1, #0x32
    mul r2, r0, r1
    mov r0, r2, asr #3
    add r0, r2, r0, lsr #28
    mov r0, r0, asr #4
    str r0, [sb, #0x5c]
    ldr r0, [sb, #0x60]
    mul r1, r0, r1
    mov r0, r1, asr #3
    add r0, r1, r0, lsr #28
    mov r0, r0, asr #4
    str r0, [sb, #0x60]
    b L54d58
L5418c:
    add r2, sb, #0xb8
    ldr r0, [r2]
    mov r1, #0x32
    orr r0, r0, #0x10000
    str r0, [r2]
    ldr r0, [sb, #0x5c]
    mul r2, r0, r1
    mov r0, r2, asr #3
    add r0, r2, r0, lsr #28
    mov r0, r0, asr #4
    str r0, [sb, #0x5c]
    ldr r0, [sb, #0x60]
    mul r1, r0, r1
    mov r0, r1, asr #3
    add r0, r1, r0, lsr #28
    mov r0, r0, asr #4
    str r0, [sb, #0x60]
    b L54d58
L541d4:
    mov r0, sb
    mov r1, r6
    bl func_ov002_02050d80
    b L54d58
L541e4:
    mov r0, sb
    mov r1, r5
    bl func_ov002_02050d80
    b L54d58
L541f4:
    ldr r0, [sb, #0x5c]
    mov r1, #3
    mul r2, r0, r1
    add r0, r2, r2, lsr #31
    mov r0, r0, asr #1
    str r0, [sb, #0x5c]
    ldr r0, [sb, #0x60]
    mul r2, r0, r1
    add r0, r2, r2, lsr #31
    mov r0, r0, asr #1
    str r0, [sb, #0x60]
    ldr r0, [sb, #0x64]
    mul r1, r0, r1
    add r0, r1, r1, lsr #31
    mov r0, r0, asr #1
    str r0, [sb, #0x64]
    b L54d58
L54238:
    add r1, sb, #0xb8
    ldr r0, [r1]
    orr r7, r7, #0x20
    orr r0, r0, #0xc000
    str r0, [r1]
    ldr r0, [sp, #0x54]
    str r0, [sb, #0x5c]
    str r0, [sb, #0x60]
    str r0, [sb, #0x64]
    b L54d58
L54260:
    ldr r0, [sp, #0x58]
    str r0, [sb, #0x5c]
    str r0, [sb, #0x60]
    str r0, [sb, #0x64]
    b L54d58
L54274:
    ldr r0, [sb, #0x5c]
    mov r1, r0, lsl #4
    smull r0, r2, r10, r1
    mov r0, r1, lsr #0x1f
    mov r2, r2, asr #2
    add r2, r0, r2
    str r2, [sb, #0x5c]
    ldr r0, [sb, #0x60]
    mov r1, r0, lsl #4
    smull r0, r2, r10, r1
    mov r0, r1, lsr #0x1f
    mov r2, r2, asr #2
    add r2, r0, r2
    str r2, [sb, #0x60]
    b L54d58
L542b0:
    ldr r0, [sp, #0x5c]
    add r1, sb, #0xb8
    str r0, [sb, #0x5c]
    str r0, [sb, #0x60]
    str r0, [sb, #0x64]
    ldr r0, [r1]
    orr r0, r0, #0xc000
    str r0, [r1]
    b L54d58
L542d4:
    ldr r0, [sb, #0x5c]
    mov r1, #3
    mul r2, r0, r1
    add r0, r2, r2, lsr #31
    mov r0, r0, asr #1
    str r0, [sb, #0x5c]
    ldr r0, [sb, #0x60]
    mul r1, r0, r1
    add r0, r1, r1, lsr #31
    mov r0, r0, asr #1
    str r0, [sb, #0x60]
    b L54d58
L54304:
    mov r0, sb
    mov r1, r6
    bl func_ov002_02050d80
    b L54d58
L54314:
    mov r0, sb
    mov r1, r5
    bl func_ov002_02050d80
    b L54d58
L54324:
    ldr r0, [sb, #0x5c]
    mov r1, #3
    mul r2, r0, r1
    add r0, r2, r2, lsr #31
    mov r0, r0, asr #1
    str r0, [sb, #0x5c]
    ldr r2, [sb, #0x60]
    mov r0, sb
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r1, r1, asr #1
    str r1, [sb, #0x60]
    add r1, sb, #0x100
    ldrsh r1, [r1, #0xa]
    bl func_ov002_02050d00
    b L54d58
L54364:
    add r1, sb, #0xb8
    ldr r0, [r1]
    bic r0, r0, #0x44000
    str r0, [r1]
    b L54d58
L54378:
    add r0, sb, #0x5c
    ldr r2, [r0]
    add r1, sb, #0x60
    add r2, r2, r2, lsr #31
    mov r2, r2, asr #1
    str r2, [r0]
    ldr r2, [r1]
    mov r0, sb
    add r2, r2, r2, lsr #31
    mov r2, r2, asr #1
    str r2, [r1]
    mov r1, r6
    bl func_ov002_02050d80
    b L54d58
L543b0:
    add r0, sb, #0x5c
    ldr r2, [r0]
    add r1, sb, #0x60
    add r2, r2, r2, lsr #31
    mov r2, r2, asr #1
    str r2, [r0]
    ldr r2, [r1]
    mov r0, sb
    add r2, r2, r2, lsr #31
    mov r2, r2, asr #1
    str r2, [r1]
    mov r1, r5
    bl func_ov002_02050d80
    b L54d58
L543e8:
    add r1, sb, #0x5c
    ldr r2, [r1]
    add r0, sb, #0x60
    add r2, r2, r2, lsr #31
    mov r2, r2, asr #1
    str r2, [r1]
    ldr r1, [r0]
    add r1, r1, r1, lsr #31
    mov r1, r1, asr #1
    str r1, [r0]
    ldr r0, [sb, #0x64]
    mov r1, r0, lsl #2
    smull r0, r2, r10, r1
    mov r0, r1, lsr #0x1f
    mov r2, r2, asr #1
    add r2, r0, r2
    str r2, [sb, #0x64]
    b L54d58
L54430:
    add r1, sb, #0x5c
    ldr r3, [r1]
    add r0, sb, #0x60
    mov r2, r3, asr #1
    add r2, r3, r2, lsr #30
    mov r2, r2, asr #2
    str r2, [r1]
    ldr r2, [r0]
    mov r1, r2, asr #1
    add r1, r2, r1, lsr #30
    mov r1, r1, asr #2
    str r1, [r0]
    ldr r0, [sp, #0x60]
    str r0, [sb, #0x64]
    b L54d58
L5446c:
    ldr r0, [sb, #0x5c]
    mov r1, #3
    mul r2, r0, r1
    add r0, r2, r2, lsr #31
    mov r0, r0, asr #1
    str r0, [sb, #0x5c]
    ldr r2, [sb, #0x60]
    add r0, sb, #0x64
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r1, r1, asr #1
    str r1, [sb, #0x60]
    ldr r1, [r0]
    mov r1, r1, lsl #2
    str r1, [r0]
    b L54d58
L544ac:
    mov r0, sb
    mov r1, r6
    bl func_ov002_02050d80
    b L54d58
L544bc:
    mov r0, sb
    mov r1, r5
    bl func_ov002_02050d80
    b L54d58
L544cc:
    mov r0, sb
    add r1, sb, #0x100
    ldrsh r1, [r1, #0xa]
    bl func_ov002_02050d00
    b L54d58
L544e0:
    ldr r0, [sb, #0x5c]
    mov r1, #3
    mul r2, r0, r1
    add r0, r2, r2, lsr #31
    mov r0, r0, asr #1
    str r0, [sb, #0x5c]
    ldr r2, [sb, #0x60]
    mov r0, sb
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r1, r1, asr #1
    str r1, [sb, #0x60]
    add r1, sb, #0x100
    ldrsh r1, [r1, #0xa]
    bl func_ov002_02050d00
    b L54d58
L54520:
    add r1, sb, #0xb8
    ldr r0, [r1]
    bic r0, r0, #0x10000
    str r0, [r1]
    b L54d58
    dcd data_ov002_02102070
    dcd 0x00001824
    dcd data_ov002_020fc194
    dcd data_ov002_020fc196
    dcd data_ov002_020fc190
    dcd data_ov002_020fc192
    dcd 0x00001934
    dcd 0x55555556
    dcd 0x66666667
    dcd 0x78787879
    dcd 0x0000014d
    dcd 0x00000131
    dcd 0x00000127
    dcd 0x0000012a
    dcd 0x00000141
    dcd 0x0000013d
    dcd 0x0000013e
    dcd 0x00000149
    dcd 0x00000153
    dcd 0x00000155
    dcd 0x00000156
    dcd 0x0000016a
    dcd 0x00000162
    dcd 0x00000166
    dcd 0x0000016f
    dcd 0x0000013f
    dcd 0x0000016b
L545a0:
    add r2, sb, #0xb8
    ldr r1, [r2]
    mov r0, #0xa
    bic r1, r1, #0x10000
    str r1, [r2]
    ldr r2, [sb, #0x5c]
    mul r1, r2, r0
    smull r3, r2, r11, r1
    mov r1, r1, lsr #0x1f
    mov r2, r2, asr #3
    add r2, r1, r2
    str r2, [sb, #0x5c]
    ldr r1, [sb, #0x60]
    mul r2, r1, r0
    smull r0, r1, r11, r2
    mov r0, r2, lsr #0x1f
    mov r1, r1, asr #3
    add r1, r0, r1
    str r1, [sb, #0x60]
    b L54d58
L545f0:
    add r1, sb, #0xb8
    ldr r0, [r1]
    mov r2, #0xa
    bic r0, r0, #0x10000
    str r0, [r1]
    ldr r3, [sb, #0x5c]
    mov r0, sb
    mul r1, r3, r2
    smull r12, r3, r11, r1
    mov r1, r1, lsr #0x1f
    mov r3, r3, asr #3
    add r3, r1, r3
    str r3, [sb, #0x5c]
    ldr r3, [sb, #0x60]
    ldr r1, [sp, #0x64]
    mul r2, r3, r2
    smull r12, r3, r11, r2
    mov r2, r2, lsr #0x1f
    mov r3, r3, asr #3
    add r3, r2, r3
    ldr r2, [sp, #0x68]
    str r3, [sb, #0x60]
    bl func_ov002_0204fdb0
    b L54d58
L54650:
    add r2, sb, #0xb8
    ldr r1, [r2]
    mov r0, #0xa
    bic r1, r1, #0x10000
    str r1, [r2]
    ldr r2, [sb, #0x5c]
    mul r1, r2, r0
    smull r3, r2, r11, r1
    mov r1, r1, lsr #0x1f
    mov r2, r2, asr #3
    add r2, r1, r2
    str r2, [sb, #0x5c]
    ldr r1, [sb, #0x60]
    mul r2, r1, r0
    smull r0, r1, r11, r2
    mov r0, r2, lsr #0x1f
    mov r1, r1, asr #3
    add r1, r0, r1
    str r1, [sb, #0x60]
    b L54d58
L546a0:
    add r1, sb, #0xb8
    ldr r0, [r1]
    mov r2, #0xa
    bic r0, r0, #0x10000
    str r0, [r1]
    ldr r3, [sb, #0x5c]
    mov r0, sb
    mul r1, r3, r2
    smull r12, r3, r11, r1
    mov r1, r1, lsr #0x1f
    mov r3, r3, asr #3
    add r3, r1, r3
    str r3, [sb, #0x5c]
    ldr r3, [sb, #0x60]
    ldr r1, [sp, #0x6c]
    mul r2, r3, r2
    smull r12, r3, r11, r2
    mov r2, r2, lsr #0x1f
    mov r3, r3, asr #3
    add r3, r2, r3
    ldr r2, [sp, #0x68]
    str r3, [sb, #0x60]
    bl func_ov002_0204fdb0
    b L54d58
L54700:
    add r2, sb, #0xb8
    ldr r0, [r2]
    add r1, sb, #0x5c
    bic r0, r0, #0x10000
    str r0, [r2]
    ldr r2, [r1]
    add r0, sb, #0x60
    add r2, r2, r2, lsr #31
    mov r2, r2, asr #1
    str r2, [r1]
    ldr r1, [r0]
    add r1, r1, r1, lsr #31
    mov r1, r1, asr #1
    str r1, [r0]
    b L54d58
L5473c:
    add r1, sb, #0xb8
    ldr r0, [r1]
    bic r0, r0, #0x4c000
    str r0, [r1]
    ldr r0, [sb, #0xcc]
    cmp r0, #0x98
    ldreq r0, [sp, #0x70]
    streq r0, [sb, #0xcc]
    ldrne r0, [sp, #0x74]
    strne r0, [sb, #0xcc]
    b L54d58
L54768:
    add r2, sb, #0x5c
    ldr r0, [r2]
    add r1, sb, #0x60
    mov r0, r0, lsl #1
    str r0, [r2]
    ldr r0, [r1]
    mov r0, r0, lsl #1
    str r0, [r1]
    b L54d58
L5478c:
    add r2, sb, #0x5c
    ldr r0, [r2]
    add r1, sb, #0x60
    mov r0, r0, lsl #1
    str r0, [r2]
    ldr r0, [r1]
    mov r0, r0, lsl #1
    str r0, [r1]
    ldr r0, [sp, #0x78]
    str r0, [sb, #0x64]
    ldr r0, [pc, #0x948]
    str r0, [sb, #0x70]
    ldr r0, [pc, #0x944]
    str r0, [sb, #8]
    b L54d58
L547c8:
    ldr r0, [sb, #0x5c]
    mov r1, r0, lsl #2
    smull r0, r2, r10, r1
    mov r0, r1, lsr #0x1f
    mov r2, r2, asr #3
    add r2, r0, r2
    str r2, [sb, #0x5c]
    ldr r0, [sb, #0x60]
    mov r1, r0, lsl #2
    smull r0, r2, r10, r1
    mov r0, r1, lsr #0x1f
    mov r2, r2, asr #3
    add r2, r0, r2
    str r2, [sb, #0x60]
    ldr r0, [sb, #0x64]
    mov r1, r0, lsl #1
    smull r0, r2, r4, r1
    add r2, r2, r1, lsr #31
    str r2, [sb, #0x64]
    b L54d58
L54818:
    add r1, sb, #0x5c
    ldr r2, [r1]
    add r0, sb, #0x60
    add r2, r2, r2, lsr #31
    mov r2, r2, asr #1
    str r2, [r1]
    ldr r1, [r0]
    add r1, r1, r1, lsr #31
    mov r1, r1, asr #1
    str r1, [r0]
    ldr r0, [sb, #0x64]
    mov r1, r0, lsl #2
    smull r0, r2, r10, r1
    mov r0, r1, lsr #0x1f
    mov r2, r2, asr #1
    add r2, r0, r2
    str r2, [sb, #0x64]
    b L54d58
L54860:
    add r1, sb, #0x5c
    ldr r2, [r1]
    add r0, sb, #0x60
    add r2, r2, r2, lsr #31
    mov r2, r2, asr #1
    str r2, [r1]
    ldr r1, [r0]
    add r1, r1, r1, lsr #31
    mov r1, r1, asr #1
    str r1, [r0]
    ldr r0, [sb, #0x64]
    mov r1, r0, lsl #1
    smull r0, r2, r4, r1
    add r2, r2, r1, lsr #31
    str r2, [sb, #0x64]
    b L54d58
L548a0:
    ldr r0, [sb, #0x5c]
    mov r1, #3
    mul r2, r0, r1
    add r0, r2, r2, lsr #31
    mov r0, r0, asr #1
    str r0, [sb, #0x5c]
    ldr r2, [sb, #0x60]
    add r0, sb, #0x64
    mul r1, r2, r1
    add r1, r1, r1, lsr #31
    mov r1, r1, asr #1
    str r1, [sb, #0x60]
    ldr r2, [r0]
    mov r1, #5
    mul r1, r2, r1
    str r1, [r0]
    b L54d58
L548e4:
    add r2, sb, #0xb8
    ldr r1, [r2]
    mov r0, sb
    bic r1, r1, #0x10000
    str r1, [r2]
    mov r1, r6
    bl func_ov002_02050d80
    b L54d58
L54904:
    add r1, sb, #0xb8
    ldr r0, [r1]
    bic r0, r0, #0x10000
    str r0, [r1]
    b L54d58
L54918:
    add r2, sb, #0xb8
    ldr r1, [r2]
    mov r0, sb
    bic r1, r1, #0x10000
    str r1, [r2]
    mov r1, r5
    bl func_ov002_02050d80
    b L54d58
L54938:
    cmp r0, #0xc0
    ldreq r0, [sp, #0x7c]
    streq r0, [sb, #0xcc]
    streq r0, [sb, #0xd0]
    ldrne r0, [sp, #0x80]
    strne r0, [sb, #0xcc]
    strne r0, [sb, #0xd0]
    b L54d58
L54958:
    ldr r0, [sb, #0x5c]
    mov r1, #0xa
    mul r2, r0, r1
    ldr r0, [pc, #0x7a0]
    smull r12, r3, r0, r2
    add r3, r2, r3
    mov r0, r2, lsr #0x1f
    mov r3, r3, asr #3
    add r3, r0, r3
    str r3, [sb, #0x5c]
    ldr r2, [sb, #0x60]
    mul r0, r2, r1
    ldr r2, [pc, #0x77c]
    smull r3, r1, r2, r0
    add r1, r0, r1
    mov r0, r0, lsr #0x1f
    mov r1, r1, asr #3
    add r1, r0, r1
    str r1, [sb, #0x60]
    b L54d58
L549a8:
    ldr r0, [sp, #0x84]
    add r2, sb, #0xb8
    str r0, [sb, #0x5c]
    str r0, [sb, #0x60]
    str r0, [sb, #0x64]
    str r0, [sb, #0x68]
    str r0, [sb, #0x6c]
    ldr r0, [pc, #0x738]
    add r1, sb, #0x100
    str r0, [sb, #0x70]
    ldr r0, [pc, #0x730]
    str r0, [sb, #8]
    ldr r0, [sp, #0x88]
    str r0, [sb, #0xcc]
    ldr r0, [r2]
    orr r0, r0, #0xc000
    str r0, [r2]
    ldr r0, [sp, #0x84]
    strh r0, [r1, #0xa]
    b L54d58
L549f8:
    mov r0, sb
    mov r1, r6
    bl func_ov002_02050d80
    add r2, sb, #0x5c
    ldr r0, [r2]
    add r1, sb, #0x60
    mov r0, r0, lsl #1
    str r0, [r2]
    ldr r0, [r1]
    mov r0, r0, lsl #1
    str r0, [r1]
    b L54d58
L54a28:
    add r2, sb, #0x5c
    ldr r0, [r2]
    add r1, sb, #0x60
    mov r0, r0, lsl #1
    str r0, [r2]
    ldr r0, [r1]
    mov r0, r0, lsl #1
    str r0, [r1]
    b L54d58
L54a4c:
    mov r0, sb
    mov r1, r5
    bl func_ov002_02050d80
    add r2, sb, #0x5c
    ldr r0, [r2]
    add r1, sb, #0x60
    mov r0, r0, lsl #1
    str r0, [r2]
    ldr r0, [r1]
    mov r0, r0, lsl #1
    str r0, [r1]
    b L54d58
L54a7c:
    add r2, sb, #0xb8
    ldr r0, [r2]
    add r1, sb, #0x5c
    bic r0, r0, #0x44000
    str r0, [r2]
    ldr r2, [r1]
    add r0, sb, #0x60
    add r2, r2, r2, lsr #31
    mov r2, r2, asr #1
    str r2, [r1]
    ldr r1, [r0]
    add r1, r1, r1, lsr #31
    mov r1, r1, asr #1
    str r1, [r0]
    b L54d58
L54ab8:
    add r1, sb, #0xb8
    ldr r0, [r1]
    bic r0, r0, #0x10000
    str r0, [r1]
    ldr r0, [sp, #0x8c]
    str r0, [sb, #0x5c]
    str r0, [sb, #0x60]
    str r0, [sb, #0x64]
    b L54d58
L54adc:
    add r2, sb, #0x64
    ldr r1, [r2]
    mov r0, #3
    mul r0, r1, r0
    str r0, [r2]
    b L54d58
L54af4:
    add r1, sb, #0x5c
    ldr r3, [r1]
    add r0, sb, #0x60
    mov r2, r3, asr #1
    add r2, r3, r2, lsr #30
    mov r2, r2, asr #2
    str r2, [r1]
    ldr r2, [r0]
    mov r1, r2, asr #1
    add r1, r2, r1, lsr #30
    mov r1, r1, asr #2
    str r1, [r0]
    ldr r0, [sp, #0x90]
    str r0, [sb, #0x64]
    b L54d58
L54b30:
    mov r0, sb
    add r1, sb, #0x100
    ldrsh r1, [r1, #0xa]
    bl func_ov002_02050d00
    b L54d58
L54b44:
    ldr r0, [sb, #0x5c]
    mov r1, #3
    mul r2, r0, r1
    add r0, r2, r2, lsr #31
    mov r0, r0, asr #1
    str r0, [sb, #0x5c]
    ldr r0, [sb, #0x60]
    mul r1, r0, r1
    add r0, r1, r1, lsr #31
    mov r0, r0, asr #1
    str r0, [sb, #0x60]
    b L54d58
L54b74:
    add r3, sb, #0x64
    ldr r1, [r3]
    smull r0, r2, r4, r1
    add r2, r2, r1, lsr #31
    str r2, [r3]
    b L54d58
L54b8c:
    add r3, sb, #0x5c
    ldr r1, [r3]
    add r0, sb, #0x60
    smull r12, r2, r4, r1
    add r2, r2, r1, lsr #31
    str r2, [r3]
    ldr r2, [r0]
    smull r1, r3, r4, r2
    add r3, r3, r2, lsr #31
    str r3, [r0]
    b L54d58
L54bb8:
    add r2, sb, #0x5c
    ldr r0, [r2]
    add r3, sb, #0x60
    smull r12, r1, r4, r0
    add r1, r1, r0, lsr #31
    str r1, [r2]
    ldr r1, [r3]
    add r0, sb, #0x64
    smull r12, r2, r4, r1
    add r2, r2, r1, lsr #31
    str r2, [r3]
    ldr r2, [r0]
    smull r1, r3, r4, r2
    add r3, r3, r2, lsr #31
    str r3, [r0]
    ldr r0, [sp, #0x94]
    str r0, [sb, #0x70]
    b L54d58
L54c00:
    ldr r0, [sb, #0x64]
    mov r1, r0, lsl #1
    smull r0, r2, r4, r1
    add r2, r2, r1, lsr #31
    ldr r0, [sp, #0x98]
    str r2, [sb, #0x64]
    str r0, [sb, #0x70]
    b L54d58
L54c20:
    add r1, sb, #0x5c
    ldr r2, [r1]
    add r0, sb, #0x60
    add r2, r2, r2, lsr #31
    mov r2, r2, asr #1
    str r2, [r1]
    ldr r1, [r0]
    add r1, r1, r1, lsr #31
    mov r1, r1, asr #1
    str r1, [r0]
    ldr r0, [sb, #0x64]
    mov r1, r0, lsl #1
    smull r0, r2, r4, r1
    add r2, r2, r1, lsr #31
    str r2, [sb, #0x64]
    b L54d58
L54c60:
    ldr r2, [sb, #0x5c]
    mov r0, #0xd
    mul r1, r2, r0
    smull r3, r2, r10, r1
    mov r1, r1, lsr #0x1f
    mov r2, r2, asr #2
    add r2, r1, r2
    str r2, [sb, #0x5c]
    ldr r1, [sb, #0x60]
    mul r2, r1, r0
    smull r0, r1, r10, r2
    mov r0, r2, lsr #0x1f
    mov r1, r1, asr #2
    add r1, r0, r1
    str r1, [sb, #0x60]
    b L54d58
L54ca0:
    mov r0, sb
    mov r1, r6
    bl func_ov002_02050d80
    b L54d58
L54cb0:
    mov r0, sb
    mov r1, r5
    bl func_ov002_02050d80
    b L54d58
L54cc0:
    add r1, sb, #0x5c
    ldr r2, [r1]
    add r0, sb, #0x60
    add r2, r2, r2, lsr #31
    mov r2, r2, asr #1
    str r2, [r1]
    ldr r1, [r0]
    add r1, r1, r1, lsr #31
    mov r1, r1, asr #1
    str r1, [r0]
    ldr r0, [sb, #0x64]
    mov r1, r0, lsl #2
    smull r0, r2, r10, r1
    mov r0, r1, lsr #0x1f
    mov r2, r2, asr #1
    add r2, r0, r2
    str r2, [sb, #0x64]
    b L54d58
L54d08:
    add r3, sb, #0x5c
    ldr r0, [r3]
    add r2, sb, #0x60
    smull r12, r1, r4, r0
    add r1, r1, r0, lsr #31
    str r1, [r3]
    ldr r0, [r2]
    add r3, sb, #0x64
    smull r12, r1, r4, r0
    add r1, r1, r0, lsr #31
    str r1, [r2]
    ldr r1, [r3]
    mov r0, sb
    smull r12, r2, r4, r1
    add r2, r2, r1, lsr #31
    ldr r1, [sp, #0xa0]
    str r2, [r3]
    str r1, [sb, #0x70]
    ldr r1, [sp, #0x34]
    bl func_ov002_02050d80
L54d58:
    mov r0, sb
    bl func_ov002_02052974
    orr r7, r7, r0
    ldr r0, [sp, #8]
    add r12, r8, #0x18
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [sp, #0xc]
    ldr r0, [sp, #0xa4]
    add r3, r8, #0xb8
    str r0, [sp, #0x10]
    ldmia sb, {r0, r1, r2}
    stmia r12, {r0, r1, r2}
    ldr r0, [r3]
    orr r0, r0, #0x20
    str r0, [r3]
    ldr r0, [sp, #0xc]
    strh r0, [r8, #0xaa]
L54da0:
    ldrb r0, [sb, #0x8d]
    cmp r0, #8
    bhs L54e30
    add r1, sb, #0x8d
    ldrb r0, [r1]
    add r0, r0, #1
    strb r0, [r1]
    ldrb r0, [sb, #0x8d]
    cmp r0, #2
    addhs r1, sb, #0xb8
    ldrhs r0, [r1]
    bichs r0, r0, #4
    strhs r0, [r1]
    ldrb r0, [sb, #0x8d]
    cmp r0, #2
    orrhs r7, r7, #8
    b L54e30
L54de4:
    add r12, sb, #0x64
    ldr r1, [r12]
    ldr r0, [pc, #0x310]
    add r3, sb, #0x5c
    sub r0, r1, r0
    str r0, [r12]
    ldr r2, [r3]
    ldr r1, [sb, #0x68]
    add r0, sb, #0x60
    add r1, r2, r1
    str r1, [r3]
    ldr r2, [r0]
    ldr r1, [sb, #0x6c]
    add r1, r2, r1
    str r1, [r0]
    ldr r1, [r12]
    ldr r0, [sb, #0x70]
    add r0, r1, r0
    str r0, [r12]
L54e30:
    ldr r1, [sb, #0xbc]
    ands r0, r1, #0x10000000
    beq L54e44
    ands r0, r7, #4
    bne L54e70
L54e44:
    ands r0, r1, #0x20000000
    beq L54e54
    ands r1, r7, #4
    bne L54e70
L54e54:
    cmp r0, #0
    beq L54e84
    ands r1, r7, #0x11
    beq L54e84
    ldrb r1, [sb, #0x8d]
    cmp r1, #0
    bne L54e84
L54e70:
    add r1, sb, #0xb8
    ldr r0, [r1]
    bic r0, r0, #4
    str r0, [r1]
    b L54f24
L54e84:
    ldr r1, [sb, #0xb8]
    ands r1, r1, #8
    beq L54ec0
    cmp r0, #0
    beq L54ec0
    ldr r0, [sp, #0x14]
    cmp r0, #0
    bne L54ec0
    ldrb r0, [sb, #0x8d]
    cmp r0, #1
    addeq r1, sb, #0xb8
    ldreq r0, [r1]
    biceq r0, r0, #4
    streq r0, [r1]
    beq L54f24
L54ec0:
    ands r0, r7, #4
    bne L54edc
    ands r0, r7, #0x11
    beq L54ef0
    ldrb r0, [sb, #0x8d]
    cmp r0, #0
    bne L54ef0
L54edc:
    add r1, sb, #0xb8
    ldr r0, [r1]
    bic r0, r0, #4
    str r0, [r1]
    b L54f24
L54ef0:
    ands r0, r7, #8
    bne L54f14
    ands r0, r7, #0x10
    beq L54f0c
    ldrb r0, [sb, #0x8d]
    cmp r0, #1
    bhs L54f14
L54f0c:
    ands r0, r7, #0x20
    beq L54f24
L54f14:
    add r1, sb, #0xb8
    ldr r0, [r1]
    bic r0, r0, #4
    str r0, [r1]
L54f24:
    ldr r0, [sb, #4]
    cmp r0, #0
    ldrlt r0, [sp, #0xa8]
    strltb r0, [sb, #0x8c]
    ldrge r0, [sp, #0xa4]
    strgeb r0, [sb, #0x8c]
    ldr r0, [sp, #8]
    ldrb r1, [sb, #0x8d]
    mov r0, r0, lsl #0x10
    mov lr, r0, lsr #0x10
    mov r0, #0x14
    mul r2, lr, r0
    ldr r0, [sp, #4]
    add r3, r0, r2
    strb r1, [r0, r2]
    add r12, r3, #4
    ldmia sb, {r0, r1, r2}
    stmia r12, {r0, r1, r2}
    ldr r0, [sb, #0xb8]
    str r0, [r3, #0x10]
    ldrsb r0, [sb, #0x8c]
    strb r0, [r3, #1]
    ldrb r0, [sb, #0x8d]
    cmp r0, #0
    bne L54fdc
    ldr r0, [sb, #8]
    cmp r0, #0x370000
    ble L54fdc
    add r3, r8, #0x3c
    add r12, r8, #0xb8
    ldmia sb, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    strh lr, [r8, #0xb0]
    ldr r0, [r12]
    orr r0, r0, #0x100
    str r0, [r12]
    ldr r0, [sb, #8]
    cmp r0, #0x4b0000
    ble L54fdc
    add r3, r8, #0x48
    ldmia sb, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    strh lr, [r8, #0xb2]
    ldr r0, [r12]
    orr r0, r0, #0x200
    str r0, [r12]
L54fdc:
    ldr r0, [sp, #8]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r1, r0, asr #0x10
    ldr r0, [sp]
    str r1, [sp, #8]
    cmp r1, r0
    blt L536cc
L54ffc:
    ldr r0, [sp, #0x10]
    cmp r0, #1
    bne L550a0
    ldr r0, [sp, #0xc]
    sub r0, r0, #8
    mov r0, r0, lsl #0x10
    movs r3, r0, asr #0x10
    bmi L55054
    cmp r3, #0x40
    bge L55054
    ldr r0, [sp, #4]
    mov r1, #0x14
    smlabb r0, r3, r1, r0
    add r0, r0, #4
    add r4, r8, #0x24
    ldmia r0, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    add r1, r8, #0xb8
    ldr r0, [r1]
    orr r0, r0, #0x40
    str r0, [r1]
    strh r3, [r8, #0xac]
L55054:
    ldr r0, [sp, #0xc]
    add r0, r0, #0x18
    mov r0, r0, lsl #0x10
    movs r3, r0, asr #0x10
    bmi L550a0
    cmp r3, #0x40
    bge L550a0
    ldr r0, [sp, #4]
    mov r1, #0x14
    smlabb r0, r3, r1, r0
    add r0, r0, #4
    add r4, r8, #0x30
    ldmia r0, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    add r1, r8, #0xb8
    ldr r0, [r1]
    orr r0, r0, #0x80
    str r0, [r1]
    strh r3, [r8, #0xae]
L550a0:
    ldr r0, [r8, #0xb8]
    ands r0, r0, #0x20
    ldreq r0, [sp, #4]
    addeq r3, r8, #0x18
    addeq r0, r0, #0x4f0
    ldmeqia r0, {r0, r1, r2}
    stmeqia r3, {r0, r1, r2}
    ldr r0, [r8, #0xb8]
    ands r0, r0, #0x40
    ldreq r0, [sp, #4]
    addeq r3, r8, #0x24
    addeq r0, r0, #0x4f0
    ldmeqia r0, {r0, r1, r2}
    stmeqia r3, {r0, r1, r2}
    ldr r0, [r8, #0xb8]
    ands r0, r0, #0x80
    ldreq r0, [sp, #4]
    addeq r3, r8, #0x30
    addeq r0, r0, #0x4f0
    ldmeqia r0, {r0, r1, r2}
    stmeqia r3, {r0, r1, r2}
    mov r0, r7
    add sp, sp, #0xac
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
    dcd 0x0000157c
    dcd 0x00030001
    dcd 0x88888889
}