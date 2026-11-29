#include "types.h"

extern u8 data_ov009_02052adc[];
extern u8 data_ov009_02054f80[];
extern u8 data_ov009_02054f84[];
extern u32 func_020048e8();
extern u32 func_02021280(u32);
extern u32 func_02021974();
extern u32 func_02023c18();
extern u32 func_020240b4();
extern u32 func_02025c94();
extern u32 func_020269d0();
extern u32 func_ov009_0204df88();
asm void func_ov009_0205136c(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    ldr r2, =data_ov009_02054f84
    ldr r1, =data_ov009_02054f80
    ldr r5, [r2]
    ldr r1, [r1]
    cmp r0, #0
    add r6, r1, #0x50000
    add r4, r5, #0x2a40
    beq L513a0
    cmp r0, #1
    beq L51454
    b L51574
L513a0:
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
    ldrh r6, [r0]
    ldr r4, =0x0400000c
    add r2, r5, #0x2a00
    and r5, r6, #0x43
    orr r3, r5, r3
    strh r3, [r0]
    ldrh r3, [r4]
    mov lr, #0
    ldr r12, =0x0400001c
    and r3, r3, #0x43
    orr r3, r3, #0x5a00
    strh r3, [r4]
    ldrh r3, [r0]
    ldr r4, =0x04000018
    mov r5, #0x100
    bic r3, r3, #3
    orr r3, r3, #3
    strh r3, [r0]
    ldrh r6, [r1]
    ldr r0, =0x000001ff
    ldr r3, =0x01ff0000
    bic r6, r6, #3
    strh r6, [r1]
    strh lr, [r2, #0x24]
    strh lr, [r2, #0x26]
    str lr, [r12]
    str r5, [r4]
    ldrh r4, [r2, #0x24]
    ldrh r2, [r2, #0x26]
    ldr r1, =0x04000014
    and r4, r4, r0
    and r0, r3, r2, lsl #16
    orr r0, r4, r0
    str r0, [r1]
    b L51574
L51454:
    ldr r0, =data_ov009_02052adc
    mov r1, #0x20
    bl func_02025c94
    ldr r0, =data_ov009_02052adc
    ldr r1, =0x0600d800
    mov r2, #0x800
    bl func_020269d0
    ldr r0, =0x00002420
    mov r1, #0x1c0
    add r0, r6, r0
    mov r2, #0x20
    bl func_020240b4
    ldr r1, =0x06000020
    add r0, r6, #0x2440
    mov r2, #0x1c00
    bl func_020269d0
    mov r0, #0
    str r0, [sp]
    ldr r0, [sp]
    mov r1, r4
    mov r2, #0x800
    bl func_020048e8
    mov r7, #0
    mov r3, r7
    ldr r1, =0x0000e001
    mov r2, r7
L514bc:
    mov r6, r2
L514c0:
    add r0, r6, r3
    mov r0, r0, lsl #1
    add r6, r6, #1
    strh r1, [r4, r0]
    cmp r6, #0x20
    blt L514c0
    add r7, r7, #1
    cmp r7, #0x20
    add r3, r3, #0x20
    blt L514bc
    mov r1, #0x800
    mov r0, r4
    mov r2, r1
    bl func_02023c18
    mov r12, #0
    mov r7, r12
    mov r3, r12
    ldr r0, =0x0000e001
L51508:
    add r1, r12, #8
    mov r6, r3
    mov lr, r1, lsl #5
L51514:
    add r2, r6, r7
    mov r1, lr, lsl #1
    add r2, r2, r0
    add r6, r6, #1
    strh r2, [r4, r1]
    cmp r6, #0x20
    add lr, lr, #1
    blt L51514
    add r12, r12, #1
    cmp r12, #8
    add r7, r7, #0x20
    blt L51508
    bl func_02021974
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269d0
    add r0, r5, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0x1f4
    bhs L51574
    mov r0, #0
    mov r1, r0
    bl func_ov009_0204df88
L51574:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}