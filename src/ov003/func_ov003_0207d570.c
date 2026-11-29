#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02021280(u32);
extern u32 func_02021a20();
extern u32 func_020240b4();
extern u32 func_020269d0();
extern u32 func_ov003_0205e604();
asm void func_ov003_0207d570(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    ldr r1, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr r5, [r1]
    ldr r1, =0x0000ae08
    cmp r0, #0
    add r4, r5, r1
    ldr r6, [r2]
    beq L7d5a0
    cmp r0, #1
    beq L7d670
    b L7d72c
L7d5a0:
    mov r0, #2
    bl func_02021280
    ldr r0, =0x0400000a
    ldr r1, =0x00001f10
    ldrh r3, [r0]
    ldr r4, =0x0400000e
    ldr r2, =0x00001d90
    and r3, r3, #0x43
    orr r1, r3, r1
    strh r1, [r0]
    ldrh r3, [r4]
    ldr r8, =0x0400000c
    add r1, r5, #0xad00
    and r3, r3, #0x43
    orr r2, r3, r2
    strh r2, [r4]
    ldrh r2, [r4]
    mov r6, #0
    mov r5, #0x20
    bic r2, r2, #3
    orr r2, r2, #3
    strh r2, [r4]
    ldrh r2, [r0]
    mov r4, #0x100
    ldr r3, =0x0400001c
    bic r2, r2, #3
    strh r2, [r0]
    ldrh r7, [r8]
    ldr r0, =0x000001ff
    ldr r2, =0x01ff0000
    bic r7, r7, #3
    strh r7, [r8]
    strh r6, [r1, #0xec]
    strh r5, [r1, #0xee]
    strh r4, [r1, #0xf0]
    strh r6, [r1, #0xf2]
    str r6, [r3]
    ldrh r5, [r1, #0xf0]
    ldrh r4, [r1, #0xf2]
    ldr r3, =0x04000018
    and r5, r5, r0
    and r4, r2, r4, lsl #16
    orr r4, r5, r4
    str r4, [r3]
    ldrh r4, [r1, #0xec]
    ldrh r3, [r1, #0xee]
    ldr r1, =0x04000014
    and r4, r4, r0
    and r0, r2, r3, lsl #16
    orr r0, r4, r0
    str r0, [r1]
    b L7d72c
L7d670:
    ldr r0, =0x0001e420
    mov r1, #0x1e0
    add r0, r6, r0
    mov r2, #0x20
    bl func_020240b4
    ldr r0, =0x0001e440
    ldr r1, =0x06010040
    add r0, r6, r0
    mov r2, #0x380
    bl func_020269d0
    ldr r0, =0x0001e760
    mov r3, #0
    mov r1, r3
    add r12, r6, r0
    ldr r7, =0x0000f018
    mov r0, r3
    ldr r6, =0x0000f002
L7d6b4:
    mov r2, r0
L7d6b8:
    cmp r3, #3
    addge lr, r2, r1
    movge lr, lr, lsl #1
    strgeh r7, [r4, lr]
    bge L7d6e0
    add r8, r2, r1
    mov r8, r8, lsl #1
    ldrh lr, [r12, r8]
    add lr, lr, r6
    strh lr, [r4, r8]
L7d6e0:
    add r2, r2, #1
    cmp r2, #0x20
    blt L7d6b8
    add r3, r3, #1
    cmp r3, #0x20
    add r1, r1, #0x20
    blt L7d6b4
    bl func_02021a20
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269d0
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs L7d72c
    mov r0, #0
    mov r1, r0
    bl func_ov003_0205e604
L7d72c:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}