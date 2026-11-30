#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_0205911c();
extern u32 func_ov002_020759b0();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_020781d8();
extern u32 func_ov002_02078d4c();
extern u32 func_ov002_02078d9c();
extern u32 func_ov002_02079124();
extern u32 func_ov002_02079c7c();
extern u32 func_ov002_0207c4f8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_0209c2a0();
extern u32 func_ov002_0209c4c4();
extern u32 func_ov002_0209c728();
asm void func_ov002_0209ca1c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    mov sb, r0
    mov r1, #0x158
    mul r2, sb, r1
    ldr r1, =data_ov002_02102070
    mov r3, #0x1c
    ldr r6, [r1]
    ldr r4, =0x00001824
    add r5, r6, r2
    ldrb r10, [r5, #0x2e6]
    add r5, r6, #0x274
    add r1, r6, #0x2e4
    add r8, r1, r2
    mla r7, r10, r3, r5
    ldrb r2, [r8, #0xd1]
    ldr r11, =0x00001e6c
    add r5, r6, r4
    ldr r1, =0x00004bbc
    add r4, r6, r11
    cmp r2, #5
    add r11, r6, r1
    addls pc, pc, r2, lsl #2
    b L9d2c8
    b L9d2c8
    b L9ca94
    b L9cc04
    b L9cd70
    b L9ceac
    b L9cf68
L9ca94:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r11, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r11, r1
    str r0, [sp, #0x10]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x10]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x14]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x14]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrsh r0, [r8, #0x66]
    cmp r0, #7
    bne L9cb30
    add r2, r6, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L9cb30:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bge L9cb5c
    ldrh r0, [r7, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
L9cb5c:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne L9cb9c
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #3
    strh r0, [r7, #4]
    add r3, r7, #0x18
    ldr r1, [r3]
    mov r0, #0xc
    orr r2, r1, #2
    mov r1, #1
    str r2, [r3]
    bl func_ov002_020882b8
L9cb9c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne L9cbc8
    mov r0, sb
    bl func_ov002_0209c728
    ldr r1, [r5]
    ldr r2, [r5, #4]
    ldr r3, [r5, #8]
    mov r0, #0
    bl func_ov002_020766c4
L9cbc8:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9cc04:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r11, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r11, r1
    str r0, [sp, #0x18]
    movgt r11, r1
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
    ldrsh r0, [r8, #0x66]
    cmp r0, #7
    bne L9cca0
    add r2, r6, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L9cca0:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bge L9cccc
    ldrh r0, [r7, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
L9cccc:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne L9cd00
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #3
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
L9cd00:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne L9cd34
    mov r0, sb
    bl func_ov002_0209c4c4
    ldr r1, [r5, #8]
    mov r0, #7
    str r1, [sp]
    ldr r2, [r5]
    ldr r3, [r5, #4]
    mov r1, #1
    bl func_ov002_02076258
L9cd34:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9cd70:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bge L9cdac
    ldrh r0, [r7, #4]
    cmp r0, #2
    movhs r0, #1
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
L9cdac:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #4
    cmp r1, r0
    bne L9ce04
    add r2, r6, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #2
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
L9ce04:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne L9ce44
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #3
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
L9ce44:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne L9ce78
    mov r0, sb
    bl func_ov002_0209c2a0
    ldr r1, [r5, #8]
    mov r0, #7
    str r1, [sp]
    ldr r2, [r5]
    ldr r3, [r5, #4]
    mov r1, #2
    bl func_ov002_02076258
L9ce78:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9ceac:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #0xa
    bne L9cee8
    add r2, r6, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L9cee8:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0xb
    bne L9cf04
    mov r2, sb
    mov r0, #7
    mov r1, #3
    bl func_ov002_020759b0
L9cf04:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x12
    bne L9cf30
    mov r0, sb
    mov r1, #0x17
    bl func_ov002_0207c4f8
    add r0, r11, sb
    ldrb r2, [r0, #4]
    mov r0, #7
    mov r1, #4
    bl func_ov002_020759b0
L9cf30:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x14
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add r2, r6, #0x38
    ldr r1, [r2]
    mov r0, #0
    bic r1, r1, #2
    str r1, [r2]
    add sp, sp, #0x24
    strb r0, [r8, #0xd1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9cf68:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrb r1, [r8, #0xe4]
    cmp r1, #5
    addls pc, pc, r1, lsl #2
    b L9d2c8
    b L9cfa0
    b L9d088
    b L9d0a0
    b L9d148
    b L9d258
    b L9d2a0
L9cfa0:
    ldrh r1, [r8, #0x8e]
    ldrsh r2, [r8, #0x66]
    sub r1, r1, #4
    cmp r2, r1
    bne L9cfe4
    add r3, r6, #0x28
    ldr r2, [r3]
    ldr r1, =0x00000808
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r4]
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c7e8
L9cfe4:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne L9d010
    mov r0, r7
    mov r1, #3
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L9d010:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #1
    strb r0, [r8, #0xe4]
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
    ldr r1, [r5, #8]
    mov r0, #7
    str r1, [sp]
    ldr r2, [r5]
    ldr r3, [r5, #4]
    mov r1, #5
    bl func_ov002_02076258
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9d088:
    mov r1, #2
    strb r1, [r8, #0xe4]
    bl func_ov002_0205911c
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9d0a0:
    bl func_ov002_02078d4c
    cmp r0, #0
    bne L9d0dc
    add r1, r6, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9d0dc:
    ldr r1, [r6, #0x7c]
    mvn r0, #0
    cmp r1, r0
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, #3
    strb r0, [r8, #0xe4]
    mov r0, #0
    strh r0, [r8, #0x66]
    ldrsb r0, [r6, #0x79]
    cmp r0, #1
    bne L9d12c
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x32
    bl func_ov002_0204d22c
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9d12c:
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x31
    bl func_ov002_0204d22c
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9d148:
    ldrb r0, [r8, #0xe5]
    cmp r0, #0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r1, r0, lsr #0x1f
    ldr r2, [r6, #0x7c]
    rsb r0, r1, r0, lsl #31
    adds r0, r1, r0, ror #31
    addne sp, sp, #0x24
    sub r3, r2, #0x12
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrsh r0, [r8, #0x66]
    cmp r3, #1
    movlt r3, #1
    cmp r0, r3
    bge L9d1a8
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c808
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9d1a8:
    cmp r0, r2
    bne L9d224
    mov r0, r7
    mov r1, #4
    bl func_ov002_0204c7e8
    mov r3, #0
    strh r3, [r8, #0x66]
    mov r0, #0x140000
    str r0, [sp]
    str r3, [sp, #4]
    mov r0, sb
    mov r1, #5
    mov r2, #1
    str r3, [sp, #8]
    bl func_ov002_02078d9c
    add r3, r8, #0xe5
    ldrb r2, [r3]
    mov r1, #4
    mov r0, #7
    add r2, r2, #1
    strb r2, [r3]
    strb r1, [r8, #0xe4]
    ldr r2, [r5, #8]
    mov r1, #5
    str r2, [sp]
    ldr r2, [r5]
    ldr r3, [r5, #4]
    bl func_ov002_02076258
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9d224:
    cmp r0, r3
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9d258:
    ldrsh r1, [r8, #0x66]
    ldr r0, [r6, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #5
    strb r0, [r8, #0xe4]
    ldrb r0, [r6, #0x78]
    mov r1, #0x2f
    bl func_ov002_02079c7c
    add r1, r6, #0x38
    ldr r0, [r1]
    add sp, sp, #0x24
    bic r0, r0, #1
    str r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9d2a0:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
L9d2c8:
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}