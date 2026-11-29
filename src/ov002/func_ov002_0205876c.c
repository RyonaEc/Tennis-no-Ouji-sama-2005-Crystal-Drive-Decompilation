#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d350();
extern u32 func_ov002_020638f4();
extern u32 func_ov002_0206394c();
asm void func_ov002_0205876c(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    ldr r1, =data_ov002_02102070
    mov r7, r0
    ldr r4, [r1]
    ldr r2, =0x00001744
    add r3, r4, #0x2e4
    mov r1, #0x158
    mla r6, r7, r1, r3
    ldr r3, [r6, #0x4c]
    add r2, r4, r2
    mov r1, #0x38
    mla r5, r7, r1, r2
    ands r1, r3, #4
    mov r4, #0
    beq L587e0
    ldr r1, [r5, #0x24]
    ands r1, r1, #0x400000
    beq L58884
    mov r4, #1
    bl func_ov002_0206394c
    strb r0, [r6, #0x13b]
    mov r0, r7
    bl func_ov002_020638f4
    add r1, r5, #0x24
    ldr r0, [r1]
    bic r0, r0, #0x400000
    str r0, [r1]
    b L58884
L587e0:
    ldrb r0, [r6, #2]
    ldrb r1, [r6, #0x13a]
    cmp r0, #2
    movlo r0, #0x40
    movhs r0, #0x80
    cmp r1, #0
    bne L58810
    ldrh r1, [r6, #0x52]
    ands r0, r1, r0
    movne r0, #1
    strneb r0, [r6, #0x13a]
    b L58884
L58810:
    ldrh r1, [r6, #0x52]
    ands r1, r1, r0
    beq L58844
    ldrh r2, [r6, #0x50]
    mov r4, #1
    ands r1, r2, #0x200
    mvnne r1, #0
    strneb r1, [r6, #0x13b]
    bne L58844
    ands r1, r2, #0x100
    strneb r4, [r6, #0x13b]
    moveq r1, #0
    streqb r1, [r6, #0x13b]
L58844:
    ldrb r1, [r6, #0x13a]
    cmp r1, #0x10
    movhs r1, #0
    strhsb r1, [r6, #0x13a]
    bhs L5886c
    ldr r1, =0x0000013a
    add r2, r6, r1
    ldrb r1, [r2]
    add r1, r1, #1
    strb r1, [r2]
L5886c:
    ldrh r1, [r6, #0x50]
    mvn r0, r0
    and r0, r0, #0xf0
    ands r0, r1, r0
    movne r0, #0
    strneb r0, [r6, #0x13a]
L58884:
    cmp r4, #1
    addne sp, sp, #4
    movne r0, #0
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    mov r0, #0
    strb r0, [r6, #0x13a]
    mov r0, #0x80000
    str r0, [r6, #0x13c]
    mov r0, #0x20000
    str r0, [r6, #0x140]
    ldrb r0, [r6, #2]
    ldrb r1, [r6, #1]
    mov r2, #0x4d
    bl func_ov002_0204d350
    mov r0, #1
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}