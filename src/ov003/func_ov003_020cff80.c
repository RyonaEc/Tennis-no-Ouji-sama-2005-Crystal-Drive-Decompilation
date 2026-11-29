#include "types.h"

extern u8 data_ov003_020e6fe4[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02021280();
extern u32 func_02021974();
extern u32 func_020239d8();
extern u32 func_02023cd8();
extern u32 func_020240b4();
extern u32 func_02025c94();
extern u32 func_020269b8();
extern u32 func_020269d0();
extern u32 func_ov003_0205e604();
asm void func_ov003_020cff80(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0xc
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r6, [r2]
    ldr r2, [r1]
    ldr r1, =0x0000ae08
    cmp r0, #0
    add r5, r6, r1
    add r4, r2, #0x50000
    beq Lcffb8
    cmp r0, #1
    beq Ld0090
    b Ld0344
Lcffb8:
    mov r0, #2
    bl func_02021280
    ldr r2, =0x0400000a
    ldr r3, =0x00001f10
    ldrh r4, [r2]
    ldr r1, =0x0400000c
    ldr r0, =0x0400000e
    and r4, r4, #0x43
    orr r3, r4, r3
    strh r3, [r2]
    ldrh r4, [r1]
    ldr r3, =0x00001d90
    ldr sb, =0x04000008
    and r4, r4, #0x43
    orr r4, r4, #0x5b00
    strh r4, [r1]
    ldrh r4, [r0]
    ldr r7, =0x0400001c
    mov r8, #0
    and r4, r4, #0x43
    orr r3, r4, r3
    strh r3, [r0]
    ldrh r5, [r0]
    add r4, r6, #0xad00
    ldr r3, =0x000001ff
    bic r5, r5, #3
    orr r5, r5, #3
    strh r5, [r0]
    ldrh r5, [sb]
    ldr r6, =0x04000018
    ldr r0, =0x01ff0000
    bic r5, r5, #3
    orr r5, r5, #2
    strh r5, [sb]
    ldrh sb, [r2]
    ldr r5, =0x04000014
    bic sb, sb, #3
    orr sb, sb, #1
    strh sb, [r2]
    ldrh r2, [r1]
    bic r2, r2, #3
    orr r2, r2, #1
    strh r2, [r1]
    str r8, [r7]
    ldrh r1, [r4, #0xf0]
    and r1, r1, r3
    str r1, [r6]
    ldrh r2, [r4, #0xec]
    ldrh r1, [r4, #0xee]
    and r2, r2, r3
    and r0, r0, r1, lsl #16
    orr r0, r2, r0
    str r0, [r5]
    b Ld0344
Ld0090:
    ldr r0, =0x0000cca0
    mov r1, #0x1e0
    add r0, r4, r0
    mov r2, #0x20
    bl func_020240b4
    ldr r0, =0x0000ccc0
    mov r1, #0x220
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0000ccc0
    mov r1, #0x40
    add r0, r4, r0
    mov r2, #0x220
    bl func_020239d8
    ldr r0, =data_ov003_020e6fe4
    mov r1, #0x20
    bl func_02025c94
    ldr r0, =data_ov003_020e6fe4
    ldr r1, =0x06010000
    mov r2, #0x40
    bl func_020269d0
    ldr r0, =0x0000cee0
    mov r3, #0
    add r12, r4, r0
    mov r1, r3
    mov sb, r3
    mov r0, r3
    ldr r7, =0x0000f002
Ld0100:
    mov r2, r0
Ld0104:
    cmp r3, #3
    addge r8, r2, r1
    movge r8, r8, lsl #1
    strgeh sb, [r5, r8]
    bge Ld012c
    add r8, r2, r1
    mov lr, r8, lsl #1
    ldrh r8, [r12, lr]
    add r8, r8, r7
    strh r8, [r5, lr]
Ld012c:
    add r2, r2, #1
    cmp r2, #0x20
    blt Ld0104
    add r3, r3, #1
    cmp r3, #0x20
    add r1, r1, #0x20
    blt Ld0100
    mov r0, r5
    mov r1, #0x800
    bl func_02025c94
    mov r0, r5
    mov r1, #0
    mov r2, #0x800
    bl func_02023cd8
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    mov r1, r5
    mov r2, #0x800
    bl func_020269b8
    ldr r0, =0x00005340
    mov r1, #0x100
    add r0, r4, r0
    mov r2, #0x20
    bl func_020240b4
    ldr r0, =0x00005360
    ldr r1, =0x06100020
    add r0, r4, r0
    mov r2, #0xce0
    bl func_020269d0
    mov r0, #0
    strh r0, [sp, #2]
    ldrh r0, [sp, #2]
    mov r1, #0x6000000
    mov r2, #0x20
    bl func_020269b8
    ldr r0, =0x00006040
    mov r8, #0
    add r4, r4, r0
    mov r3, r8
    ldr sb, =0x00008001
    mov r0, #0xc
Ld01d4:
    mul lr, r8, r0
    add r1, r8, #3
    mov r7, r3
    mov r12, r1, lsl #5
Ld01e4:
    add r1, r7, lr
    mov r1, r1, lsl #1
    ldrh r2, [r4, r1]
    add r1, r7, r12
    add r7, r7, #1
    add r1, r1, #0xa
    mov r7, r7, lsl #0x10
    mov r7, r7, lsr #0x10
    add r2, r2, sb
    mov r1, r1, lsl #1
    strh r2, [r5, r1]
    cmp r7, #0xc
    blo Ld01e4
    add r1, r8, #1
    mov r1, r1, lsl #0x10
    mov r8, r1, lsr #0x10
    cmp r8, #0x14
    blo Ld01d4
    mov r0, r5
    mov r1, #0x800
    bl func_02025c94
    bl func_02021974
    mov r1, r0
    mov r0, r5
    mov r2, #0x800
    bl func_020269d0
    mov r0, #0
    strh r0, [sp, #4]
    ldrh r0, [sp, #4]
    mov r1, r5
    mov r2, #0x800
    bl func_020269b8
    mov r7, #0
    mov r3, r7
    mov r2, r7
Ld0270:
    mov r4, r2
    mov r8, r7, lsl #5
Ld0278:
    add r0, r4, #1
    add r1, r4, r8
    mov r0, r0, lsl #0x10
    mov r1, r1, lsl #1
    mov r4, r0, lsr #0x10
    strh r3, [r5, r1]
    cmp r4, #0x20
    blo Ld0278
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x20
    blo Ld0270
    ldr r7, =0x000090f0
    mov r1, #0
    mov r8, #0x11
Ld02b8:
    mul r12, r3, r8
    add r0, r3, #9
    mov r2, r1
    mov r4, r0, lsl #5
Ld02c8:
    add lr, r2, r4
    add sb, r2, #1
    add r0, r2, r12
    add lr, lr, #7
    mov r2, sb, lsl #0x10
    mov r2, r2, lsr #0x10
    add sb, r0, r7
    mov r0, lr, lsl #1
    strh sb, [r5, r0]
    cmp r2, #0x11
    blo Ld02c8
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #8
    blo Ld02b8
    ldr r1, =0x0610e000
    mov r0, r5
    mov r2, #0x800
    bl func_020269d0
    add r0, r6, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Ld0334
    mov r0, #0
    mov r1, r0
    bl func_ov003_0205e604
Ld0334:
    ldr r0, =data_ov003_020e6fe4
    mov r1, #0x5000000
    mov r2, #2
    bl func_020269d0
Ld0344:
    mov r0, #0
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}