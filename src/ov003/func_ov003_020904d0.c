#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov003_020eb720[];
extern u32 func_02006504();
extern u32 func_ov003_02053884();
extern u32 func_ov003_02053aa4();
extern u32 func_ov003_02053b08();
extern u32 func_ov003_02053b30();
asm void func_ov003_020904d0(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r0, =data_02042a68
    ldr r1, =data_ov003_020eb720
    ldrh r2, [r0, #0x32]
    ldr r6, [r1]
    ldr r0, =0x0000b8dc
    ands r1, r2, #2
    add r5, r6, r0
    beq L9065c
    bl func_ov003_02053884
    cmp r0, #0
    beq L90570
    add r0, r6, #0x8600
    mov r2, #0
    strh r2, [r0, #0xd4]
    ldrh r0, [r5]
    add r1, r5, r0, lsl #1
    ldrh r0, [r1, #0x24]
    add r0, r5, r0, lsl #1
    ldrh r0, [r0, #0x34]
    cmp r0, #1
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    strh r2, [r1, #0x44]
    ldrh r1, [r5]
    mov r4, #0x14
    mov r0, #1
    add r1, r5, r1, lsl #1
    ldrh r3, [r1, #0x24]
    mov r1, #2
    add r3, r5, r3, lsl #1
    strh r2, [r3, #0x34]
    ldrh r3, [r5]
    add r3, r6, r3, lsl #1
    add r3, r3, #0xb600
    strh r2, [r3, #0x5c]
    strh r4, [r5, #2]
    bl func_02006504
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L90570:
    bl func_ov003_02053aa4
    cmp r0, #2
    beq L90588
    bl func_ov003_02053aa4
    cmp r0, #3
    bne L905c0
L90588:
    ldrh r0, [r5]
    cmp r0, #0
    movne r0, #0
    strneh r0, [r5]
    bne L905f4
    mov r0, #1
    mov r1, #2
    bl func_02006504
    add r0, r6, #0x8600
    mov r1, #2
    strh r1, [r0, #0xce]
    mov r1, #0x28
    strh r1, [r0, #0xc2]
    b L905f4
L905c0:
    ldrh r0, [r5]
    cmp r0, #0
    subne r0, r0, #1
    strneh r0, [r5]
    bne L905f4
    mov r0, #1
    mov r1, #2
    bl func_02006504
    add r0, r6, #0x8600
    mov r1, #2
    strh r1, [r0, #0xce]
    mov r1, #0x28
    strh r1, [r0, #0xc2]
L905f4:
    add r0, r6, #0x200
    ldrh r0, [r0, #0x6c]
    strh r0, [r5]
    ldrh r0, [r5]
    add r1, r5, r0, lsl #1
    ldrh r0, [r1, #0x24]
    add r0, r5, r0, lsl #1
    ldrh r0, [r0, #0x34]
    cmp r0, #1
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    mov r2, #0
    strh r2, [r1, #0x44]
    ldrh r0, [r5]
    mov r1, #0x14
    add r0, r5, r0, lsl #1
    ldrh r0, [r0, #0x24]
    add r0, r5, r0, lsl #1
    strh r2, [r0, #0x34]
    ldrh r0, [r5]
    add r0, r6, r0, lsl #1
    add r0, r0, #0xb600
    strh r2, [r0, #0x5c]
    strh r1, [r5, #2]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L9065c:
    ands r0, r2, #1
    beq L90844
    bl func_ov003_02053884
    cmp r0, #0
    beq L90698
    add r0, r6, #0x200
    ldrh r0, [r0, #0x6c]
    cmp r0, #0
    bne L90834
    add r0, r6, #0x8600
    mov r1, #1
    strh r1, [r0, #0xd6]
    mov r0, #0x14
    strh r0, [r5, #2]
    b L90834
L90698:
    ldrh r0, [r5]
    add r0, r5, r0, lsl #1
    ldrh r0, [r0, #0x24]
    add r0, r5, r0, lsl #1
    ldrh r0, [r0, #0x34]
    cmp r0, #0
    bne L9082c
    bl func_ov003_02053aa4
    cmp r0, #2
    beq L906cc
    bl func_ov003_02053aa4
    cmp r0, #3
    bne L90784
L906cc:
    ldrh r1, [r5]
    mov r0, #1
    mov r2, #0x18
    add r1, r5, r1, lsl #1
    strh r0, [r1, #0x44]
    ldrh r1, [r5]
    add r1, r5, r1, lsl #1
    ldrh r1, [r1, #0x24]
    add r1, r5, r1, lsl #1
    strh r0, [r1, #0x34]
    ldrh r1, [r5]
    add r1, r5, r1, lsl #1
    strh r2, [r1, #0x54]
    strh r2, [r5, #2]
    ldrh r1, [r5]
    cmp r1, #0
    bne L90744
    mov r12, #0
    mov r4, #0x26
L90718:
    add r1, r12, #1
    add r3, r5, r12, lsl #1
    add r2, r6, r12, lsl #1
    mov r1, r1, lsl #0x10
    mov r12, r1, lsr #0x10
    strh r4, [r3, #0x64]
    add r1, r2, #0xb600
    strh r0, [r1, #0x5c]
    cmp r12, #4
    blo L90718
    b L90774
L90744:
    mov r12, #4
    mov r4, #0x26
L9074c:
    add r1, r12, #1
    add r3, r5, r12, lsl #1
    add r2, r6, r12, lsl #1
    mov r1, r1, lsl #0x10
    mov r12, r1, lsr #0x10
    strh r4, [r3, #0x64]
    add r1, r2, #0xb600
    strh r0, [r1, #0x5c]
    cmp r12, #8
    blo L9074c
L90774:
    mov r0, #1
    mov r1, r0
    bl func_02006504
    b L907d8
L90784:
    bl func_ov003_02053aa4
    ldrh r1, [r5]
    mov r0, #1
    mov r4, #0x18
    add r1, r5, r1, lsl #1
    strh r0, [r1, #0x44]
    ldrh r2, [r5]
    mov r1, r0
    mov r3, #0x5a
    add r2, r5, r2, lsl #1
    ldrh r2, [r2, #0x24]
    add r2, r5, r2, lsl #1
    strh r0, [r2, #0x34]
    ldrh r2, [r5]
    add r2, r5, r2, lsl #1
    strh r4, [r2, #0x54]
    strh r4, [r5, #2]
    ldrh r2, [r5]
    add r2, r5, r2, lsl #1
    strh r3, [r2, #0x64]
    bl func_02006504
L907d8:
    bl func_ov003_02053b30
    mov r4, r0
    mov r0, #0
    bl func_ov003_02053b08
    ldrh r0, [r0, #0x16]
    ands r0, r0, #0xf
    bne L90814
    add r0, r6, #0x200
    ldrh r2, [r0, #0x6c]
    add r0, r6, #0x8600
    mov r1, #7
    add r2, r2, #1
    and r2, r2, #0xff
    strh r2, [r4, #0x14]
    strh r1, [r0, #0xfe]
L90814:
    add r0, r6, #0x8600
    mov r1, #1
    strh r1, [r0, #0xd4]
    mov r0, #0x14
    strh r0, [r5, #2]
    b L90834
L9082c:
    mov r0, #0x14
    strh r0, [r5, #2]
L90834:
    mov r0, #0xf
    strh r0, [r5, #0x7c]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L90844:
    ands r0, r2, #0x80
    beq L9091c
    bl func_ov003_02053884
    cmp r0, #0
    bne L9090c
    bl func_ov003_02053aa4
    cmp r0, #2
    beq L90870
    bl func_ov003_02053aa4
    cmp r0, #3
    bne L908a8
L90870:
    add r0, r6, #0x200
    ldrh r0, [r0, #0x6c]
    cmp r0, #0
    bne L90898
    ldrh r0, [r5]
    add r1, r5, r0, lsl #1
    ldrh r0, [r1, #0x24]
    cmp r0, #3
    movlo r0, #3
    strloh r0, [r1, #0x24]
L90898:
    mov r0, #1
    mov r1, #0
    bl func_02006504
    b L9090c
L908a8:
    bl func_ov003_02053aa4
    cmp r0, #1
    bne L908e8
    ldrh r1, [r5]
    add r0, r5, r1, lsl #1
    ldrh r0, [r0, #0x24]
    mov r2, r1, lsl #1
    cmp r0, #3
    addlo r1, r5, #0x24
    ldrloh r0, [r1, r2]
    addlo r0, r0, #1
    strloh r0, [r1, r2]
    mov r0, #1
    mov r1, #0
    bl func_02006504
    b L9090c
L908e8:
    ldrh r0, [r5]
    add r1, r5, r0, lsl #1
    ldrh r0, [r1, #0x24]
    cmp r0, #3
    movlo r0, #3
    strloh r0, [r1, #0x24]
    mov r0, #1
    mov r1, #0
    bl func_02006504
L9090c:
    mov r0, #8
    strh r0, [r5, #2]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L9091c:
    ands r0, r2, #0x40
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    bl func_ov003_02053884
    cmp r0, #0
    bne L909f4
    bl func_ov003_02053aa4
    cmp r0, #2
    beq L9094c
    bl func_ov003_02053aa4
    cmp r0, #3
    bne L90974
L9094c:
    ldrh r0, [r5]
    add r1, r5, r0, lsl #1
    ldrh r0, [r1, #0x24]
    cmp r0, #0
    movne r0, #0
    strneh r0, [r1, #0x24]
    mov r0, #1
    mov r1, #0
    bl func_02006504
    b L909f4
L90974:
    bl func_ov003_02053aa4
    cmp r0, #1
    bne L909b4
    ldrh r1, [r5]
    add r0, r5, r1, lsl #1
    ldrh r0, [r0, #0x24]
    mov r2, r1, lsl #1
    cmp r0, #0
    addne r1, r5, #0x24
    ldrneh r0, [r1, r2]
    subne r0, r0, #1
    strneh r0, [r1, r2]
    mov r0, #1
    mov r1, #0
    bl func_02006504
    b L909f4
L909b4:
    ldrh r2, [r5]
    add r1, r5, r2, lsl #1
    ldrh r0, [r1, #0x24]
    mov r2, r2, lsl #1
    cmp r0, #0
    beq L909e8
    cmp r0, #3
    moveq r0, #0
    streqh r0, [r1, #0x24]
    addne r1, r5, #0x24
    ldrneh r0, [r1, r2]
    subne r0, r0, #1
    strneh r0, [r1, r2]
L909e8:
    mov r0, #1
    mov r1, #0
    bl func_02006504
L909f4:
    mov r0, #8
    strh r0, [r5, #2]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}