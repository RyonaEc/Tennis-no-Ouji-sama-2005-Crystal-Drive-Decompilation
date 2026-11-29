#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_0203447c();
asm void func_ov002_02077974(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r4, =data_ov002_02102070
    mvn r8, #0
    ldr sb, [r4]
    ldr r4, =0x00001e6c
    str r0, [sp]
    cmp r1, #0x40
    str r3, [sp, #4]
    mov r10, r2
    mov r7, r8
    mov r5, r8
    mov r6, r8
    add sb, sb, r4
    addgt sp, sp, #0xc
    movgt r0, #0
    ldmgtia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxgt lr
    mov r2, #0
    mov r1, #0x50
L779c4:
    mla r0, r2, r1, sb
    add r0, r0, #0x200
    ldrh r0, [r0, #0x64]
    ands r0, r0, #1
    moveq r0, r2, lsl #0x10
    moveq r8, r0, asr #0x10
    beq L779f4
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #0xa
    blo L779c4
L779f4:
    mvn r0, #0
    cmp r8, r0
    addeq sp, sp, #0xc
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0x50
    mul r4, r8, r2
    add r0, sb, #0x264
    add r11, r0, r4
    mov r0, r11
    mov r1, #0
    bl func_0203447c
    cmp r10, #1
    bne L77a8c
    mov r1, #0
L77a34:
    add r0, sb, r1
    ldrb r0, [r0, #0x584]
    ands r0, r0, #1
    moveq r0, r1, lsl #0x10
    moveq r7, r0, asr #0x10
    beq L77a60
    add r0, r1, #1
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    cmp r1, #7
    blo L77a34
L77a60:
    mvn r0, #0
    cmp r7, r0
    addeq sp, sp, #0xc
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r0, sb, r7
    mov r1, #1
    strb r1, [r0, #0x584]
    add r0, sb, r4
    strb r7, [r0, #0x267]
L77a8c:
    ldr r0, [sp, #4]
    cmp r0, #1
    bne L77b60
    ldr r2, [sp, #0x30]
    mov r0, #0
L77aa0:
    add r3, sb, r0, lsl #3
    ldr r1, [r3, #0x58c]
    cmp r1, #0
    beq L77ac8
    ldr r1, [r3, #0x590]
    cmp r1, r2
    bne L77ad0
    mov r0, r0, lsl #0x10
    mov r5, r0, asr #0x10
    b L77ae4
L77ac8:
    mov r1, r0, lsl #0x10
    mov r6, r1, asr #0x10
L77ad0:
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #4
    blo L77aa0
L77ae4:
    mvn r0, #0
    cmp r5, r0
    bne L77b04
    cmp r6, r0
    ldrneh r0, [r11]
    orrne r0, r0, #4
    strneh r0, [r11]
    b L77b08
L77b04:
    mov r6, r5
L77b08:
    mvn r0, #0
    cmp r6, r0
    bne L77b34
    cmp r10, #1
    addeq r0, sb, r7
    moveq r1, #0
    streqb r1, [r0, #0x584]
    add sp, sp, #0xc
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L77b34:
    ldr r0, =0x0000058c
    mov r2, #1
    add r3, sb, r0
    ldr r0, [r3, r6, lsl #3]
    ldr r1, [sp, #0x30]
    orr r0, r0, r2, lsl r8
    str r0, [r3, r6, lsl #3]
    add r0, sb, r6, lsl #3
    str r1, [r0, #0x590]
    add r0, sb, r4
    strb r6, [r0, #0x268]
L77b60:
    add r3, sb, r4
    add r2, sb, #0x264
    strb r8, [r3, #0x266]
    ldrh r1, [r2, r4]
    add r0, r2, r4
    orr r1, r1, #1
    strh r1, [r2, r4]
    ldr r1, [sp]
    str r1, [r3, #0x270]
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}