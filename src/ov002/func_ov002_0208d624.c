#include "types.h"

extern u8 data_ov002_020fd6ec[];
extern u8 data_ov002_020fe4f8[];
extern u8 data_ov002_020fe520[];
extern u8 data_ov002_020fe660[];
extern u8 data_ov002_020fe69c[];
extern u8 data_ov002_021009f0[];
extern u8 data_ov002_02102070[];
extern u32 func_02029768();
extern u32 func_ov002_0208efac();
asm void func_ov002_0208d624(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x6c
    str r3, [sp, #4]
    ldr r3, =data_ov002_020fe69c
    ldr r4, =data_ov002_02102070
    str r3, [sp, #8]
    ldr r3, =data_ov002_020fe4f8
    str r0, [sp]
    str r3, [sp, #0x10]
    ldr r3, [r4]
    ldr r4, [sp, #4]
    add r8, sp, #0x1c
    ldr r10, =data_ov002_020fe520
    ldr r0, =0x00004f4c
    cmp r4, #4
    mov r11, r1
    mov r5, r2
    add r4, r3, r0
    ldmia r10!, {r0, r1, r2, r3}
    mov sb, r8
    add r7, sp, #0x30
    add r6, sp, #0x44
    add r12, sp, #0x58
    stmia r8!, {r0, r1, r2, r3}
    ldr r10, [r10]
    str r7, [sp, #0xc]
    str r10, [r8]
    ldr r8, [sp, #8]
    ldr lr, =data_ov002_020fe660
    ldmia r8!, {r0, r1, r2, r3}
    str r8, [sp, #8]
    stmia r7!, {r0, r1, r2, r3}
    ldr r8, [r8]
    str r6, [sp, #0x14]
    str r8, [r7]
    ldr r7, [sp, #0x10]
    str r12, [sp, #0x18]
    ldmia r7!, {r0, r1, r2, r3}
    str r7, [sp, #0x10]
    stmia r6!, {r0, r1, r2, r3}
    ldmia lr!, {r0, r1, r2, r3}
    stmia r12!, {r0, r1, r2, r3}
    ldr r0, [lr]
    ldr r7, [r7]
    str r0, [r12]
    addhi sp, sp, #0x6c
    str r7, [r6]
    ldmhiia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxhi lr
    ldr r0, [sp, #4]
    add pc, pc, r0, lsl #2
    mov r0, r0
    b L8d708
    b L8d718
    b L8d71c
    b L8d724
    b L8d72c
L8d708:
    ldr r2, =data_ov002_020fd6ec
    ldr r0, [sp]
    mov r1, #0x14
    mla sb, r0, r1, r2
L8d718:
    b L8d740
L8d71c:
    ldr sb, [sp, #0xc]
    b L8d740
L8d724:
    ldr sb, [sp, #0x14]
    b L8d740
L8d72c:
    ldr sb, [sp, #0x18]
    b L8d740
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L8d740:
    cmp r11, #4
    addls pc, pc, r11, lsl #2
    b L8d788
    b L8d760
    b L8d768
    b L8d770
    b L8d778
    b L8d780
L8d760:
    ldr r8, [sb]
    b L8d794
L8d768:
    ldr r8, [sb, #4]
    b L8d794
L8d770:
    ldr r8, [sb, #8]
    b L8d794
L8d778:
    ldr r8, [sb, #0xc]
    b L8d794
L8d780:
    ldr r8, [sb, #0x10]
    b L8d794
L8d788:
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L8d794:
    ldr r0, =data_ov002_021009f0
    bl func_02029768
    mov r1, #0x3c
    ldr r0, =0x00016e5c
    mul r6, r5, r1
    add r7, r4, r0
    add sb, r7, r5, lsl #16
    add r4, r4, #0xe4
    mov r0, r8
    mov r1, sb
    add r8, sb, #4
    mov r2, #0x10000
    add r10, r4, r6
    bl func_ov002_0208efac
    ldr r0, [r8, #4]
    add r0, sb, r0
    str r0, [r4, r6]
    ldr r0, [r8]
    str r0, [r10, #0x1c]
    ldr r0, [r8, #0xc]
    add r0, sb, r0
    str r0, [r10, #4]
    ldr r0, [r8, #8]
    str r0, [r10, #0x20]
    ldr r0, [r8, #0x14]
    add r0, sb, r0
    str r0, [r10, #8]
    ldr r0, [r8, #0x10]
    str r0, [r10, #0x24]
    ldr r0, [r7, r5, lsl #16]
    cmp r0, #4
    addlo sp, sp, #0x6c
    ldmloia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxlo lr
    ldr r0, [r8, #0x1c]
    add r0, sb, r0
    str r0, [r10, #0xc]
    ldr r0, [r8, #0x18]
    str r0, [r10, #0x28]
    ldr r0, [sb]
    cmp r0, #5
    addlo sp, sp, #0x6c
    ldmloia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxlo lr
    ldr r0, [r8, #0x24]
    add r0, sb, r0
    str r0, [r10, #0x10]
    ldr r0, [r8, #0x20]
    str r0, [r10, #0x2c]
    ldr r0, [r8, #0x2c]
    add r0, sb, r0
    str r0, [r10, #0x14]
    ldr r0, [r8, #0x28]
    str r0, [r10, #0x30]
    ldr r0, [sb]
    cmp r0, #7
    addlo sp, sp, #0x6c
    ldmloia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxlo lr
    ldr r0, [r8, #0x34]
    add r0, sb, r0
    str r0, [r10, #0x18]
    ldr r0, [r8, #0x30]
    str r0, [r10, #0x34]
    ldr r0, [r10, #0x34]
    mov r0, r0, lsr #5
    str r0, [r10, #0x38]
    add sp, sp, #0x6c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}