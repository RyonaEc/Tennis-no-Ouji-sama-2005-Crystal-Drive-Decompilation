#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02006c40();
extern u32 func_02008c60();
asm void func_ov003_02089268(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r1, =data_ov003_020eb720
    ldr r0, =0x0000b8dc
    ldr r5, [r1]
    add r1, r5, #0x300
    ldrh r2, [r1, #0x50]
    add r4, r5, r0
    cmp r2, #0
    beq L89820
    ldrh r0, [r1, #0x52]
    cmp r0, #0
    bne L89464
    add r0, r5, #0x200
    ldrh r1, [r0, #0x9c]
    cmp r1, #0
    beq L8997c
    ldrh r0, [r0, #0xa2]
    cmp r0, #0
    beq L8997c
    bl func_02008c60
    cmp r0, #0
    bne L8933c
    add r0, r5, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #0
    beq L892fc
    cmp r0, #1
    addeq r0, r4, #0x100
    moveq r1, #0
    streqh r1, [r0, #0xdc]
    streqh r1, [r0, #0xbc]
    addne r0, r4, #0x100
    movne r1, #0
    strneh r1, [r0, #0xdc]
    movne r1, #1
    strneh r1, [r0, #0xbc]
L892fc:
    add r0, r5, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #0
    beq L893f8
    cmp r0, #1
    addeq r0, r4, #0x100
    moveq r1, #1
    streqh r1, [r0, #0xde]
    streqh r1, [r0, #0xbe]
    beq L893f8
    add r0, r4, #0x100
    mov r1, #1
    strh r1, [r0, #0xde]
    mov r1, #0
    strh r1, [r0, #0xbe]
    b L893f8
L8933c:
    add r0, r5, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #0
    beq L893f8
    cmp r0, #1
    bne L893a8
    bl func_02006c40
    cmp r0, #0
    bne L89384
    add r0, r4, #0x100
    mov r1, #0
    strh r1, [r0, #0xdc]
    strh r1, [r0, #0xbc]
    mov r1, #1
    strh r1, [r0, #0xde]
    mov r1, #4
    strh r1, [r0, #0xbe]
    b L893f8
L89384:
    add r0, r4, #0x100
    mov r1, #0
    strh r1, [r0, #0xdc]
    mov r1, #1
    strh r1, [r0, #0xbc]
    strh r1, [r0, #0xde]
    mov r1, #5
    strh r1, [r0, #0xbe]
    b L893f8
L893a8:
    bl func_02006c40
    cmp r0, #0
    bne L893d8
    add r0, r4, #0x100
    mov r1, #0
    strh r1, [r0, #0xdc]
    mov r1, #1
    strh r1, [r0, #0xbc]
    strh r1, [r0, #0xde]
    mov r1, #5
    strh r1, [r0, #0xbe]
    b L893f8
L893d8:
    add r0, r4, #0x100
    mov r1, #0
    strh r1, [r0, #0xdc]
    strh r1, [r0, #0xbc]
    mov r1, #1
    strh r1, [r0, #0xde]
    mov r1, #4
    strh r1, [r0, #0xbe]
L893f8:
    bl func_02008c60
    cmp r0, #0
    bne L8997c
    add r0, r5, #0x200
    ldrh r1, [r0, #0x9c]
    cmp r1, #0
    beq L8997c
    ldrh r0, [r0, #0x6c]
    add r0, r0, #1
    cmp r1, r0
    bne L89444
    add r0, r4, #0x100
    mov r1, #4
    strh r1, [r0, #0xe0]
    strh r1, [r0, #0xc0]
    mov r1, #5
    strh r1, [r0, #0xe2]
    strh r1, [r0, #0xc2]
    b L8997c
L89444:
    add r0, r4, #0x100
    mov r1, #5
    strh r1, [r0, #0xe0]
    strh r1, [r0, #0xc0]
    mov r1, #4
    strh r1, [r0, #0xe2]
    strh r1, [r0, #0xc2]
    b L8997c
L89464:
    cmp r0, #1
    bne L894e4
    add r12, r4, #0x200
    ldrh r1, [r12, #0x4e]
    mov r0, #0
    cmp r1, #0
    bls L8997c
    add r2, r5, #0x200
L89484:
    add r1, r4, r0, lsl #1
    add r3, r1, #0x100
    ldrh lr, [r3, #0x9c]
    cmp lr, #4
    bhs L894c0
    ldrh r1, [r2, #0x9c]
    cmp r1, #0
    beq L894c8
    add r1, r5, lr, lsl #1
    add r1, r1, #0x200
    ldrh lr, [r1, #0xbc]
    strh lr, [r3, #0xdc]
    ldrh r1, [r1, #0xbc]
    strh r1, [r3, #0xbc]
    b L894c8
L894c0:
    strh lr, [r3, #0xdc]
    strh lr, [r3, #0xbc]
L894c8:
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    ldrh r1, [r12, #0x4e]
    mov r0, r0, lsr #0x10
    cmp r0, r1
    blo L89484
    b L8997c
L894e4:
    add r0, r5, #0x200
    ldrh r1, [r0, #0x9c]
    cmp r1, #0
    beq L8997c
    ldrh r0, [r0, #0xa2]
    cmp r0, #0
    beq L8997c
    bl func_02008c60
    cmp r0, #0
    bne L89694
    add r0, r5, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #0
    beq L8954c
    cmp r0, #1
    addne r0, r4, #0x100
    movne r1, #1
    strneh r1, [r0, #0xdc]
    movne r1, #3
    strneh r1, [r0, #0xbc]
    bne L8954c
    add r0, r4, #0x100
    mov r1, #1
    strh r1, [r0, #0xdc]
    mov r1, #0
    strh r1, [r0, #0xbc]
L8954c:
    add r0, r5, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #0
    beq L8958c
    cmp r0, #1
    addne r0, r4, #0x100
    movne r1, #2
    strneh r1, [r0, #0xde]
    movne r1, #4
    strneh r1, [r0, #0xbe]
    bne L8958c
    add r0, r4, #0x100
    mov r1, #2
    strh r1, [r0, #0xde]
    mov r1, #1
    strh r1, [r0, #0xbe]
L8958c:
    add r0, r5, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #0
    beq L895cc
    cmp r0, #1
    addne r0, r4, #0x100
    movne r1, #3
    strneh r1, [r0, #0xe0]
    movne r1, #5
    strneh r1, [r0, #0xc0]
    bne L895cc
    add r0, r4, #0x100
    mov r1, #3
    strh r1, [r0, #0xe0]
    mov r1, #2
    strh r1, [r0, #0xc0]
L895cc:
    add r0, r5, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #0
    beq L8960c
    cmp r0, #1
    addne r0, r4, #0x100
    movne r1, #5
    strneh r1, [r0, #0xe2]
    movne r1, #0
    strneh r1, [r0, #0xc2]
    bne L8960c
    add r0, r4, #0x100
    mov r1, #5
    strh r1, [r0, #0xe2]
    mov r1, #3
    strh r1, [r0, #0xc2]
L8960c:
    add r0, r5, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #0
    beq L8964c
    cmp r0, #1
    addne r0, r4, #0x100
    movne r1, #6
    strneh r1, [r0, #0xe4]
    movne r1, #1
    strneh r1, [r0, #0xc4]
    bne L8964c
    add r0, r4, #0x100
    mov r1, #6
    strh r1, [r0, #0xe4]
    mov r1, #4
    strh r1, [r0, #0xc4]
L8964c:
    add r0, r5, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #0
    beq L897b8
    cmp r0, #1
    bne L8967c
    add r0, r4, #0x100
    mov r1, #7
    strh r1, [r0, #0xe6]
    mov r1, #5
    strh r1, [r0, #0xc6]
    b L897b8
L8967c:
    add r0, r4, #0x100
    mov r1, #7
    strh r1, [r0, #0xe6]
    mov r1, #2
    strh r1, [r0, #0xc6]
    b L897b8
L89694:
    add r0, r5, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #0
    beq L897b8
    cmp r0, #1
    bne L89738
    bl func_02006c40
    cmp r0, #0
    bne L896f4
    add r0, r4, #0x100
    mov r1, #1
    strh r1, [r0, #0xdc]
    mov r3, #0
    strh r3, [r0, #0xbc]
    mov r2, #2
    strh r2, [r0, #0xde]
    strh r1, [r0, #0xbe]
    mov r1, #3
    strh r1, [r0, #0xe0]
    strh r2, [r0, #0xc0]
    strh r3, [r0, #0xe2]
    mov r1, #6
    strh r1, [r0, #0xc2]
    b L897b8
L896f4:
    add r0, r4, #0x100
    mov r1, #1
    strh r1, [r0, #0xdc]
    mov r2, #3
    strh r2, [r0, #0xbc]
    mov r1, #2
    strh r1, [r0, #0xde]
    mov r1, #4
    strh r1, [r0, #0xbe]
    strh r2, [r0, #0xe0]
    mov r1, #5
    strh r1, [r0, #0xc0]
    mov r1, #0
    strh r1, [r0, #0xe2]
    mov r1, #7
    strh r1, [r0, #0xc2]
    b L897b8
L89738:
    bl func_02006c40
    cmp r0, #0
    bne L89780
    add r0, r4, #0x100
    mov r3, #5
    strh r3, [r0, #0xdc]
    mov r1, #3
    strh r1, [r0, #0xbc]
    mov r1, #6
    strh r1, [r0, #0xde]
    mov r2, #4
    strh r2, [r0, #0xbe]
    mov r1, #7
    strh r1, [r0, #0xe0]
    strh r3, [r0, #0xc0]
    strh r2, [r0, #0xe2]
    strh r1, [r0, #0xc2]
    b L897b8
L89780:
    add r0, r4, #0x100
    mov r1, #1
    strh r1, [r0, #0xdc]
    mov r3, #0
    strh r3, [r0, #0xbc]
    mov r2, #2
    strh r2, [r0, #0xde]
    strh r1, [r0, #0xbe]
    mov r1, #3
    strh r1, [r0, #0xe0]
    strh r2, [r0, #0xc0]
    strh r3, [r0, #0xe2]
    mov r1, #6
    strh r1, [r0, #0xc2]
L897b8:
    add r0, r5, #0x200
    ldrh r1, [r0, #0x6c]
    ldrh r2, [r0, #0x9c]
    add r0, r1, #1
    cmp r2, r0
    bne L897f8
    add r0, r4, #0x100
    mov r1, #0
    strh r1, [r0, #0xe8]
    mov r1, #6
    strh r1, [r0, #0xc8]
    mov r1, #4
    strh r1, [r0, #0xea]
    mov r1, #7
    strh r1, [r0, #0xca]
    b L8997c
L897f8:
    add r0, r4, #0x100
    mov r1, #0
    strh r1, [r0, #0xe8]
    mov r1, #7
    strh r1, [r0, #0xc8]
    mov r1, #4
    strh r1, [r0, #0xea]
    mov r1, #6
    strh r1, [r0, #0xca]
    b L8997c
L89820:
    ldrh r0, [r1, #0x52]
    cmp r0, #0
    bne L89880
    add r0, r5, #0x200
    ldrh r1, [r0, #0x9c]
    cmp r1, #0
    beq L8997c
    ldrh r0, [r0, #0xa2]
    cmp r0, #0
    beq L8997c
    cmp r1, #0
    addne r0, r4, #0x100
    movne r1, #0
    strneh r1, [r0, #0xdc]
    movne r1, #1
    strneh r1, [r0, #0xbc]
    add r0, r5, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #0
    addne r0, r4, #0x100
    movne r1, #5
    strneh r1, [r0, #0xde]
    strneh r1, [r0, #0xbe]
    b L8997c
L89880:
    cmp r0, #1
    bne L898e8
    add r1, r5, #0x200
    ldrh r0, [r1, #0x9c]
    cmp r0, #0
    ldrneh r2, [r1, #0xbc]
    addne r0, r4, #0x100
    strneh r2, [r0, #0xdc]
    ldrneh r1, [r1, #0xbc]
    strneh r1, [r0, #0xbc]
    add r1, r5, #0x200
    ldrh r0, [r1, #0x9c]
    cmp r0, #0
    ldrneh r2, [r1, #0xbe]
    addne r0, r4, #0x100
    strneh r2, [r0, #0xde]
    ldrneh r1, [r1, #0xbe]
    strneh r1, [r0, #0xbe]
    add r0, r5, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #0
    addne r0, r4, #0x100
    movne r1, #5
    strneh r1, [r0, #0xe0]
    strneh r1, [r0, #0xc0]
    b L8997c
L898e8:
    add r0, r5, #0x200
    ldrh r1, [r0, #0x9c]
    cmp r1, #0
    beq L8997c
    ldrh r0, [r0, #0xa2]
    cmp r0, #0
    beq L8997c
    cmp r1, #0
    addne r0, r4, #0x100
    movne r1, #1
    strneh r1, [r0, #0xdc]
    movne r1, #3
    strneh r1, [r0, #0xbc]
    add r0, r5, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #0
    addne r0, r4, #0x100
    movne r1, #2
    strneh r1, [r0, #0xde]
    movne r1, #4
    strneh r1, [r0, #0xbe]
    add r0, r5, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #0
    addne r0, r4, #0x100
    movne r1, #3
    strneh r1, [r0, #0xe0]
    movne r1, #5
    strneh r1, [r0, #0xc0]
    add r0, r5, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #0
    addne r0, r4, #0x100
    movne r1, #0
    strneh r1, [r0, #0xe2]
    movne r1, #7
    strneh r1, [r0, #0xc2]
L8997c:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}