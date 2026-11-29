#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_02063820();
extern u32 func_ov002_020639dc();
extern u32 func_ov002_02063c5c();
extern u32 func_ov002_020641c0();
extern u32 func_ov002_020648dc();
extern u32 func_ov002_02064b70();
extern u32 func_ov002_02064e4c();
extern u32 func_ov002_02065554();
extern u32 func_ov002_020655e8();
extern u32 func_ov002_02066080();
extern u32 func_ov002_020660f0();
extern u32 func_ov002_02066174();
asm void func_ov002_0206652c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    mov sb, r0
    mov r1, #0x158
    mul r5, sb, r1
    ldr r2, =data_ov002_02102070
    ldr r4, =0x00001744
    ldr r1, [r2]
    ldr r7, =data_ov002_020fb544
    add r3, r1, #0x2e4
    add r2, r1, r5
    ldrb r11, [r2, #0x2e6]
    ldr r2, =0x00001824
    add r8, r3, r5
    ldrb r3, [r3, r5]
    add r6, r1, r2
    mov r2, #0x34
    mla r2, r3, r2, r7
    add r7, r1, r4
    add r10, r1, #0x274
    mov r1, #0x1c
    mla r1, r11, r1, r10
    mov r12, r11, lsr #1
    ldr r3, [r2, #8]
    str r1, [sp]
    mov r4, #0x38
    mla r7, sb, r4, r7
    ldrb r4, [r7, #1]
    ldr r11, [r8, #0xc]
    ldr r10, [r6, #8]
    cmp r4, #7
    sub r11, r11, r10
    add r3, r3, r3, lsr #31
    add r3, r11, r3, asr #1
    str r3, [sp, #0x18]
    mov r5, #0
    ldr r1, [r8, #4]
    ldr r10, [r6]
    ldr r3, [r8, #8]
    sub r1, r1, r10
    str r1, [sp, #0x10]
    ldr r1, [r6, #4]
    mov r11, r5
    sub r1, r3, r1
    str r1, [sp, #0x14]
    ldr r1, [r8, #0x84]
    and r4, r12, #0xff
    str r1, [sp, #4]
    ldr r1, [r2, #0x10]
    str r1, [sp, #8]
    ldr r1, [r2, #0x14]
    str r1, [sp, #0xc]
    bne L669fc
    bl func_ov002_02063820
    cmp r0, #1
    beq L669fc
    mov r0, sb
    bl func_ov002_02063c5c
    cmp r0, #1
    beq L669fc
    mov r0, sb
    bl func_ov002_020639dc
    cmp r0, #1
    beq L669fc
    ldr r1, [r6, #0xb8]
    ands r0, r1, #1
    beq L66640
    ands r0, r1, #0x10000000
    beq L66680
L66640:
    ldr r0, [r7, #0x24]
    ands r0, r0, #0x400
    beq L66680
    ldr r1, [r8, #0xd4]
    ldr r0, =0x000001ff
    ands r0, r1, r0
    beq L66680
    add r2, r7, #0x24
    ldr r1, [r2]
    mov r0, #3
    bic r1, r1, #0x400
    str r1, [r2]
    strb r0, [r7, #0x2c]
    mov r0, #8
    strb r0, [r7, #0xb]
    b L669fc
L66680:
    ldr r0, [r7, #0x24]
    ands r0, r0, #0x1000
    beq L666f0
    mov r0, sb
    bl func_ov002_02064b70
    ldrb r1, [r8]
    orr r5, r5, r0
    cmp r1, #5
    bne L666b8
    cmp r5, #0
    addeq r1, r8, #0x4c
    ldreq r0, [r1]
    orreq r0, r0, #0x200
    streq r0, [r1]
L666b8:
    ldr r0, [r6, #0xb8]
    ands r0, r0, #0x20000000
    beq L669fc
    add r1, r7, #0x24
    ldr r0, [r1]
    bic r0, r0, #0x1000
    str r0, [r1]
    ldrb r0, [r8]
    cmp r0, #5
    addeq r1, r8, #0x4c
    ldreq r0, [r1]
    biceq r0, r0, #0x200
    streq r0, [r1]
    b L669fc
L666f0:
    mov r0, sb
    bl func_ov002_02066080
    cmp r0, #0
    beq L669fc
    ldr r1, [r6, #0xb8]
    ands r0, r1, #4
    beq L669fc
    ands r0, r1, #0x10000000
    beq L66738
    add r2, r7, #0x24
    ldr r1, [r2]
    add r0, r8, #4
    orr r1, r1, #6
    str r1, [r2]
    add r3, r7, #0xc
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    b L669fc
L66738:
    ands r0, r1, #2
    movne r0, #1
    moveq r0, #0
    and r10, r0, #0xff
    ldr r0, [r6, #0xbc]
    ands r0, r0, #0x20000000
    beq L66774
    ldr r0, [r8, #0x4c]
    ands r0, r0, #0x40000
    bne L66774
    cmp r4, r10
    addne sp, sp, #0x2c
    movne r0, #0
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
L66774:
    add r2, r7, #0x24
    ldr r1, [r2]
    mov r0, sb
    bic r1, r1, #0x200000
    str r1, [r2]
    add r1, sp, #0x1c
    bl func_ov002_020655e8
    cmp r0, #1
    bne L667f0
    ldr r1, [sp, #0x1c]
    ldr r0, [r7, #0xc]
    cmp r0, r1
    beq L667c4
    str r1, [r7, #0xc]
    ldr r0, [sp, #0x24]
    add r1, r7, #0x24
    str r0, [r7, #0x14]
    ldr r0, [r1]
    bic r0, r0, #2
    str r0, [r1]
L667c4:
    ldr r1, [sp, #0x20]
    ldr r0, [r7, #0x10]
    cmp r0, r1
    beq L667f0
    str r1, [r7, #0x10]
    ldr r0, [sp, #0x24]
    add r1, r7, #0x24
    str r0, [r7, #0x14]
    ldr r0, [r1]
    bic r0, r0, #4
    str r0, [r1]
L667f0:
    mov r0, sb
    bl func_ov002_02064b70
    orrs r5, r5, r0
    beq L66810
    mov r0, sb
    add r1, r7, #0xc
    bl func_ov002_02065554
    orr r5, r5, r0
L66810:
    ldr r0, [sp]
    ldrb r0, [r0, #2]
    cmp r0, #0x1f
    bgt L66848
    cmp r0, #0x1f
    bge L66850
    cmp r0, #4
    addls pc, pc, r0, lsl #2
    b L669fc
    b L66850
    b L66850
    b L66850
    b L66850
    b L66850
L66848:
    cmp r0, #0x20
    bne L669fc
L66850:
    mov r0, sb
    add r1, r7, #8
    add r2, r7, #9
    bl func_ov002_02066174
    ldr r0, [r7, #0x24]
    ands r0, r0, #0x400
    beq L668b4
    ldr r1, [r8, #0xd4]
    ldr r0, =0x000001ff
    ands r0, r1, r0
    beq L668b4
    mov r0, sb
    bl func_ov002_020641c0
    cmp r0, #0
    bne L668b4
    mov r0, #8
    strb r0, [r7, #0xb]
    add r1, r7, #0x24
    ldr r0, [r1]
    mov r11, #1
    bic r0, r0, #0x400
    str r0, [r1]
    mov r0, #3
    strb r0, [r7, #0x2c]
    b L66918
L668b4:
    ldr r2, [r6, #0xcc]
    cmp r2, #0xd6
    beq L668c8
    cmp r2, #0xd8
    bne L668e0
L668c8:
    add r0, r6, #0x100
    ldrsh r0, [r0, #0xa]
    cmp r0, #3
    moveq r0, #1
    movne r0, #0
    b L668e4
L668e0:
    mov r0, #1
L668e4:
    cmp r0, #1
    bne L66918
    ldr r1, [r8, #0x4c]
    ands r0, r1, #0x20
    beq L66908
    cmp r2, #0x88
    movne r0, #6
    strneb r0, [r7, #0xb]
    bne L66918
L66908:
    ands r0, r1, #8
    beq L66918
    mov r0, sb
    bl func_ov002_02064e4c
L66918:
    ldrb r0, [r7, #0xb]
    cmp r0, #0
    bne L66944
    ldr r0, [r8, #0x4c]
    ands r0, r0, #0x40
    beq L66944
    ldr r0, [r8, #8]
    bl func_02034148
    cmp r0, #0x300000
    movlt r11, #1
    strltb r11, [r7, #0xb]
L66944:
    ldrb r0, [r7, #0xb]
    cmp r0, #0
    bne L669b0
    ldr r1, [r7, #0x24]
    ldr r0, =0x00200008
    ands r0, r1, r0
    bne L669b0
    ldr r0, [sp, #0x10]
    bl func_02034148
    ldr r1, [sp, #4]
    mov r2, #3
    mul r2, r1, r2
    cmp r0, r2
    bge L669b0
    ldr r0, [sp, #0x14]
    bl func_02034148
    ldr r1, [sp, #8]
    cmp r0, r1
    bgt L669b0
    ldr r0, [sp, #0x18]
    bl func_02034148
    ldr r1, [sp, #0xc]
    cmp r0, r1
    bgt L669b0
    cmp r10, r4
    movne r11, #1
    strneb r11, [r7, #0xb]
L669b0:
    mov r0, sb
    bl func_ov002_020648dc
    cmp r0, #0
    bne L669f4
    ldr r0, [r8, #0x4c]
    ands r0, r0, #0x28
    bne L669d4
    cmp r11, #1
    bne L669fc
L669d4:
    add r2, r7, #0x24
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #6
    str r1, [r2]
    bl func_ov002_020660f0
    strb r0, [r7, #0xa]
    b L669fc
L669f4:
    mov r0, #0
    strb r0, [r7, #0xb]
L669fc:
    mov r0, r5
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}