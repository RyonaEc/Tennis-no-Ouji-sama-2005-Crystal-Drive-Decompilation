#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02052650();
extern u32 func_ov002_02057e58();
extern u32 func_ov002_0205911c();
extern u32 func_ov002_0205a670();
extern u32 func_ov002_020759b0();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_02078d4c();
extern u32 func_ov002_02078d9c();
extern u32 func_ov002_02079124();
extern u32 func_ov002_02079c7c();
extern u32 func_ov002_0207c4f8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020a038c();
extern u32 func_ov002_020a0448();
extern u32 func_ov002_020a06e8();
extern u32 func_ov002_020a0948();
asm void func_ov002_020a0bf8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    mov sb, r0
    mov r3, #0x158
    mul r3, sb, r3
    ldr r4, =data_ov002_02102070
    ldr r10, =0x00001824
    ldr r4, [r4]
    mov r11, #0x1c
    add r6, r4, #0x2e4
    add r5, r4, r3
    add r7, r6, r3
    str r6, [sp, #0x10]
    ldrb r8, [r5, #0x2e6]
    ldrb r3, [r7, #0xd1]
    ldr r6, =0x00001e6c
    add r5, r4, r10
    add r10, r4, r6
    add r6, r4, #0x274
    mla r6, r8, r11, r6
    cmp r3, #5
    addls pc, pc, r3, lsl #2
    b La158c
    b La158c
    b La0c6c
    b La0de0
    b La0eb4
    b La0f6c
    b La1028
La0c6c:
    add r2, r7, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrb r1, [r6, #2]
    cmp r1, #0xc
    beq La0cf4
    cmp r1, #0xf
    beq La0ca4
    cmp r1, #0x2f
    beq La0d80
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La0ca4:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    beq La0ce0
    ldrsh r0, [r7, #0x6a]
    cmp r0, #0x29
    bne La0ce0
    mov r0, #0
    strh r0, [r7, #0x68]
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0xc
    bl func_ov002_0204d22c
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La0ce0:
    mov r0, sb
    bl func_ov002_02052650
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La0cf4:
    ldrsh r1, [r7, #0x68]
    cmp r1, #0
    bne La0d20
    add r2, r4, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r10]
    orr r1, r1, #8
    str r1, [r10]
    bl func_ov002_0207c584
La0d20:
    ldrsh r0, [r7, #0x68]
    cmp r0, #0x10
    bne La0d34
    mov r0, sb
    bl func_ov002_0205a670
La0d34:
    ldrsh r0, [r7, #0x68]
    cmp r0, #0x3c
    addne r1, r7, #0x68
    ldrnesh r0, [r1]
    addne sp, sp, #0x1c
    addne r0, r0, #1
    strneh r0, [r1]
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x2f
    bl func_ov002_0204d270
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La0d80:
    ldrsh r1, [r7, #0x66]
    cmp r1, #0x89
    bne La0dac
    bl func_ov002_020a0948
    ldr r1, [r5, #8]
    mov r0, #9
    str r1, [sp]
    ldr r2, [r5]
    ldr r3, [r5, #4]
    mov r1, #2
    bl func_ov002_02076258
La0dac:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La0de0:
    add r2, r7, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r7, #0x66]
    cmp r1, #6
    bne La0e1c
    add r2, r4, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r10]
    orr r1, r1, #8
    str r1, [r10]
    bl func_ov002_0207c584
La0e1c:
    ldrsh r0, [r7, #0x66]
    cmp r0, #7
    bne La0e54
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    mov r0, #0
    strh r0, [r6, #6]
    mov r0, #2
    strh r0, [r6, #4]
    add r1, r6, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
La0e54:
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    cmp r1, r0
    bne La0e80
    mov r0, sb
    bl func_ov002_020a06e8
    ldr r1, [r5]
    ldr r2, [r5, #4]
    ldr r3, [r5, #8]
    mov r0, #0
    bl func_ov002_020766c4
La0e80:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La0eb4:
    add r2, r7, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r7, #0x66]
    cmp r1, #8
    bne La0ef0
    add r2, r4, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r10]
    orr r1, r1, #8
    str r1, [r10]
    bl func_ov002_0207c584
La0ef0:
    ldrsh r0, [r7, #0x66]
    cmp r0, #9
    bne La0f1c
    mov r0, #0
    strh r0, [r6, #6]
    mov r0, #3
    strh r0, [r6, #4]
    add r1, r6, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
La0f1c:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    mov r1, #4
    bl func_ov002_0207c4f8
    add r1, r4, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La0f6c:
    add r2, r7, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r7, #0x66]
    cmp r1, #7
    bne La0fa8
    add r2, r4, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r10]
    orr r1, r1, #8
    str r1, [r10]
    bl func_ov002_0207c584
La0fa8:
    ldrsh r0, [r7, #0x66]
    cmp r0, #8
    bne La0fc0
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
La0fc0:
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    cmp r1, r0
    bne La0ff4
    mov r0, sb
    bl func_ov002_020a0448
    ldr r1, [r5, #8]
    mov r0, #9
    str r1, [sp]
    ldr r2, [r5]
    ldr r3, [r5, #4]
    mov r1, #3
    bl func_ov002_02076258
La0ff4:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La1028:
    add r11, r7, #0x66
    ldrsh r3, [r11]
    add r3, r3, #1
    strh r3, [r11]
    ldrb r3, [r7, #0xe4]
    cmp r3, #5
    addls pc, pc, r3, lsl #2
    b La158c
    b La1060
    b La1124
    b La113c
    b La11ec
    b La151c
    b La1564
La1060:
    ldrsh r1, [r7, #0x66]
    cmp r1, #7
    bne La1090
    add r3, r4, #0x28
    ldr r2, [r3]
    ldr r1, =0x00000808
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r10]
    orr r1, r2, r1
    str r1, [r10]
    bl func_ov002_0207c584
La1090:
    ldrsh r0, [r7, #0x66]
    cmp r0, #8
    bne La10a8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
La10a8:
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    cmp r1, r0
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #1
    strb r0, [r7, #0xe4]
    mov r0, #0
    str r0, [sp]
    mov r0, #0x60
    str r0, [sp, #4]
    mov r0, #0x4000000
    str r0, [sp, #8]
    ldr r1, =0x00000172
    ldr r3, =0xffffea84
    str r1, [sp, #0xc]
    mov r0, sb
    mov r1, #0xf
    mov r2, #8
    bl func_ov002_02079124
    ldr r1, [r5, #8]
    mov r0, #9
    str r1, [sp]
    ldr r2, [r5]
    ldr r3, [r5, #4]
    mov r1, #5
    bl func_ov002_02076258
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La1124:
    mov r1, #2
    strb r1, [r7, #0xe4]
    bl func_ov002_0205911c
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La113c:
    bl func_ov002_02078d4c
    cmp r0, #0
    bne La1178
    add r1, r4, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La1178:
    ldr r1, [r4, #0x7c]
    mvn r0, #0
    cmp r1, r0
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, #3
    strb r0, [r7, #0xe4]
    mov r0, #0
    strh r0, [r7, #0x66]
    ldrb r0, [r6, #2]
    cmp r0, #0x30
    bne La11c0
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x31
    bl func_ov002_0204d22c
    b La11d0
La11c0:
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x30
    bl func_ov002_0204d22c
La11d0:
    mov r2, sb
    mov r0, #9
    mov r1, #4
    bl func_ov002_020759b0
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La11ec:
    ldrb r3, [r7, #0xe5]
    cmp r3, #0xa
    addls pc, pc, r3, lsl #2
    b La1300
    b La1228
    b La128c
    b La1228
    b La128c
    b La1228
    b La128c
    b La1228
    b La128c
    b La1228
    b La12c8
    b La1268
La1228:
    mov r1, r3, lsr #1
    mov r2, r1, lsr #0x1f
    rsb r1, r2, r1, lsl #31
    add r1, r2, r1, ror #31
    mov r1, r1, lsl #1
    sub r2, r1, #1
    mov r1, #0x140000
    mul r10, r2, r1
    ldr r11, [r4, #0x7c]
    mov r12, #1
    sub r2, r11, #0xb
    mov r1, #2
    mov lr, #4
    mov r11, #5
    str r12, [sp, #0x14]
    b La130c
La1268:
    ldr r2, [r4, #0x7c]
    mov r10, #1
    str r10, [sp, #0x14]
    mov r1, #2
    sub r2, r2, #0xb
    mov lr, #4
    mov r11, #5
    mov r10, #0
    b La130c
La128c:
    sub r0, r3, #1
    add r0, r0, r0, lsr #31
    mov r0, r0, asr #1
    mov r10, r0, lsr #0x1f
    rsb r0, r10, r0, lsl #31
    add r0, r10, r0, ror #31
    mov r10, r0, lsl #1
    mov r0, #0x140000
    sub r11, r10, #1
    rsb r10, r0, #0
    mul r10, r11, r10
    mov r12, #1
    mov r11, #2
    str r12, [sp, #0x14]
    b La130c
La12c8:
    sub r0, r3, #1
    add r0, r0, r0, lsr #31
    mov r0, r0, asr #1
    mov r10, r0, lsr #0x1f
    rsb r0, r10, r0, lsl #31
    add r0, r10, r0, ror #31
    mov r10, r0, lsl #1
    mov r0, #0x140000
    sub r11, r10, #1
    rsb r10, r0, #0
    mul r10, r11, r10
    mov r11, #1
    str r11, [sp, #0x14]
    b La130c
La1300:
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La130c:
    mov r12, r3, lsr #0x1f
    rsb r3, r12, r3, lsl #31
    adds r3, r12, r3, ror #31
    bne La142c
    ldrsh r3, [r7, #0x66]
    cmp r2, #1
    movlt r2, #1
    cmp r3, r2
    bge La1344
    mov r0, r6
    bl func_ov002_0204c808
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La1344:
    ldr r0, [r4, #0x7c]
    cmp r3, r0
    bne La13fc
    mov r0, r6
    mov r1, lr
    bl func_ov002_0204c7e8
    mov r4, #0
    strh r4, [r7, #0x66]
    mov r0, #0x140000
    str r0, [sp]
    str r4, [sp, #4]
    ldr r2, [sp, #0x14]
    mov r0, sb
    mov r1, r11
    mov r3, r10
    str r4, [sp, #8]
    bl func_ov002_02078d9c
    ldrb r0, [r7, #0xe5]
    cmp r0, #0xa
    bhs La13cc
    add r3, r7, #0xe5
    ldrb r2, [r3]
    mov r0, #9
    mov r1, #5
    add r2, r2, #1
    strb r2, [r3]
    ldr r2, [r5, #8]
    str r2, [sp]
    ldr r2, [r5]
    ldr r3, [r5, #4]
    bl func_ov002_02076258
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La13cc:
    mov r0, #4
    strb r0, [r7, #0xe4]
    ldr r1, [r5, #8]
    mov r0, #9
    str r1, [sp]
    ldr r2, [r5]
    ldr r3, [r5, #4]
    mov r1, #6
    bl func_ov002_02076258
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La13fc:
    cmp r3, r2
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, r6
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La142c:
    ldrsh r2, [r7, #0x66]
    ldr r1, [r4, #0x7c]
    cmp r2, r1
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add sb, r7, #0xe5
    ldrb r3, [sb]
    ldrb r1, [r4, #0x78]
    mov r2, #0x158
    add r3, r3, #1
    strb r3, [sb]
    mov r3, #0
    strh r3, [r7, #0x66]
    str r0, [sp]
    ldr r0, [sp, #0x10]
    str r3, [sp, #4]
    mla r0, r1, r2, r0
    str r3, [sp, #8]
    str r0, [sp, #0x10]
    ldrb r0, [r4, #0x78]
    ldr r2, [sp, #0x14]
    mov r1, r11
    mov r3, r10
    bl func_ov002_02078d9c
    bl func_ov002_020a038c
    ldr r1, [r5]
    ldr r2, [r5, #4]
    ldr r3, [r5, #8]
    mov r0, #5
    bl func_ov002_020766c4
    ldr r0, [sp, #0x10]
    ldr r1, [r0, #4]
    ldr r0, [r5]
    cmp r1, r0
    ble La14cc
    ldrb r0, [r4, #0x78]
    mov r1, #0x55
    bl func_ov002_02057e58
    b La14d8
La14cc:
    ldrb r0, [r4, #0x78]
    mov r1, #0x56
    bl func_ov002_02057e58
La14d8:
    ldrb r0, [r6, #2]
    cmp r0, #0x30
    bne La1500
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x31
    bl func_ov002_0204d22c
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La1500:
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x30
    bl func_ov002_0204d22c
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La151c:
    ldrsh r1, [r7, #0x66]
    ldr r0, [r4, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #5
    strb r0, [r7, #0xe4]
    ldrb r0, [r4, #0x78]
    mov r1, #0x3e
    bl func_ov002_02079c7c
    add r1, r4, #0x38
    ldr r0, [r1]
    add sp, sp, #0x1c
    bic r0, r0, #1
    str r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La1564:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
La158c:
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}