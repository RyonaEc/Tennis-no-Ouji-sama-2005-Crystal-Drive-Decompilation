#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d2b4();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02052608();
extern u32 func_ov002_02052650();
extern u32 func_ov002_0205911c();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_02078d4c();
extern u32 func_ov002_02078d9c();
extern u32 func_ov002_02079124();
extern u32 func_ov002_02079c7c();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020ef08c();
extern u32 func_ov002_020ef334();
extern u32 func_ov002_020ef3f8();
extern u32 func_ov002_020ef6c0();
extern u32 func_ov002_020ef8fc();
asm void func_ov002_020efbc0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    mov sb, r0
    mov r1, #0x158
    mul r2, sb, r1
    ldr r1, =data_ov002_02102070
    mov r4, #0x1c
    ldr r5, [r1]
    ldr r6, =0x00001824
    add r7, r5, r2
    ldrb r10, [r7, #0x2e6]
    add r7, r5, #0x274
    add r1, r5, #0x2e4
    add r8, r1, r2
    ldrb r3, [r8, #0xd1]
    mla r7, r10, r4, r7
    ldr r2, =0x00001e6c
    cmp r3, #5
    add r6, r5, r6
    add r4, r5, r2
    addls pc, pc, r3, lsl #2
    b Lf03a4
    b Lf03a4
    b Lefc30
    b Lefd10
    b Lefdcc
    b Lefeac
    b Leff94
Lefc30:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #0x10
    bne Lefc6c
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lefc6c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8c]
    cmp r1, r0
    bne Lefc80
    bl func_ov002_02052608
Lefc80:
    ldrh r0, [r8, #0x8c]
    ldrsh r1, [r8, #0x66]
    add r0, r0, #1
    cmp r1, r0
    bne Lefc9c
    mov r0, sb
    bl func_ov002_0205911c
Lefc9c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lefcdc
    mov r0, sb
    bl func_ov002_020ef8fc
    ldr r1, [r6, #8]
    mov r0, #0x34
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lefcdc:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lefd10:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Lefd4c
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lefd4c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lefd64
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lefd64:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lefd98
    mov r0, sb
    bl func_ov002_020ef6c0
    ldr r1, [r6, #8]
    mov r0, #0x34
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #1
    bl func_ov002_02076258
Lefd98:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lefdcc:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #0x10
    bne Lefe08
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lefe08:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8c]
    cmp r1, r0
    bne Lefe1c
    bl func_ov002_02052608
Lefe1c:
    ldrh r0, [r8, #0x8c]
    ldrsh r1, [r8, #0x66]
    add r0, r0, #1
    cmp r1, r0
    bne Lefe38
    mov r0, sb
    bl func_ov002_0205911c
Lefe38:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lefe78
    mov r0, sb
    bl func_ov002_020ef3f8
    ldr r1, [r6, #8]
    mov r0, #0x34
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #3
    bl func_ov002_02076258
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lefe78:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lefeac:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #0x27
    ble Lefed4
    cmp r1, #0x6d
    bge Lefed4
    bl func_ov002_02052650
Lefed4:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x82
    bne Leff04
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Leff04:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x8b
    bne Leff18
    mov r0, sb
    bl func_ov002_020ef334
Leff18:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0xac
    bne Leff30
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Leff30:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0xaf
    bne Leff60
    mov r0, sb
    bl func_ov002_020ef08c
    ldr r1, [r6, #8]
    mov r0, #0x34
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #1
    bl func_ov002_02076258
Leff60:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Leff94:
    add r2, r8, #0x66
    ldrsh r3, [r2]
    add r3, r3, #1
    strh r3, [r2]
    ldrb r2, [r8, #0xe4]
    cmp r2, #5
    addls pc, pc, r2, lsl #2
    b Lf03a4
    b Leffcc
    b Lf0088
    b Lf00a0
    b Lf0110
    b Lf0318
    b Lf037c
Leffcc:
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Lefffc
    add r3, r5, #0x28
    ldr r2, [r3]
    ldr r1, =0x00000808
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r4]
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
Lefffc:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    addne sp, sp, #0x14
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #1
    strb r0, [r8, #0xe4]
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x32
    bl func_ov002_0204d270
    mov r2, #0
    str r2, [sp]
    mov r0, #0x60
    str r0, [sp, #4]
    str r2, [sp, #8]
    ldr r1, =0x00000172
    ldr r3, =0xffffea84
    str r1, [sp, #0xc]
    mov r0, sb
    mov r1, #0xf
    mov r2, #8
    bl func_ov002_02079124
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf0088:
    mov r1, #2
    strb r1, [r8, #0xe4]
    bl func_ov002_0205911c
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf00a0:
    bl func_ov002_02078d4c
    cmp r0, #0
    bne Lf00dc
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf00dc:
    mov r0, r7
    mov r1, #0
    bl func_ov002_0204c808
    ldr r1, [r5, #0x7c]
    mvn r0, #0
    cmp r1, r0
    movne r0, #3
    strneb r0, [r8, #0xe4]
    movne r0, #0
    add sp, sp, #0x14
    strneh r0, [r8, #0x66]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf0110:
    ldrb r0, [r8, #0xe5]
    cmp r0, #0x14
    addls pc, pc, r0, lsl #2
    b Lf01b8
    b Lf0174
    b Lf0180
    b Lf0174
    b Lf0180
    b Lf0174
    b Lf0180
    b Lf0174
    b Lf0180
    b Lf0174
    b Lf0180
    b Lf0174
    b Lf0180
    b Lf0174
    b Lf0180
    b Lf0174
    b Lf0180
    b Lf0174
    b Lf0180
    b Lf0174
    b Lf0180
    b Lf0174
Lf0174:
    mov r7, #5
    mov r4, #1
    b Lf01c4
Lf0180:
    ldr r3, =0x55555556
    mov r7, r0, lsr #1
    smull r2, r10, r3, r7
    ldr r4, =0x00000003
    add r10, r10, r7, lsr #31
    smull r2, r3, r4, r10
    sub r10, r7, r2
    sub r3, r10, #1
    mov r11, #0x140000
    mul r2, r3, r11
    str r2, [sp, #0x10]
    mov r7, #5
    mov r4, #1
    b Lf01c4
Lf01b8:
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf01c4:
    mov r2, r0, lsr #0x1f
    rsb r0, r2, r0, lsl #31
    adds r0, r2, r0, ror #31
    bne Lf0288
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x14
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r3, #0
    strh r3, [r8, #0x66]
    mov r0, #0x140000
    str r0, [sp]
    str r3, [sp, #4]
    mov r0, sb
    mov r1, r7
    mov r2, r4
    str r3, [sp, #8]
    bl func_ov002_02078d9c
    ldrb r0, [r8, #0xe5]
    cmp r0, #0x14
    bhs Lf0258
    add r3, r8, #0xe5
    ldrb r2, [r3]
    mov r0, #0x34
    mov r1, #4
    add r2, r2, #1
    strb r2, [r3]
    ldr r2, [r6, #8]
    str r2, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    bl func_ov002_02076258
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf0258:
    mov r0, #4
    strb r0, [r8, #0xe4]
    ldr r1, [r6, #8]
    mov r0, #0x34
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #5
    bl func_ov002_02076258
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf0288:
    ldrsh r2, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r2, r0
    addne sp, sp, #0x14
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrb sb, [r5, #0x78]
    add r3, r8, #0xe5
    mov r0, #0x158
    ldrb r2, [r3]
    mla r1, sb, r0, r1
    add r0, r2, #1
    strb r0, [r3]
    mov r0, #0
    strh r0, [r8, #0x66]
    ldrb r0, [r1, #2]
    ldrb r1, [r1, #1]
    mov r2, #0x2b
    bl func_ov002_0204d2b4
    str r11, [sp]
    mov r0, #0
    str r0, [sp, #4]
    str r0, [sp, #8]
    ldrb r0, [r5, #0x78]
    ldr r3, [sp, #0x10]
    mov r1, r7
    mov r2, r4
    bl func_ov002_02078d9c
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #5
    bl func_ov002_020766c4
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf0318:
    ldrsh r0, [r8, #0x66]
    cmp r0, #1
    bne Lf0334
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x33
    bl func_ov002_0204d22c
Lf0334:
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x14
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #5
    strb r0, [r8, #0xe4]
    ldrb r0, [r5, #0x78]
    ldr r1, =0x00000152
    bl func_ov002_02079c7c
    add r1, r5, #0x38
    ldr r0, [r1]
    add sp, sp, #0x14
    bic r0, r0, #1
    str r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf037c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
Lf03a4:
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}