#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_020636b4();
extern u32 func_ov002_02063874();
extern u32 func_ov002_02063bb8();
extern u32 func_ov002_02063cb0();
extern u32 func_ov002_02064b04();
extern u32 func_ov002_02064cb0();
extern u32 func_ov002_020650f0();
extern u32 func_ov002_020651fc();
extern u32 func_ov002_020653c0();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern u32 func_ov002_0207808c();
extern u32 func_ov002_0207b35c();
extern u32 func_ov002_0207bc98();
extern u32 func_ov002_0207fa7c();
extern u32 func_ov002_0207ff34(u32 a0, s32 a1);
extern u32 func_ov002_02080160();
extern u32 func_ov002_02081138();
asm void func_ov002_02050e60(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    ldr r4, =data_ov002_02102070
    mov r10, r0
    ldr r7, [r4]
    ldr r4, =0x00001824
    ldr r11, [sp, #0x38]
    add r8, r7, r4
    ldr r4, =0x00001744
    ldr r0, =0x000036ac
    add r5, r7, #0x2e4
    mov r6, #0x158
    ldr lr, =0x00003654
    mov sb, r1
    add r1, r7, lr
    mla r6, r11, r6, r5
    ldr r12, [r8, #0xbc]
    str r1, [sp, #8]
    str r2, [sp]
    str r3, [sp, #4]
    add r0, r7, r0
    add r4, r7, r4
    ands r1, r12, #0x20000000
    beq L50fac
    ldr r1, [r8, #0xb8]
    ands r2, r1, #8
    beq L50f38
    ldrb r2, [r8, #0x8d]
    cmp r2, #0
    bne L50f38
    mov r1, #1
    strb r1, [r7, #0x100]
    mov r1, #0
    strb r1, [r7, #0x102]
    ldrb r1, [r7, #0x101]
    cmp r1, #0
    bne L50f14
    ldr r1, =0x0000023a
    ldrb r2, [r8, #0x8f]
    add r3, r7, r1
    add r1, r3, r2
    ldrb r2, [r3, r2]
    cmp r2, #0
    subne r2, r2, #1
    strneb r2, [r1]
L50f14:
    add r2, r0, #0x20
    ldr r0, [r2]
    add r1, r8, #0xb8
    orr r0, r0, #0x800
    str r0, [r2]
    ldr r0, [r1]
    bic r0, r0, #4
    str r0, [r1]
    b L50fac
L50f38:
    ldrb r0, [r8, #0x8d]
    cmp r0, #0
    beq L50f50
    ldr r0, [r6, #0x4c]
    ands r0, r0, #0x40000
    bne L50fac
L50f50:
    ands r0, r1, #2
    movne r0, #3
    strneb r0, [r7, #0x100]
    moveq r0, #2
    add r1, r8, #0xb8
    streqb r0, [r7, #0x100]
    ldr r0, [r1]
    bic r0, r0, #4
    str r0, [r1]
    ldrb r0, [r8, #0x8d]
    cmp r0, #0
    bne L50fac
    ldrb r0, [r7, #0x101]
    cmp r0, #0
    bne L50fac
    ldr r0, =0x0000023e
    ldrb r1, [r8, #0x8f]
    add r2, r7, r0
    ldrb r0, [r2, r1]
    add r1, r2, r1
    cmp r0, #0xff
    addlo r0, r0, #1
    strlob r0, [r1]
L50fac:
    ldr r1, [r8, #0xb8]
    mov r0, r6
    bl func_ov002_0207bc98
    ldr r1, [r8, #0xcc]
    ldr r0, =0x0000011a
    cmp r1, r0
    beq L50fd8
    ldr r0, =0x00000161
    cmp r1, r0
    beq L51050
    b L51090
L50fd8:
    ldrb r0, [r6, #0xd1]
    cmp r0, #0
    bne L51090
    mov r0, #0
    strh r0, [r6, #0x66]
    mov r0, #0x20
    strh r0, [r6, #0x8c]
    ldr r0, [r6, #4]
    str r0, [r6, #0x90]
    ldr r0, [r6, #8]
    str r0, [r6, #0x94]
    ldr r0, [r6, #4]
    str r0, [r6, #0x9c]
    ldrb r0, [r6, #2]
    mov r0, r0, lsr #1
    mov r0, r0, lsl #1
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    str r0, [r6, #0xa0]
    ldrb r0, [r6, #2]
    cmp r0, #2
    bhs L51040
    ldrb r1, [r6, #1]
    mov r2, #0x4b
    bl func_ov002_0204d350
    b L51090
L51040:
    ldrb r1, [r6, #1]
    mov r2, #0x4c
    bl func_ov002_0204d350
    b L51090
L51050:
    ldr r0, [sp, #8]
    add r0, r0, r10, lsl #2
    ldr r0, [r0, #0x40]
    cmp r0, #0
    ble L51084
    ldr r0, [sp, #8]
    add r0, r0, r10
    ldrb r0, [r0, #0x50]
    cmp r11, r0
    bne L51090
    mov r0, r10
    bl func_ov002_0207b35c
    b L51090
L51084:
    mov r0, r10
    mov r1, #0
    bl func_ov002_02080160
L51090:
    cmp r10, #0
    addeq r1, r8, #0xb8
    ldreq r0, [r1]
    biceq r0, r0, #2
    streq r0, [r1]
    addne r1, r8, #0xb8
    ldrne r0, [r1]
    orrne r0, r0, #2
    strne r0, [r1]
    ldrb r0, [r8, #0x8d]
    cmp r0, #0
    addne r1, r8, #0xb8
    ldrne r0, [r1]
    orrne r0, r0, #0x1000
    strne r0, [r1]
    addeq r1, r8, #0xb8
    ldreq r0, [r1]
    biceq r0, r0, #0x1000
    streq r0, [r1]
    add r1, r8, #0xc8
    ldr r0, [r1]
    bic r0, r0, #7
    str r0, [r1]
    ldr r0, [r6, #4]
    bl func_02034148
    str r0, [sp, #0x10]
    ldr r0, [r6, #8]
    bl func_02034148
    ldr r1, [sp, #0x10]
    cmp r1, #0x800000
    bge L51138
    cmp r0, #0x800000
    bge L51138
    cmp r0, #0x400000
    addlt r2, r8, #0xc8
    ldrlt r1, [r2]
    orrlt r1, r1, #1
    strlt r1, [r2]
    addge r2, r8, #0xc8
    ldrge r1, [r2]
    orrge r1, r1, #2
    strge r1, [r2]
L51138:
    cmp r0, #0x800000
    addgt r1, r8, #0xc8
    ldrgt r0, [r1]
    add r3, r8, #0xc8
    orrgt r0, r0, #4
    strgt r0, [r1]
    ldr r1, [r3]
    mov r0, r10
    bic r2, r1, #0x18
    mov r1, sb
    str r2, [r3]
    bl func_ov002_0207fa7c
    add r1, r8, #0xb8
    ldr r3, [r1]
    ldr r2, =0x800fffff
    mov r0, #0
    and r2, r3, r2
    str r2, [r1]
    str r0, [r8, #0xcc]
    ldr r2, [r1]
    add r3, r8, #0xc8
    bic r2, r2, #0xfe000
    str r2, [r1]
    ldr r2, [r3]
    bic r2, r2, #0x1e0
    str r2, [r3]
    str r0, [r8, #0xbc]
    str r0, [r8, #0xd0]
    ldr r2, [r1]
    orr r2, r2, sb
    str r2, [r1]
    ldr r1, [sp]
    str sb, [r8, #0xbc]
    strb r1, [r8, #0x8e]
    ldrb r1, [r8, #0x8f]
    strb r1, [r8, #0x90]
    strb r11, [r8, #0x8f]
    strb r0, [r8, #0x8d]
    ldr r0, [sp, #4]
    strh r0, [r8, #0xa4]
    bl func_ov002_0207808c
    ands r0, sb, #0x10000000
    str r0, [sp, #0xc]
    bne L5137c
    ands r0, sb, #0x20000000
    bne L5137c
    add r0, r6, #4
    add r3, r6, #0x1c
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r2, r6, #0x4c
    ldr r0, [r2]
    add r1, r8, #0xb4
    orr r0, r0, #0x10800
    str r0, [r2]
    ldr r0, [r1]
    mov lr, #0
    add r0, r0, #1
    str r0, [r1]
    ldr r0, [r8, #0xb4]
    cmp r0, #0x10
    movhi r0, #0x10
    strhi r0, [r8, #0xb4]
    ldr r0, [r8, #0xb4]
    cmp r0, #1
    streq r6, [r7, #0x138]
    streq sb, [r8, #0xc4]
L51244:
    ldrb r0, [r5, #2]
    cmp r10, r0, lsr #1
    beq L5127c
    add r12, r5, #0x4c
    ldr r1, [r12]
    add r0, r5, #4
    orr r1, r1, #0x28000
    str r1, [r12]
    add r3, r5, #0x28
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, [r12]
    bic r0, r0, #0x2000000
    str r0, [r12]
L5127c:
    add lr, lr, #1
    cmp lr, #4
    add r5, r5, #0x158
    blt L51244
    cmp r10, #0
    moveq r0, #1
    movne r0, #0
    add r0, r7, r0
    ldrb r0, [r0, #0x3d]
    cmp r0, #6
    bne L512f0
    add r1, r7, #0x6a
    ldrsb r0, [r1, r10]
    add r5, r1, r10
    cmp r11, r0
    bne L512e8
    mov r1, #0x640000
    mov r0, r10
    rsb r1, r1, #0
    bl func_ov002_02081138
    mov r0, r10
    mvn r1, #2
    bl func_ov002_0207ff34
    mov r0, #0x18
    mov r1, #4
    mov r2, r11
    bl func_ov002_020759d4
L512e8:
    strb r11, [r5]
    b L512fc
L512f0:
    add r0, r7, r10
    mvn r1, #0
    strb r1, [r0, #0x6a]
L512fc:
    add r1, r7, r10
    ldrb r0, [r1, #0x3d]
    cmp r0, #8
    bne L51338
    ldrb r0, [r1, #0x3f]
    cmp r11, r0
    beq L51338
    add r1, r7, #0x6c
    ldrb r0, [r1, r10]
    add r1, r1, r10
    cmp r0, #0
    addeq r0, r0, #1
    streqb r0, [r1]
    movne r0, #0
    strneb r0, [r1]
L51338:
    mov r0, #0
L5133c:
    add r2, r7, r0
    ldrb r1, [r2, #0x3d]
    cmp r1, #0x13
    bne L51360
    ldrb r1, [r2, #0x71]
    cmp r1, #6
    ldrlob r1, [r2, #0x71]!
    addlo r1, r1, #1
    strlob r1, [r2]
L51360:
    add r0, r0, #1
    cmp r0, #2
    blt L5133c
    add r1, r7, r10, lsl #1
    ldrsb r0, [r1, #0x73]
    strb r0, [r1, #0x74]
    strb r11, [r1, #0x73]
L5137c:
    add r0, r8, r10
    strb r11, [r0, #0xdc]
    add r1, r8, r10, lsl #2
    str sb, [r1, #0xe0]
    mov r0, #0
    str r0, [r1, #0xe8]
    ands r0, sb, #0x2000000
    ldrneb r0, [r6, #0x10c]
    strneb r0, [r8, #0xf4]
    ldrneb r0, [r6, #0x10d]
    strneb r0, [r8, #0xf5]
    bne L513cc
    ands r0, sb, #0x4000000
    ldrneb r0, [r6, #0x10e]
    strneb r0, [r8, #0xf4]
    ldrneb r0, [r6, #0x10f]
    strneb r0, [r8, #0xf5]
    moveq r0, #1
    streqb r0, [r8, #0xf4]
    streqb r0, [r8, #0xf5]
L513cc:
    mov r0, #0xf
    strb r0, [r8, #0x108]
    ldrb r0, [r7, #0x101]
    cmp r0, #0
    bne L51408
    ands r0, sb, #0x20000000
    beq L51408
    ldr r0, =0x0000023a
    ldrb r1, [r8, #0x8f]
    add r2, r7, r0
    ldrb r0, [r2, r1]
    add r1, r2, r1
    cmp r0, #0xff
    addlo r0, r0, #1
    strlob r0, [r1]
L51408:
    ldr r0, [sp, #0xc]
    cmp r0, #0
    addne sp, sp, #0x14
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, =data_ov002_02102070
    mov r6, #0
    ldr r0, [r0]
    add r7, r0, #0x2e4
    mov r5, r6
L51430:
    ldrb r0, [r7]
    cmp r0, #0
    beq L51500
    ldrb r0, [r7, #2]
    cmp r10, r0, lsr #1
    beq L514d8
    and r0, r6, #0xff
    str r5, [r4, #0x18]
    bl func_ov002_020653c0
    cmp r0, #1
    addeq r1, r4, #0x24
    ldreq r0, [r1]
    orreq r0, r0, #0x400
    streq r0, [r1]
    addne r1, r4, #0x24
    ldrne r0, [r1]
    bicne r0, r0, #0x400
    strne r0, [r1]
    and r0, r6, #0xff
    bl func_ov002_02063cb0
    and r0, r6, #0xff
    bl func_ov002_020650f0
    add r2, r4, #0x24
    ldr r1, [r2]
    and r0, r6, #0xff
    bic r1, r1, #0x6000
    str r1, [r2]
    bl func_ov002_02064b04
    cmp r0, #1
    addeq r1, r4, #0x24
    ldreq r0, [r1]
    orreq r0, r0, #0x8000
    streq r0, [r1]
    addne r1, r4, #0x24
    ldrne r0, [r1]
    bicne r0, r0, #0x8000
    strne r0, [r1]
    mov r0, r6
    bl func_ov002_02063bb8
    mov r0, r6
    bl func_ov002_020636b4
    b L514f0
L514d8:
    and r0, r6, #0xff
    bl func_ov002_020651fc
    and r0, r6, #0xff
    bl func_ov002_02064cb0
    mov r0, r6
    bl func_ov002_02063874
L514f0:
    add r1, r4, #0x24
    ldr r0, [r1]
    bic r0, r0, #0x3c0
    str r0, [r1]
L51500:
    add r6, r6, #1
    cmp r6, #4
    add r7, r7, #0x158
    add r4, r4, #0x38
    blt L51430
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}