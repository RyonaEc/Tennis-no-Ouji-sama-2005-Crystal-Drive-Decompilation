#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_02042a68[];
extern u8 data_02042ad4[];
extern u32 func_02004e08();
extern u32 func_0200e928();
extern u32 func_0200e99c();
extern u32 func_0200e9cc();
extern u32 func_0200e9e0();
extern u32 func_0200fd40();
extern u32 func_0200ff30();
extern u32 func_020100b4();
extern u32 func_020101d0();
extern u32 func_020102b8();
extern u32 func_02010328();
extern u32 func_02010358();
extern u32 func_02014618();
extern u32 func_02014670();
extern u32 func_02014d34();
extern u32 func_02025c94();
extern u32 func_02026b88();
asm void func_02013fa0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    ldr r1, =data_02042a68
    mov r0, #2
    ldr r1, [r1, #0x14]
    ldr r4, [r1, #0x104]
    bl func_02014670
    cmp r0, #0
    moveq r0, #2
    streqb r0, [r4]
    moveq r0, #0
    addeq sp, sp, #0x3c
    streqb r0, [r4, #1]
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, #0
    bl func_02014d34
    ldrb r0, [r0, #1]
    str r0, [sp, #4]
    cmp r0, #5
    addls pc, pc, r0, lsl #2
    b L14520
    b L14010
    b L140a0
    b L141cc
    b L142c0
    b L14390
    b L14498
L14010:
    mov r10, #0
    mov sb, r10
    mov r8, #1
    mov r7, #2
    mov r6, #3
    mov r5, #4
    add r11, sp, #0x1c
L1402c:
    mov r0, r10
    mov r1, r11
    bl func_020102b8
    add r0, r4, sb
    ldrb r1, [sp, #0x1c]
    add r3, r4, r8
    add r2, r4, r7
    strb r1, [r0, #2]
    ldrb r12, [sp, #0x1d]
    add r1, r4, r6
    add r0, r4, r5
    strb r12, [r3, #2]
    ldrb r3, [sp, #0x1e]
    add r10, r10, #1
    cmp r10, #3
    strb r3, [r2, #2]
    ldrb r2, [sp, #0x1f]
    add sb, sb, #5
    add r8, r8, #5
    strb r2, [r1, #2]
    ldrb r1, [sp, #0x20]
    add r7, r7, #5
    add r6, r6, #5
    strb r1, [r0, #2]
    add r5, r5, #5
    blt L1402c
    bl func_02010328
    strb r0, [r4, #0x12]
    b L14564
L140a0:
    mov r5, #0
    mov r0, r5
    str r0, [sp, #8]
    mov r0, #1
    str r0, [sp, #0xc]
    mov r0, #2
    str r0, [sp, #0x10]
    mov r0, #3
    str r0, [sp, #0x14]
    mov r0, #4
    ldr r6, =data_02042a68
    str r5, [sp]
    str r0, [sp, #0x18]
L140d4:
    ldr r1, [r6, #0x14]
    ldr r0, [sp]
    add r0, r1, r0
    ldrb r0, [r0, #0x24]
    cmp r0, #0xff
    beq L141b0
    bl func_02014d34
    ldr r1, [sp, #8]
    ldr r8, [sp, #0xc]
    ldr r7, [sp, #0x10]
    ldr r3, [sp, #0x14]
    ldr r2, [sp, #0x18]
    mov sb, r1
L14108:
    add r10, r0, sb
    ldrb r10, [r10, #2]
    ldr r12, [r6, #0x14]
    add r11, r0, r8
    add r12, r5, r12
    add r12, r12, r1, lsl #3
    strb r10, [r12, #0x34]
    ldrb r10, [r11, #2]
    ldr r12, [r6, #0x14]
    add r11, r0, r7
    add r12, r5, r12
    add r12, r12, r1, lsl #3
    strb r10, [r12, #0x35]
    ldrb r10, [r11, #2]
    ldr r12, [r6, #0x14]
    add r11, r0, r3
    add r12, r5, r12
    add r12, r12, r1, lsl #3
    strb r10, [r12, #0x36]
    ldrb r10, [r11, #2]
    ldr r12, [r6, #0x14]
    add r11, r0, r2
    add r12, r5, r12
    add r12, r12, r1, lsl #3
    strb r10, [r12, #0x37]
    ldrb r10, [r11, #2]
    ldr r11, [r6, #0x14]
    add sb, sb, #5
    add r11, r5, r11
    add r11, r11, r1, lsl #3
    strb r10, [r11, #0x38]
    add r8, r8, #5
    add r7, r7, #5
    add r3, r3, #5
    add r2, r2, #5
    add r1, r1, #1
    cmp r1, #3
    blt L14108
    ldr r1, [r6, #0x14]
    ldrb r2, [r0, #0x12]
    add r0, r1, r5
    str r2, [r0, #0x30]
L141b0:
    ldr r0, [sp]
    add r5, r5, #0x1c
    add r0, r0, #1
    str r0, [sp]
    cmp r0, #4
    blt L140d4
    b L14564
L141cc:
    ldr r5, =data_02042ad4
    mov r7, #0
    str r7, [r5]
    str r7, [r5, #4]
    str r7, [r5, #8]
    str r7, [r5, #0xc]
    mov r6, #1
L141e8:
    mov r0, r7
    bl func_020100b4
    cmp r0, #0
    ldrne r0, [r5]
    orrne r0, r0, r6, lsl r7
    add r7, r7, #1
    strne r0, [r5]
    cmp r7, #0x20
    blt L141e8
    ldr r5, =data_02042ad4
    mov r7, #0x20
    mov r6, #1
L14218:
    mov r0, r7
    bl func_020100b4
    cmp r0, #0
    subne r0, r7, #0x20
    ldrne r1, [r5, #4]
    add r7, r7, #1
    orrne r0, r1, r6, lsl r0
    strne r0, [r5, #4]
    cmp r7, #0x3c
    blt L14218
    ldr r5, =data_02042ad4
    mov r7, #0
    mov r6, #1
L1424c:
    mov r0, r7
    bl func_0200ff30
    cmp r0, #0
    ldrne r0, [r5, #8]
    orrne r0, r0, r6, lsl r7
    add r7, r7, #1
    strne r0, [r5, #8]
    cmp r7, #0x17
    blt L1424c
    ldr r5, =data_02042ad4
    mov r7, #0
    mov r6, #1
L1427c:
    mov r0, r7
    bl func_020101d0
    cmp r0, #0
    ldrne r0, [r5, #0xc]
    orrne r0, r0, r6, lsl r7
    add r7, r7, #1
    strne r0, [r5, #0xc]
    cmp r7, #0x1b
    blt L1427c
    ldr r0, =data_02042ad4
    mov r1, #0x10
    bl func_02025c94
    ldr r0, =data_02042ad4
    add r1, r4, #2
    mov r2, #0x10
    bl func_02026b88
    b L14564
L142c0:
    mov r3, #0
    ldr r0, =data_02042a68
    mov r7, r3
L142cc:
    ldr r1, [r0, #0x14]
    add r1, r1, r3, lsl #3
    str r7, [r1, #0xa4]
    ldr r1, [r0, #0x14]
    add r2, r1, r3, lsl #3
    ldr r1, [r2, #0xa4]
    str r1, [r2, #0xa0]
    ldr r1, [r0, #0x14]
    add r1, r1, r3, lsl #2
    str r7, [r1, #0xc0]
    ldr r1, [r0, #0x14]
    add r1, r1, r3, lsl #2
    add r3, r3, #1
    str r7, [r1, #0xd0]
    cmp r3, #4
    blt L142cc
    ldr r6, =data_02042ad4
    ldr r8, =data_02042a68
    mov r5, #0x10
L14318:
    ldr r0, [r8, #0x14]
    add r0, r0, r7
    ldrb r0, [r0, #0x24]
    cmp r0, #0xff
    beq L14380
    bl func_02014d34
    mov r1, r6
    mov r2, r5
    add r0, r0, #2
    bl func_02026b88
    ldr r0, [r8, #0x14]
    ldr r1, [r6]
    add r0, r0, r7, lsl #3
    str r1, [r0, #0xa0]
    ldr r0, [r8, #0x14]
    ldr r1, [r6, #4]
    add r0, r0, r7, lsl #3
    str r1, [r0, #0xa4]
    ldr r0, [r8, #0x14]
    ldr r1, [r6, #8]
    add r0, r0, r7, lsl #2
    str r1, [r0, #0xc0]
    ldr r0, [r8, #0x14]
    ldr r1, [r6, #0xc]
    add r0, r0, r7, lsl #2
    str r1, [r0, #0xd0]
L14380:
    add r7, r7, #1
    cmp r7, #4
    blt L14318
    b L14564
L14390:
    ldr r0, =data_02042a68
    ldr r0, [r0, #0x14]
    ldrh r1, [r0, #0x20]
    cmp r1, #0
    bne L1447c
    ldr r1, [r0]
    mov r1, r1, lsl #0x1c
    movs r1, r1, lsr #0x1f
    beq L14474
    mov r3, #1
    mov r5, #0
    mov r2, #3
    mov r1, #2
    mov r6, r5
    strb r3, [sp, #0x28]
    strb r5, [sp, #0x29]
    strb r3, [sp, #0x2a]
    strb r2, [sp, #0x2b]
    strb r3, [sp, #0x2c]
    strb r1, [sp, #0x2d]
    strb r5, [sp, #0x2e]
    add r1, sp, #0x30
L143e8:
    strb r6, [r1, r5]
    add r6, r6, #1
    cmp r6, #4
    add r5, r5, #1
    blt L143e8
    ldr r3, [r0, #0xd0]
    ands r1, r3, #0x10
    bne L14414
    ldr r1, [r0, #0xd4]
    ands r1, r1, #0x10
    beq L14424
L14414:
    add r1, sp, #0x30
    mov r2, #4
    strb r2, [r1, r5]
    add r5, r5, #1
L14424:
    ands r1, r3, #0x20
    bne L14438
    ldr r0, [r0, #0xd4]
    ands r0, r0, #0x20
    beq L14448
L14438:
    add r0, sp, #0x30
    mov r1, #5
    strb r1, [r0, r5]
    add r5, r5, #1
L14448:
    bl func_02004e08
    mov r1, r5
    bl _s32_div_f
    add r2, sp, #0x30
    ldrb r3, [r2, r1]
    add r0, sp, #0x28
    add r1, r4, #2
    mov r2, #8
    strb r3, [sp, #0x2f]
    bl func_02026b88
    b L1447c
L14474:
    add r0, r4, #2
    bl func_02010358
L1447c:
    bl func_0200fd40
    str r0, [sp, #0x24]
    add r0, sp, #0x24
    add r1, r4, #0xe
    mov r2, #4
    bl func_02026b88
    b L14564
L14498:
    mov r8, #0
    mov r10, r8
    ldr r5, =data_02042a68
    mov r7, r8
    mov r6, #8
    mov r11, #4
L144b0:
    ldr r0, [r5, #0x14]
    add r0, r0, r8, lsl #2
    str r7, [r0, #0xe0]
    ldr r0, [r5, #0x14]
    add r0, r0, r8
    ldrb r0, [r0, #0x24]
    cmp r0, #0xff
    beq L1450c
    bl func_02014d34
    mov sb, r0
    cmp r8, #0
    bne L144f4
    ldr r1, [r5, #0x14]
    mov r2, r6
    add r0, sb, #2
    add r1, r1, #0x28
    bl func_02026b88
L144f4:
    ldr r0, [r5, #0x14]
    mov r2, r11
    add r1, r0, #0xe0
    add r0, sb, #0xe
    add r1, r1, r10
    bl func_02026b88
L1450c:
    add r8, r8, #1
    cmp r8, #4
    add r10, r10, #4
    blt L144b0
    b L14564
L14520:
    mov r0, #0
    bl func_0200e9e0
    mov r0, #0
    bl func_0200e928
    ldr r0, =data_02042a68
    ldr r0, [r0, #0x14]
    ldrh r0, [r0, #0x1c]
    and r0, r0, #0xff
    bl func_0200e9cc
    ldr r0, =data_02042a68
    ldr r0, [r0, #0x14]
    add r0, r0, #0x28
    bl func_0200e99c
    add sp, sp, #0x3c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L14564:
    ldr r0, [sp, #4]
    mov r1, #2
    add r0, r0, #1
    strb r1, [r4]
    and r0, r0, #0xff
    ldr r1, =data_02042a68
    strb r0, [r4, #1]
    ldr r1, [r1, #0x14]
    ldrh r1, [r1, #0x20]
    cmp r1, #0
    bne L145a0
    bl func_02014618
    cmp r0, #0
    ldreq r0, [sp, #4]
    streqb r0, [r4, #1]
L145a0:
    mov r0, #0
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}