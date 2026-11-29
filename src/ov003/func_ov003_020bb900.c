#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020048e8();
extern u32 func_02021280();
extern u32 func_02021974();
extern u32 func_02021a20();
extern u32 func_02023c18();
extern u32 func_020240b4();
extern u32 func_02025c94();
extern u32 func_020269b8();
extern u32 func_020269d0();
extern u32 func_ov003_0205e604();
asm void func_ov003_020bb900(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x10
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r6, [r2]
    ldr r2, [r1]
    ldr r1, =0x0000ae08
    cmp r0, #0
    add r5, r2, #0x50000
    add r4, r6, r1
    beq Lbb938
    cmp r0, #1
    beq Lbba00
    b Lbbb84
Lbb938:
    mov r0, #2
    bl func_02021280
    ldr r4, =0x04000008
    ldr r1, =0x0400000a
    ldrh r3, [r4]
    ldr r2, =0x00001f10
    ldr r0, =0x0400000e
    and r3, r3, #0x43
    orr r3, r3, #0x9b00
    strh r3, [r4]
    ldrh r4, [r1]
    ldr r3, =0x00001d90
    ldr r5, =0x0400000c
    and r4, r4, #0x43
    orr r2, r4, r2
    strh r2, [r1]
    ldrh r2, [r0]
    add r4, r6, #0xad00
    mov lr, #0
    and r2, r2, #0x43
    orr r2, r2, r3
    strh r2, [r0]
    ldrh r2, [r5]
    mov r12, #0x20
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
    ldrh r7, [r1]
    ldr r0, =0x01ff0000
    ldr r3, =0x04000014
    bic r7, r7, #3
    strh r7, [r1]
    strh lr, [r4, #0xec]
    strh r12, [r4, #0xee]
    str lr, [r6]
    str lr, [r5]
    ldrh r5, [r4, #0xec]
    ldrh r1, [r4, #0xee]
    and r2, r5, r2
    and r0, r0, r1, lsl #16
    orr r0, r2, r0
    str r0, [r3]
    b Lbbb84
Lbba00:
    ldr r0, =0x00005420
    mov r1, #0x1c0
    add r0, r5, r0
    mov r2, #0x20
    bl func_020240b4
    ldr r0, =0x00005440
    ldr r1, =0x06010020
    add r0, r5, r0
    mov r2, #0x2c0
    bl func_020269d0
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    mov r1, r4
    mov r2, #0x800
    bl func_020048e8
    mov r8, #0
    mov r7, r8
    add r12, r5, #0x5700
    mov r3, r8
    ldr r0, =0x0000e001
Lbba54:
    mov lr, r3
Lbba58:
    add r1, lr, r7
    mov r2, r1, lsl #1
    ldrh r1, [r12, r2]
    add lr, lr, #1
    cmp lr, #0x20
    add r1, r1, r0
    strh r1, [r4, r2]
    blt Lbba58
    add r8, r8, #1
    cmp r8, #3
    add r7, r7, #0x20
    blt Lbba54
    bl func_02021a20
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269d0
    mov r0, #0
    str r0, [sp, #8]
    ldr r0, [sp, #8]
    mov r1, r4
    mov r2, #0x800
    bl func_020048e8
    mov r1, #0x800
    mov r0, r4
    mov r2, r1
    bl func_02023c18
    mov r0, r5
    mov r1, #0x100
    mov r2, #0x20
    bl func_020240b4
    add r0, r5, #0x20
    ldr r1, =0x06000020
    mov r2, #0x5400
    bl func_020269d0
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    mov r1, r4
    mov r2, #0x800
    bl func_020269b8
    mov lr, #0
    mov r7, lr
    mov r3, lr
    ldr r0, =0x00008001
Lbbb0c:
    add r1, lr, #3
    mov r12, r3
    mov r5, r1, lsl #5
Lbbb18:
    add r2, r12, r7
    mov r1, r5, lsl #1
    add r2, r2, r0
    add r12, r12, #1
    strh r2, [r4, r1]
    cmp r12, #0x20
    add r5, r5, #1
    blt Lbbb18
    add lr, lr, #1
    cmp lr, #0x15
    add r7, r7, #0x20
    blt Lbbb0c
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    bl func_02021974
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269d0
    add r0, r6, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Lbbb84
    mov r0, #0
    mov r1, r0
    bl func_ov003_0205e604
Lbbb84:
    mov r0, #0
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}