#include "types.h"

extern u8 data_ov002_02102070[];
extern u64 func_0203b2cc(u32 a0, u32 a1);
extern u32 func_ov002_0204f50c();
extern u32 func_ov002_0204f5a0(u32, u32, u32);
extern u32 func_ov002_020699e0();
extern u32 func_ov002_020699fc();
extern u32 func_ov002_02069b20();
extern u32 func_ov002_02069ba0();
extern u32 func_ov002_02069bc0();
extern u32 func_ov002_0206d5e0();
extern u32 func_ov002_0206d600();
extern u32 func_ov002_020848d0();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020895c8();
extern u32 func_ov002_0208963c();
extern u32 func_ov002_0208d540();
extern u32 func_ov002_0208d624();
asm void func_ov002_0206f374(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00001e6c
    ldr r5, [r1]
    ldr r1, =0x00001e34
    add r4, r5, r0
    add r7, r5, r1
    bl func_ov002_020848d0
    ldr r1, =data_ov002_02102070
    ldr r2, [r5, #0x28]
    ldr r3, [r1]
    ldr r1, =0x00004bc4
    mov sb, r0
    ands r0, r2, #8
    add r6, r3, r1
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ands r0, r2, #2
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [r4]
    ands r0, r0, #8
    beq L6f400
    mov r0, #1
    strb r0, [r4, #0x5b6]
    mov r0, #0x400000
    str r0, [r4, #0x5d8]
    mov r0, #0x30000
    str r0, [r4, #0x5dc]
    ldr r0, [r4]
    bic r0, r0, #8
    str r0, [r4]
L6f400:
    ldrb r0, [r4, #0x5b6]
    cmp r0, #9
    addls pc, pc, r0, lsl #2
    b L6f868
    b L6f868
    b L6f438
    b L6f444
    b L6f450
    b L6f580
    b L6f648
    b L6f7d8
    b L6f848
    b L6f854
    b L6f860
L6f438:
    mov r0, #2
    strb r0, [r4, #0x5b6]
    b L6f868
L6f444:
    mov r0, #3
    strb r0, [r4, #0x5b6]
    b L6f868
L6f450:
    ldr r0, =data_ov002_02102070
    ldrb r1, [r5, #0x3c]
    ldr r2, [r0]
    mov r0, #0x158
    mla r0, r1, r0, r2
    ldrb r0, [r0, #0x2e4]
    strb r0, [r4, #0x5b7]
    ldrb r0, [r4, #0x5e1]
    cmp r0, #0
    beq L6f48c
    cmp r0, #1
    beq L6f50c
    cmp r0, #2
    beq L6f554
    b L6f568
L6f48c:
    ldrb r0, [r4, #0x5b7]
    mov r3, #0
    cmp r0, #0x29
    beq L6f4b0
    cmp r0, #0x2d
    beq L6f4d0
    cmp r0, #0x2f
    beq L6f4c0
    b L6f4dc
L6f4b0:
    ldrb r1, [r4, #0x5e0]
    cmp r1, #1
    moveq r3, #2
    b L6f4dc
L6f4c0:
    ldr r1, [r4]
    ands r1, r1, #0x1000
    movne r3, #3
    b L6f4dc
L6f4d0:
    ldr r1, [r4]
    ands r1, r1, #0x1000
    movne r3, #4
L6f4dc:
    mov r1, #0
    mov r2, r1
    bl func_ov002_0208d624
    ldr r0, [r4]
    ands r0, r0, #0x400
    beq L6f568
    ldrb r0, [r4, #0x5b7]
    mov r1, #1
    mov r2, r1
    mov r3, #0
    bl func_ov002_0208d624
    b L6f568
L6f50c:
    ldrb r0, [r4, #0x5b7]
    cmp r0, #0x29
    bne L6f52c
    mov r1, #1
    mov r2, #0
    mov r3, #2
    bl func_ov002_0208d624
    b L6f53c
L6f52c:
    mov r2, #0
    mov r3, r2
    mov r1, #1
    bl func_ov002_0208d624
L6f53c:
    ldrb r0, [r4, #0x5b7]
    mov r2, #1
    mov r3, r2
    mov r1, #0
    bl func_ov002_0208d624
    b L6f568
L6f554:
    ldrb r0, [r5, #0x3c]
    ldrb r0, [r6, r0]
    add r0, r5, r0
    ldrb r0, [r0, #0xc5]
    bl func_ov002_0208d540
L6f568:
    ldr r1, [r4]
    mov r0, #4
    bic r1, r1, #0x1000
    str r1, [r4]
    strb r0, [r4, #0x5b6]
    b L6f868
L6f580:
    ldrb r0, [r4, #0x5e1]
    cmp r0, #1
    beq L6f5b4
    ldr r0, =data_ov002_02102070
    mov r1, #0x6000000
    ldr r0, [r0]
    add r0, r0, #0x5000
    ldr r2, [r0, #0x4c]
    ldr r0, [r0, #0x30]
    cmp r2, #0x8000
    movhi r2, #0x8000
    bl func_ov002_0204f5a0
    b L6f5d0
L6f5b4:
    ldr r0, =data_ov002_02102070
    mov r1, #0x6000000
    ldr r0, [r0]
    add r2, r0, #0x5000
    ldr r0, [r2, #0x30]
    ldr r2, [r2, #0x4c]
    bl func_ov002_0204f5a0
L6f5d0:
    ldrb r0, [r4, #0x5e1]
    cmp r0, #1
    bne L6f5f4
    mov r0, #2
    bl func_ov002_0206d600
    ldr r0, =0x000002fd
    mov r1, #0
    bl func_ov002_020882b8
    b L6f62c
L6f5f4:
    mov r0, #1
    bl func_ov002_0206d600
    ldrb r0, [r4, #0x5e1]
    cmp r0, #2
    ldreqb r0, [r5, #0x3c]
    ldreqb r0, [r6, r0]
    addeq r0, r5, r0
    ldreqb r0, [r0, #0xc5]
    ldrneb r0, [r4, #0x5b7]
    bl func_ov002_02069bc0
    ldr r0, [r4]
    ands r0, r0, #0x400
    beq L6f62c
    bl func_ov002_0208963c
L6f62c:
    add r2, r7, #0x34
    ldr r1, [r2]
    mov r0, #5
    orr r1, r1, #8
    str r1, [r2]
    strb r0, [r4, #0x5b6]
    b L6f868
L6f648:
    ldrb r0, [r4, #0x5e1]
    cmp r0, #1
    beq L6f740
    ldr r0, =data_ov002_02102070
    ldr r1, [r4]
    ldr r2, [r0]
    ands r0, r1, #0x400
    add r3, r2, #0x5000
    ldr r0, [r3, #0x30]
    ldr r10, [r3, #0x34]
    str r0, [sp, #0x14]
    ldr r0, [r3, #0x3c]
    add r8, r10, #0x200
    str r0, [sp, #8]
    ldr r0, [r3, #0x58]
    ldr r6, [r3, #0x4c]
    str r0, [sp, #0xc]
    ldr r7, [r3, #0x38]
    ldr r11, [r3, #0x54]
    beq L6f6b8
    ldr r0, [r3, #0x6c]
    ldr r2, [r3, #0x88]
    ldr r1, =0x0600c000
    add r10, r10, #0x400
    ldr r8, [r3, #0x70]
    ldr r7, [r3, #0x74]
    ldr r11, [r3, #0x90]
    bl func_ov002_0204f5a0
L6f6b8:
    mov r0, r10
    mov r1, #0x6200
    mov r2, #0x200
    bl func_ov002_0204f50c
    mov r0, r8
    mov r1, #0x4200
    mov r2, #0x200
    bl func_ov002_0204f50c
    ldrb r0, [r4, #0x5b9]
    cmp r0, #1
    bne L6f700
    ldr r0, =data_ov002_02102070
    mov r1, #0x4200
    ldr r0, [r0]
    mov r2, #0x20
    add r0, r0, #0x5000
    ldr r0, [r0, #0x48]
    bl func_ov002_0204f50c
L6f700:
    cmp r6, #0x8000
    bls L6f71c
    ldr r0, [sp, #0x14]
    ldr r1, =0x06008000
    add r0, r0, #0x8000
    sub r2, r6, #0x8000
    bl func_ov002_0204f5a0
L6f71c:
    ldr r1, =0x0601d000
    ldr r0, [sp, #8]
    ldr r2, [sp, #0xc]
    bl func_ov002_0204f5a0
    ldr r1, =0x0601e000
    mov r0, r7
    mov r2, r11
    bl func_ov002_0204f5a0
    b L6f7cc
L6f740:
    ldr r0, =data_ov002_02102070
    mov r1, #0x6200
    ldr r0, [r0]
    mov r2, #0x200
    add r0, r0, #0x5000
    ldr r0, [r0, #0x34]
    bl func_ov002_0204f50c
    ldr r0, =data_ov002_02102070
    ldr r1, =0x0601d000
    ldr r0, [r0]
    add r2, r0, #0x5000
    ldr r0, [r2, #0x38]
    ldr r2, [r2, #0x54]
    bl func_ov002_0204f5a0
    ldr r0, =data_ov002_02102070
    mov r1, #0x4200
    ldr r0, [r0]
    mov r2, #0x200
    add r0, r0, #0x5000
    ldr r0, [r0, #0x70]
    bl func_ov002_0204f50c
    ldr r0, =data_ov002_02102070
    ldr r1, =0x06008000
    ldr r0, [r0]
    add r2, r0, #0x5000
    ldr r0, [r2, #0x6c]
    ldr r2, [r2, #0x88]
    bl func_ov002_0204f5a0
    ldr r0, =data_ov002_02102070
    ldr r1, =0x0601e000
    ldr r0, [r0]
    add r2, r0, #0x5000
    ldr r0, [r2, #0x74]
    ldr r2, [r2, #0x90]
    bl func_ov002_0204f5a0
L6f7cc:
    mov r0, #6
    strb r0, [r4, #0x5b6]
    b L6f868
L6f7d8:
    ldr r0, [r5, #0x28]
    ands r0, r0, #1
    bne L6f82c
    ldrh r0, [r5, #0x2e]
    cmp r0, #0x40
    bne L6f7f4
    bl func_ov002_020699fc
L6f7f4:
    ldrh r0, [r5, #0x2e]
    cmp r0, #0x5c
    bne L6f82c
    bl func_ov002_0206d5e0
    bl func_ov002_02069ba0
    add r1, r7, #0x34
    ldr r0, [r1]
    bic r0, r0, #8
    str r0, [r1]
    bl func_ov002_020699e0
    ldr r0, [r4]
    ands r0, r0, #0x400
    beq L6f82c
    bl func_ov002_020895c8
L6f82c:
    ldrh r0, [r5, #0x2e]
    cmp r0, #0x5d
    bne L6f868
    bl func_ov002_02069b20
    mov r0, #7
    strb r0, [r4, #0x5b6]
    b L6f868
L6f848:
    mov r0, #8
    strb r0, [r4, #0x5b6]
    b L6f868
L6f854:
    mov r0, #9
    strb r0, [r4, #0x5b6]
    b L6f868
L6f860:
    mov r0, #0
    strb r0, [r4, #0x5b6]
L6f868:
    ldrb r0, [r4, #0x5b6]
    cmp r0, #6
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [r5, #0x28]
    ands r0, r0, #1
    bne L6fa90
    ldr r0, =0x000005bc
    ldr r1, [r4, #0x5cc]
    add r2, r4, r0
    ldr r0, [r2]
    add r0, r0, r1
    str r0, [r2]
    ldr r0, [r4, #0x5bc]
    cmp r0, #0
    movgt r0, #0
    strgt r0, [r4, #0x5bc]
    ldr r0, =0x000005c4
    ldr r1, [r4, #0x5d0]
    add r2, r4, r0
    ldr r0, [r2]
    sub r0, r0, r1
    str r0, [r2]
    ldr r0, [r4]
    ldr r1, =0x00014ccc
    ands r0, r0, #0x400
    ldr r0, =0x000005cc
    ldrne r3, =0x00004444
    add r2, r4, r0
    ldr r0, [r2]
    ldreq r3, =0x00006666
    sub r0, r0, r1
    str r0, [r2]
    ldr r0, [r4, #0x5cc]
    add r2, r4, #0x5d0
    cmp r0, r3
    strlt r3, [r4, #0x5cc]
    ldr r1, [r2]
    ldr r0, =0x00014ccc
    sub r0, r1, r0
    str r0, [r2]
    ldr r0, [r4, #0x5d0]
    cmp r0, #0x30000
    movlt r0, #0x30000
    strlt r0, [r4, #0x5d0]
    ldr r0, =0x000005d8
    ldr r1, [r4, #0x5dc]
    add r2, r4, r0
    ldr r0, [r2]
    sub r0, r0, r1
    str r0, [r2]
    ldr r0, [r4, #0x5d8]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r4, #0x5d8]
    ldr r0, =0x000005dc
    add r1, r4, r0
    ldr r0, [r1]
    sub r0, r0, #0x4000
    str r0, [r1]
    ldr r0, [r4, #0x5dc]
    cmp r0, #0x8000
    movlt r0, #0x8000
    strlt r0, [r4, #0x5dc]
    ldrb r0, [r4, #0x5e0]
    cmp r0, #1
    bne L6f9c8
    ldr r0, =0x000005e4
    ldr r1, [r4, #0x5e8]
    add r2, r4, r0
    ldr r0, [r2]
    add r0, r0, r1
    str r0, [r2]
    ldr r0, [r4, #0x5e4]
    ldr r1, =0x00000924
    cmp r0, #0x100000
    movgt r0, #0x100000
    strgt r0, [r4, #0x5e4]
    ldr r0, =0x000005e8
    add r2, r4, r0
    ldr r0, [r2]
    sub r0, r0, r1
    str r0, [r2]
    ldr r0, [r4, #0x5e8]
    cmp r0, #0x1000
    movlt r0, #0x1000
    strlt r0, [r4, #0x5e8]
L6f9c8:
    ldrb r0, [r4, #0x5e1]
    cmp r0, #1
    beq L6fa38
    ldrb r0, [r4, #0x5b9]
    cmp r0, #1
    bne L6fa38
    ldr r0, =data_ov002_02102070
    ldrb r3, [r4, #0x5ba]
    ldr r0, [r0]
    mov r1, #0x4200
    add r0, r0, #0x5000
    ldr r0, [r0, #0x48]
    mov r2, #0x20
    add r0, r0, r3, lsl #5
    bl func_ov002_0204f50c
    ldr r0, =0x000005ba
    ldr r1, =data_ov002_02102070
    add r2, r4, r0
    ldrb r0, [r2]
    add r0, r0, #1
    strb r0, [r2]
    ldr r0, [r1]
    ldrb r1, [r4, #0x5ba]
    add r0, r0, #0x5000
    ldr r0, [r0, #0x68]
    cmp r1, r0
    movhs r0, #0
    strhsb r0, [r4, #0x5ba]
L6fa38:
    ldr r0, [r4]
    ands r0, r0, #0x400
    beq L6fa90
    ldr r0, =0x0000062c
    ldr r1, =0x00003333
    add r2, r4, r0
    ldr r0, [r2]
    sub r0, r0, #0x2000
    str r0, [r2]
    ldr r0, [r4, #0x62c]
    cmp r0, r1
    ldr r0, =0x00000628
    strlt r1, [r4, #0x62c]
    add r2, r4, r0
    ldr r1, [r4, #0x62c]
    ldr r0, [r2]
    add r0, r0, r1
    str r0, [r2]
    ldr r0, [r4, #0x628]
    cmp r0, #0x200000
    movgt r0, #0x200000
    strgt r0, [r4, #0x628]
L6fa90:
    ldrb r0, [r4, #0x5e1]
    cmp r0, #1
    beq L6fb4c
    ldr r0, [sb]
    orr r0, r0, #0x200
    str r0, [sb]
    ldr r0, [sb]
    orr r0, r0, #0x400
    str r0, [sb]
    ldr r0, [sb]
    orr r0, r0, #0x800
    str r0, [sb]
    ldr r0, [r4]
    ands r0, r0, #0x400
    beq L6fb2c
    ldr r1, [sb]
    add r0, r4, #0x600
    orr r1, r1, #0x6000
    str r1, [sb]
    ldrh r1, [r0, #0x20]
    mov r3, #0x3b
    mov r2, #0x80
    strh r1, [sb, #0xe]
    ldrh r5, [r0, #0x22]
    mov r1, #0x8000
    strh r5, [sb, #0x12]
    ldrh r5, [r0, #0x24]
    strh r5, [sb, #0x10]
    strb r3, [sb, #0x27]
    strh r2, [sb, #0x28]
    ldrsh r0, [r0, #0x2a]
    rsb r2, r0, #0x5c
    add r0, r0, #0x5c
    orr r0, r0, r2, lsl #8
    strh r0, [sb, #0x2a]
    strh r1, [sb, #0x2c]
    ldrh r0, [sb, #0x2a]
    strh r0, [sb, #0x2e]
    b L6fb78
L6fb2c:
    add r0, r4, #0x500
    ldrh r1, [r0, #0xac]
    strh r1, [sb, #0xe]
    ldrh r1, [r0, #0xae]
    strh r1, [sb, #0x12]
    ldrh r0, [r0, #0xb0]
    strh r0, [sb, #0x10]
    b L6fb78
L6fb4c:
    ldr r1, [sb]
    add r0, r4, #0x500
    orr r1, r1, #0x200
    str r1, [sb]
    ldr r1, [sb]
    orr r1, r1, #0x400
    str r1, [sb]
    ldrh r1, [r0, #0xb2]
    strh r1, [sb, #0xe]
    ldrh r0, [r0, #0xb4]
    strh r0, [sb, #0x10]
L6fb78:
    add r2, r4, #0x500
    ldrsb r11, [r2, #0xbb]
    ldrsh r1, [r2, #0xbe]
    ldr r3, [r4]
    ldrsh r5, [r2, #0xd4]
    mul r0, r1, r11
    mov r1, r0, lsl #0x10
    add r1, r5, r1, asr #16
    mov r1, r1, lsl #0x10
    mov r10, r1, asr #0x10
    ands r1, r3, #0x400
    beq L6fbd0
    ldrsh r1, [r2, #0xd6]
    rsb r0, r0, #0
    mov r0, r0, lsl #0x10
    add r0, r1, r0, asr #16
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    str r0, [sp]
    ldrsh r0, [r2, #0xc2]
    str r0, [sp, #4]
    b L6fc4c
L6fbd0:
    ldrb r0, [r4, #0x5b8]
    cmp r0, #0
    beq L6fbf0
    cmp r0, #1
    beq L6fc00
    cmp r0, #2
    beq L6fc20
    b L6fc40
L6fbf0:
    ldrsh r0, [r2, #0xca]
    str r0, [sp]
    str r0, [sp, #4]
    b L6fc4c
L6fc00:
    ldrsh r0, [r2, #0xca]
    ldrsh r1, [r2, #0xc6]
    str r0, [sp, #4]
    mul r0, r1, r11
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    str r0, [sp]
    b L6fc4c
L6fc20:
    ldrsh r0, [r2, #0xca]
    ldrsh r1, [r2, #0xc6]
    str r0, [sp]
    rsb r0, r1, #0
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    str r0, [sp, #4]
    b L6fc4c
L6fc40:
    ldrsh r0, [r2, #0xca]
    str r0, [sp]
    str r0, [sp, #4]
L6fc4c:
    add r0, r4, #0x500
    ldrsh r0, [r0, #0xda]
    mov r8, #0
    ldrb r6, [r4, #0x5e2]
    str r0, [sp, #0x10]
    mov r0, #0x100
    str r0, [sp, #0x18]
    mvn r0, #0xff
    mov r7, r8
    add r5, sp, #0x20
    str r0, [sp, #0x1c]
L6fc78:
    ldr r0, [sp, #0x10]
    rsb r1, r8, #2
    bl func_0203b2cc
    add r1, r7, r6
    add r0, r0, r1
    mul r0, r11, r0
    sub r0, r10, r0
    mov r1, r8, lsl #1
    strh r0, [r5, r1]
    ldrsh r0, [r5, r1]
    mov r2, r8, lsl #1
    add r8, r8, #1
    cmp r0, #0x100
    ldrgt r0, [sp, #0x18]
    add r7, r7, r6
    strgth r0, [r5, r1]
    ldrsh r1, [r5, r2]
    mvn r0, #0xff
    cmp r1, r0
    ldrlt r0, [sp, #0x1c]
    strlth r0, [r5, r2]
    cmp r8, #2
    blo L6fc78
    ldrb r0, [r4, #0x5e1]
    cmp r0, #1
    beq L6fd30
    ldr r2, =0x000001ff
    add r1, r4, #0x500
    and r0, r10, r2
    strh r0, [sb, #0x18]
    ldrsh r5, [r1, #0xc2]
    ldr r0, [sp]
    and r5, r5, r2
    strh r5, [sb, #0x1a]
    ldrsh r5, [sp, #0x22]
    and r3, r0, r2
    ldr r0, [sp, #4]
    and r5, r5, r2
    strh r5, [sb, #0x20]
    ldrsh r1, [r1, #0xc2]
    and r0, r0, r2
    and r1, r1, r2
    strh r1, [sb, #0x22]
    strh r3, [sb, #0x1c]
    strh r0, [sb, #0x1e]
    b L6fd58
L6fd30:
    ldr r1, =0x000001ff
    add r0, r4, #0x500
    and r2, r10, r1
    strh r2, [sb, #0x18]
    ldrsh r2, [r0, #0xc2]
    mov r0, #0
    and r1, r2, r1
    strh r1, [sb, #0x1a]
    strh r0, [sb, #0x1c]
    strh r0, [sb, #0x1e]
L6fd58:
    ldrb r0, [r4, #0x5e0]
    cmp r0, #0
    bne L6fd98
    ldrb r0, [r4, #0x5e1]
    add sp, sp, #0x24
    cmp r0, #1
    ldrne r1, =0x00003e49
    ldrne r0, =0x00000b0b
    strneh r1, [sb, #6]
    strneh r0, [sb, #8]
    ldreq r1, =0x00000146
    ldreq r0, =0x00001010
    streqh r1, [sb, #6]
    streqh r0, [sb, #8]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L6fd98:
    ldr r1, =0x00003e4d
    add r0, r4, #0x500
    strh r1, [sb, #6]
    ldrsh r0, [r0, #0xe6]
    mov r0, r0, lsl #8
    orr r0, r0, #0x10
    strh r0, [sb, #8]
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}