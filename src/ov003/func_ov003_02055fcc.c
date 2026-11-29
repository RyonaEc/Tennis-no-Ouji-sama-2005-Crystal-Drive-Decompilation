#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02006c40();
extern u32 func_02008c60();
extern u32 func_ov003_020557d4();
asm void func_ov003_02055fcc(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r1, =data_ov003_020eb720
    ldr r0, =0x0000b8dc
    ldr r5, [r1]
    add r4, r5, r0
    bl func_02008c60
    cmp r0, #0
    bne L562c0
    add r0, r5, #0x300
    ldrh r1, [r0, #0x50]
    cmp r1, #0
    bne L560dc
    ldrh r0, [r0, #0x52]
    cmp r0, #0
    bne L56030
    add r0, r4, #0x100
    mov r1, #0
    strh r1, [r0, #0x9c]
    mov r1, #5
    strh r1, [r0, #0x9e]
    add r0, r4, #0x200
    mov r1, #2
    strh r1, [r0, #0x4e]
    b L56498
L56030:
    cmp r0, #1
    bne L56064
    add r0, r4, #0x100
    mov r1, #0
    strh r1, [r0, #0x9c]
    mov r1, #1
    strh r1, [r0, #0x9e]
    mov r1, #5
    strh r1, [r0, #0xa0]
    add r0, r4, #0x200
    mov r1, #3
    strh r1, [r0, #0x4e]
    b L56498
L56064:
    cmp r0, #2
    bne L560a0
    add r0, r4, #0x100
    mov r1, #0
    strh r1, [r0, #0x9c]
    mov r1, #1
    strh r1, [r0, #0x9e]
    mov r1, #2
    strh r1, [r0, #0xa0]
    mov r1, #7
    strh r1, [r0, #0xa2]
    add r0, r4, #0x200
    mov r1, #4
    strh r1, [r0, #0x4e]
    b L56498
L560a0:
    cmp r0, #3
    bne L56498
    add r0, r4, #0x100
    mov r1, #0
    strh r1, [r0, #0x9c]
    mov r1, #1
    strh r1, [r0, #0x9e]
    mov r1, #2
    strh r1, [r0, #0xa0]
    mov r1, #7
    strh r1, [r0, #0xa2]
    add r0, r4, #0x200
    mov r1, #4
    strh r1, [r0, #0x4e]
    b L56498
L560dc:
    ldrh r0, [r0, #0x52]
    cmp r0, #0
    bne L56138
    add r0, r4, #0x100
    mov r1, #0
    strh r1, [r0, #0x9c]
    mov r1, #1
    strh r1, [r0, #0x9e]
    add r1, r5, #0x200
    ldrh r1, [r1, #0x9c]
    cmp r1, #1
    moveq r1, #4
    streqh r1, [r0, #0xa0]
    moveq r1, #5
    streqh r1, [r0, #0xa2]
    movne r1, #5
    strneh r1, [r0, #0xa0]
    movne r1, #4
    strneh r1, [r0, #0xa2]
    add r0, r4, #0x200
    mov r1, #4
    strh r1, [r0, #0x4e]
    b L56498
L56138:
    cmp r0, #1
    bne L561c0
    add r0, r4, #0x100
    mov r1, #0
    strh r1, [r0, #0x9c]
    mov r1, #1
    strh r1, [r0, #0x9e]
    mov r1, #2
    strh r1, [r0, #0xa0]
    mov r1, #3
    strh r1, [r0, #0xa2]
    add r1, r5, #0x200
    ldrh r3, [r1, #0x6c]
    ldrh r2, [r1, #0x9c]
    add r3, r3, #1
    cmp r2, r3
    beq L56188
    ldrh r1, [r1, #0x9e]
    cmp r1, r3
    bne L561a0
L56188:
    add r0, r4, #0x100
    mov r1, #4
    strh r1, [r0, #0xa4]
    mov r1, #5
    strh r1, [r0, #0xa6]
    b L561b0
L561a0:
    mov r1, #5
    strh r1, [r0, #0xa4]
    mov r1, #4
    strh r1, [r0, #0xa6]
L561b0:
    add r0, r4, #0x200
    mov r1, #6
    strh r1, [r0, #0x4e]
    b L56498
L561c0:
    cmp r0, #2
    bne L56240
    add r0, r4, #0x100
    mov r1, #0
    strh r1, [r0, #0x9c]
    mov r1, #1
    strh r1, [r0, #0x9e]
    mov r1, #2
    strh r1, [r0, #0xa0]
    mov r1, #3
    strh r1, [r0, #0xa2]
    mov r1, #4
    strh r1, [r0, #0xa4]
    mov r1, #5
    strh r1, [r0, #0xa6]
    add r1, r5, #0x200
    ldrh r2, [r1, #0x6c]
    ldrh r3, [r1, #0x9c]
    add r1, r2, #1
    cmp r3, r1
    moveq r1, #6
    streqh r1, [r0, #0xa8]
    moveq r1, #7
    streqh r1, [r0, #0xaa]
    movne r1, #7
    strneh r1, [r0, #0xa8]
    movne r1, #6
    strneh r1, [r0, #0xaa]
    add r0, r4, #0x200
    mov r1, #8
    strh r1, [r0, #0x4e]
    b L56498
L56240:
    cmp r0, #3
    bne L56498
    add r0, r4, #0x100
    mov r1, #0
    strh r1, [r0, #0x9c]
    mov r1, #1
    strh r1, [r0, #0x9e]
    mov r1, #2
    strh r1, [r0, #0xa0]
    mov r1, #3
    strh r1, [r0, #0xa2]
    mov r1, #4
    strh r1, [r0, #0xa4]
    mov r1, #5
    strh r1, [r0, #0xa6]
    add r1, r5, #0x200
    ldrh r2, [r1, #0x6c]
    ldrh r3, [r1, #0x9c]
    add r1, r2, #1
    cmp r3, r1
    moveq r1, #6
    streqh r1, [r0, #0xa8]
    moveq r1, #7
    streqh r1, [r0, #0xaa]
    movne r1, #7
    strneh r1, [r0, #0xa8]
    movne r1, #6
    strneh r1, [r0, #0xaa]
    add r0, r4, #0x200
    mov r1, #8
    strh r1, [r0, #0x4e]
    b L56498
L562c0:
    bl func_02008c60
    cmp r0, #1
    bne L56448
    add r0, r5, #0x300
    ldrh r1, [r0, #0x52]
    cmp r1, #0
    bne L56374
    add r0, r5, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #1
    bne L56330
    bl func_02006c40
    cmp r0, #0
    addne r0, r4, #0x100
    movne r1, #1
    strneh r1, [r0, #0x9c]
    movne r1, #5
    strneh r1, [r0, #0x9e]
    bne L56320
    add r0, r4, #0x100
    mov r1, #0
    strh r1, [r0, #0x9c]
    mov r1, #4
    strh r1, [r0, #0x9e]
L56320:
    add r0, r4, #0x200
    mov r1, #2
    strh r1, [r0, #0x4e]
    b L56498
L56330:
    bl func_02006c40
    cmp r0, #0
    addne r0, r4, #0x100
    movne r1, #1
    strneh r1, [r0, #0x9c]
    movne r1, #4
    strneh r1, [r0, #0x9e]
    bne L56364
    add r0, r4, #0x100
    mov r1, #0
    strh r1, [r0, #0x9c]
    mov r1, #5
    strh r1, [r0, #0x9e]
L56364:
    add r0, r4, #0x200
    mov r1, #2
    strh r1, [r0, #0x4e]
    b L56498
L56374:
    cmp r1, #1
    bne L56384
    bl func_ov003_020557d4
    b L56498
L56384:
    ldr r0, =0x0000fffe
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L56498
    bl func_02006c40
    mov r1, #3
    mul r1, r0, r1
    add r0, r4, #0x100
    strh r1, [r0, #0x9c]
    bl func_02006c40
    mov r1, #3
    mul r1, r0, r1
    add r1, r1, #1
    add r0, r4, #0x100
    strh r1, [r0, #0x9e]
    bl func_02006c40
    mov r1, #3
    mul r1, r0, r1
    add r1, r1, #2
    add r0, r4, #0x100
    strh r1, [r0, #0xa0]
    bl func_02006c40
    cmp r0, #0
    bne L56414
    add r0, r5, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #1
    addeq r0, r4, #0x100
    moveq r1, #6
    streqh r1, [r0, #0xa2]
    addne r0, r4, #0x100
    movne r1, #7
    strneh r1, [r0, #0xa2]
    b L56438
L56414:
    add r0, r5, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #2
    addeq r0, r4, #0x100
    moveq r1, #6
    streqh r1, [r0, #0xa2]
    addne r0, r4, #0x100
    movne r1, #7
    strneh r1, [r0, #0xa2]
L56438:
    add r0, r4, #0x200
    mov r1, #4
    strh r1, [r0, #0x4e]
    b L56498
L56448:
    bl func_02006c40
    cmp r0, #0
    bne L56478
    add r0, r4, #0x100
    mov r1, #0
    strh r1, [r0, #0x9c]
    mov r1, #5
    strh r1, [r0, #0x9e]
    add r0, r4, #0x200
    mov r1, #2
    strh r1, [r0, #0x4e]
    b L56498
L56478:
    add r0, r4, #0x100
    mov r1, #1
    strh r1, [r0, #0x9c]
    mov r1, #4
    strh r1, [r0, #0x9e]
    add r0, r4, #0x200
    mov r1, #2
    strh r1, [r0, #0x4e]
L56498:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}