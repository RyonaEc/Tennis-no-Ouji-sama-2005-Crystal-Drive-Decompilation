#include "types.h"

extern u8 data_0204b6ec[];
extern u8 data_0204b72c[];
extern u8 data_0204b740[];
extern u8 data_0204b750[];
extern u32 func_02025c5c();
extern u32 func_020263cc();
extern u32 func_020269b8();
extern u32 func_020269d0();
extern u32 func_02026b88();
extern u32 func_0202de8c();
extern u32 func_0202e430();
asm void func_0202dea8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    cmp r2, #0
    mov sb, r1
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxne lr
    ldr r0, =data_0204b6ec
    mov r1, #0x100
    ldr r0, [r0]
    ldr r0, [r0, #0x10]
    bl func_02025c5c
    ldr r0, =data_0204b6ec
    mov r1, #0xa00
    ldr r0, [r0]
    ldr r0, [r0, #4]
    bl func_02025c5c
    ldrh r0, [sb]
    cmp r0, #0x28
    blo L2dfb8
    cmp r0, #0x80
    bne L2df30
    ldrh r0, [sb, #2]
    cmp r0, #0x13
    bne L2df10
    bl func_020263cc
L2df10:
    ldr r0, =data_0204b6ec
    ldr r0, [r0]
    ldr r1, [r0, #0xb4]
    cmp r1, #0
    beq L2e190
    mov r0, sb
    blx r1
    b L2e190
L2df30:
    cmp r0, #0x82
    bne L2df90
    ldr r0, =data_0204b6ec
    ldrh r2, [sb, #6]
    ldr r1, [r0]
    add r2, r1, r2, lsl #2
    ldr r1, [r2, #0xb8]
    cmp r1, #0
    beq L2e190
    ldr r1, [r2, #0xf8]
    str r1, [sb, #0x1c]
    ldr r1, [r0]
    ldr r0, [sb, #8]
    ldr r1, [r1, #4]
    ldrh r1, [r1, #0x46]
    bl func_02025c5c
    ldr r0, =data_0204b6ec
    ldrh r1, [sb, #6]
    ldr r2, [r0]
    mov r0, sb
    add r1, r2, r1, lsl #2
    ldr r1, [r1, #0xb8]
    blx r1
    b L2e190
L2df90:
    cmp r0, #0x81
    bne L2e190
    mov r0, #0xf
    strh r0, [sb]
    ldr r1, [sb, #0x14]
    cmp r1, #0
    beq L2e190
    mov r0, sb
    blx r1
    b L2e190
L2dfb8:
    cmp r0, #0xe
    bne L2e000
    ldrh r1, [sb, #4]
    ldr r0, =0x0000fff5
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L2e000
    ldrh r0, [sb, #2]
    cmp r0, #0
    bne L2e000
    ldr r1, =data_0204b6ec
    ldr r0, [sb, #8]
    ldr r1, [r1]
    ldr r1, [r1, #4]
    ldrh r1, [r1, #0x46]
    bl func_02025c5c
L2e000:
    ldrh r1, [sb]
    cmp r1, #2
    bne L2e050
    ldrh r0, [sb, #2]
    cmp r0, #0
    bne L2e050
    ldr r0, =data_0204b6ec
    ldr r0, [r0]
    add r0, r0, r1, lsl #2
    ldr r4, [r0, #0x14]
    bl func_0202e430
    cmp r4, #0
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    mov r0, sb
    blx r4
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
L2e050:
    ldr r0, =data_0204b6ec
    ldr r0, [r0]
    add r0, r0, r1, lsl #2
    ldr r1, [r0, #0x14]
    cmp r1, #0
    beq L2e070
    mov r0, sb
    blx r1
L2e070:
    ldrh r0, [sb]
    cmp r0, #8
    beq L2e084
    cmp r0, #0xc
    bne L2e190
L2e084:
    cmp r0, #8
    bne L2e0a4
    add r5, sb, #0xa
    add r4, sb, #0x14
    ldrh r8, [sb, #8]
    ldrh r7, [sb, #0x10]
    mov r6, #0
    b L2e0bc
L2e0a4:
    cmp r0, #0xc
    moveq r7, #0
    ldreqh r8, [sb, #8]
    ldreqh r6, [sb, #0x10]
    moveq r4, r7
    addeq r5, sb, #0xa
L2e0bc:
    cmp r8, #7
    beq L2e0cc
    cmp r8, #9
    bne L2e190
L2e0cc:
    ldr r3, =data_0204b72c
    mov r12, #0
    ldr sb, =0x0000ffff
    mov lr, #0x82
    ldr r1, =data_0204b740
    mov r0, r5
    mov r2, #6
    strh lr, [r3]
    strh r12, [r3, #2]
    strh r8, [r3, #4]
    str r12, [r3, #8]
    str r12, [r3, #0xc]
    strh r12, [r3, #0x10]
    strh r7, [r3, #0x12]
    strh r6, [r3, #0x20]
    strh sb, [r3, #0x1a]
    bl func_02026b88
    cmp r4, #0
    beq L2e12c
    ldr r1, =data_0204b750
    mov r0, r4
    mov r2, #0x18
    bl func_020269d0
    b L2e144
L2e12c:
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    ldr r1, =data_0204b750
    mov r2, #0x18
    bl func_020269b8
L2e144:
    ldr r6, =data_0204b72c
    ldr r5, =data_0204b6ec
    mov r4, #0
L2e150:
    ldr r0, [r5]
    strh r4, [r6, #6]
    add r2, r0, r4, lsl #2
    ldr r0, [r2, #0xb8]
    cmp r0, #0
    beq L2e17c
    ldr r1, [r2, #0xf8]
    mov r0, r6
    str r1, [r6, #0x1c]
    ldr r1, [r2, #0xb8]
    blx r1
L2e17c:
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r4, #0x10
    blo L2e150
L2e190:
    ldr r0, =data_0204b6ec
    mov r1, #0x100
    ldr r0, [r0]
    ldr r0, [r0, #0x10]
    bl func_02025c5c
    bl func_0202de8c
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}