#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020048e8();
extern u32 func_02021280();
extern u32 func_02021974();
extern u32 func_02021a20();
extern u32 func_02023c18();
extern u32 func_020240b4();
extern u32 func_020269d0();
extern u32 func_ov003_0205e604();
asm void func_ov003_020a7244(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0xc
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r7, [r2]
    ldr r5, [r1]
    ldr r1, =0x0000ae08
    mov r3, #0
    strh r3, [sp]
    cmp r0, #0
    add r6, r7, r1
    add r4, r5, #0x50000
    beq La7284
    cmp r0, #1
    beq La737c
    b La7508
La7284:
    mov r0, #2
    bl func_02021280
    ldr r8, =0x0400000a
    ldr r1, =0x00001f10
    ldrh r2, [r8]
    ldr lr, =0x0400000c
    ldr r0, =0x0001dc40
    and r2, r2, #0x43
    orr r1, r2, r1
    strh r1, [r8]
    ldrh r1, [lr]
    ldr r3, =0x0400000e
    ldr r2, =0x00001d90
    and r1, r1, #0x43
    orr r1, r1, #0x5a00
    strh r1, [lr]
    ldrh r4, [r3]
    ldr r12, =0x04000008
    add r1, r7, #0xad00
    and r4, r4, #0x43
    orr r2, r4, r2
    strh r2, [r3]
    ldrh r4, [r3]
    mov r6, #0
    mov r2, #0x20
    bic r4, r4, #3
    orr r4, r4, #3
    strh r4, [r3]
    ldrh r7, [r12]
    ldr r4, =0x0400001c
    ldr r3, =0x04000018
    bic r7, r7, #3
    orr r7, r7, #3
    strh r7, [r12]
    ldrh sb, [r8]
    ldr r7, =0x000001ff
    add r0, r5, r0
    bic sb, sb, #3
    strh sb, [r8]
    ldrh r12, [lr]
    ldr r8, =0x01ff0000
    ldr sb, =0x04000014
    bic r12, r12, #3
    strh r12, [lr]
    strh r6, [r1, #0xec]
    strh r2, [r1, #0xee]
    str r6, [r4]
    str r6, [r3]
    ldrh r4, [r1, #0xec]
    ldrh r3, [r1, #0xee]
    mov r1, #0x1e0
    and r4, r4, r7
    and r3, r8, r3, lsl #16
    orr r3, r4, r3
    str r3, [sb]
    bl func_020240b4
    ldr r0, =0x0001dc60
    ldr r1, =0x06010040
    add r0, r5, r0
    mov r2, #0x380
    bl func_020269d0
    b La7508
La737c:
    ldr r0, =0x0001dfc0
    mov r1, r3
    add r5, r5, r0
    mov lr, r3
    mov r0, r3
    ldr r8, =0x0000f002
La7394:
    mov r2, r0
La7398:
    cmp r3, #3
    addge r12, r2, r1
    movge r12, r12, lsl #1
    strgeh lr, [r6, r12]
    bge La73c0
    add sb, r2, r1
    mov sb, sb, lsl #1
    ldrh r12, [r5, sb]
    add r12, r12, r8
    strh r12, [r6, sb]
La73c0:
    add r2, r2, #1
    cmp r2, #0x20
    blt La7398
    add r3, r3, #1
    cmp r3, #0x20
    add r1, r1, #0x20
    blt La7394
    bl func_02021a20
    mov r1, r0
    mov r0, r6
    mov r2, #0x800
    bl func_020269d0
    ldr r0, =0x000521a0
    mov r1, #0x1c0
    add r0, r4, r0
    mov r2, #0x20
    bl func_020240b4
    ldr r0, =0x000521c0
    ldr r1, =0x06000020
    add r0, r4, r0
    mov r2, #0x2000
    bl func_020269d0
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    mov r1, r6
    mov r2, #0x800
    bl func_020048e8
    mov r5, #0
    mov r3, r5
    ldr r1, =0x0000e001
    mov r2, r5
La7440:
    mov r4, r2
La7444:
    add r0, r4, r3
    mov r0, r0, lsl #1
    add r4, r4, #1
    strh r1, [r6, r0]
    cmp r4, #0x20
    blt La7444
    add r5, r5, #1
    cmp r5, #0x20
    add r3, r3, #0x20
    blt La7440
    mov r1, #0x800
    mov r0, r6
    mov r2, r1
    bl func_02023c18
    mov r5, #0
    mov sb, r5
    mov r3, r5
    ldr r0, =0x0000e001
La748c:
    add r1, r5, #4
    mov r4, r3
    mov r8, r1, lsl #5
La7498:
    add r2, r4, sb
    mov r1, r8, lsl #1
    add r2, r2, r0
    add r4, r4, #1
    strh r2, [r6, r1]
    cmp r4, #0x20
    add r8, r8, #1
    blt La7498
    add r5, r5, #1
    cmp r5, #8
    add sb, sb, #0x20
    blt La748c
    bl func_02021974
    mov r1, r0
    mov r0, r6
    mov r2, #0x800
    bl func_020269d0
    add r0, r7, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs La74f8
    mov r0, #0
    mov r1, r0
    bl func_ov003_0205e604
La74f8:
    add r0, sp, #0
    mov r1, #0x5000000
    mov r2, #2
    bl func_020269d0
La7508:
    mov r0, #0
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}