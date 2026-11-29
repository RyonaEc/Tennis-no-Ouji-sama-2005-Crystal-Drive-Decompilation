#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_020799d4();
extern u32 func_ov002_02089a6c();
asm void func_ov002_02079b5c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    ldr r3, =data_ov002_02102070
    ldr r2, =0x00001e6c
    ldr r6, [r3]
    ldr r3, =0x00004bc4
    ldr r7, [r6, #0x38]
    mov r8, r0
    add r5, r6, r2
    add r4, r6, r3
    ands r0, r7, #3
    bne L79bac
    ldrb r0, [r6, #0x100]
    cmp r0, #0
    bne L79bac
    ldr r0, [r6, #0x28]
    cmp r0, #0
    bne L79bac
    ldrb r0, [r6, #0x6e]
    cmp r0, #0
    beq L79bb8
L79bac:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L79bb8:
    cmp r1, #0
    moveq r7, #1
    movne r7, #0
    add r1, r6, r7
    ldrb r0, [r1, #0x3d]
    cmp r0, #0xe
    bne L79bf0
    mov r0, #0x40
    strb r0, [r6, #0x6e]
    ldrb r1, [r1, #0x3f]
    mov r0, #0
    strb r1, [r6, #0x6f]
    strb r0, [r6, #0x70]
    b L79c2c
L79bf0:
    mov r0, r7
    bl func_ov002_02089a6c
    cmp r0, #1
    bne L79c20
    mov r0, #0x40
    strb r0, [r6, #0x6e]
    add r0, r4, r7
    ldrb r1, [r0, #0x351]
    mov r0, #1
    strb r1, [r6, #0x6f]
    strb r0, [r6, #0x70]
    b L79c2c
L79c20:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L79c2c:
    strb r8, [r6, #0x3c]
    add r1, r6, #0x38
    ldr r0, [r1]
    add r2, r6, #0x28
    orr r0, r0, #2
    str r0, [r1]
    ldr r1, [r2]
    mov r0, r8
    orr r1, r1, #2
    str r1, [r2]
    ldr r1, [r5]
    orr r1, r1, #8
    str r1, [r5]
    bl func_ov002_020799d4
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}