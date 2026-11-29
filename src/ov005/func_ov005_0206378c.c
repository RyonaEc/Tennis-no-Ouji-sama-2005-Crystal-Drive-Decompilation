#include "types.h"

extern u8 data_ov005_020790a0[];
extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c9744[];
extern u32 func_020048e8();
extern u32 func_02021280(u32);
extern u32 func_02021974();
extern u32 func_02023918();
extern u32 func_020239d8();
extern u32 func_02023c18();
extern u32 func_02023cd8();
extern u32 func_020240b4();
extern u32 func_02025c94();
extern u32 func_020269d0();
extern u32 func_ov005_020552fc();
asm void func_ov005_0206378c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    ldr r2, =data_ov005_020c9740
    ldr r1, =data_ov005_020c9744
    ldr r6, [r2]
    ldr r7, [r1]
    ldr r1, =0x00006a78
    cmp r0, #0
    add r5, r7, #0x50000
    add r4, r6, r1
    beq L637c4
    cmp r0, #1
    beq L63874
    b L63a5c
L637c4:
    mov r0, #2
    bl func_02021280
    ldr r1, =0x0400000a
    ldr r2, =0x00001f10
    ldrh r4, [r1]
    ldr r0, =0x0400000e
    ldr r3, =0x00001d90
    and r4, r4, #0x43
    orr r2, r4, r2
    strh r2, [r1]
    ldrh r2, [r0]
    ldr r5, =0x0400000c
    add r4, r6, #0x6a00
    and r2, r2, #0x43
    orr r2, r2, r3
    strh r2, [r0]
    ldrh r2, [r5]
    mov r7, #0
    ldr r6, =0x0400001c
    and r2, r2, #0x43
    orr r2, r2, #0x5a00
    strh r2, [r5]
    ldrh r3, [r0]
    ldr r5, =0x04000018
    ldr r2, =0x000001ff
    bic r3, r3, #3
    orr r3, r3, #3
    strh r3, [r0]
    ldrh r8, [r1]
    ldr r0, =0x01ff0000
    ldr r3, =0x04000014
    bic r8, r8, #3
    strh r8, [r1]
    strh r7, [r4, #0x5c]
    strh r7, [r4, #0x5e]
    str r7, [r6]
    str r7, [r5]
    ldrh r5, [r4, #0x5c]
    ldrh r1, [r4, #0x5e]
    and r2, r5, r2
    and r0, r0, r1, lsl #16
    orr r0, r2, r0
    str r0, [r3]
    b L63a5c
L63874:
    ldr r0, =0x000204c0
    mov r1, #0x1e0
    add r0, r7, r0
    mov r2, #0x20
    bl func_020240b4
    ldr r0, =0x000204e0
    mov r1, #0x260
    add r0, r7, r0
    bl func_02025c94
    ldr r0, =0x000204e0
    mov r1, #0x40
    add r0, r7, r0
    mov r2, #0x260
    bl func_020239d8
    ldr r0, =data_ov005_020790a0
    mov r1, #0x20
    bl func_02025c94
    ldr r0, =data_ov005_020790a0
    ldr r1, =0x06010000
    mov r2, #0x40
    bl func_020269d0
    ldr r0, =0x00020740
    mov r3, #0
    add r12, r7, r0
    mov r1, r3
    mov lr, r3
    mov r0, r3
    ldr r7, =0x0000f002
L638e4:
    mov r2, r0
L638e8:
    cmp r3, #3
    addge r8, r2, r1
    movge r8, r8, lsl #1
    strgeh lr, [r4, r8]
    bge L63910
    add r8, r2, r1
    mov sb, r8, lsl #1
    ldrh r8, [r12, sb]
    add r8, r8, r7
    strh r8, [r4, sb]
L63910:
    add r2, r2, #1
    cmp r2, #0x20
    blt L638e8
    add r3, r3, #1
    cmp r3, #0x20
    add r1, r1, #0x20
    blt L638e4
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    mov r0, r4
    mov r1, #0
    mov r2, #0x800
    bl func_02023cd8
    ldr r0, =0x000356c0
    mov r1, #0x1c0
    add r0, r5, r0
    mov r2, #0x20
    bl func_020240b4
    ldr r0, =0x000356e0
    mov r1, #0x3c0
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x000356e0
    mov r1, #0x20
    add r0, r5, r0
    mov r2, #0x3c0
    bl func_02023918
    ldr r0, =data_ov005_020790a0
    mov r1, #0x20
    bl func_02025c94
    ldr r0, =data_ov005_020790a0
    mov r1, #0
    mov r2, #0x20
    bl func_02023918
    mov r0, #0
    str r0, [sp]
    ldr r0, [sp]
    mov r1, r4
    mov r2, #0x800
    bl func_020048e8
    ldr r0, =0x00035aa0
    mov r12, #0
    add r1, r5, r0
    mov r3, r12
    mov r0, r12
    ldr r7, =0x0000e001
L639cc:
    add r2, r12, #0x16
    mov r5, r0
    mov r2, r2, lsl #5
L639d8:
    add r8, r5, r3
    mov r8, r8, lsl #1
    ldrh r8, [r1, r8]
    mov lr, r2, lsl #1
    add r5, r5, #1
    add r8, r8, r7
    strh r8, [r4, lr]
    cmp r5, #0x20
    add r2, r2, #1
    blt L639d8
    add r12, r12, #1
    cmp r12, #2
    add r3, r3, #0x20
    blt L639cc
    mov r1, #0x800
    ldr r0, =data_ov005_020790a0
    mov r2, r1
    bl func_02023c18
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    bl func_02021974
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269d0
    add r0, r6, #0x4300
    ldrh r0, [r0, #0x88]
    cmp r0, #0x1f4
    bhs L63a5c
    mov r0, #0
    mov r1, r0
    bl func_ov005_020552fc
L63a5c:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}