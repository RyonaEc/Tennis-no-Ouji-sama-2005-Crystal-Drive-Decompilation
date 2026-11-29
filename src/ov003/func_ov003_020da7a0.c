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
asm void func_ov003_020da7a0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r5, [r2]
    ldr r2, [r1]
    ldr r1, =0x0000ae08
    cmp r0, #0
    add r4, r5, r1
    add r6, r2, #0x50000
    beq Lda7d8
    cmp r0, #1
    beq Lda898
    b Lda9c4
Lda7d8:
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
    ldrh r6, [r1]
    ldr r3, =0x00001d90
    add r4, r5, #0xad00
    and r5, r6, #0x43
    orr r5, r5, #0x1b00
    strh r5, [r1]
    ldrh r5, [r0]
    mov r8, #0
    mov r7, #0x20
    and r5, r5, #0x43
    orr r3, r5, r3
    strh r3, [r0]
    ldrh r3, [r0]
    ldr r6, =0x0400001c
    ldr r5, =0x04000018
    bic r3, r3, #3
    orr r3, r3, #3
    strh r3, [r0]
    ldrh r12, [r2]
    ldr r0, =0x000001ff
    ldr r3, =0x01ff0000
    bic r12, r12, #3
    strh r12, [r2]
    ldrh r12, [r1]
    ldr r2, =0x04000014
    bic r12, r12, #3
    strh r12, [r1]
    strh r8, [r4, #0xec]
    strh r7, [r4, #0xee]
    str r8, [r6]
    str r8, [r5]
    ldrh r5, [r4, #0xec]
    ldrh r1, [r4, #0xee]
    and r4, r5, r0
    and r0, r3, r1, lsl #16
    orr r0, r4, r0
    str r0, [r2]
    b Lda9c4
Lda898:
    ldr r0, =0x00014560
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
    ldr r0, =0x00014580
    mov r1, #0x220
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00014580
    mov r1, #0x40
    add r0, r6, r0
    mov r2, #0x220
    bl func_020239d8
    ldr r0, =data_ov003_020e6fe4
    mov r1, #0x20
    bl func_02025c94
    ldr r0, =data_ov003_020e6fe4
    ldr r1, =0x06010000
    mov r2, #0x40
    bl func_020269d0
    ldr r0, =0x000147a0
    mov r3, #0
    add r12, r6, r0
    mov r1, r3
    mov r7, r3
    mov r0, r3
    ldr r6, =0x0000f002
Lda944:
    mov r2, r0
Lda948:
    cmp r3, #3
    addge lr, r2, r1
    movge lr, lr, lsl #1
    strgeh r7, [r4, lr]
    bge Lda970
    add r8, r2, r1
    mov r8, r8, lsl #1
    ldrh lr, [r12, r8]
    add lr, lr, r6
    strh lr, [r4, r8]
Lda970:
    add r2, r2, #1
    cmp r2, #0x20
    blt Lda948
    add r3, r3, #1
    cmp r3, #0x20
    add r1, r1, #0x20
    blt Lda944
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
    bhs Lda9c4
    mov r0, #0
    mov r1, r0
    bl func_ov003_0205e604
Lda9c4:
    mov r0, #0
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}