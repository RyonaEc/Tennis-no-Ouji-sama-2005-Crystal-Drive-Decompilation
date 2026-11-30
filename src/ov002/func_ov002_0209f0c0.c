#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02052520();
extern u32 func_ov002_02052608();
extern u32 func_ov002_02052650();
extern u32 func_ov002_0205911c();
extern u32 func_ov002_02070c9c();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_020781d8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_0209d988();
extern u32 func_ov002_0209dad0();
extern u32 func_ov002_0209dd0c();
extern u32 func_ov002_0209dfc0();
extern u32 func_ov002_0209e270();
extern u32 func_ov002_0209e44c();
extern u32 func_ov002_0209e494();
extern u32 func_ov002_0209e774();
extern u32 func_ov002_0209ea50();
extern u32 func_ov002_0209eb18();
extern u32 func_ov002_0209ee0c();
asm void func_ov002_0209f0c0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    mov sb, r0
    mov r1, #0x158
    mul r4, sb, r1
    ldr r1, =data_ov002_02102070
    mov r2, #0x1c
    ldr r5, [r1]
    ldr r3, =0x00001824
    add r6, r5, r4
    ldrb r10, [r6, #0x2e6]
    add r6, r5, #0x274
    add r1, r5, #0x2e4
    add r8, r1, r4
    mla r7, r10, r2, r6
    ldrb r1, [r8, #0xd1]
    ldr r4, =0x00001e6c
    add r6, r5, r3
    add r3, r8, #0x9c
    add r2, r8, #0x90
    str r3, [sp, #8]
    add r3, r8, #0xa0
    str r2, [sp, #4]
    cmp r1, #7
    add r4, r5, r4
    add r2, r8, #0x94
    add r11, r8, #0x98
    str r3, [sp, #0xc]
    addls pc, pc, r1, lsl #2
    b L9fc54
    b L9fc54
    b L9f158
    b L9f214
    b L9f380
    b L9f4e4
    b L9f96c
    b L9fa28
    b L9fae4
L9f158:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r2, [r8, #0x66]
    ldrh r1, [r8, #0x8e]
    cmp r2, r1
    bne L9f198
    bl func_ov002_0209ee0c
    ldr r1, [r6, #8]
    mov r0, #8
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
L9f198:
    ldrsh r0, [r8, #0x66]
    cmp r0, #7
    bne L9f1c8
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L9f1c8:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne L9f1e0
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L9f1e0:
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
L9f214:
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
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #8
    cmp r1, r0
    bne L9f2a4
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x2e
    bl func_ov002_0204d270
L9f2a4:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne L9f2d8
    mov r0, sb
    bl func_ov002_0209eb18
    ldr r1, [r6, #8]
    mov r0, #8
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #1
    bl func_ov002_02076258
L9f2d8:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #8
    cmp r1, r0
    bne L9f310
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L9f310:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #7
    cmp r1, r0
    bne L9f330
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L9f330:
    ldrb r0, [r7, #2]
    cmp r0, #0x2e
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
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
L9f380:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrb r1, [r7, #2]
    cmp r1, #0xf
    beq L9f3b0
    cmp r1, #0x32
    beq L9f400
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9f3b0:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    beq L9f3ec
    ldrsh r0, [r8, #0x6a]
    cmp r0, #0x29
    bne L9f3ec
    mov r0, #0
    strh r0, [r8, #0x68]
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x32
    bl func_ov002_0204d270
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9f3ec:
    mov r0, sb
    bl func_ov002_02052650
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9f400:
    add r2, r8, #0x68
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x68]
    cmp r1, #5
    bne L9f444
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
    mov r0, sb
    bl func_ov002_0209ea50
L9f444:
    ldrsh r0, [r8, #0x68]
    cmp r0, #0x18
    bne L9f498
    mov r0, sb
    bl func_ov002_0209e774
    ldrh r0, [r8, #0xdc]
    ands r0, r0, #1
    beq L9f484
    ldr r1, [r6, #8]
    mov r0, #8
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #3
    bl func_ov002_02076258
    b L9f498
L9f484:
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
L9f498:
    ldrsh r0, [r8, #0x68]
    cmp r0, #0x14
    bne L9f4b0
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L9f4b0:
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
L9f4e4:
    add r1, r8, #0x66
    ldrsh r3, [r1]
    add r3, r3, #1
    strh r3, [r1]
    ldrh r3, [r8, #0xdc]
    ands r3, r3, #1
    beq L9f834
    ldr r3, [sp, #4]
    ldr r3, [r3]
    cmp r3, #0
    beq L9f524
    cmp r3, #1
    beq L9f618
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9f524:
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne L9f570
    add r2, r5, #0x28
    ldr r1, [r2]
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
L9f570:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne L9f5a8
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
L9f5a8:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, sb
    bl func_ov002_0209e494
    ldr r1, [r6, #8]
    mov r0, #8
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #2
    bl func_ov002_02076258
    add r3, r6, #0x108
    mov r1, #1
    ldrb r2, [r3]
    mvn r0, r1, lsl sb
    and r0, r2, r0
    strb r0, [r3]
    mov r0, #0
    str r0, [r11]
    ldr r0, [sp, #4]
    add sp, sp, #0x24
    str r1, [r0]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9f618:
    ldrsh r0, [r1]
    sub r0, r0, #1
    strh r0, [r1]
    ldr r0, [r5, #0x38]
    ands r0, r0, #1
    bne L9f65c
    ldr r0, [r6, #0xcc]
    cmp r0, #0x35
    bne L9f65c
    ldrb r0, [r5, #0x100]
    cmp r0, #0
    bne L9f65c
    mov r0, #1
    ldrb r1, [r6, #0x108]
    mov r0, r0, lsl sb
    ands r0, r1, r0
    beq L9f67c
L9f65c:
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9f67c:
    ldr r0, [r11]
    add r0, r0, #1
    str r0, [r11]
    ldr r1, [r11]
    ldr r0, [r2]
    cmp r1, r0
    bne L9f69c
    bl func_ov002_0209e44c
L9f69c:
    ldr r0, [r11]
    cmp r0, #1
    bne L9f6b0
    mov r0, sb
    bl func_ov002_0205911c
L9f6b0:
    ldrb r0, [r7, #2]
    cmp r0, #0
    beq L9f744
    cmp r0, #0x2f
    beq L9f6d8
    cmp r0, #0x30
    beq L9f788
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9f6d8:
    ldrb r0, [r6, #0x8d]
    cmp r0, #1
    bne L9f714
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x30
    bl func_ov002_0204d22c
    mov r0, sb
    bl func_ov002_0209e270
    ldr r0, [sp, #0xc]
    mov r1, #0
    str r1, [r0]
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9f714:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x24
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0
    bl func_ov002_0204d270
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9f744:
    ldrb r0, [r6, #0x8d]
    cmp r0, #1
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x30
    bl func_ov002_0204d22c
    mov r0, sb
    bl func_ov002_0209e270
    ldr r0, [sp, #0xc]
    mov r1, #0
    str r1, [r0]
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9f788:
    ldr r0, [sp, #0xc]
    ldr r0, [r0]
    add r1, r0, #1
    ldr r0, [sp, #0xc]
    str r1, [r0]
    ldr r1, [r0]
    ldr r0, [sp, #8]
    ldr r0, [r0]
    cmp r1, r0
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    bl func_ov002_02052608
    ldrb r0, [r8, #2]
    ldr r1, [r8, #8]
    cmp r0, #2
    movlo r2, #0x60000
    movhs r0, #0x60000
    rsbhs r2, r0, #0
    ldr r0, [r8, #4]
    add r0, r0, r2
    mov r2, #0x1e0000
    bl func_ov002_02052520
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
    ldr r0, [r6, #0xb8]
    add r2, r6, #0xb8
    ands r0, r0, #2
    movne r0, #3
    strneb r0, [r5, #0x100]
    moveq r0, #2
    streqb r0, [r5, #0x100]
    ldr r1, [r2]
    mov r0, #0
    bic r1, r1, #4
    str r1, [r2]
    add sp, sp, #0x24
    strb r0, [r8, #0xd1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L9f834:
    ldrh r1, [r8, #0x8e]
    ldrsh r2, [r8, #0x66]
    sub r1, r1, #4
    cmp r2, r1
    bne L9f888
    add r2, r5, #0x28
    ldr r1, [r2]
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
L9f888:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bge L9f8b4
    ldrh r0, [r7, #4]
    cmp r0, #3
    movhs r0, #2
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
L9f8b4:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #3
    cmp r1, r0
    bne L9f8f4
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
L9f8f4:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne L9f920
    mov r0, sb
    bl func_ov002_0209dfc0
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
L9f920:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    addle sp, sp, #0x24
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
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
L9f96c:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r2, [r8, #0x66]
    ldrh r1, [r8, #0x8e]
    cmp r2, r1
    bne L9f9ac
    bl func_ov002_0209dd0c
    ldr r1, [r6, #8]
    mov r0, #8
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #5
    bl func_ov002_02076258
L9f9ac:
    ldrsh r0, [r8, #0x66]
    cmp r0, #7
    bne L9f9dc
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L9f9dc:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne L9f9f4
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L9f9f4:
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
L9fa28:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r2, [r8, #0x66]
    ldrh r1, [r8, #0x8e]
    cmp r2, r1
    bne L9fa68
    bl func_ov002_0209dad0
    ldr r1, [r6, #8]
    mov r0, #8
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #6
    bl func_ov002_02076258
L9fa68:
    ldrsh r0, [r8, #0x66]
    cmp r0, #7
    bne L9fa98
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
L9fa98:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne L9fab0
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L9fab0:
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
L9fae4:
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
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #8
    cmp r1, r0
    bne L9fb74
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x2e
    bl func_ov002_0204d270
L9fb74:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne L9fbb4
    ldr r1, [r6, #8]
    mov r0, #8
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #7
    bl func_ov002_02076258
    mov r0, sb
    bl func_ov002_0209d988
    mov r0, #8
    mov r1, r0
    bl func_ov002_02070c9c
L9fbb4:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #8
    cmp r1, r0
    bne L9fbf0
    add r2, r5, #0x28
    ldr r0, [r2]
    ldr r1, =0x00000808
    orr r0, r0, #2
    str r0, [r2]
    ldr r2, [r4]
    mov r0, sb
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
L9fbf0:
    ldrh r0, [r8, #0x8e]
    ldrsh r1, [r8, #0x66]
    sub r0, r0, #7
    cmp r1, r0
    bne L9fc10
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
L9fc10:
    ldrb r0, [r7, #2]
    cmp r0, #0x2e
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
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
L9fc54:
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}