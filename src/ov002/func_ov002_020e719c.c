#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_020781d8();
extern u32 func_ov002_02078d4c();
extern u32 func_ov002_02078d9c();
extern u32 func_ov002_02079124();
extern u32 func_ov002_02079c7c();
extern u32 func_ov002_0207b35c();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_02080160();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020e632c();
extern u32 func_ov002_020e67ac();
extern u32 func_ov002_020e6bd4();
extern u32 func_ov002_020e6f18();
asm void func_ov002_020e719c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    mov r6, r0
    mov r1, #0x158
    mul r2, r6, r1
    ldr r1, =data_ov002_02102070
    mov r5, #0x1c
    ldr r7, [r1]
    ldr r10, =0x00001824
    add r4, r7, r2
    ldrb r4, [r4, #0x2e6]
    add r8, r7, #0x274
    add r1, r7, #0x2e4
    add sb, r1, r2
    mla r8, r4, r5, r8
    ldrb r3, [sb, #0xd1]
    ldr r1, =0x00001e6c
    str r4, [sp, #0x10]
    ldr r2, =0x00003654
    add r4, r7, r1
    add r1, r7, r2
    cmp r3, #6
    add r5, r7, r10
    str r1, [sp, #0x14]
    add r11, sb, #0xac
    addls pc, pc, r3, lsl #2
    b Le7c9c
    b Le7c9c
    b Le7224
    b Le73a0
    b Le751c
    b Le7640
    b Le7798
    b Le7950
Le7224:
    add r1, sb, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r10, [sb, #0x66]
    ldrh r1, [sb, #0x8c]
    ldr r11, [sb, #0x90]
    ldr r0, [sb, #0x9c]
    cmp r10, r1
    movgt r10, r1
    sub r0, r0, r11
    mul r0, r10, r0
    bl _s32_div_f
    add r0, r11, r0
    str r0, [sb, #4]
    ldr r11, [sb, #0x94]
    ldr r0, [sb, #0xa0]
    ldrh r1, [sb, #0x8c]
    sub r0, r0, r11
    mul r0, r10, r0
    bl _s32_div_f
    add r0, r11, r0
    str r0, [sb, #8]
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #0xc
    cmp r1, r0
    bne Le72a4
    ldrb r1, [sb, #1]
    ldr r0, [sp, #0x10]
    mov r2, #0x2d
    bl func_ov002_0204d270
Le72a4:
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne Le72dc
    add r2, r7, #0x28
    ldr r1, [r2]
    mov r0, r6
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Le72dc:
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne Le731c
    mov r0, #0
    strh r0, [r8, #6]
    mov r0, #3
    strh r0, [r8, #4]
    add r3, r8, #0x18
    ldr r1, [r3]
    mov r0, #0xc
    orr r2, r1, #2
    mov r1, #1
    str r2, [r3]
    bl func_ov002_020882b8
Le731c:
    ldrsh r1, [sb, #0x66]
    ldrh r0, [sb, #0x8e]
    cmp r1, r0
    bne Le7350
    mov r0, r6
    bl func_ov002_020e6f18
    ldr r1, [r5, #8]
    mov r0, #0x2f
    str r1, [sp]
    ldr r2, [r5]
    ldr r3, [r5, #4]
    mov r1, #0
    bl func_ov002_02076258
Le7350:
    ldrb r0, [r8, #2]
    cmp r0, #0x2d
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [r8, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, r6
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [sb, #0xd1]
    ldrb r1, [sb, #1]
    ldr r0, [sp, #0x10]
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le73a0:
    add r1, sb, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r10, [sb, #0x66]
    ldrh r1, [sb, #0x8c]
    ldr r11, [sb, #0x90]
    ldr r0, [sb, #0x9c]
    cmp r10, r1
    movgt r10, r1
    sub r0, r0, r11
    mul r0, r10, r0
    bl _s32_div_f
    add r0, r11, r0
    str r0, [sb, #4]
    ldr r11, [sb, #0x94]
    ldr r0, [sb, #0xa0]
    ldrh r1, [sb, #0x8c]
    sub r0, r0, r11
    mul r0, r10, r0
    bl _s32_div_f
    add r0, r11, r0
    str r0, [sb, #8]
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #0xd
    cmp r1, r0
    bne Le7420
    ldrb r1, [sb, #1]
    ldr r0, [sp, #0x10]
    mov r2, #0x2e
    bl func_ov002_0204d270
Le7420:
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #5
    cmp r1, r0
    bne Le7458
    add r2, r7, #0x28
    ldr r1, [r2]
    mov r0, r6
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Le7458:
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne Le7498
    mov r0, #0
    strh r0, [r8, #6]
    mov r0, #3
    strh r0, [r8, #4]
    add r3, r8, #0x18
    ldr r1, [r3]
    mov r0, #0xc
    orr r2, r1, #2
    mov r1, #1
    str r2, [r3]
    bl func_ov002_020882b8
Le7498:
    ldrsh r1, [sb, #0x66]
    ldrh r0, [sb, #0x8e]
    cmp r1, r0
    bne Le74cc
    mov r0, r6
    bl func_ov002_020e6bd4
    ldr r1, [r5, #8]
    mov r0, #0x2f
    str r1, [sp]
    ldr r2, [r5]
    ldr r3, [r5, #4]
    mov r1, #4
    bl func_ov002_02076258
Le74cc:
    ldrb r0, [r8, #2]
    cmp r0, #0x2e
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [r8, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, r6
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [sb, #0xd1]
    ldrb r1, [sb, #1]
    ldr r0, [sp, #0x10]
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le751c:
    add r2, sb, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [sb, #0x66]
    cmp r1, #0xa
    bne Le7558
    add r2, r7, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Le7558:
    ldrsh r0, [sb, #0x66]
    cmp r0, #0x1b
    bne Le75fc
    ldrb r0, [sb, #2]
    mov r1, #0
    movs r0, r0, lsr #1
    moveq r10, #1
    movne r10, #0
    and r0, r10, #0xff
    bl func_ov002_02080160
    ldr r0, [sp, #0x14]
    add r0, r0, r10, lsl #2
    ldr r0, [r0, #0x40]
    cmp r0, #0
    ble Le759c
    mov r0, r10
    bl func_ov002_0207b35c
Le759c:
    ldr r0, =data_ov002_02102070
    mov r5, #0
    ldr r0, [r0]
    add r6, r0, #0x2e4
    mov r4, #0x2f
    mov r11, #6
Le75b4:
    ldrb r0, [r6]
    cmp r0, #0
    beq Le75e0
    ldrb r0, [r6, #2]
    mov r0, r0, lsr #1
    cmp r0, r10
    bne Le75e0
    mov r0, r4
    mov r1, r11
    and r2, r5, #0xff
    bl func_ov002_020759d4
Le75e0:
    add r5, r5, #1
    cmp r5, #4
    add r6, r6, #0x158
    blt Le75b4
    ldr r0, =0x000002f2
    mov r1, #0
    bl func_ov002_020882b8
Le75fc:
    ldr r0, [r8, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r1, r7, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [sb, #0xd1]
    ldrb r1, [sb, #1]
    ldr r0, [sp, #0x10]
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le7640:
    add r1, sb, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r10, [sb, #0x66]
    ldrh r1, [sb, #0x8c]
    ldr r11, [sb, #0x90]
    ldr r0, [sb, #0x9c]
    cmp r10, r1
    movgt r10, r1
    sub r0, r0, r11
    mul r0, r10, r0
    bl _s32_div_f
    add r0, r11, r0
    str r0, [sb, #4]
    ldr r11, [sb, #0x94]
    ldr r0, [sb, #0xa0]
    ldrh r1, [sb, #0x8c]
    sub r0, r0, r11
    mul r0, r10, r0
    bl _s32_div_f
    add r0, r11, r0
    str r0, [sb, #8]
    ldrh r0, [sb, #0x8e]
    sub r10, r0, #0x19
    cmp r10, #1
    ldrsh r0, [sb, #0x66]
    movlt r10, #1
    cmp r0, r10
    bne Le76ec
    add r2, r7, #0x28
    ldr r1, [r2]
    mov r0, r6
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
    ldrb r1, [sb, #1]
    ldr r0, [sp, #0x10]
    mov r2, #0x2e
    bl func_ov002_0204d270
Le76ec:
    ldrsh r1, [sb, #0x66]
    add r0, r10, #1
    cmp r1, r0
    bne Le7708
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Le7708:
    ldrsh r1, [sb, #0x66]
    ldrh r0, [sb, #0x8e]
    cmp r1, r0
    bne Le7748
    mov r0, r6
    bl func_ov002_020e67ac
    mov r0, r8
    mov r1, #5
    bl func_ov002_0204c7e8
    ldr r1, [r5, #8]
    mov r0, #0x2f
    str r1, [sp]
    mov r1, #7
    ldr r2, [r5]
    ldr r3, [r5, #4]
    bl func_ov002_02076258
Le7748:
    ldrb r0, [r8, #2]
    cmp r0, #0x2e
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [r8, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, r6
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [sb, #0xd1]
    ldrb r1, [sb, #1]
    ldr r0, [sp, #0x10]
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le7798:
    add r1, sb, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r10, [sb, #0x66]
    ldrh r1, [sb, #0x8c]
    cmp r10, r1
    bgt Le7808
    ldr r0, [sb, #0x90]
    ldr r2, [sb, #0x9c]
    str r0, [sp, #0x18]
    sub r0, r2, r0
    mul r0, r10, r0
    bl _s32_div_f
    ldr r1, [sp, #0x18]
    add r0, r1, r0
    str r0, [sb, #4]
    ldr r0, [sb, #0x94]
    ldr r2, [sb, #0xa0]
    str r0, [sp, #0x1c]
    sub r0, r2, r0
    mul r0, r10, r0
    ldrh r1, [sb, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x1c]
    add r0, r1, r0
    str r0, [sb, #8]
    b Le785c
Le7808:
    ldr r0, [r11]
    cmp r0, #0
    addne r2, sb, #4
    ldrne r1, [r2]
    ldrne r0, [sb, #0xa8]
    addne r0, r1, r0
    strne r0, [r2]
    bne Le783c
    add r2, sb, #4
    ldr r1, [r2]
    ldr r0, [sb, #0xa8]
    sub r0, r1, r0
    str r0, [r2]
Le783c:
    add r1, sb, #0xa8
    ldr r0, [r1]
    sub r0, r0, #0x2000
    str r0, [r1]
    ldr r0, [sb, #0xa8]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [sb, #0xa8]
Le785c:
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #0x14
    cmp r1, r0
    bne Le78c4
    add r2, r7, #0x28
    ldr r1, [r2]
    mov r0, r6
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
    ldr r0, [r11]
    cmp r0, #0
    bne Le78b4
    ldrb r1, [sb, #1]
    ldr r0, [sp, #0x10]
    mov r2, #0x31
    bl func_ov002_0204d270
    b Le78c4
Le78b4:
    ldrb r1, [sb, #1]
    ldr r0, [sp, #0x10]
    mov r2, #0x30
    bl func_ov002_0204d270
Le78c4:
    ldrsh r1, [sb, #0x66]
    ldrh r0, [sb, #0x8e]
    cmp r1, r0
    bne Le78f8
    mov r0, r6
    bl func_ov002_020e632c
    ldr r1, [r5, #8]
    mov r0, #0x2f
    str r1, [sp]
    ldr r2, [r5]
    ldr r3, [r5, #4]
    mov r1, #9
    bl func_ov002_02076258
Le78f8:
    ldrb r0, [r8, #2]
    add r0, r0, #0xd0
    and r0, r0, #0xff
    cmp r0, #1
    addhi sp, sp, #0x24
    ldmhiia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxhi lr
    ldr r0, [r8, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, r6
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [sb, #0xd1]
    ldrb r1, [sb, #1]
    ldr r0, [sp, #0x10]
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le7950:
    add r2, sb, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrb r1, [sb, #0xe4]
    cmp r1, #4
    addls pc, pc, r1, lsl #2
    b Le7c9c
    b Le7984
    b Le7ad0
    b Le7b6c
    b Le7c28
    b Le7c70
Le7984:
    ldrsh r8, [sb, #0x66]
    ldrh r1, [sb, #0x8c]
    ldr r10, [sb, #0x90]
    ldr r0, [sb, #0x9c]
    cmp r8, r1
    movgt r8, r1
    sub r0, r0, r10
    mul r0, r8, r0
    bl _s32_div_f
    add r0, r10, r0
    str r0, [sb, #4]
    ldr r10, [sb, #0x94]
    ldr r0, [sb, #0xa0]
    ldrh r1, [sb, #0x8c]
    sub r0, r0, r10
    mul r0, r8, r0
    bl _s32_div_f
    add r0, r10, r0
    str r0, [sb, #8]
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne Le7a0c
    add r2, r7, #0x28
    ldr r0, [r2]
    ldr r1, =0x00000808
    orr r0, r0, #2
    str r0, [r2]
    ldr r2, [r4]
    mov r0, r6
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
Le7a0c:
    ldrh r0, [sb, #0x8e]
    ldrsh r1, [sb, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne Le7a60
    ldr r0, [sp, #0x10]
    cmp r0, #2
    bhs Le7a40
    ldrsb r0, [r7, #0x79]
    cmp r0, #1
    moveq r2, #0x35
    movne r2, #0x33
    b Le7a50
Le7a40:
    ldrsb r0, [r7, #0x79]
    cmp r0, #1
    moveq r2, #0x33
    movne r2, #0x35
Le7a50:
    ldrb r1, [sb, #1]
    ldr r0, [sp, #0x10]
    and r2, r2, #0xff
    bl func_ov002_0204d22c
Le7a60:
    ldrsh r1, [sb, #0x66]
    ldrh r0, [sb, #0x8e]
    cmp r1, r0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #1
    strb r0, [sb, #0xe4]
    mov r2, #0
    str r2, [sp]
    mov r0, #0x60
    str r0, [sp, #4]
    str r2, [sp, #8]
    ldr r1, =0x00000172
    ldr r3, =0xffffea84
    str r1, [sp, #0xc]
    mov r0, r6
    mov r1, #0xf
    mov r2, #8
    bl func_ov002_02079124
    ldr r1, [r5]
    ldr r2, [r5, #4]
    ldr r3, [r5, #8]
    mov r0, #0
    bl func_ov002_020766c4
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le7ad0:
    mov r0, r8
    mov r1, #2
    bl func_ov002_0204c808
    bl func_ov002_02078d4c
    cmp r0, #0
    bne Le7b20
    add r2, r7, #0x38
    ldr r1, [r2]
    mov r0, r6
    bic r1, r1, #2
    str r1, [r2]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [sb, #0xd1]
    ldrb r1, [sb, #1]
    ldr r0, [sp, #0x10]
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le7b20:
    ldr r1, [r7, #0x7c]
    mvn r0, #0
    cmp r1, r0
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r1, #2
    strb r1, [sb, #0xe4]
    mov r2, #0
    mov r0, r8
    mov r1, #3
    strh r2, [sb, #0x66]
    bl func_ov002_0204c7e8
    ldr r0, =0x000002f2
    mov r1, #0
    bl func_ov002_020882b8
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le7b6c:
    ldr r0, [r7, #0x7c]
    sub r1, r0, #0x10
    ldrsh r0, [sb, #0x66]
    cmp r1, #1
    movlt r1, #1
    cmp r0, r1
    bne Le7bac
    ldrsb r1, [r7, #0x79]
    mvn r0, #0
    cmp r1, r0
    moveq r2, #5
    movne r2, #8
    ldrb r1, [sb, #1]
    ldr r0, [sp, #0x10]
    and r2, r2, #0xff
    bl func_ov002_0204d22c
Le7bac:
    ldrsh r1, [sb, #0x66]
    ldr r0, [r7, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, r8
    mov r1, #4
    bl func_ov002_0204c7e8
    mov r3, #0
    strh r3, [sb, #0x66]
    mov r0, #0x140000
    str r0, [sp]
    str r3, [sp, #4]
    mov r0, r6
    mov r1, #3
    mov r2, #1
    str r3, [sp, #8]
    bl func_ov002_02078d9c
    mov r0, #3
    strb r0, [sb, #0xe4]
    ldr r1, [r5, #8]
    mov r0, #0x2f
    str r1, [sp]
    ldr r2, [r5]
    ldr r3, [r5, #4]
    mov r1, #0xa
    bl func_ov002_02076258
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le7c28:
    ldrsh r1, [sb, #0x66]
    ldr r0, [r7, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #4
    strb r0, [sb, #0xe4]
    ldrb r0, [r7, #0x78]
    ldr r1, =0x00000133
    bl func_ov002_02079c7c
    add r1, r7, #0x38
    ldr r0, [r1]
    add sp, sp, #0x24
    bic r0, r0, #1
    str r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Le7c70:
    ldr r1, [r8, #0x18]
    ands r1, r1, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [sb, #0xd1]
    ldrb r1, [sb, #1]
    ldr r0, [sp, #0x10]
    bl func_ov002_0204d350
Le7c9c:
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}