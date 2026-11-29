#include "types.h"

extern u8 data_ov003_020e6fe4[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02021280(u32);
extern u32 func_02021a20();
extern u32 func_020240b4();
extern u32 func_02025c94();
extern u32 func_020269d0();
extern u32 func_ov003_0205e604();
asm void func_ov003_02090284(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r5, [r2]
    ldr r2, [r1]
    ldr r1, =0x0000ae08
    cmp r0, #0
    add r4, r5, r1
    add r6, r2, #0x50000
    beq L902b8
    cmp r0, #1
    beq L90398
    b L90470
L902b8:
    mov r0, #2
    bl func_02021280
    ldr r1, =0x0400000a
    ldr r2, =0x00001f10
    ldrh r4, [r1]
    ldr r0, =0x0400000c
    ldr r3, =0x00005b90
    and r4, r4, #0x43
    orr r2, r4, r2
    strh r2, [r1]
    ldrh r4, [r0]
    ldr r12, =0x0400000e
    ldr r2, =0x00001d90
    and r4, r4, #0x43
    orr r3, r4, r3
    strh r3, [r0]
    ldrh r4, [r12]
    add r3, r5, #0xad00
    mov r8, #0
    and r4, r4, #0x43
    orr r2, r4, r2
    strh r2, [r12]
    ldrh r2, [r12]
    mov r7, #0x20
    ldr r6, =0x0400001c
    bic r2, r2, #3
    orr r2, r2, #3
    strh r2, [r12]
    ldrh r5, [r1]
    ldr r2, =0x000001ff
    ldr r4, =0x01ff0000
    bic r5, r5, #3
    strh r5, [r1]
    ldrh r12, [r0]
    ldr r5, =0x04000018
    ldr r1, =0x04000014
    bic r12, r12, #3
    strh r12, [r0]
    strh r8, [r3, #0xec]
    strh r7, [r3, #0xee]
    strh r8, [r3, #0xf0]
    strh r8, [r3, #0xf2]
    str r8, [r6]
    ldrh r6, [r3, #0xf0]
    ldrh r0, [r3, #0xf2]
    and r6, r6, r2
    and r0, r4, r0, lsl #16
    orr r0, r6, r0
    str r0, [r5]
    ldrh r5, [r3, #0xec]
    ldrh r0, [r3, #0xee]
    and r2, r5, r2
    and r0, r4, r0, lsl #16
    orr r0, r2, r0
    str r0, [r1]
    b L90470
L90398:
    ldr r0, =0x00079760
    mov r1, #0x1e0
    add r0, r6, r0
    mov r2, #0x20
    bl func_020240b4
    ldr r0, =0x00079780
    ldr r1, =0x06010040
    add r0, r6, r0
    mov r2, #0x300
    bl func_020269d0
    ldr r0, =data_ov003_020e6fe4
    ldr r1, =0x06010000
    mov r2, #0x40
    bl func_020269d0
    ldr r0, =0x00079a80
    mov r3, #0
    mov r1, r3
    add r12, r6, r0
    mov r7, r3
    mov r0, r3
    ldr r6, =0x0000f002
L903ec:
    mov r2, r0
L903f0:
    cmp r3, #3
    addge lr, r2, r1
    movge lr, lr, lsl #1
    strgeh r7, [r4, lr]
    bge L90418
    add r8, r2, r1
    mov r8, r8, lsl #1
    ldrh lr, [r12, r8]
    add lr, lr, r6
    strh lr, [r4, r8]
L90418:
    add r2, r2, #1
    cmp r2, #0x20
    blt L903f0
    add r3, r3, #1
    cmp r3, #0x20
    add r1, r1, #0x20
    blt L903ec
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    bl func_02021a20
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269d0
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs L90470
    mov r0, #0
    mov r1, r0
    bl func_ov003_0205e604
L90470:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}