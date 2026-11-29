#include "types.h"

extern u8 data_0204294c[];
extern u8 data_02042954[];
extern u8 data_0204295c[];
extern u8 data_02042960[];
extern u8 data_02042964[];
extern u8 data_0204296c[];
extern u8 data_02042974[];
extern u8 data_02042978[];
extern u8 data_0204297c[];
extern u32 func_02035cc0();
extern u32 func_02036730();
extern u32 func_0203684c();
extern u32 func_02036c18();
extern u32 func_02039544();
asm void func_02035624(void)
{
    stmdb sp!, {r0, r1, r2, r3}
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #0x48
    ldr r4, [sp, #0x80]
    ldr r0, =0x000001fd
    ldrb r5, [sp, #0x79]
    cmp r4, r0
    ldrb r6, [sp, #0x77]
    ldrb r7, [sp, #0x75]
    mov r8, r2
    addgt sp, sp, #0x48
    movgt r0, #0
    ldmgtia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    addgt sp, sp, #0x10
    bxgt lr
    ldr r1, [sp, #0x68]
    mov r10, #0
    mov sb, #0x20
    ldr r2, [sp, #0x6c]
    add r0, sp, #8
    add r3, sp, #0x1c
    strb r10, [sp, #8]
    strh sb, [sp, #0xa]
    bl func_02036c18
    ldr r0, [sp, #0x68]
    ldr r1, [sp, #0x6c]
    bl func_0203684c
    mov r2, r0
    mov r0, r10
    mov r3, r1
    mov r1, r0
    bl func_02039544
    cmp r0, #0
    beq L356d0
    sub r4, r8, #6
    ldr r1, =data_0204297c
    mov r0, r4
    bl func_02036730
    add sp, sp, #0x48
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    add sp, sp, #0x10
    bx lr
L356d0:
    ldrb r0, [sp, #0x21]
    cmp r0, #0x49
    bne L35750
    ldrb r0, [sp, #0x1c]
    cmp r0, #0
    beq L35714
    cmp r5, #0x41
    sub r4, r8, #5
    bne L35704
    ldr r1, =data_0204294c
    mov r0, r4
    bl func_02036730
    b L3573c
L35704:
    ldr r1, =data_02042954
    mov r0, r4
    bl func_02036730
    b L3573c
L35714:
    cmp r5, #0x41
    sub r4, r8, #4
    bne L35730
    ldr r1, =data_0204295c
    mov r0, r4
    bl func_02036730
    b L3573c
L35730:
    ldr r1, =data_02042960
    mov r0, r4
    bl func_02036730
L3573c:
    add sp, sp, #0x48
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    add sp, sp, #0x10
    bx lr
L35750:
    cmp r0, #0x4e
    bne L357cc
    ldrb r0, [sp, #0x1c]
    cmp r0, #0
    beq L35790
    cmp r5, #0x41
    sub r4, r8, #5
    bne L35780
    ldr r1, =data_02042964
    mov r0, r4
    bl func_02036730
    b L357b8
L35780:
    ldr r1, =data_0204296c
    mov r0, r4
    bl func_02036730
    b L357b8
L35790:
    cmp r5, #0x41
    sub r4, r8, #4
    bne L357ac
    ldr r1, =data_02042974
    mov r0, r4
    bl func_02036730
    b L357b8
L357ac:
    ldr r1, =data_02042978
    mov r0, r4
    bl func_02036730
L357b8:
    add sp, sp, #0x48
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    add sp, sp, #0x10
    bx lr
L357cc:
    mov sb, r10
    mov r1, #1
    mov r0, #0x64
    add r3, sp, #0x68
    strb r1, [sp, #0xc]
    strb r1, [sp, #0xd]
    strb sb, [sp, #0xe]
    strb sb, [sp, #0xf]
    strb sb, [sp, #0x10]
    str sb, [sp, #0x14]
    str r1, [sp, #0x18]
    strb r0, [sp, #0x11]
L357fc:
    rsb r1, sb, #7
    ldrb r2, [r3, sb]
    ldrb r0, [r3, r1]
    strb r0, [r3, sb]
    add sb, sb, #1
    strb r2, [r3, r1]
    cmp sb, #4
    blt L357fc
    ldrb r0, [sp, #0x68]
    ldrb r2, [sp, #0x69]
    add r1, sp, #0xc
    mov r3, r0, lsl #0x19
    ldr r0, =0x000007ff
    orr r2, r3, r2, lsl #17
    and r10, r0, r2, lsr #21
    sub sb, sp, #8
    ldmia r1, {r0, r1, r2, r3}
    stmia sb, {r0, r1, r2, r3}
    ldr r12, =0xfffffc01
    mov r1, r8
    add r0, r10, r12
    ldmia sb, {r2, r3}
    bl func_02035cc0
    cmp r5, #0x61
    moveq r1, #0x70
    streqb r1, [r0, #-1]!
    movne r1, #0x50
    strneb r1, [r0, #-1]!
    mov r1, r4, lsl #2
    mov lr, r4
    cmp r4, #1
    add r12, r1, #0xb
    add r8, sp, #0x68
    blt L35914
    mov sb, #0x30
L35888:
    cmp r12, #0x40
    bge L358fc
    ldrb r1, [r8, r12, asr #3]
    and r2, r12, #7
    rsb r3, r2, #7
    sub r10, r12, #4
    mov r2, r1, asr r3
    bic r1, r12, #7
    bic r10, r10, #7
    cmp r1, r10
    mov r10, r12, asr #3
    and r1, r2, #0xff
    subne r2, r10, #1
    ldrneb r2, [r8, r2]
    movne r2, r2, lsl #8
    orrne r1, r1, r2, asr r3
    andne r1, r1, #0xff
    and r1, r1, #0xf
    and r1, r1, #0xff
    cmp r1, #0xa
    addlo r1, r1, #0x30
    andlo r1, r1, #0xff
    blo L35900
    cmp r5, #0x61
    addeq r1, r1, #0x57
    andeq r1, r1, #0xff
    addne r1, r1, #0x37
    andne r1, r1, #0xff
    b L35900
L358fc:
    mov r1, sb
L35900:
    sub lr, lr, #1
    cmp lr, #1
    strb r1, [r0, #-1]!
    sub r12, r12, #4
    bge L35888
L35914:
    cmp r4, #0
    bne L35924
    cmp r6, #0
    beq L3592c
L35924:
    mov r1, #0x2e
    strb r1, [r0, #-1]!
L3592c:
    mov r1, #0x31
    strb r1, [r0, #-1]
    cmp r5, #0x61
    moveq r1, #0x78
    streqb r1, [r0, #-2]!
    movne r1, #0x58
    strneb r1, [r0, #-2]!
    mov r1, #0x30
    strb r1, [r0, #-1]!
    ldrb r1, [sp, #0x1c]
    cmp r1, #0
    movne r1, #0x2d
    strneb r1, [r0, #-1]!
    addne sp, sp, #0x48
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    addne sp, sp, #0x10
    bxne lr
    cmp r7, #1
    moveq r1, #0x2b
    streqb r1, [r0, #-1]!
    addeq sp, sp, #0x48
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    addeq sp, sp, #0x10
    bxeq lr
    cmp r7, #2
    moveq r1, #0x20
    streqb r1, [r0, #-1]!
    add sp, sp, #0x48
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    add sp, sp, #0x10
    bx lr
}