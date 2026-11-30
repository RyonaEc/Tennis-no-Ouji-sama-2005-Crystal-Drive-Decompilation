#include "types.h"

extern u8 data_ov002_020fc614[];
extern u8 data_ov002_020fc615[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204f50c();
extern u32 func_ov002_0204f5a0(u32, u32, u32);
extern u32 func_ov002_02067af8();
extern u32 func_ov002_020848d0();
extern u32 func_ov002_0208d624();
asm void func_ov002_0206e734(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00001e6c
    ldr r6, [r1]
    add r7, r6, r0
    bl func_ov002_020848d0
    ldr r1, [r6, #0x28]
    mov r5, r0
    ands r0, r1, #8
    mov r4, #0
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [r7]
    ands r0, r0, #0x40
    beq L6e81c
    mov r1, #1
    strb r1, [r7, #0x5f0]
    ldrb r0, [r7, #0x5f3]
    cmp r0, #5
    addls pc, pc, r0, lsl #2
    b L6e7b8
    b L6e7b8
    b L6e7a8
    b L6e7a8
    b L6e7b0
    b L6e7b0
    b L6e7b0
L6e7a8:
    strb r4, [r7, #0x5f4]
    b L6e7c0
L6e7b0:
    strb r1, [r7, #0x5f4]
    b L6e7c0
L6e7b8:
    mov r0, #0
    strb r0, [r7, #0x5f4]
L6e7c0:
    ldrb r0, [r7, #0x5f4]
    cmp r0, #0
    bne L6e7f0
    mov r0, #0x100000
    str r0, [r7, #0x5f8]
    mov r0, #0x10000
    str r0, [r7, #0x5fc]
    mov r0, #0x60000
    str r0, [r7, #0x600]
    mov r0, #0x20000
    str r0, [r7, #0x604]
    b L6e810
L6e7f0:
    mov r0, #0x1f0000
    str r0, [r7, #0x5f8]
    mov r0, #0x10000
    str r0, [r7, #0x5fc]
    mov r0, #0
    str r0, [r7, #0x608]
    mov r0, #0x240000
    str r0, [r7, #0x60c]
L6e810:
    ldr r0, [r7]
    bic r0, r0, #0x40
    str r0, [r7]
L6e81c:
    ldrb r0, [r7, #0x5f0]
    cmp r0, #7
    addls pc, pc, r0, lsl #2
    b L6eb54
    b L6eb54
    b L6e84c
    b L6e858
    b L6e864
    b L6e960
    b L6ea8c
    b L6ead8
    b L6eb3c
L6e84c:
    mov r0, #2
    strb r0, [r7, #0x5f0]
    b L6eb54
L6e858:
    mov r0, #3
    strb r0, [r7, #0x5f0]
    b L6eb54
L6e864:
    ldrb r0, [r7, #0x5f3]
    cmp r0, #5
    addls pc, pc, r0, lsl #2
    b L6e954
    b L6e954
    b L6e88c
    b L6e8d0
    b L6e914
    b L6e914
    b L6e914
L6e88c:
    ldr r0, [r7]
    ands r0, r0, #0x80
    beq L6e8b8
    ldrb r0, [r7, #0x5f1]
    cmp r0, #0x29
    bne L6e8b8
    mov r1, #3
    mov r2, #0
    mov r3, #2
    bl func_ov002_0208d624
    b L6e954
L6e8b8:
    ldrb r0, [r7, #0x5f1]
    mov r2, #0
    mov r3, r2
    mov r1, #3
    bl func_ov002_0208d624
    b L6e954
L6e8d0:
    ldr r0, [r7]
    ands r0, r0, #0x80
    beq L6e8fc
    ldrb r0, [r7, #0x5f1]
    cmp r0, #0x29
    bne L6e8fc
    mov r1, #4
    mov r2, #0
    mov r3, #2
    bl func_ov002_0208d624
    b L6e954
L6e8fc:
    ldrb r0, [r7, #0x5f1]
    mov r2, #0
    mov r3, r2
    mov r1, #4
    bl func_ov002_0208d624
    b L6e954
L6e914:
    ldr r0, [r7]
    ands r0, r0, #0x80
    beq L6e940
    ldrb r0, [r7, #0x5f1]
    cmp r0, #0x29
    bne L6e940
    mov r1, #2
    mov r3, r1
    mov r2, #0
    bl func_ov002_0208d624
    b L6e954
L6e940:
    ldrb r0, [r7, #0x5f1]
    mov r2, #0
    mov r3, r2
    mov r1, #2
    bl func_ov002_0208d624
L6e954:
    mov r0, #4
    strb r0, [r7, #0x5f0]
    b L6eb54
L6e960:
    ldrb r0, [r7, #0x5f3]
    cmp r0, #5
    addls pc, pc, r0, lsl #2
    b L6ea6c
    b L6ea6c
    b L6e988
    b L6e988
    b L6ea20
    b L6ea20
    b L6ea20
L6e988:
    ldr r0, [r7]
    ands r1, r0, #0x80
    beq L6e9c4
    ldrb r0, [r7, #0x5f1]
    cmp r0, #0x29
    bne L6e9c4
    ldr r0, =data_ov002_02102070
    ldr r0, [r0]
    add r1, r0, #0x5000
    ldr r0, [r1, #0x34]
    ldr r10, [r1, #0x30]
    ldr r11, [r1, #0x4c]
    ldr sb, [r1, #0x38]
    ldr r8, [r1, #0x54]
    b L6e9f0
L6e9c4:
    ldr r0, =data_ov002_02102070
    cmp r1, #0
    ldr r0, [r0]
    movne r8, #0x800
    add r1, r0, #0x5000
    ldrne sb, [r1, #0x3c]
    ldr r0, [r1, #0x34]
    ldr r10, [r1, #0x30]
    ldr r11, [r1, #0x4c]
    ldreq sb, [r1, #0x38]
    ldreq r8, [r1, #0x54]
L6e9f0:
    mov r1, #0x6200
    mov r2, #0x200
    bl func_ov002_0204f50c
    mov r0, r10
    mov r2, r11
    mov r1, #0x6000000
    bl func_ov002_0204f5a0
    ldr r1, =0x0601d000
    mov r0, sb
    mov r2, r8
    bl func_ov002_0204f5a0
    b L6ea6c
L6ea20:
    ldr r0, =data_ov002_02102070
    mov r1, #0x6200
    ldr r0, [r0]
    mov r2, #0x200
    add r3, r0, #0x5000
    ldr r10, [r3, #0x30]
    ldr sb, [r3, #0x4c]
    ldr r0, [r3, #0x34]
    ldr r8, [r3, #0x38]
    ldr r11, [r3, #0x54]
    bl func_ov002_0204f50c
    mov r0, r10
    mov r2, sb
    mov r1, #0x6000000
    bl func_ov002_0204f5a0
    ldr r1, =0x0601d000
    mov r0, r8
    mov r2, r11
    bl func_ov002_0204f5a0
L6ea6c:
    ldr r0, [r7]
    ands r0, r0, #0x200
    movne r0, #5
    strneb r0, [r7, #0x5f0]
    moveq r0, #7
    streqb r0, [r7, #0x5f0]
    moveq r4, #1
    b L6eb54
L6ea8c:
    ldr r0, [r7]
    ands r0, r0, #0x100
    beq L6eab8
    ldrb r0, [r7, #0x5f2]
    cmp r0, #0x29
    bne L6eab8
    mov r1, #2
    mov r3, r1
    mov r2, #1
    bl func_ov002_0208d624
    b L6eacc
L6eab8:
    ldrb r0, [r7, #0x5f2]
    mov r1, #2
    mov r2, #1
    mov r3, #0
    bl func_ov002_0208d624
L6eacc:
    mov r0, #6
    strb r0, [r7, #0x5f0]
    b L6eb54
L6ead8:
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
    mov r0, #7
    strb r0, [r7, #0x5f0]
    mov r4, #1
    b L6eb54
L6eb3c:
    ldrh r1, [r6, #0x30]
    ldrh r0, [r6, #0x32]
    mov r4, #1
    cmp r1, r0
    moveq r0, #0
    streqb r0, [r7, #0x5f0]
L6eb54:
    cmp r4, #1
    addne sp, sp, #0xc
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [r7]
    ands r0, r0, #0x200
    beq L6ebd8
    ldr r1, [r5]
    add r0, r7, #0x500
    orr r1, r1, #0x600
    str r1, [r5]
    ldrh r1, [r0, #0xec]
    ldr r2, =data_ov002_020fc614
    ldr r4, =data_ov002_020fc615
    orr r1, r1, #0x4000
    strh r1, [r5, #0xe]
    ldrh r3, [r0, #0xee]
    ldr r0, =0x000001ff
    mov r1, #0
    orr r3, r3, #0x4000
    strh r3, [r5, #0x10]
    ldrb r3, [r7, #0x5f1]
    ldrb r8, [r7, #0x5f2]
    ldrb r2, [r2, r3, lsl #1]
    ldrb r3, [r4, r8, lsl #1]
    and r2, r2, r0
    strh r2, [r5, #0x18]
    rsb r2, r3, #0
    strh r1, [r5, #0x1a]
    and r0, r2, r0
    strh r0, [r5, #0x1c]
    strh r1, [r5, #0x1e]
    b L6ebfc
L6ebd8:
    ldr r1, [r5]
    add r0, r7, #0x500
    orr r1, r1, #0x200
    str r1, [r5]
    ldrh r1, [r0, #0xec]
    mov r0, #0
    strh r1, [r5, #0xe]
    strh r0, [r5, #0x18]
    strh r0, [r5, #0x1a]
L6ebfc:
    ldrb r0, [r7, #0x5f4]
    cmp r0, #0
    bne L6ed50
    ldr r1, [r5]
    ldr r0, =0x000028bf
    orr r1, r1, #0x6000
    str r1, [r5]
    strh r0, [r5, #6]
    ldr r0, [r6, #0x28]
    add r1, r7, #0x600
    ands r0, r0, #1
    movne r0, #0
    strne r0, [r7, #0x5f8]
    add r0, r7, #0x500
    ldrsh r2, [r0, #0xfa]
    mov r0, #0
    add r6, sp, #0
    strh r2, [r5, #0xa]
    ldrsh r1, [r1, #2]
    mov r4, r0
    rsb r2, r1, #0x60
    add r1, r1, #0x60
    str r1, [sp, #4]
    str r2, [sp]
    mov r1, #0xc0
L6ec60:
    ldr r2, [r6, r0, lsl #2]
    mov r3, r0, lsl #2
    cmp r2, #0
    strlt r4, [r6, r3]
    ldr r2, [r6, r0, lsl #2]
    mov r3, r0, lsl #2
    cmp r2, #0xc0
    add r0, r0, #1
    strgt r1, [r6, r3]
    cmp r0, #2
    blt L6ec60
    mov r0, #0xff
    strh r0, [r5, #0x28]
    ldr r2, [sp]
    ldr r0, [sp, #4]
    ldr r1, =0x000005f8
    orr r0, r0, r2, lsl #8
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    strh r2, [r5, #0x2a]
    mov r0, #0xff00
    strh r0, [r5, #0x2c]
    strh r2, [r5, #0x2e]
    add r2, r7, r1
    ldr r1, [r2]
    ldr r0, [r7, #0x5fc]
    add r3, r7, #0x600
    sub r0, r1, r0
    str r0, [r2]
    ldr r0, [r7, #0x5f8]
    ldr r1, =0x00001999
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r7, #0x5f8]
    ldr r0, =0x000005fc
    add sp, sp, #0xc
    add r2, r7, r0
    ldr r0, [r2]
    sub r0, r0, r1
    str r0, [r2]
    ldr r0, [r7, #0x5fc]
    cmp r0, #0x4000
    movlt r0, #0x4000
    strlt r0, [r7, #0x5fc]
    ldr r2, [r3]
    ldr r1, [r7, #0x604]
    ldr r0, =0x00000604
    add r1, r2, r1
    add r2, r7, r0
    str r1, [r3]
    ldr r1, [r2]
    ldr r0, =0x00003333
    sub r0, r1, r0
    str r0, [r2]
    ldr r0, [r7, #0x604]
    cmp r0, #0x4000
    movlt r0, #0x4000
    strlt r0, [r7, #0x604]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L6ed50:
    ldr r0, [r6, #0x28]
    ands r0, r0, #1
    addne sp, sp, #0xc
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add r0, r7, #0x600
    add r1, r7, #0x500
    ldrsh r0, [r0, #0xa]
    ldrsh r1, [r1, #0xfa]
    bl func_ov002_02067af8
    ldr r0, =0x000005f8
    ldr r1, [r7, #0x5fc]
    add r2, r7, r0
    ldr r0, [r2]
    sub r0, r0, r1
    str r0, [r2]
    ldr r0, [r7, #0x5f8]
    ldr r1, =0x00002492
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r7, #0x5f8]
    ldr r0, =0x000005fc
    add r2, r7, r0
    ldr r0, [r2]
    sub r0, r0, r1
    str r0, [r2]
    ldr r0, [r7, #0x5fc]
    cmp r0, #0x8000
    movlt r0, #0x8000
    strlt r0, [r7, #0x5fc]
    ldr r0, =0x00000608
    ldr r1, [r7, #0x60c]
    add r2, r7, r0
    ldr r0, [r2]
    add r0, r0, r1
    str r0, [r2]
    ldr r0, [r7, #0x608]
    cmp r0, #0x1000000
    movgt r0, #0x1000000
    strgt r0, [r7, #0x608]
    ldr r0, =0x0000060c
    add r1, r7, r0
    ldr r0, [r1]
    sub r0, r0, #0x30000
    str r0, [r1]
    ldr r0, [r7, #0x60c]
    cmp r0, #0x10000
    movlt r0, #0x10000
    strlt r0, [r7, #0x60c]
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}