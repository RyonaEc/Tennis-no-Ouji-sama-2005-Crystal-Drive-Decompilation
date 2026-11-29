#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_020589d0();
extern u32 func_ov002_02071458();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_020781d8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_0207ff34(u32 a0, s32 a1);
extern u32 func_ov002_0207ffa8();
extern u32 func_ov002_02080114();
extern u32 func_ov002_02081138();
extern u32 func_ov002_02081144();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020aaf78();
extern u32 func_ov002_020ab2d8();
extern u32 func_ov002_020ab57c();
extern u32 func_ov002_020ab824();
asm void func_ov002_020abad0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    mov r10, r0
    mov r1, #0x158
    mul r2, r10, r1
    ldr r1, =data_ov002_02102070
    ldr r3, =0x00003654
    ldr r5, [r1]
    mov r4, #0x1c
    add r7, r5, r2
    add r1, r5, #0x2e4
    add r8, r1, r2
    ldrb sb, [r7, #0x2e6]
    add r7, r5, #0x274
    ldrb r1, [r8, #0xd1]
    ldr r6, =0x00001824
    ldr r11, =0x00004bbc
    ldr r2, =0x00001e6c
    mla r7, sb, r4, r7
    add r4, r5, r2
    add r2, r5, r3
    str r2, [sp, #4]
    add r2, r8, #0xa8
    str r2, [sp, #8]
    add r2, r8, #0xac
    str r2, [sp, #0xc]
    add r2, r8, #0xb0
    str r2, [sp, #0x10]
    mov r2, #0
    cmp r1, #6
    add r6, r5, r6
    add r11, r5, r11
    str r2, [sp, #0x14]
    addls pc, pc, r1, lsl #2
    b Lac418
    b Lac418
    b Labb78
    b Labc80
    b Labd34
    b Labe34
    b Lac180
    b Lac35c
Labb78:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Labbb4
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Labbb4:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Labbcc
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Labbcc:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Labc4c
    mov r0, r10
    bl func_ov002_020ab824
    movs r0, sb, lsr #1
    moveq r4, #1
    ldr r0, [sp, #4]
    movne r4, #0
    add r0, r0, r4
    ldrb r0, [r0, #0x30]
    cmp r0, #2
    bhs Labc24
    mov r1, #0x640000
    and r0, r4, #0xff
    rsb r1, r1, #0
    bl func_ov002_02081138
    mov r0, r4
    mvn r1, #0
    bl func_ov002_0207ff34
    b Labc30
Labc24:
    mov r0, r4
    mvn r1, #1
    bl func_ov002_0207ff34
Labc30:
    ldr r1, [r6, #8]
    mov r0, #0x10
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
Labc4c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Labc80:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Labcbc
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Labcbc:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Labcd4
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Labcd4:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Labd00
    mov r0, r10
    bl func_ov002_020ab57c
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
Labd00:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Labd34:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x23
    bne Labd60
    mov r2, r10
    mov r0, #0x10
    mov r1, #2
    bl func_ov002_020759d4
Labd60:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x26
    bne Labd90
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Labd90:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x27
    bne Labdc4
    mov r4, sb, lsr #1
    and r0, r4, #0xff
    mov r1, #0x640000
    bl func_ov002_02081144
    mov r0, r4
    mov r1, #3
    bl func_ov002_0207ffa8
    mov r0, #6
    mov r1, #0
    bl func_ov002_020882b8
Labdc4:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    ldr r0, [sp, #8]
    strb r2, [r8, #0xd1]
    ldr r0, [r0]
    cmp r0, #0
    bne Labe1c
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0xb
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Labe1c:
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Labe34:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrb r0, [r7, #2]
    cmp r0, #4
    bgt Labe70
    cmp r0, #0
    addge pc, pc, r0, lsl #2
    b Lac418
    b Lac418
    b Labe84
    b Labe84
    b Labe84
    b Labe84
Labe70:
    cmp r0, #0x32
    beq Labfdc
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Labe84:
    ldr r0, [sp, #0x10]
    ldr r0, [r0]
    cmp r0, #0
    bne Labf1c
    ldrsh r4, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r5, [r8, #0x90]
    ldr r0, [r8, #0x9c]
    cmp r4, r1
    movgt r4, r1
    sub r0, r0, r5
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r5, r0
    str r0, [r8, #4]
    ldr r5, [r8, #0x94]
    ldr r0, [r8, #0xa0]
    ldrh r1, [r8, #0x8c]
    sub r0, r0, r5
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r5, r0
    str r0, [r8, #8]
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8c]
    cmp r1, r0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #0
    strh r0, [r8, #0x66]
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x32
    bl func_ov002_0204d22c
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Labf1c:
    ldrsh r4, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r6, [r8, #0x9c]
    ldr r0, [r8, #0x90]
    cmp r4, r1
    movgt r4, r1
    sub r0, r0, r6
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r6, r0
    str r0, [r8, #4]
    ldr r6, [r8, #0xa0]
    ldr r0, [r8, #0x94]
    ldrh r1, [r8, #0x8c]
    sub r0, r0, r6
    mul r0, r4, r0
    bl _s32_div_f
    add r0, r6, r0
    str r0, [r8, #8]
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8c]
    cmp r1, r0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    ldr r0, [sp, #8]
    strb r2, [r8, #0xd1]
    ldr r0, [r0]
    cmp r0, #0
    bne Labfc4
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0xb
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Labfc4:
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Labfdc:
    ldrsh r0, [r8, #0x66]
    cmp r0, #7
    bne Lac00c
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lac00c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lac054
    mov r0, sb, lsr #1
    and r0, r0, #0xff
    mov r1, #0xc80000
    bl func_ov002_02080114
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #2
    strh r0, [r7, #4]
    add r2, r7, #0x18
    ldr r1, [r2]
    add r0, r11, r10
    orr r1, r1, #2
    str r1, [r2]
    ldrb r0, [r0, #4]
    bl func_ov002_020589d0
Lac054:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [sp, #0x10]
    mov r1, #1
    str r1, [r0]
    mov r0, #0
    strh r0, [r8, #0x66]
    ldr r1, [r8, #0x94]
    ldr r0, [r8, #0xa0]
    ldr r3, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    sub r4, r1, r0
    mov r0, r4
    sub r6, r3, r2
    bl func_02034148
    mov r5, r0
    mov r0, r6
    bl func_02034148
    cmp r5, r0
    ble Lac0c0
    cmp r4, #0
    movlt r1, #4
    movge r1, #3
    b Lac100
Lac0c0:
    ldrb r0, [r8, #1]
    cmp r6, #0
    movlt r1, #1
    mov r2, r0, lsr #0x1f
    rsb r0, r2, r0, lsl #31
    add r0, r2, r0, ror #31
    movge r1, #2
    cmp r0, #1
    bne Lac0f4
    cmp r4, #0
    movlt r0, #1
    strlt r0, [sp, #0x14]
    b Lac100
Lac0f4:
    cmp r4, #0
    mvngt r0, #0
    strgt r0, [sp, #0x14]
Lac100:
    ldrb r3, [r8, #1]
    and r2, r1, #0xff
    ldr r1, [sp, #0x14]
    mov r0, sb
    add r1, r3, r1
    and r1, r1, #0xff
    bl func_ov002_0204d270
    ldr r0, =data_ov002_02102070
    add r2, r11, r10
    ldr r3, [r0]
    ldr r0, [sp, #0xc]
    ldrb r2, [r2, #4]
    ldr r1, [r0]
    add r3, r3, #0x2e4
    mov r0, #0x158
    mla r3, r2, r0, r3
    cmp r1, #0
    bne Lac164
    ldrb r0, [r3, #2]
    ldrb r1, [r3, #1]
    mov r2, #0xb
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lac164:
    ldrb r0, [r3, #2]
    ldrb r1, [r3, #1]
    mov r2, #0
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lac180:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [r8, #0x8c]
    ldrsh r11, [r8, #0x66]
    ldr r2, [r8, #0x9c]
    add r0, r1, #0x18
    cmp r11, r0
    movgt r11, r0
    ldr r0, [r8, #0x90]
    str r0, [sp, #0x18]
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x18]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x1c]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x1c]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrh r1, [r8, #0x8e]
    ldrsh r3, [r8, #0x66]
    cmp r3, r1
    bge Lac224
    ldr r0, [r8, #0xbc]
    ldr r2, [r8, #0xb0]
    mul r1, r0, r3
    mul r0, r3, r1
    mul r1, r2, r3
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
    b Lac244
Lac224:
    ldr r0, [r8, #0xc8]
    sub r2, r3, r1
    mul r1, r0, r2
    mul r0, r2, r1
    ldr r1, [r8, #0xa4]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [r8, #0xc]
Lac244:
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #8
    cmp r1, r0
    bne Lac298
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c7e8
Lac298:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bge Lac2b8
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c808
Lac2b8:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne Lac2e4
    mov r0, r7
    mov r1, #3
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lac2e4:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lac318
    mov r0, r10
    bl func_ov002_020ab2d8
    ldr r1, [r6, #8]
    mov r0, #0x10
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #3
    bl func_ov002_02076258
Lac318:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r1, #0
    mov r0, r10
    str r1, [r8, #0xc]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lac35c:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Lac39c
    add r3, r5, #0x28
    ldr r2, [r3]
    ldr r1, =0x00000808
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r4]
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
Lac39c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lac3b4
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lac3b4:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lac3f0
    mov r0, r10
    bl func_ov002_020aaf78
    ldr r0, [r6, #0xcc]
    bl func_ov002_02071458
    ldr r1, [r6, #8]
    mov r0, #0x10
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #5
    bl func_ov002_02076258
Lac3f0:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
Lac418:
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}