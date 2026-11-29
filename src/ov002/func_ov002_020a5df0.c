#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d2b4();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02052650();
extern u32 func_ov002_02057e58();
extern u32 func_ov002_0205911c();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_02078d4c();
extern u32 func_ov002_02078d9c();
extern u32 func_ov002_02079124();
extern u32 func_ov002_02079c7c();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_0207ff34(u32 a0, s32 a1);
extern u32 func_ov002_02081138();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020a57bc();
extern u32 func_ov002_020a5a6c();
extern u32 func_ov002_020a5d48();
asm void func_ov002_020a5df0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    mov r3, #0x158
    mov r4, r0
    mul r3, r4, r3
    ldr r4, =data_ov002_02102070
    ldr r7, =0x00001824
    ldr r5, [r4]
    mov r11, #0x1c
    add r6, r5, r3
    ldrb sb, [r6, #0x2e6]
    add r6, r5, r7
    add r7, r5, #0x274
    add r10, r5, #0x2e4
    add r8, r10, r3
    ldrb r3, [r8, #0xd1]
    ldr r4, =0x00001e6c
    mla r7, sb, r11, r7
    str r0, [sp, #0x10]
    add r4, r5, r4
    cmp r3, #4
    addls pc, pc, r3, lsl #2
    b La6618
    b La6618
    b La5e60
    b La5f48
    b La6004
    b La60bc
La5e60:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #1
    ble La5e88
    cmp r1, #0x47
    bge La5e88
    bl func_ov002_02052650
La5e88:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x64
    bne La5e9c
    ldr r0, [sp, #0x10]
    bl func_ov002_020a5d48
La5e9c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x8a
    bne La5ecc
    ldr r0, [sp, #0x10]
    bl func_ov002_020a5a6c
    ldr r1, [r6, #8]
    mov r0, #0xc
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
La5ecc:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x5b
    bne La5efc
    add r2, r5, #0x28
    ldr r1, [r2]
    ldr r0, [sp, #0x10]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
La5efc:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x84
    bne La5f14
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
La5f14:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La5f48:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne La5f84
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
La5f84:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne La5f9c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
La5f9c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne La5fd0
    ldr r0, [sp, #0x10]
    bl func_ov002_020a57bc
    ldr r1, [r6, #8]
    mov r0, #0xc
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #2
    bl func_ov002_02076258
La5fd0:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La6004:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #0x26
    bne La6040
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
La6040:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x27
    bne La6078
    movs r0, sb, lsr #1
    moveq r0, #1
    movne r0, #0
    and r4, r0, #0xff
    mov r1, #0x640000
    mov r0, r4
    rsb r1, r1, #0
    bl func_ov002_02081138
    mov r0, r4
    mvn r1, #2
    bl func_ov002_0207ff34
La6078:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La60bc:
    add r11, r8, #0x66
    ldrsh r3, [r11]
    add r3, r3, #1
    strh r3, [r11]
    ldrb r3, [r8, #0xe4]
    cmp r3, #5
    addls pc, pc, r3, lsl #2
    b La6618
    b La60f4
    b La61b0
    b La61c8
    b La6248
    b La65a8
    b La65f0
La60f4:
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne La6124
    add r3, r5, #0x28
    ldr r2, [r3]
    ldr r1, =0x00000808
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r4]
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
La6124:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne La613c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
La613c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #1
    strb r0, [r8, #0xe4]
    mov r0, #0
    str r0, [sp]
    mov r0, #0x60
    str r0, [sp, #4]
    mov r0, #0x4000000
    str r0, [sp, #8]
    ldr r1, =0x00000172
    ldr r3, =0xffffea84
    str r1, [sp, #0xc]
    ldr r0, [sp, #0x10]
    mov r1, #0xf
    mov r2, #8
    bl func_ov002_02079124
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La61b0:
    mov r1, #2
    strb r1, [r8, #0xe4]
    bl func_ov002_0205911c
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La61c8:
    bl func_ov002_02078d4c
    cmp r0, #0
    bne La6204
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La6204:
    ldr r1, [r5, #0x7c]
    mvn r0, #0
    cmp r1, r0
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, #3
    strb r0, [r8, #0xe4]
    mov r0, #0
    strh r0, [r8, #0x66]
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #6
    bl func_ov002_0204d22c
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La6248:
    ldrb r3, [r8, #0xe5]
    cmp r3, #0xa
    addls pc, pc, r3, lsl #2
    b La635c
    b La6284
    b La630c
    b La6284
    b La630c
    b La6284
    b La630c
    b La6284
    b La630c
    b La62c4
    b La6348
    b La62e8
La6284:
    mov r1, r3, lsr #1
    mov r2, r1, lsr #0x1f
    rsb r1, r2, r1, lsl #31
    add r1, r2, r1, ror #31
    mov r1, r1, lsl #1
    sub r2, r1, #1
    mov r1, #0x140000
    mul r4, r2, r1
    ldr r11, [r5, #0x7c]
    mov r12, #1
    sub r2, r11, #0xb
    mov r1, #2
    mov lr, #4
    mov r11, #5
    str r12, [sp, #0x14]
    b La6368
La62c4:
    ldr r2, [r5, #0x7c]
    mov r4, #1
    str r4, [sp, #0x14]
    mov r1, #2
    sub r2, r2, #0xb
    mov lr, #4
    mov r11, #5
    mov r4, #0
    b La6368
La62e8:
    ldr r2, [r5, #0x7c]
    mov r4, #1
    str r4, [sp, #0x14]
    mov r1, #2
    sub r2, r2, #0xa
    mov lr, #4
    mov r11, #5
    mov r4, #0
    b La6368
La630c:
    sub r0, r3, #1
    add r0, r0, r0, lsr #31
    mov r0, r0, asr #1
    mov r4, r0, lsr #0x1f
    rsb r0, r4, r0, lsl #31
    add r0, r4, r0, ror #31
    mov r4, r0, lsl #1
    mov r0, #0x140000
    sub r11, r4, #1
    rsb r4, r0, #0
    mul r4, r11, r4
    mov r12, #1
    mov r11, #5
    str r12, [sp, #0x14]
    b La6368
La6348:
    mov r11, #1
    str r11, [sp, #0x14]
    mov r4, #0
    mov r0, #0x280000
    b La6368
La635c:
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La6368:
    mov r12, r3, lsr #0x1f
    rsb r3, r12, r3, lsl #31
    adds r3, r12, r3, ror #31
    bne La6484
    ldrsh r3, [r8, #0x66]
    cmp r2, #1
    movlt r2, #1
    cmp r3, r2
    bge La63a0
    mov r0, r7
    bl func_ov002_0204c808
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La63a0:
    ldr r0, [r5, #0x7c]
    cmp r3, r0
    bne La6454
    mov r0, r7
    mov r1, lr
    bl func_ov002_0204c7e8
    mov r1, #0
    strh r1, [r8, #0x66]
    mov r0, #0x140000
    str r0, [sp]
    str r1, [sp, #4]
    mov r5, #0x1000000
    ldr r0, [sp, #0x10]
    ldr r2, [sp, #0x14]
    mov r1, r11
    mov r3, r4
    str r5, [sp, #8]
    bl func_ov002_02078d9c
    ldrb r0, [r8, #0xe5]
    cmp r0, #0xa
    bhs La6424
    add r2, r8, #0xe5
    ldrb r1, [r2]
    mov r0, #0
    add r1, r1, #1
    strb r1, [r2]
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    bl func_ov002_020766c4
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La6424:
    mov r0, #4
    strb r0, [r8, #0xe4]
    ldr r1, [r6, #8]
    mov r0, #0xc
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #2
    bl func_ov002_02076258
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La6454:
    cmp r3, r2
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, r7
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La6484:
    ldrsh r2, [r8, #0x66]
    ldr r1, [r5, #0x7c]
    cmp r2, r1
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add r2, r8, #0xe5
    ldrb r1, [r2]
    ldrb r7, [r5, #0x78]
    mov r12, #0x158
    add r1, r1, #1
    strb r1, [r2]
    mov r1, #0
    strh r1, [r8, #0x66]
    str r0, [sp]
    str r1, [sp, #4]
    str r1, [sp, #8]
    ldrb r0, [r5, #0x78]
    ldr r2, [sp, #0x14]
    mov r1, r11
    mov r3, r4
    mla r10, r7, r12, r10
    bl func_ov002_02078d9c
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #5
    bl func_ov002_020766c4
    ldrb r0, [r8, #0xe5]
    cmp r0, #0xa
    bhs La657c
    ldr r1, [r10, #4]
    ldr r0, [r6]
    cmp r1, r0
    ble La6520
    ldrb r0, [r5, #0x78]
    mov r1, #0x55
    bl func_ov002_02057e58
    b La652c
La6520:
    ldrb r0, [r5, #0x78]
    mov r1, #0x56
    bl func_ov002_02057e58
La652c:
    ldrb r0, [r8, #0xe5]
    mov r0, r0, lsr #1
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    adds r0, r1, r0, ror #31
    bne La6560
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #6
    bl func_ov002_0204d22c
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La6560:
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #9
    bl func_ov002_0204d22c
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La657c:
    ldrb r0, [r10, #2]
    ldrb r1, [r10, #1]
    mov r2, #0x57
    bl func_ov002_0204d2b4
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x12
    bl func_ov002_0204d22c
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La65a8:
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #5
    strb r0, [r8, #0xe4]
    ldrb r0, [r5, #0x78]
    mov r1, #0x4d
    bl func_ov002_02079c7c
    add r1, r5, #0x38
    ldr r0, [r1]
    add sp, sp, #0x1c
    bic r0, r0, #1
    str r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La65f0:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
La6618:
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}