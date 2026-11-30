#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02052520();
extern u32 func_ov002_02052608();
extern u32 func_ov002_0205911c();
extern u32 func_ov002_0206dfe4();
extern u32 func_ov002_0206e024();
extern u32 func_ov002_02074304();
extern u32 func_ov002_020750dc();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_0207c4f8();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_02080114();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020f3360();
extern u32 func_ov002_020f36bc();
extern u32 func_ov002_020f39a8();
extern u32 func_ov002_020f3a40();
asm void func_ov002_020f3cf4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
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
    add r2, r8, #0x94
    ldr r4, =0x00001e6c
    str r2, [sp, #8]
    add r2, r8, #0x98
    str r2, [sp, #0xc]
    add r2, r8, #0xa8
    cmp r1, #5
    add r6, r5, r3
    add r4, r5, r4
    add r11, r8, #0x90
    str r2, [sp, #0x10]
    addls pc, pc, r1, lsl #2
    b Lf4474
    b Lf4474
    b Lf3d80
    b Lf4058
    b Lf4210
    b Lf42e4
    b Lf439c
Lf3d80:
    add r1, r8, #0x66
    ldrsh r2, [r1]
    add r2, r2, #1
    strh r2, [r1]
    ldr r2, [r11]
    cmp r2, #0
    beq Lf3db8
    cmp r2, #1
    beq Lf3e5c
    cmp r2, #2
    beq Lf4024
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf3db8:
    ldrsh r1, [r8, #0x66]
    cmp r1, #7
    bne Lf3de4
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lf3de4:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bge Lf3e0c
    ldrh r0, [r7, #4]
    cmp r0, #4
    movhs r0, #3
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
Lf3e0c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #1
    str r0, [r11]
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #4
    add r1, r7, #0x18
    strh r0, [r7, #4]
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
    bl func_ov002_02052608
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf3e5c:
    ldrsh r2, [r1]
    sub r2, r2, #1
    strh r2, [r1]
    bl func_ov002_0205911c
    ldr r0, [sp, #8]
    ldr r0, [r0]
    cmp r0, #0
    bne Lf3f3c
    ldr r0, [sp, #8]
    mov r1, #1
    str r1, [r0]
    ldrb r0, [r7, #2]
    cmp r0, #0x31
    beq Lf3ea0
    cmp r0, #0x33
    beq Lf3ed0
    b Lf3efc
Lf3ea0:
    cmp r10, #2
    movlo r0, #0x120000
    strlo r0, [sp, #0x14]
    movlo r0, #0xf0000
    strlo r0, [sp, #0x18]
    blo Lf3efc
    mov r0, #0x120000
    rsb r0, r0, #0
    str r0, [sp, #0x14]
    mov r0, #0x100000
    str r0, [sp, #0x18]
    b Lf3efc
Lf3ed0:
    cmp r10, #2
    movhs r0, #0x130000
    strhs r0, [sp, #0x14]
    movhs r0, #0xf0000
    strhs r0, [sp, #0x18]
    bhs Lf3efc
    mov r0, #0x110000
    rsb r0, r0, #0
    str r0, [sp, #0x14]
    mov r0, #0xf0000
    str r0, [sp, #0x18]
Lf3efc:
    ldr r2, [r8, #4]
    ldr r0, [sp, #0x14]
    ldr r3, [r8, #0xc]
    add r0, r2, r0
    ldr r2, [sp, #0x18]
    ldr r1, [r8, #8]
    add r2, r3, r2
    bl func_ov002_02052520
    ldr r1, [r6, #8]
    mov r0, #0x37
    str r1, [sp]
    str r11, [sp, #4]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    bl func_ov002_02074304
Lf3f3c:
    ldr r0, [r8, #0x4c]
    ands r0, r0, #4
    beq Lf3f6c
    mov r0, sb
    mov r1, #1
    bl func_ov002_020f39a8
    cmp r0, #1
    bne Lf3f64
    mov r0, #0
    b Lf3f70
Lf3f64:
    mov r0, #1
    b Lf3f70
Lf3f6c:
    ldrh r0, [r8, #0x50]
Lf3f70:
    ands r0, r0, #1
    beq Lf3f88
    ldr r0, [sp, #0x10]
    ldr r0, [r0]
    cmp r0, #0x78
    ble Lf3fec
Lf3f88:
    mov r0, #2
    str r0, [r11]
    mov r0, #0
    strh r0, [r7, #6]
    mov r0, #5
    strh r0, [r7, #4]
    add r2, r7, #0x18
    ldr r1, [r2]
    mov r0, #0xc
    orr r1, r1, #2
    str r1, [r2]
    mov r1, #1
    bl func_ov002_020882b8
    ldrb r0, [r7, #2]
    cmp r0, #0x31
    beq Lf3fd8
    cmp r0, #0x33
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
Lf3fd8:
    mov r0, sb
    bl func_ov002_020f3a40
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf3fec:
    ldrh r0, [r7, #4]
    cmp r0, #5
    movhs r0, #4
    strhsh r0, [r7, #4]
    movhs r0, #0
    strhsh r0, [r7, #6]
    ldr r0, [sp, #0x10]
    ldr r0, [r0]
    add r1, r0, #1
    ldr r0, [sp, #0x10]
    add sp, sp, #0x1c
    str r1, [r0]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf4024:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf4058:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #5
    bne Lf4094
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lf4094:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8c]
    cmp r1, r0
    bne Lf40a8
    bl func_ov002_02052608
Lf40a8:
    ldrh r0, [r8, #0x8c]
    ldrsh r1, [r8, #0x66]
    add r0, r0, #1
    cmp r1, r0
    bne Lf40c4
    mov r0, sb
    bl func_ov002_0205911c
Lf40c4:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lf411c
    mov r0, sb
    bl func_ov002_020f36bc
    ldr r1, [r6]
    ldr r2, [r6, #4]
    ldr r3, [r6, #8]
    mov r0, #0
    bl func_ov002_020766c4
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add r2, r6, #0x108
    ldrb r1, [r2]
    mov r0, #1
    mvn r0, r0, lsl sb
    and r0, r1, r0
    strb r0, [r2]
    mov r0, sb
    bl func_ov002_0206e024
Lf411c:
    ldr r0, [sp, #0xc]
    ldr r0, [r0]
    cmp r0, #1
    bne Lf41c8
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    ble Lf41c8
    ldrb r0, [r8, #2]
    cmp r0, #2
    bhs Lf4160
    ldr r0, [r6, #4]
    cmp r0, #0
    ldrgt r0, [sp, #0xc]
    movgt r1, #0
    strgt r1, [r0]
    b Lf4174
Lf4160:
    ldr r0, [r6, #4]
    cmp r0, #0
    ldrlt r0, [sp, #0xc]
    movlt r1, #0
    strlt r1, [r0]
Lf4174:
    ldrb r0, [r5, #0x100]
    cmp r0, #0
    bne Lf4194
    mov r0, #1
    ldrb r1, [r6, #0x108]
    mov r0, r0, lsl sb
    ands r0, r1, r0
    beq Lf41a0
Lf4194:
    ldr r0, [sp, #0xc]
    mov r1, #0
    str r1, [r0]
Lf41a0:
    ldr r0, [sp, #0xc]
    ldr r0, [r0]
    cmp r0, #0
    bne Lf41c8
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0x30
    bl func_ov002_0204d270
    mov r0, sb
    bl func_ov002_0206dfe4
Lf41c8:
    ldrb r0, [r7, #2]
    cmp r0, #0x30
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf4210:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #0x10
    bne Lf424c
    add r2, r5, #0x28
    ldr r1, [r2]
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lf424c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x11
    bne Lf4278
    mov r2, sb
    mov r0, #0x37
    mov r1, #3
    bl func_ov002_020759d4
    mov r0, r10, lsr #1
    and r0, r0, #0xff
    mov r1, #0xc80000
    bl func_ov002_02080114
Lf4278:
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
    ldr r0, [r11]
    cmp r0, #0
    bne Lf42cc
    ldrb r1, [r8, #1]
    mov r0, r10
    mov r2, #0xb
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf42cc:
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf42e4:
    add r1, r8, #0x66
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r0, [r8, #0x66]
    cmp r0, #0xc
    bne Lf431c
    mov r0, #0
    str r0, [sp]
    ldr r2, [r8, #4]
    ldr r3, [r8, #8]
    mov r0, #0x37
    mov r1, #4
    bl func_ov002_020750dc
Lf431c:
    ldrsh r0, [r8, #0x66]
    cmp r0, #0x12
    bne Lf434c
    add r2, r5, #0x28
    ldr r1, [r2]
    mov r0, sb
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r4]
    orr r1, r1, #8
    str r1, [r4]
    bl func_ov002_0207c584
Lf434c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, sb
    mov r1, #0x16
    bl func_ov002_0207c4f8
    add r1, r5, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Lf439c:
    add r2, r8, #0x66
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrsh r1, [r8, #0x66]
    cmp r1, #3
    bne Lf43dc
    add r3, r5, #0x28
    ldr r2, [r3]
    ldr r1, =0x00000808
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r4]
    orr r1, r2, r1
    str r1, [r4]
    bl func_ov002_0207c584
Lf43dc:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8c]
    cmp r1, r0
    bne Lf43f0
    bl func_ov002_02052608
Lf43f0:
    ldrh r0, [r8, #0x8c]
    ldrsh r1, [r8, #0x66]
    add r0, r0, #1
    cmp r1, r0
    bne Lf440c
    mov r0, sb
    bl func_ov002_0205911c
Lf440c:
    ldrsh r1, [r8, #0x66]
    ldrh r0, [r8, #0x8e]
    cmp r1, r0
    bne Lf444c
    mov r0, sb
    bl func_ov002_020f3360
    ldr r1, [r6, #8]
    mov r0, #0x37
    str r1, [sp]
    ldr r2, [r6]
    ldr r3, [r6, #4]
    mov r1, #5
    bl func_ov002_02076258
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Lf444c:
    ldr r0, [r7, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r8, #0xd1]
    ldrb r1, [r8, #1]
    mov r0, r10
    bl func_ov002_0204d350
Lf4474:
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}