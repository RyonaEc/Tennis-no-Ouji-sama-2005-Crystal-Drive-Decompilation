#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_02062dbc();
extern u32 func_ov002_02063434();
extern u32 func_ov002_02063874();
extern u32 func_ov002_02063cb0();
extern u32 func_ov002_020653c0();
asm void func_ov002_0206766c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    ldr r0, =data_ov002_02102070
    mov r6, #0
    ldr r8, [r0]
    ldr r1, =0x00001744
    add r0, r8, #0x274
    str r0, [sp]
    mov r0, #7
    str r0, [sp, #8]
    mov r0, #4
    str r0, [sp, #4]
    mov r0, #5
    mov r7, r6
    add r10, r8, #0x2e4
    add sb, r8, r1
    str r0, [sp, #0xc]
L676b0:
    mov r0, #0x158
    mul r1, r7, r0
    ldrb r0, [r10, r1]
    add r5, r10, r1
    cmp r0, #0
    beq L677e4
    ldrb r2, [r5, #2]
    ldr r0, [sp]
    mov r1, #0x1c
    mla r0, r2, r1, r0
    ldrb r0, [r0, #2]
    cmp r0, #0xb
    moveq r0, #0x38
    mlaeq r4, r7, r0, sb
    streqb r6, [r4, #1]
    beq L67718
    ldr r0, [r5, #0x4c]
    ands r0, r0, #0x40000
    movne r0, #0x38
    mlane r4, r7, r0, sb
    ldrne r0, [sp, #4]
    strneb r0, [r4, #1]
    moveq r0, #0x38
    mlaeq r4, r7, r0, sb
    ldreq r0, [sp, #8]
    streqb r0, [r4, #1]
L67718:
    mov r0, #0x38
    mla r0, r7, r0, sb
    strb r6, [r0, #0xb]
    str r6, [r0, #0x24]
    str r6, [r0, #0x18]
    ldrb r0, [r8, #0x8c]
    cmp r0, #1
    bne L67774
    ldrb r0, [r8, #0xac]
    cmp r7, r0
    beq L67750
    ldr r0, [r5, #0x4c]
    ands r0, r0, #0x40000
    beq L67764
L67750:
    add r1, r4, #0x24
    ldr r0, [r1]
    bic r0, r0, #0x20
    str r0, [r1]
    b L67774
L67764:
    add r1, r4, #0x24
    ldr r0, [r1]
    orr r0, r0, #0x20
    str r0, [r1]
L67774:
    and r0, r7, #0xff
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
    and r0, r7, #0xff
    bl func_ov002_02063cb0
    mov r0, r7
    bl func_ov002_02063874
    ldr r0, [r5, #0x4c]
    ands r0, r0, #0x40000
    beq L677d8
    ldr r0, [sp, #0xc]
    bl func_ov002_02062dbc
    cmp r0, #0
    addeq r1, r4, #0x24
    ldreq r0, [r1]
    orreq r0, r0, #0x100000
    streq r0, [r1]
L677d8:
    mov r0, r7
    bl func_ov002_02063434
    strb r6, [r4, #0x2c]
L677e4:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #4
    blo L676b0
    ldrb r0, [r8, #0x8c]
    cmp r0, #0
    bne L67848
    mov r4, #0
    mov r3, r4
    mov r1, #0x38
    mov r2, #0x158
L67814:
    mul r0, r4, r2
    ldrb r0, [r10, r0]
    cmp r0, #0
    mlane r0, r4, r1, sb
    strneb r3, [r0, #0x20]
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r4, #4
    blo L67814
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L67848:
    mov r0, #0x100
    bl func_ov002_02062dbc
    cmp r0, #0x80
    bhs L67870
    mov r0, #0x100
    mov r6, #1
    bl func_ov002_02062dbc
    cmp r0, #0x80
    movlo r11, #0
    movhs r11, r6
L67870:
    mov r5, #0
    str r5, [sp, #0x14]
    str r5, [sp, #0x10]
    mov r4, #1
    mov lr, #2
L67884:
    mov r0, #0x158
    mul r1, r5, r0
    ldrb r0, [r10, r1]
    add r12, r10, r1
    cmp r0, #0
    beq L679d0
    mov r0, #0x38
    mla r7, r5, r0, sb
    ldr r0, [sp, #0x10]
    strb r0, [r7, #0x20]
    ldr r0, [r12, #0x4c]
    ands r0, r0, #4
    beq L679d0
    ldr r1, [r7, #0x1c]
    ldr r0, [r1, #0x4c]
    ands r0, r0, #4
    beq L679d0
    cmp r6, #1
    bne L67998
    ldrb r0, [r12]
    cmp r0, #6
    bne L678f4
    ldrb r2, [r1]
    cmp r2, #5
    bne L678f4
    ldrb r2, [r8, #0xac]
    cmp r5, r2
    beq L6791c
L678f4:
    cmp r0, #5
    bne L67998
    ldrb r0, [r1]
    cmp r0, #6
    bne L67998
    ldrb r2, [r8, #0xac]
    mov r0, #0x158
    mla r0, r2, r0, r10
    cmp r1, r0
    bne L67998
L6791c:
    strb r4, [r7, #0x20]
    ldrb r0, [r12]
    cmp r0, #5
    bne L67974
    add r0, r12, #4
    add r3, r7, #0xc
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, [sp, #0x14]
    cmp r11, #0
    str r0, [r7, #0xc]
    add r0, r7, #0x24
    ldr r1, [r0]
    orr r1, r1, #0x1000
    str r1, [r0]
    ldreq r1, [r0]
    orreq r1, r1, #0x2000
    streq r1, [r0]
    ldrne r1, [r0]
    orrne r1, r1, #0x4000
    strne r1, [r0]
    b L67998
L67974:
    cmp r11, #0
    addeq r1, r7, #0x24
    ldreq r0, [r1]
    orreq r0, r0, #0x4000
    streq r0, [r1]
    addne r1, r7, #0x24
    ldrne r0, [r1]
    orrne r0, r0, #0x2000
    strne r0, [r1]
L67998:
    ldrb r1, [r12]
    cmp r1, #1
    bne L679b4
    ldr r0, [r7, #0x1c]
    ldrb r0, [r0]
    cmp r0, #3
    beq L679cc
L679b4:
    cmp r1, #3
    bne L679d0
    ldr r0, [r7, #0x1c]
    ldrb r0, [r0]
    cmp r0, #1
    bne L679d0
L679cc:
    strb lr, [r7, #0x20]
L679d0:
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #4
    blo L67884
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}