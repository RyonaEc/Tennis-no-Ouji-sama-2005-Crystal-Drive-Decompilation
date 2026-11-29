#include "types.h"

extern u8 data_ov003_020e6fe4[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02021280(u32);
extern u32 func_020239d8();
extern u32 func_02023cd8();
extern u32 func_020240b4();
extern u32 func_02025c94();
extern u32 func_020269b8();
extern u32 func_020269d0();
extern u32 func_ov003_0205e604();
asm void func_ov003_020653bc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    ldr r1, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr r5, [r1]
    ldr r1, =0x0000ae08
    cmp r0, #0
    add r4, r5, r1
    ldr r6, [r2]
    beq L653f0
    cmp r0, #1
    beq L654d0
    b L655fc
L653f0:
    mov r0, #2
    bl func_02021280
    ldr r1, =0x0400000a
    ldr r2, =0x00001f10
    ldrh r3, [r1]
    ldr r0, =0x0400000c
    ldr r4, =0x0400000e
    and r3, r3, #0x43
    orr r2, r3, r2
    strh r2, [r1]
    ldrh r3, [r0]
    ldr r2, =0x00001d90
    and r3, r3, #0x43
    orr r3, r3, #0x1b00
    strh r3, [r0]
    ldrh r3, [r4]
    and r3, r3, #0x43
    orr r2, r3, r2
    strh r2, [r4]
    ldrh r2, [r4]
    bic r2, r2, #3
    orr r2, r2, #3
    strh r2, [r4]
    ldrh r2, [r1]
    bic r2, r2, #3
    strh r2, [r1]
    ldrh r1, [r0]
    mov r2, #0
    bic r1, r1, #3
    strh r1, [r0]
    ldrh r0, [r5, #0x32]
    cmp r0, #0x17
    addeq r0, r5, #0xad00
    moveq r1, #0
    streqh r1, [r0, #0xec]
    streqh r1, [r0, #0xee]
    addne r0, r5, #0xad00
    movne r1, #0
    strneh r1, [r0, #0xec]
    movne r1, #0x20
    strneh r1, [r0, #0xee]
    ldr r1, =0x0400001c
    ldr r0, =0x04000018
    str r2, [r1]
    str r2, [r0]
    add r1, r5, #0xad00
    ldrh r3, [r1, #0xec]
    ldrh r2, [r1, #0xee]
    ldr r0, =0x000001ff
    ldr r1, =0x01ff0000
    and r3, r3, r0
    and r1, r1, r2, lsl #16
    ldr r0, =0x04000014
    orr r1, r3, r1
    str r1, [r0]
    b L655fc
L654d0:
    ldr r0, =0x0001d340
    mov r1, #0x1e0
    add r0, r6, r0
    mov r2, #0x20
    bl func_020240b4
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    mov r1, r4
    mov r2, #0x800
    bl func_020269b8
    mov r0, #0
    strh r0, [sp, #2]
    ldrh r0, [sp, #2]
    ldr r1, =0x06010000
    mov r2, #0x1900
    bl func_020269b8
    ldr r0, =0x0001d360
    mov r1, #0x380
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x0001d360
    mov r1, #0x40
    add r0, r6, r0
    mov r2, #0x380
    bl func_020239d8
    ldr r0, =data_ov003_020e6fe4
    mov r1, #0x20
    bl func_02025c94
    ldr r0, =data_ov003_020e6fe4
    ldr r1, =0x06010000
    mov r2, #0x40
    bl func_020269d0
    ldr r0, =0x0001d6e0
    mov r3, #0
    add r12, r6, r0
    mov r1, r3
    mov r7, r3
    mov r0, r3
    ldr r6, =0x0000f002
L6557c:
    mov r2, r0
L65580:
    cmp r3, #3
    addge lr, r2, r1
    movge lr, lr, lsl #1
    strgeh r7, [r4, lr]
    bge L655a8
    add r8, r2, r1
    mov r8, r8, lsl #1
    ldrh lr, [r12, r8]
    add lr, lr, r6
    strh lr, [r4, r8]
L655a8:
    add r2, r2, #1
    cmp r2, #0x20
    blt L65580
    add r3, r3, #1
    cmp r3, #0x20
    add r1, r1, #0x20
    blt L6557c
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    mov r0, r4
    mov r1, #0
    mov r2, #0x800
    bl func_02023cd8
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs L655fc
    mov r0, #0
    mov r1, r0
    bl func_ov003_0205e604
L655fc:
    mov r0, #0
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}