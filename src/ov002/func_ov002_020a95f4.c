#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_0207495c();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_020781d8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020a891c();
extern u32 func_ov002_020a8ba0();
extern u32 func_ov002_020a8e94();
extern u32 func_ov002_020a9144();
extern u32 func_ov002_020a93a4();
asm void func_ov002_020a95f4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    mov sb, r0
    mov r1, #0x158
    mul r6, sb, r1
    ldr r2, =data_ov002_02102070
    mov r1, #0x1c
    ldr r5, [r2]
    ldr r2, =0x00001824
    add r4, r5, r6
    ldrb r10, [r4, #0x2e6]
    add r4, r5, #0x274
    add r3, r5, #0x2e4
    add r8, r3, r6
    ldrb r11, [r8, #0xd1]
    mla r7, r10, r1, r4
    ldr r3, =0x00001e6c
    cmp r11, #5
    add r6, r5, r2
    add r4, r5, r3
    addls pc, pc, r11, lsl #2
    b La9b2c
    b La9b2c
    b La9664
    b La9720
    b La97d4
    b La9968
    b La9a70
La9664:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne La96a0
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
La96a0:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne La96b8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
La96b8:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne La96ec
    mov r0, sb
    bl func_ov002_020a93a4
    ldr r1, [r6, #8]
    mov r0, #0xe
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
La96ec:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La9720:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne La975c
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
La975c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne La9774
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
La9774:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne La97a0
    mov r0, sb
    bl func_ov002_020a9144
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
La97a0:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La97d4:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r11, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r11, r1
    str r0, [sp, #4]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #4]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #8]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #8]
    add r0, r1, r0
    str r0, [r8, #8]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0xa
    cmp r1, r0
    bge La986c
    ldrh r0, [r7, #4]
    cmp r0, #2
    movhs r0, #1
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
La986c:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0xa
    cmp r1, r0
    bne La98a0
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #2
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
La98a0:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne La98d4
    mov r0, sb
    bl func_ov002_020a8e94
    ldr r1, [r6, #8]
    mov r0, #0xe
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #2
    bl func_ov002_02076258
La98d4:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #0xa
    cmp r1, r0
    bne La990c
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
La990c:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #9
    cmp r1, r0
    bne La992c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
La992c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La9968:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #6
    cmp r1, r0
    bge La9998
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c808
La9998:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #6
    cmp r1, r0
    bne La99dc
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
    mov r0, r7
    mov r1, #2
    bl func_ov002_0204c7e8
La99dc:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #5
    cmp r1, r0
    bne La9a08
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    mov r0, r7
    mov r1, #3
    bl func_ov002_0204c7e8
La9a08:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne La9a3c
    mov r0, sb
    bl func_ov002_020a8ba0
    ldr r1, [r6, #8]
    mov r0, #0xe
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #3
    bl func_ov002_02076258
La9a3c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La9a70:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne La9ab0
    add r3, r5, #0x28
    ldr r2, [r3]
    ldr r1, =0x00000808
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r4]
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
La9ab0:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne La9ac8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
La9ac8:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne La9b04
    mov r0, sb
    bl func_ov002_020a891c
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
    mov r0, #0xe
    mov r1, #5
    mov r2, #0x20
    bl func_ov002_0207495c
La9b04:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
La9b2c:
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}