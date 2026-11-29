#include "types.h"

extern u8 data_02041fcc[];
extern u8 data_02041fdc[];
extern u8 data_02041ffc[];
extern u8 data_0204203c[];
extern u8 data_0204205c[];
extern u8 data_0204c260[];
extern u32 func_02032f38();
extern u32 func_02033a5c();
extern u32 func_02033a84();
extern u32 func_02033ab8();
extern u32 func_02033b34();
extern u32 func_02033ca8();
asm void func_0203318c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    cmp r0, #2
    mov sb, r1
    ldrlo r1, =data_0204c260
    movhs r7, #0
    ldrlo r7, [r1, r0, lsl #2]
    mov r8, r2
    cmp r7, #0
    moveq r0, #0
    beq L334ec
    cmp r8, #0
    moveq r0, #1
    beq L334ec
    add r0, sp, #0x10
    bl func_02033a84
    add r4, r7, #4
    mov r5, #0x80
L331d4:
    mov r0, r5
    mov r1, r4
    bl func_02033ca8
    cmp r0, #0
    bne L331d4
    add r4, r7, #8
    ldr r0, [r4]
    mov r10, #0
    orr r3, r0, #2
    adds r2, sb, r8
    adc r1, r10, #0
    mov r0, #1
    cmp r1, r0
    str r3, [r4]
    cmpeq r2, r10
    bls L33218
    subs r8, r10, sb
L33218:
    mov r0, #0
    adds r6, sb, r8
    str r0, [sp]
    mov r5, r0
    adc r11, r10, #0
    mov r4, #1
    b L334b0
L33234:
    add r1, r7, r5, lsl #4
    ldr r0, [r1, #0x10]
    cmp r0, sb
    bls L3326c
    ldr r1, [r1, #0x18]
    mov r2, #0
    adds r3, r0, r1
    adc r1, r2, #0
    cmp r1, r11
    cmpeq r3, r6
    subls r1, r0, sb
    subls r8, r8, r1
    movls sb, r0
    strls r4, [sp]
L3326c:
    cmp r0, sb
    bhi L33294
    add r1, r7, r5, lsl #4
    ldr r1, [r1, #0x18]
    mov r3, #0
    adds r2, r0, r1
    adc r1, r3, #0
    cmp r3, r1
    cmpeq sb, r2
    strlo r4, [sp]
L33294:
    ldr r1, [sp]
    cmp r1, #0
    beq L334ac
    cmp r0, sb
    bls L332bc
    ldr r0, =data_02041fcc
    ldr r1, =0x000001a9
    ldr r2, =data_02041fdc
    mov r3, r4
    bl func_02032f38
L332bc:
    add r0, r7, r5, lsl #4
    ldr r2, [r0, #0x10]
    ldr r0, [r0, #0x18]
    mov r1, #0
    adds r2, r2, r0
    adc r0, r1, #0
    cmp r0, r1
    cmpeq r2, sb
    bhi L332f4
    ldr r0, =data_02041fcc
    ldr r1, =0x000001aa
    ldr r2, =data_02041ffc
    mov r3, r4
    bl func_02032f38
L332f4:
    add r0, r7, r5, lsl #4
    ldr r0, [r0, #0x10]
    cmp sb, r0
    beq L33394
    mov r0, r7
    mov r1, r5
    bl func_02033b34
    add r0, r5, #1
    add r10, r7, r5, lsl #4
    add r1, r7, r0, lsl #4
    mov r5, r0
    add r0, r10, #0x10
    str r0, [sp, #4]
    add r0, r1, #0x14
    str r0, [sp, #0xc]
    add r0, r1, #0x18
    ldr r12, [sp, #4]
    add lr, r1, #0x10
    str r0, [sp, #8]
    ldmia lr, {r0, r1, r2, r3}
    stmia r12, {r0, r1, r2, r3}
    ldr r0, [r10, #0x10]
    sub r0, sb, r0
    str r0, [r10, #0x18]
    ldr r1, [lr]
    ldr r0, [r10, #0x18]
    add r0, r1, r0
    str r0, [lr]
    ldr r0, [sp, #0xc]
    ldr r1, [r0]
    ldr r0, [r10, #0x18]
    add r1, r1, r0
    ldr r0, [sp, #0xc]
    str r1, [r0]
    ldr r0, [sp, #8]
    ldr r1, [r10, #0x18]
    ldr r0, [r0]
    sub r1, r0, r1
    ldr r0, [sp, #8]
    str r1, [r0]
L33394:
    add r0, r7, r5, lsl #4
    ldr r0, [r0, #0x10]
    cmp sb, r0
    beq L333b8
    ldr r0, =data_02041fcc
    ldr r1, =0x000001b7
    ldr r2, =data_0204203c
    mov r3, r4
    bl func_02032f38
L333b8:
    add r3, r7, r5, lsl #4
    ldr r0, [r3, #0x18]
    cmp r0, r8
    bhi L3347c
    mov r0, r7
    mov r1, r5
    bl func_02033ab8
    b L3346c
L333d8:
    add r1, r7, r5, lsl #4
    ldr r0, [r1, #0x18]
    ldr r10, [r1, #0x10]
    mov r3, #0
    adds r2, r10, r0
    adc r1, r3, #0
    cmp r1, r11
    cmpeq r2, r6
    bhi L3340c
    mov r0, r7
    mov r1, r5
    bl func_02033ab8
    b L3346c
L3340c:
    subs r10, r6, r10
    sbc r2, r11, r3
    subs r1, r3, r10
    sbcs r1, r3, r2
    bge L334ac
    cmp r0, r10
    bhi L3343c
    ldr r0, =data_02041fcc
    ldr r1, =0x000001ca
    ldr r2, =data_0204205c
    mov r3, r4
    bl func_02032f38
L3343c:
    add r1, r7, r5, lsl #4
    add r3, r1, #0x10
    ldr r0, [r3]
    add r2, r1, #0x14
    add r0, r0, r10
    str r0, [r3]
    ldr r0, [r2]
    add r0, r0, r10
    str r0, [r2]
    ldr r0, [r1, #0x18]!
    sub r0, r0, r10
    str r0, [r1]
L3346c:
    ldr r0, [r7]
    cmp r5, r0
    blo L333d8
    b L334ac
L3347c:
    add r1, r3, #0x10
    ldr r0, [r1]
    add r2, r3, #0x14
    add r0, r0, r8
    str r0, [r1]
    add r1, r3, #0x18
    ldr r0, [r2]
    add r0, r0, r8
    str r0, [r2]
    ldr r0, [r1]
    sub r0, r0, r8
    str r0, [r1]
L334ac:
    add r5, r5, #1
L334b0:
    ldr r0, [r7]
    cmp r5, r0
    bhs L334c8
    ldr r0, [sp]
    cmp r0, #0
    beq L33234
L334c8:
    add r2, r7, #8
    ldr r1, [r2]
    add r0, sp, #0x10
    bic r1, r1, #2
    str r1, [r2]
    mov r1, #0
    str r1, [r7, #4]
    bl func_02033a5c
    mov r0, #1
L334ec:
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}