#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_0200ef7c();
extern u32 func_ov003_02053c44();
asm void func_ov003_020813c4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    ldr r1, =data_ov003_020eb720
    ldr r0, =0x0000b8dc
    ldr r6, [r1]
    mov r4, #0
    add r1, r6, #0x300
    ldrh r2, [r1, #0x50]
    add r5, r6, r0
    cmp r2, #0
    beq L81780
    ldrh r0, [r1, #0x52]
    cmp r0, #0
    bne L814d0
    add r0, r5, #0x200
    ldrh r1, [r0, #0x1e]
    add r0, r6, #0x200
    ldrh r0, [r0, #0x54]
    cmp r1, #0
    cmp r1, #1
    moveq r4, #1
    cmp r1, #4
    moveq r4, #4
    cmp r1, #5
    moveq r4, #5
    cmp r0, #0
    beq L8145c
    add r0, r5, r1, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    add r0, r5, r0, lsl #1
    ldrh r7, [r0, #0xa0]
    mov r0, r7
    bl func_0200ef7c
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    cmp r1, #0x45
    movhs r1, r7
    b L81470
L8145c:
    add r0, r5, r1, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    add r0, r5, r0, lsl #1
    ldrh r1, [r0, #0xa0]
L81470:
    add r0, r5, #0x200
    ldrh r0, [r0, #0x1e]
    cmp r0, #4
    bhs L8148c
    mov r0, #0
    bl func_ov003_02053c44
    b L81494
L8148c:
    mov r0, #1
    bl func_ov003_02053c44
L81494:
    add r1, r6, r4, lsl #1
    add r1, r1, #0x200
    strh r0, [r1, #0x74]
    add r1, r5, #0x200
    ldrh r1, [r1, #0x50]
    cmp r1, #4
    addlo r1, r6, r1, lsl #1
    addlo r1, r1, #0x100
    strloh r0, [r1, #0x14]
    add r1, r5, #0x200
    ldrh r1, [r1, #0x50]
    add r1, r5, r1, lsl #1
    strh r0, [r1, #0xc8]
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L814d0:
    cmp r0, #1
    bne L81628
    add r1, r6, #0x200
    ldrh r0, [r1, #0x60]
    cmp r0, #0
    bne L81530
    add r0, r5, #0x200
    ldrh r2, [r0, #0x1e]
    cmp r2, #0
    ldreqh r4, [r1, #0xbc]
    cmp r2, #1
    addeq r0, r6, #0x200
    ldreqh r4, [r0, #0xbe]
    cmp r2, #2
    addeq r0, r6, #0x200
    ldreqh r4, [r0, #0xc0]
    cmp r2, #3
    addeq r0, r6, #0x200
    ldreqh r4, [r0, #0xc2]
    cmp r2, #4
    moveq r4, #4
    cmp r2, #5
    moveq r4, #5
    b L81574
L81530:
    add r0, r5, #0x200
    ldrh r2, [r0, #0x1e]
    cmp r2, #0
    ldreqh r4, [r1, #0xbc]
    cmp r2, #1
    addeq r0, r6, #0x200
    ldreqh r4, [r0, #0xbe]
    cmp r2, #2
    addeq r0, r6, #0x200
    ldreqh r4, [r0, #0xc0]
    cmp r2, #3
    addeq r0, r6, #0x200
    ldreqh r4, [r0, #0xc2]
    cmp r2, #4
    moveq r4, #4
    cmp r2, #5
    moveq r4, #5
L81574:
    add r0, r6, #0x200
    ldrh r0, [r0, #0x54]
    cmp r0, #0
    beq L815b4
    add r0, r5, r2, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    add r0, r5, r0, lsl #1
    ldrh r7, [r0, #0xa0]
    mov r0, r7
    bl func_0200ef7c
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    cmp r1, #0x45
    movhs r1, r7
    b L815c8
L815b4:
    add r0, r5, r2, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    add r0, r5, r0, lsl #1
    ldrh r1, [r0, #0xa0]
L815c8:
    add r0, r5, #0x200
    ldrh r0, [r0, #0x1e]
    cmp r0, #4
    bhs L815e4
    mov r0, #0
    bl func_ov003_02053c44
    b L815ec
L815e4:
    mov r0, #1
    bl func_ov003_02053c44
L815ec:
    add r1, r6, r4, lsl #1
    add r1, r1, #0x200
    strh r0, [r1, #0x74]
    add r1, r5, #0x200
    ldrh r1, [r1, #0x50]
    cmp r1, #4
    addlo r1, r6, r1, lsl #1
    addlo r1, r1, #0x100
    strloh r0, [r1, #0x14]
    add r1, r5, #0x200
    ldrh r1, [r1, #0x50]
    add r1, r5, r1, lsl #1
    strh r0, [r1, #0xc8]
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L81628:
    add r0, r6, #0x200
    ldrh r0, [r0, #0x60]
    cmp r0, #0
    bne L81684
    add r0, r5, #0x200
    ldrh r1, [r0, #0x1e]
    cmp r1, #0
    moveq r4, #1
    cmp r1, #1
    moveq r4, #2
    cmp r1, #2
    moveq r4, #3
    cmp r1, #3
    moveq r4, #5
    cmp r1, #4
    moveq r4, #6
    cmp r1, #5
    moveq r4, #7
    cmp r1, #6
    moveq r4, #0
    cmp r1, #7
    moveq r4, #4
    b L816cc
L81684:
    add r0, r5, #0x200
    ldrh r1, [r0, #0x1e]
    cmp r1, #0
    moveq r4, #1
    cmp r1, #1
    moveq r4, #2
    cmp r1, #2
    moveq r4, #3
    cmp r1, #3
    moveq r4, #5
    cmp r1, #4
    moveq r4, #6
    cmp r1, #5
    moveq r4, #7
    cmp r1, #6
    moveq r4, #0
    cmp r1, #7
    moveq r4, #4
L816cc:
    add r0, r6, #0x200
    ldrh r0, [r0, #0x54]
    cmp r0, #0
    beq L8170c
    add r0, r5, r1, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    add r0, r5, r0, lsl #1
    ldrh r7, [r0, #0xa0]
    mov r0, r7
    bl func_0200ef7c
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    cmp r1, #0x45
    movhs r1, r7
    b L81720
L8170c:
    add r0, r5, r1, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    add r0, r5, r0, lsl #1
    ldrh r1, [r0, #0xa0]
L81720:
    add r0, r5, #0x200
    ldrh r0, [r0, #0x1e]
    cmp r0, #6
    bhs L8173c
    mov r0, #0
    bl func_ov003_02053c44
    b L81744
L8173c:
    mov r0, #1
    bl func_ov003_02053c44
L81744:
    add r1, r6, r4, lsl #1
    add r1, r1, #0x200
    strh r0, [r1, #0x74]
    add r1, r5, #0x200
    ldrh r1, [r1, #0x50]
    cmp r1, #4
    addlo r1, r6, r1, lsl #1
    addlo r1, r1, #0x100
    strloh r0, [r1, #0x14]
    add r1, r5, #0x200
    ldrh r1, [r1, #0x50]
    add r1, r5, r1, lsl #1
    strh r0, [r1, #0xc8]
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L81780:
    ldrh r0, [r1, #0x52]
    cmp r0, #0
    bne L81834
    add r0, r5, #0x200
    ldrh r1, [r0, #0x1e]
    add r0, r6, #0x200
    ldrh r0, [r0, #0x54]
    cmp r1, #0
    cmp r1, #5
    moveq r4, #5
    cmp r0, #0
    beq L817e0
    add r0, r5, r1, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    add r0, r5, r0, lsl #1
    ldrh r7, [r0, #0xa0]
    mov r0, r7
    bl func_0200ef7c
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    cmp r1, #0x45
    movhs r1, r7
    b L817f4
L817e0:
    add r0, r5, r1, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    add r0, r5, r0, lsl #1
    ldrh r1, [r0, #0xa0]
L817f4:
    add r0, r6, r4, lsl #1
    add r0, r0, #0x200
    strh r1, [r0, #0x74]
    add r0, r5, #0x200
    ldrh r0, [r0, #0x50]
    cmp r0, #4
    addlo r0, r6, r0, lsl #1
    addlo r0, r0, #0x100
    strloh r1, [r0, #0x14]
    add r0, r5, #0x200
    ldrh r0, [r0, #0x50]
    mov r1, #0
    add r0, r5, r0, lsl #1
    strh r1, [r0, #0xc8]
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L81834:
    cmp r0, #1
    bne L81970
    add r0, r5, #0x200
    ldrh r1, [r0, #0x1e]
    cmp r1, #0
    addeq r0, r6, #0x200
    ldreqh r4, [r0, #0xbc]
    cmp r1, #1
    addeq r0, r6, #0x200
    ldreqh r4, [r0, #0xbe]
    cmp r1, #2
    addeq r0, r6, #0x200
    ldreqh r4, [r0, #0xc0]
    cmp r1, #3
    addeq r0, r6, #0x200
    ldreqh r4, [r0, #0xc2]
    cmp r1, #4
    moveq r4, #4
    cmp r1, #5
    moveq r4, #5
    cmp r1, #4
    bhs L818b0
    add r0, r5, r1, lsl #1
    add r0, r0, #0x100
    ldrh r1, [r0, #0x10]
    mov r0, #0
    add r1, r5, r1, lsl #1
    ldrh r1, [r1, #0xa0]
    bl func_ov003_02053c44
    mov r7, r0
    b L818d0
L818b0:
    add r0, r5, r1, lsl #1
    add r0, r0, #0x100
    ldrh r1, [r0, #0x10]
    mov r0, #1
    add r1, r5, r1, lsl #1
    ldrh r1, [r1, #0xa0]
    bl func_ov003_02053c44
    mov r7, r0
L818d0:
    add r0, r6, #0x200
    ldrh r0, [r0, #0x54]
    cmp r0, #0
    beq L81918
    add r0, r5, #0x200
    ldrh r0, [r0, #0x1e]
    add r0, r5, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    add r0, r5, r0, lsl #1
    ldrh r8, [r0, #0xa0]
    mov r0, r8
    bl func_0200ef7c
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    cmp r1, #0x45
    movhs r1, r8
    b L81934
L81918:
    add r0, r5, #0x200
    ldrh r0, [r0, #0x1e]
    add r0, r5, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    add r0, r5, r0, lsl #1
    ldrh r1, [r0, #0xa0]
L81934:
    add r0, r6, r4, lsl #1
    add r0, r0, #0x200
    strh r1, [r0, #0x74]
    add r0, r5, #0x200
    ldrh r0, [r0, #0x50]
    cmp r0, #4
    addlo r0, r6, r0, lsl #1
    addlo r0, r0, #0x100
    strloh r1, [r0, #0x14]
    add r0, r5, #0x200
    ldrh r0, [r0, #0x50]
    add r0, r5, r0, lsl #1
    strh r7, [r0, #0xc8]
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L81970:
    add r0, r5, #0x200
    ldrh r0, [r0, #0x1e]
    cmp r0, #0
    moveq r4, #1
    cmp r0, #1
    moveq r4, #2
    cmp r0, #2
    moveq r4, #3
    cmp r0, #7
    moveq r4, #0
    cmp r0, #6
    bhs L819c4
    add r0, r5, r0, lsl #1
    add r0, r0, #0x100
    ldrh r1, [r0, #0x10]
    mov r0, #0
    add r1, r5, r1, lsl #1
    ldrh r1, [r1, #0xa0]
    bl func_ov003_02053c44
    mov r7, r0
    b L819e4
L819c4:
    add r0, r5, r0, lsl #1
    add r0, r0, #0x100
    ldrh r1, [r0, #0x10]
    mov r0, #1
    add r1, r5, r1, lsl #1
    ldrh r1, [r1, #0xa0]
    bl func_ov003_02053c44
    mov r7, r0
L819e4:
    add r0, r6, #0x200
    ldrh r0, [r0, #0x54]
    cmp r0, #0
    beq L81a2c
    add r0, r5, #0x200
    ldrh r0, [r0, #0x1e]
    add r0, r5, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    add r0, r5, r0, lsl #1
    ldrh r8, [r0, #0xa0]
    mov r0, r8
    bl func_0200ef7c
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    cmp r1, #0x45
    movhs r1, r8
    b L81a48
L81a2c:
    add r0, r5, #0x200
    ldrh r0, [r0, #0x1e]
    add r0, r5, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    add r0, r5, r0, lsl #1
    ldrh r1, [r0, #0xa0]
L81a48:
    add r0, r6, r4, lsl #1
    add r0, r0, #0x200
    strh r1, [r0, #0x74]
    add r0, r5, #0x200
    ldrh r0, [r0, #0x50]
    cmp r0, #4
    addlo r0, r6, r0, lsl #1
    addlo r0, r0, #0x100
    strloh r1, [r0, #0x14]
    add r0, r5, #0x200
    ldrh r0, [r0, #0x50]
    add r0, r5, r0, lsl #1
    strh r7, [r0, #0xc8]
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}