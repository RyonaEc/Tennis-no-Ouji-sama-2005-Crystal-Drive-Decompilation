#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0206e41c();
extern u32 func_ov002_02084f70();
asm void func_ov002_0207a970(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r1, =data_ov002_02102070
    mov sb, r0
    ldr r7, [r1]
    ldr r1, =0x00001744
    add r2, r7, #0x2e4
    mov r0, #0x158
    mla r8, sb, r0, r2
    ldr r0, =0x00001824
    ldrb r2, [r8, #2]
    add r6, r7, r0
    add r1, r7, r1
    mov r0, #0x38
    mla r0, sb, r0, r1
    ldr r4, [r6, #0xb8]
    str r0, [sp]
    ands r0, r4, #1
    mov r5, r2, lsr #1
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ands r0, r4, #0x30000000
    addne sp, sp, #0xc
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    cmp r5, #0
    moveq r0, #1
    movne r0, #0
    add r0, r7, r0
    ldrb r0, [r0, #0x3d]
    cmp r0, #0xc
    bne L7aa8c
    ldrh r0, [r8, #0x50]
    ands r0, r0, #0xf0
    addne sp, sp, #0xc
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r0, #0x200000
    ldr r2, [r8, #4]
    rsb r0, r0, #0
    cmp r2, r0
    addlt r1, r8, #0x50
    ldrlth r0, [r1]
    add sp, sp, #0xc
    orrlt r0, r0, #0x310
    strlth r0, [r1]
    cmp r2, #0x200000
    addgt r1, r8, #0x50
    ldrgth r0, [r1]
    orrgt r0, r0, #0x320
    strgth r0, [r1]
    cmp r5, #0
    ldreq r0, [r8, #8]
    addeq r2, r0, #0x400000
    ldrne r0, [r8, #8]
    subne r2, r0, #0x400000
    mov r0, #0x200000
    rsb r0, r0, #0
    cmp r2, r0
    addlt r1, r8, #0x50
    ldrlth r0, [r1]
    orrlt r0, r0, #0x380
    strlth r0, [r1]
    cmp r2, #0x200000
    addgt r1, r8, #0x50
    ldrgth r0, [r1]
    orrgt r0, r0, #0x340
    strgth r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L7aa8c:
    add r1, r7, #0x3f
    ldrb r0, [r1, r5]
    add r10, r1, r5
    cmp sb, r0
    addne sp, sp, #0xc
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add r1, r7, #0x3d
    ldrb r0, [r1, r5]
    add r11, r1, r5
    cmp r0, #0x12
    addls pc, pc, r0, lsl #2
    b L7afa4
    b L7afa4
    b L7afa4
    b L7afa4
    b L7afa4
    b L7afa4
    b L7ab0c
    b L7afa4
    b L7afa4
    b L7afa4
    b L7abb4
    b L7afa4
    b L7ad74
    b L7aea8
    b L7aea8
    b L7aea8
    b L7afa4
    b L7afa4
    b L7af14
    b L7af5c
L7ab0c:
    ldr r0, [r8, #0x4c]
    ands r0, r0, #4
    beq L7ab40
    ldr r0, [sp]
    add r1, r8, #0x50
    add r2, r0, #0x24
    ldr r0, [r2]
    orr r0, r0, #2
    str r0, [r2]
    ldrh r0, [r1]
    bic r0, r0, #0x30
    strh r0, [r1]
    b L7ab54
L7ab40:
    ldrh r0, [r8, #0x50]
    ands r0, r0, #0xf0
    addne sp, sp, #0xc
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
L7ab54:
    add r1, r7, r5
    ldr r0, =data_ov002_02102070
    ldrb r2, [r1, #0x41]
    ldr r1, [r0]
    mov r0, #0x158
    mla r1, r2, r0, r1
    mov r0, #0x200000
    ldr r2, [r8, #4]
    ldr r1, [r1, #0x2e8]
    rsb r0, r0, #0
    sub r2, r2, r1
    cmp r2, r0
    addlt r1, r8, #0x50
    ldrlth r0, [r1]
    add sp, sp, #0xc
    orrlt r0, r0, #0x310
    strlth r0, [r1]
    cmp r2, #0x200000
    addgt r1, r8, #0x50
    ldrgth r0, [r1]
    orrgt r0, r0, #0x320
    strgth r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L7abb4:
    ldr r0, [r8, #4]
    str r0, [sp, #4]
    bl func_02034148
    cmp r0, #0x800000
    bgt L7abd8
    ldr r0, [r8, #8]
    bl func_02034148
    cmp r0, #0x800000
    ble L7ac28
L7abd8:
    mov r0, sb
    mov r1, #0
    bl func_ov002_02084f70
    and r0, sb, #0xff
    bl func_ov002_0206e41c
    mov r1, #0
    strb r1, [r10]
    strb r1, [r11]
    add r0, r7, r5
    strb r1, [r0, #0x43]
    ldr r0, [r8, #0x4c]
    ands r0, r0, #4
    ldrne r0, [sp]
    add sp, sp, #0xc
    addne r1, r0, #0x24
    ldrne r0, [r1]
    bicne r0, r0, #6
    strne r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L7ac28:
    ands r0, r4, #2
    movne r0, #1
    moveq r0, #0
    cmp r5, r0
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [r8, #0x4c]
    ands r0, r0, #4
    beq L7ac78
    ldrh r0, [r8, #0x50]
    ands r0, r0, #0xf0
    beq L7ac8c
    add r1, r8, #0x50
    ldrh r0, [r1]
    add sp, sp, #0xc
    orr r0, r0, #0x300
    strh r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L7ac78:
    ldrh r0, [r8, #0x50]
    ands r0, r0, #0xf0
    addne sp, sp, #0xc
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
L7ac8c:
    ldr r2, [r6, #0x18]
    ldr r0, [sp, #4]
    mov r1, #0x200000
    sub r2, r0, r2
    rsb r0, r1, #0
    cmp r2, r0
    addlt r1, r8, #0x50
    ldrlth r0, [r1]
    orrlt r0, r0, #0x310
    strlth r0, [r1]
    cmp r2, #0x200000
    addgt r1, r8, #0x50
    ldrgth r0, [r1]
    orrgt r0, r0, #0x320
    strgth r0, [r1]
    cmp r5, #0
    bne L7ad28
    ldr r0, [r6, #0x1c]
    ldr r1, [r8, #8]
    sub r0, r0, #0x80000
    sub r1, r1, r0
    cmp r1, #0
    addgt r1, r8, #0x50
    ldrgth r0, [r1]
    addgt sp, sp, #0xc
    orrgt r0, r0, #0x340
    strgth r0, [r1]
    ldmgtia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxgt lr
    mov r0, #0x200000
    rsb r0, r0, #0
    cmp r1, r0
    addlt r1, r8, #0x50
    ldrlth r0, [r1]
    add sp, sp, #0xc
    orrlt r0, r0, #0x380
    strlth r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L7ad28:
    ldr r0, [r6, #0x1c]
    ldr r1, [r8, #8]
    add r0, r0, #0x80000
    subs r0, r1, r0
    addmi r1, r8, #0x50
    ldrmih r0, [r1]
    addmi sp, sp, #0xc
    orrmi r0, r0, #0x380
    strmih r0, [r1]
    ldmmiia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxmi lr
    cmp r0, #0x200000
    addgt r1, r8, #0x50
    ldrgth r0, [r1]
    add sp, sp, #0xc
    orrgt r0, r0, #0x340
    strgth r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L7ad74:
    ands r0, r4, #2
    movne r0, #1
    moveq r0, #0
    cmp r5, r0
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, [r8, #0x4c]
    ands r0, r0, #4
    addeq r1, r8, #0x50
    ldreqh r0, [r1]
    biceq r0, r0, #0xf0
    streqh r0, [r1]
    beq L7add0
    ldr r0, [sp]
    add r1, r8, #0x50
    add r2, r0, #0x24
    ldr r0, [r2]
    orr r0, r0, #6
    str r0, [r2]
    ldrh r0, [r1]
    bic r0, r0, #0xf0
    strh r0, [r1]
L7add0:
    ldr r2, [r8, #4]
    ldr r1, [r6, #0x18]
    mov r0, #0x200000
    sub r2, r2, r1
    rsb r0, r0, #0
    cmp r2, r0
    addlt r1, r8, #0x50
    ldrlth r0, [r1]
    orrlt r0, r0, #0x310
    strlth r0, [r1]
    cmp r2, #0x200000
    addgt r1, r8, #0x50
    ldrgth r0, [r1]
    orrgt r0, r0, #0x320
    strgth r0, [r1]
    ldr r1, [r8, #8]
    ldr r0, [r6, #0x1c]
    cmp r5, #0
    sub r1, r1, r0
    bne L7ae68
    cmp r1, #0
    addgt r1, r8, #0x50
    ldrgth r0, [r1]
    addgt sp, sp, #0xc
    orrgt r0, r0, #0x340
    strgth r0, [r1]
    ldmgtia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxgt lr
    mov r0, #0x200000
    rsb r0, r0, #0
    cmp r1, r0
    addlt r1, r8, #0x50
    ldrlth r0, [r1]
    add sp, sp, #0xc
    orrlt r0, r0, #0x380
    strlth r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L7ae68:
    cmp r1, #0
    addlt r1, r8, #0x50
    ldrlth r0, [r1]
    addlt sp, sp, #0xc
    orrlt r0, r0, #0x380
    strlth r0, [r1]
    ldmltia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxlt lr
    cmp r1, #0x200000
    addgt r1, r8, #0x50
    ldrgth r0, [r1]
    add sp, sp, #0xc
    orrgt r0, r0, #0x340
    strgth r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L7aea8:
    ldr r0, [r8, #0x4c]
    ands r0, r0, #4
    addne sp, sp, #0xc
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrh r0, [r8, #0x52]
    ands r0, r0, #0x800
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrh r1, [r8, #0x50]
    ands r0, r1, #0x200
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ands r0, r1, #0x100
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r1, #0
    strb r1, [r10]
    strb r1, [r11]
    add r0, r7, r5
    strb r1, [r0, #0x43]
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L7af14:
    ldr r0, [r8, #4]
    bl func_02034148
    cmp r0, #0x800000
    bgt L7af3c
    ldr r0, [r8, #8]
    bl func_02034148
    cmp r0, #0x400000
    addle sp, sp, #0xc
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
L7af3c:
    mov r1, #0
    strb r1, [r10]
    strb r1, [r11]
    add r0, r7, r5
    strb r1, [r0, #0x43]
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L7af5c:
    ldr r0, [r8, #4]
    bl func_02034148
    cmp r0, #0x800000
    bgt L7af84
    ldr r0, [r8, #8]
    bl func_02034148
    cmp r0, #0x800000
    addle sp, sp, #0xc
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
L7af84:
    mov r0, sb
    mov r1, #0
    bl func_ov002_02084f70
    mov r1, #0
    strb r1, [r10]
    strb r1, [r11]
    add r0, r7, r5
    strb r1, [r0, #0x43]
L7afa4:
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}