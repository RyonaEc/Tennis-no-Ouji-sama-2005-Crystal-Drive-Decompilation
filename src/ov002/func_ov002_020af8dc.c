#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c7e8();
extern u32 func_ov002_0204c808();
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d2b4();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_0205911c();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_020781d8();
extern u32 func_ov002_02078d4c();
extern u32 func_ov002_02078d9c();
extern u32 func_ov002_02079124();
extern u32 func_ov002_02079c7c();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020aee9c();
extern u32 func_ov002_020af190();
extern u32 func_ov002_020af458();
extern u32 func_ov002_020af6b8();
asm void func_ov002_020af8dc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    mov r10, r0
    mov r1, #0x158
    mul r7, r10, r1
    ldr r1, =data_ov002_02102070
    ldr r4, =0x00001824
    ldr r5, [r1]
    mov r3, #0x1c
    add r1, r5, #0x2e4
    add r6, r5, r7
    add r8, r1, r7
    ldrb sb, [r6, #0x2e6]
    str r1, [sp, #0x10]
    ldrb r1, [r8, #0xd1]
    ldr r7, =0x00001e6c
    add r6, r5, r4
    add r4, r5, r7
    add r7, r5, #0x274
    mla r7, sb, r3, r7
    add r3, r8, #0xa8
    str r3, [sp, #0x14]
    add r3, r8, #0xac
    str r3, [sp, #0x18]
    add r3, r8, #0xb0
    cmp r1, #4
    str r3, [sp, #0x1c]
    addls pc, pc, r1, lsl #2
    b Lb0300
    b Lb0300
    b Laf964
    b Lafa20
    b Lafadc
    b Lafce8
Laf964:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Laf9a0
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Laf9a0:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Laf9b8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Laf9b8:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Laf9ec
    mov r0, r10
    bl func_ov002_020af6b8
    ldr r1, [r6, #8]
    mov r0, #0x12
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02076258
Laf9ec:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x34
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lafa20:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Lafa5c
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lafa5c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lafa74
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lafa74:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lafaa8
    mov r0, r10
    bl func_ov002_020af458
    ldr r1, [r6, #8]
    mov r0, #0x12
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #1
    bl func_ov002_02076258
Lafaa8:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x34
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lafadc:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r11, [r8, #0x66]
    ldrh r1, [r8, #0x8c]
    ldr r0, [r8, #0x90]
    ldr r2, [r8, #0x9c]
    cmp r11, r1
    str r0, [sp, #0x28]
    movgt r11, r1
    sub r0, r2, r0
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, [sp, #0x28]
    add r0, r1, r0
    str r0, [r8, #4]
    ldr r0, [r8, #0x94]
    ldr r2, [r8, #0xa0]
    str r0, [sp, #0x2c]
    sub r0, r2, r0
    mul r0, r11, r0
    ldrh r1, [r8, #0x8c]
    bl _s32_div_f
    ldr r1, [sp, #0x2c]
    add r0, r1, r0
    str r0, [r8, #8]
    ldr r0, [sp, #0x18]
    ldrh r1, [r8, #0x8e]
    ldr r0, [r0]
    ldrsh r2, [r8, #0x66]
    add r0, r1, r0
    cmp r2, r0
    bne Lafb98
    ldr r0, [sp, #0x14]
    ldr r0, [r0]
    cmp r0, #0
    bne Lafb88
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x30
    bl func_ov002_0204d270
    b Lafb98
Lafb88:
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x2f
    bl func_ov002_0204d270
Lafb98:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lafc04
    ldr r0, [sp, #0x14]
    ldr r0, [r0]
    cmp r0, #0
    bne Lafbe0
    mov r0, r10
    bl func_ov002_020af190
    ldr r1, [r6, #8]
    mov r0, #0x12
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #3
    bl func_ov002_02076258
    b Lafc04
Lafbe0:
    mov r0, r10
    bl func_ov002_020aee9c
    ldr r1, [r6, #8]
    mov r0, #0x12
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #4
    bl func_ov002_02076258
Lafc04:
    ldr r0, [sp, #0x1c]
    ldrh r1, [r8, #0x8e]
    ldr r0, [r0]
    ldrsh r2, [r8, #0x66]
    add r0, r1, r0
    cmp r2, r0
    bne Lafc44
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, r10
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lafc44:
    ldr r0, [sp, #0x1c]
    ldrh r1, [r8, #0x8e]
    ldr r0, [r0]
    ldrsh r2, [r8, #0x66]
    add r0, r1, r0
    add r0, r0, #1
    cmp r2, r0
    bne Lafc90
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #2
    strh r0, [r7, #4]
    add r1, r7, #0x18
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
Lafc90:
    ldrb r0, [r7, #2]
    add r0, r0, #0xd1
    and r0, r0, #0xff
    cmp r0, #1
    addhi sp, sp, #0x34
    ldmhiia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxhi lr
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x34
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, r10
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lafce8:
    add r1, r8, #0x66
    ldrsh r3, [r1]
    add r3, r3, #1
    strh r3, [r1]
    ldrb r1, [r8, #0xe4]
    cmp r1, #5
    addls pc, pc, r1, lsl #2
    b Lb0300
    b Lafd20
    b Lafdd8
    b Lafdf0
    b Lafe78
    b Lb0224
    b Lb029c
Lafd20:
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Lafd50
    add r3, r5, #0x28
    ldr r2, [r3]
    ldr r1, =0x00000808
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r4]
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
Lafd50:
    ldrsh r0, [r8, #0x66]
    cmp r0, #8
    bne Lafd68
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lafd68:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    addne sp, sp, #0x34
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
    mov r0, r10
    mov r1, #0xf
    mov r2, #8
    bl func_ov002_02079124
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lafdd8:
    mov r1, #2
    strb r1, [r8, #0xe4]
    bl func_ov002_0205911c
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lafdf0:
    bl func_ov002_02078d4c
    cmp r0, #0
    bne Lafe34
    add r2, r5, #0x38
    ldr r1, [r2]
    mov r0, r10
    bic r1, r1, #2
    str r1, [r2]
    bl func_ov002_020781d8
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lafe34:
    ldr r1, [r5, #0x7c]
    mvn r0, #0
    cmp r1, r0
    addeq sp, sp, #0x34
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, #3
    strb r0, [r8, #0xe4]
    mov r0, #0
    strh r0, [r8, #0x66]
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x31
    bl func_ov002_0204d22c
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lafe78:
    ldrb r0, [r8, #0xe5]
    cmp r0, #0xc
    addls pc, pc, r0, lsl #2
    b Laffa8
    b Lafebc
    b Lafed8
    b Lafef8
    b Laff14
    b Laff34
    b Laff50
    b Lafebc
    b Lafed8
    b Lafef8
    b Laff14
    b Laff34
    b Laff6c
    b Laff8c
Lafebc:
    ldr r1, [r5, #0x7c]
    mov lr, #1
    mov r4, lr
    sub r2, r1, #8
    mov r1, #0
    mov r11, #5
    b Laffb4
Lafed8:
    mov r3, #0
    str r3, [sp, #0x20]
    mov r3, #0x140000
    mov r1, #2
    mov r11, #5
    mov r4, #1
    str r3, [sp, #0x24]
    b Laffb4
Lafef8:
    ldr r2, [r5, #0x7c]
    mov r1, #2
    sub r2, r2, #0x10
    mov lr, #4
    mov r11, #5
    mov r4, #1
    b Laffb4
Laff14:
    mov r3, #0x140000
    mov r1, #5
    str r3, [sp, #0x24]
    rsb r3, r3, #0
    mov r11, r1
    str r3, [sp, #0x20]
    mov r4, #1
    b Laffb4
Laff34:
    ldr r2, [r5, #0x7c]
    mov r1, #5
    mov r11, r1
    sub r2, r2, #0x10
    mov lr, #7
    mov r4, #1
    b Laffb4
Laff50:
    mov r1, #0x140000
    str r1, [sp, #0x20]
    str r1, [sp, #0x24]
    mov r1, #8
    mov r11, #5
    mov r4, #1
    b Laffb4
Laff6c:
    mov r3, #0
    mov r11, #1
    str r3, [sp, #0x20]
    mov r3, #0x3c0000
    mov r4, r11
    mov r1, #8
    str r3, [sp, #0x24]
    b Laffb4
Laff8c:
    ldr r2, [r5, #0x7c]
    mov r1, #3
    sub r2, r2, #4
    mov lr, #4
    mov r11, #5
    mov r4, #1
    b Laffb4
Laffa8:
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Laffb4:
    mov r12, r0, lsr #0x1f
    rsb r3, r12, r0, lsl #31
    adds r3, r12, r3, ror #31
    bne Lb0108
    cmp r0, #0xc
    bne Lb0000
    ldrsh r12, [r8, #0x66]
    ldr r0, [r8, #0xbc]
    ldr sb, [r8, #0xb0]
    mul r3, r0, r12
    mul r0, r12, r3
    mul r3, sb, r12
    add r0, r0, r0, lsr #31
    add r0, r3, r0, asr #1
    str r0, [r8, #0xc]
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
Lb0000:
    ldrsh r3, [r8, #0x66]
    cmp r2, #1
    movlt r2, #1
    cmp r3, r2
    bge Lb0028
    mov r0, r7
    bl func_ov002_0204c808
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb0028:
    ldr r0, [r5, #0x7c]
    cmp r3, r0
    bne Lb00d8
    mov r0, r7
    mov r1, lr
    bl func_ov002_0204c7e8
    mov r3, #0
    strh r3, [r8, #0x66]
    mov r0, #0x140000
    str r0, [sp]
    str r3, [sp, #4]
    mov r5, #0x1000000
    mov r0, r10
    mov r1, r11
    mov r2, r4
    str r5, [sp, #8]
    bl func_ov002_02078d9c
    ldrb r0, [r8, #0xe5]
    cmp r0, #0xc
    bhs Lb00a8
    add r2, r8, #0xe5
    ldrb r1, [r2]
    mov r0, #0
    add r1, r1, #1
    strb r1, [r2]
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    bl func_ov002_020766c4
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb00a8:
    mov r0, #4
    strb r0, [r8, #0xe4]
    ldr r1, [r6, #8]
    mov r0, #0x12
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #5
    bl func_ov002_02076258
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb00d8:
    cmp r3, r2
    addne sp, sp, #0x34
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, r7
    bl func_ov002_0204c7e8
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb0108:
    mov r0, r7
    bl func_ov002_0204c808
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x34
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrb r7, [r5, #0x78]
    ldr r0, [sp, #0x10]
    add r3, r8, #0xe5
    mov r1, #0x158
    ldrb r2, [r3]
    mla r1, r7, r1, r0
    add r0, r2, #1
    strb r0, [r3]
    mov r0, #0
    strh r0, [r8, #0x66]
    ldrb r0, [r1, #2]
    ldrb r1, [r1, #1]
    mov r2, #0x2b
    bl func_ov002_0204d2b4
    ldr r0, [sp, #0x24]
    ldr r3, [sp, #0x20]
    str r0, [sp]
    mov r0, #0
    str r0, [sp, #4]
    str r0, [sp, #8]
    ldrb r0, [r5, #0x78]
    mov r1, r11
    mov r2, r4
    bl func_ov002_02078d9c
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #5
    bl func_ov002_020766c4
    ldrb r0, [r8, #0xe5]
    cmp r0, #6
    beq Lb01bc
    cmp r0, #0xc
    beq Lb01d8
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb01bc:
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x31
    bl func_ov002_0204d22c
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb01d8:
    ldrb r1, [r8, #1]
    mov r0, sb
    mov r2, #0x32
    bl func_ov002_0204d22c
    ldr r1, [r5, #0x7c]
    mov r0, #0x280000
    bl _s32_div_f
    str r0, [r8, #0xb0]
    ldr r2, [r5, #0x7c]
    mov r0, #0x280000
    mul r1, r2, r2
    rsb r0, r0, #0
    bl _s32_div_f
    ldr r1, =0xffffee39
    str r0, [r8, #0xbc]
    add sp, sp, #0x34
    str r1, [r8, #0xc8]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb0224:
    ldrsh r2, [r8, #0x66]
    ldr r0, [r8, #0xc8]
    mul r1, r0, r2
    mul r0, r2, r1
    add r0, r0, r0, lsr #31
    mov r0, r0, asr #1
    add r0, r0, #0x140000
    str r0, [r8, #0xc]
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldrsh r1, [r8, #0x66]
    ldr r0, [r5, #0x7c]
    cmp r1, r0
    addne sp, sp, #0x34
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #5
    strb r0, [r8, #0xe4]
    ldrb r0, [r5, #0x78]
    mov r1, #0x71
    bl func_ov002_02079c7c
    add r1, r5, #0x38
    ldr r0, [r1]
    add sp, sp, #0x34
    bic r0, r0, #1
    str r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lb029c:
    ldrsh r2, [r8, #0x66]
    ldr r0, [r8, #0xc8]
    mul r1, r0, r2
    mul r0, r2, r1
    add r0, r0, r0, lsr #31
    mov r0, r0, asr #1
    add r0, r0, #0x140000
    str r0, [r8, #0xc]
    ldr r0, [r8, #0xc]
    cmp r0, #0
    movlt r0, #0
    strlt r0, [r8, #0xc]
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x34
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, r10
    bl func_ov002_020781d8
    mov r2, #0
    str r2, [r8, #0xc]
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, sb
    bl func_ov002_0204d350
Lb0300:
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}