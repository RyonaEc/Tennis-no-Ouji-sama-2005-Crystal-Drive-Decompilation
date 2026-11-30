#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_020fb544[];
extern u8 data_ov002_020fc208[];
extern u8 data_ov002_020fc288[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02052520();
extern u32 func_ov002_02052608();
extern u32 func_ov002_0205fdb8();
extern u32 func_ov002_02062dbc();
extern u32 func_ov002_02068c78();
extern u32 func_ov002_020730ac();
extern u32 func_ov002_020759b0();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_020781d8();
extern u32 func_ov002_0207b35c();
extern u32 func_ov002_0207b5f4();
extern u32 func_ov002_0207c4f8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_0207ffa8();
extern u32 func_ov002_02080160();
extern u32 func_ov002_02081144();
extern u32 func_ov002_02084fd4();
extern u32 func_ov002_02085728();
extern u32 func_ov002_02085f74();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020e87e0();
extern u32 func_ov002_020e8ba4();
extern u32 func_ov002_020e8ee8();
extern u32 func_ov002_020e96e4();
extern u32 func_ov002_020e9920();
asm void func_ov002_020e9b98(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    mov sb, r0
    mov r1, #0x158
    mul r3, sb, r1
    ldr r1, =data_ov002_02102070
    ldr r4, =0x00001744
    ldr r5, [r1]
    mov r2, #0x1c
    add r6, r5, r3
    ldrb r8, [r6, #0x2e6]
    add r6, r5, #0x274
    add r10, r5, r4
    add r1, r5, #0x2e4
    add r7, r1, r3
    ldrb r1, [r7, #0xd1]
    mov r4, #0x38
    mla r6, r8, r2, r6
    mla r2, sb, r4, r10
    ldr r12, =0x00001824
    ldr r3, =0x00001e6c
    ldr r11, =0x00003654
    str r2, [sp, #8]
    add r2, r5, r11
    str r2, [sp, #4]
    add r2, r7, #0xc0
    str r2, [sp, #0xc]
    add r2, r7, #0xb8
    str r2, [sp, #0x10]
    add r2, r7, #0xc4
    cmp r1, #8
    add r10, r5, r12
    add r4, r5, r3
    add r11, r7, #0xbc
    str r2, [sp, #0x14]
    addls pc, pc, r1, lsl #2
    b Lea778
    b Lea778
    b Le9c50
    b Le9dc4
    b Le9fe0
    b Lea09c
    b Lea360
    b Lea4d8
    b Lea5c8
    b Lea670
Le9c50:
    add r2, r7, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r7, #0x66]
    cmp r1, #0xc
    bne Le9c8c
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Le9c8c:
    ldrsh r0, [r7, #0x66]
    cmp r0, #0xd
    bne Le9d54
    ldrb r0, [r7, #2]
    mov r1, #0
    movs r0, r0, lsr #1
    moveq r4, #1
    movne r4, #0
    and r0, r4, #0xff
    bl func_ov002_02080160
    ldr r0, [sp, #4]
    add r0, r0, r4, lsl #2
    ldr r0, [r0, #0x40]
    cmp r0, #0
    ble Le9cd0
    mov r0, r4
    bl func_ov002_0207b35c
Le9cd0:
    ldrb r4, [r7, #2]
    ldr r1, [r7, #0x124]
    mov r10, r4, lsr #1
    mov r0, r10
    bl func_ov002_0207b5f4
    ldr r1, [sp, #4]
    mov r3, #1
    add r1, r1, r10, lsl #2
    str r0, [r1, #0x40]
    str r0, [r1, #0x48]
    ldr r0, [sp, #4]
    mov r1, #0x640000
    add r0, r0, r4, lsr #1
    strb sb, [r0, #0x50]
    ldr r0, [sp, #4]
    add r2, r0, sb
    and r0, r10, #0xff
    strb r3, [r2, #0x54]
    bl func_ov002_02081144
    and r0, r10, #0xff
    mov r1, #0x640000
    bl func_ov002_02080160
    mov r0, r10
    mov r1, #3
    bl func_ov002_0207ffa8
    mov r0, sb
    bl func_ov002_02084fd4
    mov r0, sb
    bl func_ov002_02068c78
    mov r2, sb
    mov r0, #0x30
    mov r1, #0
    bl func_ov002_020759d4
Le9d54:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    ldr r0, [sp, #0xc]
    strb r2, [r7, #0xd1]
    ldr r0, [r0]
    cmp r0, #0
    bne Le9dac
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0xb
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le9dac:
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le9dc4:
    add r1, r7, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r11, [r7, #0x66]
    ldrh r1, [r7, #0x8c]
    ldr r0, [r7, #0x90]
    ldr r2, [r7, #0x9c]
    cmp r11, r1
    str r0, [sp, #0x18]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x18]
    add r0, r1, r0
    str r0, [r7, #4]
    ldr r0, [r7, #0x94]
    ldr r2, [r7, #0xa0]
    str r0, [sp, #0x1c]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r7, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x1c]
    add r0, r1, r0
    str r0, [r7, #8]
    ldrh r0, [r7, #0x8e]
    ldrsh r1, [r7, #0x66]
    sub r0, r0, #0x16
    cmp r1, r0
    bne Le9e54
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x2e
    bl func_ov002_0204d270
Le9e54:
    ldrh r0, [r7, #0x8e]
    ldrsh r1, [r7, #0x66]
    sub r0, r0, #0x12
    cmp r1, r0
    bne Le9e8c
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Le9e8c:
    ldrh r0, [r7, #0x8e]
    ldrsh r1, [r7, #0x66]
    sub r0, r0, #0x11
    cmp r1, r0
    bne Le9f30
    ldr r0, [r7, #0x4c]
    mov r4, #0x2e
    ands r0, r0, #4
    beq Le9ec4
    mov r0, #2
    bl func_ov002_02062dbc
    cmp r0, #0
    moveq r4, #0x12
    b Le9eec
Le9ec4:
    ldrb r0, [r7, #2]
    cmp r0, #2
    bhs Le9ee0
    ldrh r0, [r7, #0x50]
    ands r0, r0, #0x40
    moveq r4, #0x12
    b Le9eec
Le9ee0:
    ldrh r0, [r7, #0x50]
    ands r0, r0, #0x80
    moveq r4, #0x12
Le9eec:
    cmp r4, #0x12
    bne Le9f24
    ldrb r1, [r7, #1]
    mov r0, r8
    and r2, r4, #0xff
    bl func_ov002_0204d270
    mov r0, #0
    strh r0, [r6, #6]
    mov r0, #1
    strh r0, [r6, #4]
    add r1, r6, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Le9f24:
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Le9f30:
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    cmp r1, r0
    bne Le9f88
    mov r0, sb
    bl func_ov002_020e9920
    ldrb r0, [r6, #2]
    cmp r0, #0x2e
    bne Le9f74
    ldr r1, [r10, #8]
    mov r0, #0x30
    str r1, [sp]
    ldr r2, [r10]
    ldr r3, [r10, #4]
    mov r1, #1
    bl func_ov002_02076258
    b Le9f88
Le9f74:
    ldr r1, [r10]
    ldr r2, [r10, #4]
    ldr r3, [r10, #8]
    mov r0, #0
    bl func_ov002_020766c4
Le9f88:
    ldrb r0, [r6, #2]
    cmp r0, #0x2e
    beq Le9fa4
    cmp r0, #0x12
    addne sp, sp, #0x2c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
Le9fa4:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le9fe0:
    add r2, r7, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r7, #0x66]
    cmp r1, #7
    bne Lea01c
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lea01c:
    ldrsh r0, [r7, #0x66]
    cmp r0, #8
    bne Lea034
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lea034:
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    cmp r1, r0
    bne Lea068
    mov r0, sb
    bl func_ov002_020e96e4
    ldr r1, [r10, #8]
    mov r0, #0x30
    str r1, [sp]
    ldr r2, [r10]
    ldr r3, [r10, #4]
    mov r1, #3
    bl func_ov002_02076258
Lea068:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lea09c:
    add r1, r7, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r0, [r7, #0x66]
    ldrh r1, [r7, #0x8c]
    str r0, [sp, #0x28]
    cmp r0, r1
    bge Lea21c
    cmp r0, r1
    ldr r0, [r7, #0x90]
    ldr r2, [r7, #0x9c]
    str r0, [sp, #0x20]
    strgt r1, [sp, #0x28]
    sub r0, r2, r0
    ldr r2, [sp, #0x28]
    mul r0, r2, r0
    bl _s32_div_f
    ldr r1, [sp, #0x20]
    add r0, r1, r0
    str r0, [r7, #4]
    ldr r0, [r7, #0x94]
    ldr r2, [r7, #0xa0]
    str r0, [sp, #0x24]
    sub r0, r2, r0
    ldr r2, [sp, #0x28]
    ldrh r1, [r7, #0x8c]
    mul r0, r2, r0
    bl _s32_div_f
    ldr r1, [sp, #0x24]
    add r12, r7, #4
    add r0, r1, r0
    str r0, [r7, #8]
    ldr r0, [r11]
    ldr r1, =data_ov002_020fc288
    cmp r0, #0
    movgt r0, #0
    strgth r0, [r6, #4]
    movle r0, #1
    strleh r0, [r6, #4]
    mov r0, #0
    strh r0, [r6, #6]
    ldr r0, [sp, #0x10]
    ldr r2, [r0]
    ldr r0, [r11]
    add r2, r2, r0
    ldr r0, [sp, #0x10]
    str r2, [r0]
    ldr r0, [sp, #0x14]
    ldr r3, [r12]
    ldr r0, [r0]
    and r0, r0, #0xff
    mov r2, r0, lsl #1
    ldr r0, [sp, #0x10]
    ldrsh r1, [r1, r2]
    ldr r0, [r0]
    mul r1, r0, r1
    mov r1, r1, asr #8
    add r3, r3, r1, lsl #16
    ldr r1, =data_ov002_020fc208
    str r3, [r12]
    ldrsh r3, [r1, r2]
    add r2, r7, #8
    ldr r1, [r2]
    mul r3, r0, r3
    mov r0, r3, asr #8
    rsb r0, r0, #0
    add r0, r1, r0, lsl #16
    str r0, [r2]
    ldrsh r0, [r7, #0x66]
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #30
    add r0, r1, r0, ror #30
    cmp r0, #2
    bne Lea21c
    ldr r1, [r11]
    mvn r0, #0
    mul r0, r1, r0
    str r0, [r11]
    ldrb r0, [r7, #2]
    cmp r0, #2
    bhs Lea1f8
    ldr r0, [r11]
    cmp r0, #0
    movgt r0, #4
    movle r0, #3
    b Lea208
Lea1f8:
    ldr r0, [r11]
    cmp r0, #0
    movlt r0, #4
    movge r0, #3
Lea208:
    ldr r1, [r7, #4]
    ldr r2, [r7, #8]
    ldr r3, [r7, #0xc]
    and r0, r0, #0xff
    bl func_ov002_020766c4
Lea21c:
    ldrh r0, [r7, #0x8e]
    ldrsh r1, [r7, #0x66]
    sub r0, r0, #0xa
    cmp r1, r0
    bne Lea2a4
    ldr r0, [r7, #0x4c]
    mov r11, #1
    ands r0, r0, #4
    beq Lea254
    ldr r0, [sp, #8]
    ldrb r0, [r0, #8]
    cmp r0, #0
    mvneq r11, #0
    b Lea260
Lea254:
    ldrh r0, [r7, #0x50]
    ands r0, r0, #0x20
    mvnne r11, #0
Lea260:
    cmp r11, #0
    ble Lea27c
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x30
    bl func_ov002_0204d270
    b Lea28c
Lea27c:
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x31
    bl func_ov002_0204d270
Lea28c:
    ldr r1, [r7, #0x9c]
    mov r0, #0x120000
    mla r0, r11, r0, r1
    str r0, [r7, #4]
    ldr r0, [r7, #0xa0]
    str r0, [r7, #8]
Lea2a4:
    ldrsh r0, [r7, #0x66]
    cmp r0, #1
    bne Lea2d4
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lea2d4:
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    cmp r1, r0
    bne Lea308
    mov r0, sb
    bl func_ov002_020e8ee8
    ldr r1, [r10, #8]
    mov r0, #0x30
    str r1, [sp]
    ldr r2, [r10]
    ldr r3, [r10, #4]
    mov r1, #6
    bl func_ov002_02076258
Lea308:
    ldrb r0, [r6, #2]
    add r0, r0, #0xd0
    and r0, r0, #0xff
    cmp r0, #1
    addhi sp, sp, #0x2c
    ldmhiia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxhi lr
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lea360:
    add r2, r7, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r7, #0x66]
    cmp r1, #0xe
    bne Lea3a0
    add r3, r5, #0x28
    ldr r2, [r3]
    ldr r1, =0x00001008
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r4]
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
Lea3a0:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r0, r5, sb
    mov r1, #0x2d
    strb r1, [r0, #0x90]
    strb r1, [r7]
    mov r0, #0x59
    strb r0, [r7, #1]
    ldrb r0, [r7, #2]
    mov r2, #0
    cmp r0, #1
    addhi r1, r7, #1
    ldrhib r0, [r1]
    addhi r0, r0, #1
    strhib r0, [r1]
    add r1, r5, sb
    mov r0, sb
    strb r2, [r1, #0xa8]
    bl func_ov002_0205fdb8
    mov r0, r7
    bl func_ov002_02085f74
    ldr r0, =0x00000156
    ldrb r1, [r7]
    add r2, r5, r0
    ldr r3, =data_ov002_020fb544
    mov r0, #0x34
    mla r0, r1, r0, r3
    mov r1, #0xc
    mla r1, sb, r1, r2
    bl func_ov002_02085728
    mov r0, sb
    bl func_ov002_02084fd4
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    ldr r0, [sp, #0xc]
    strb r2, [r7, #0xd1]
    ldr r0, [r0]
    cmp r0, #0
    bne Lea468
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0xb
    bl func_ov002_0204d350
    b Lea474
Lea468:
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
Lea474:
    ldrb r0, [r7, #2]
    mov r1, #0
    movs r0, r0, lsr #1
    moveq r4, #1
    movne r4, #0
    and r0, r4, #0xff
    bl func_ov002_02081144
    and r0, r4, #0xff
    mov r1, #0
    bl func_ov002_02080160
    mov r0, r4
    mov r1, #0
    bl func_ov002_0207ffa8
    ldr r0, [sp, #4]
    add r0, r0, r4, lsl #2
    ldr r0, [r0, #0x40]
    cmp r0, #0
    addle sp, sp, #0x2c
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
    mov r0, r4
    bl func_ov002_0207b35c
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lea4d8:
    add r2, r7, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r7, #0x66]
    cmp r1, #7
    bne Lea514
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lea514:
    ldrsh r0, [r7, #0x66]
    cmp r0, #8
    bne Lea52c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lea52c:
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    cmp r1, r0
    bne Lea594
    mov r0, sb
    bl func_ov002_020e8ba4
    mov r0, #0
    strh r0, [r6, #6]
    mov r0, #6
    strh r0, [r6, #4]
    add r1, r6, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
    ldrb r0, [r7, #2]
    cmp r0, #2
    bhs Lea584
    mov r2, sb
    mov r0, #0x30
    mov r1, #8
    bl func_ov002_020759d4
    b Lea594
Lea584:
    mov r2, sb
    mov r0, #0x30
    mov r1, #9
    bl func_ov002_020759b0
Lea594:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lea5c8:
    add r2, r7, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r7, #0x66]
    cmp r1, #3
    bne Lea604
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lea604:
    ldrsh r0, [r7, #0x66]
    cmp r0, #4
    bne Lea620
    mov r2, sb
    mov r0, #0x30
    mov r1, #7
    bl func_ov002_020759b0
Lea620:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    mov r0, sb
    mov r1, #0x11
    bl func_ov002_0207c4f8
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lea670:
    add r2, r7, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r7, #0x66]
    cmp r1, #7
    bne Lea6b0
    add r3, r5, #0x28
    ldr r2, [r3]
    ldr r1, =0x00000808
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r4]
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
Lea6b0:
    ldrsh r0, [r7, #0x66]
    cmp r0, #8
    bne Lea6c8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lea6c8:
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    cmp r1, r0
    bne Lea750
    bl func_ov002_02052608
    cmp r8, #2
    movlo r2, #0xa0000
    movhs r0, #0xa0000
    rsbhs r2, r0, #0
    ldr r0, [r7, #4]
    ldr r1, [r7, #8]
    add r0, r0, r2
    mov r2, #0x140000
    bl func_ov002_02052520
    mov r0, sb
    bl func_ov002_020e87e0
    mov r0, r6
    mov r1, #6
    bl func_ov002_0204c7e8
    ldrb r0, [r7, #2]
    cmp r0, #2
    bhs Lea734
    mov r2, sb
    mov r0, #0x30
    mov r1, #0xb
    bl func_ov002_020759d4
    b Lea744
Lea734:
    mov r2, sb
    mov r0, #0x30
    mov r1, #0xc
    bl func_ov002_020759b0
Lea744:
    ldr r0, [r10, #0xcc]
    mov r1, r10
    bl func_ov002_020730ac
Lea750:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x2c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
Lea778:
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}