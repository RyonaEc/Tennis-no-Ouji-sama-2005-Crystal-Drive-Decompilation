#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_0200ef7c();
extern u32 func_02024428();
extern u32 func_020245f4();
extern u32 func_02026a04();
extern u32 func_ov003_0204cf6c();
extern void func_ov003_0204d418(u32 a0, u32 a1);
extern u32 func_ov003_0204db30();
extern u32 func_ov003_0204db9c();
asm void func_ov003_020552d0(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #8
    ldr r2, =data_ov003_020eb720
    ldr r1, =0x0000b8dc
    ldr r5, [r2]
    cmp r0, #9
    add r1, r5, r1
    addls pc, pc, r0, lsl #2
    b L55588
    b L55588
    b L55588
    b L55588
    b L55588
    b L55588
    b L55574
    b L55474
    b L55374
    b L55348
    b L5531c
L5531c:
    bl func_020245f4
    mov r0, #0
    str r0, [sp]
    ldr r0, [sp]
    ldr r1, =0x06802000
    mov r2, #0x3000
    bl func_02026a04
    bl func_02024428
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L55348:
    bl func_020245f4
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    ldr r1, =0x06805000
    mov r2, #0x3000
    bl func_02026a04
    bl func_02024428
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L55374:
    add r0, r5, #0x300
    ldrh r2, [r0, #0x52]
    ldr r0, =0x0000fffe
    mov r4, #0
    add r0, r2, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L553bc
    add r0, r1, #0x200
    ldrh r0, [r0, #0x1e]
    ldr r2, =0x0000fffa
    add r2, r0, r2
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    cmp r2, #1
    movls r4, #1
    b L553dc
L553bc:
    add r0, r1, #0x200
    ldrh r0, [r0, #0x1e]
    ldr r2, =0x0000fffc
    add r2, r0, r2
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    cmp r2, #1
    movls r4, #1
L553dc:
    add r2, r5, #0x200
    ldrh r2, [r2, #0x54]
    cmp r2, #0
    bne L5540c
    add r0, r1, r0, lsl #1
    add r0, r0, #0x100
    ldrh r2, [r0, #0x10]
    mov r0, r4
    add r1, r1, r2, lsl #1
    ldrh r1, [r1, #0xa0]
    bl func_ov003_0204d418
    b L55454
L5540c:
    add r0, r1, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    cmp r4, #0
    add r0, r1, r0, lsl #1
    ldrh r6, [r0, #0xa0]
    beq L55434
    mov r1, r6
    cmp r6, #0x17
    b L5544c
L55434:
    mov r0, r6
    bl func_0200ef7c
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    cmp r1, #0x45
    movhs r1, r6
L5544c:
    mov r0, r4
    bl func_ov003_0204d418
L55454:
    bl func_ov003_0204db9c
    ldr r1, =0x04000006
    add r0, r5, #0x8700
    ldrh r1, [r1]
    add sp, sp, #8
    strh r1, [r0, #0xe]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L55474:
    add r0, r5, #0x300
    ldrh r2, [r0, #0x52]
    ldr r0, =0x0000fffe
    mov r4, #0
    add r0, r2, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L554bc
    add r0, r1, #0x200
    ldrh r0, [r0, #0x1e]
    ldr r2, =0x0000fffa
    add r2, r0, r2
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    cmp r2, #1
    movls r4, #1
    b L554dc
L554bc:
    add r0, r1, #0x200
    ldrh r0, [r0, #0x1e]
    ldr r2, =0x0000fffc
    add r2, r0, r2
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    cmp r2, #1
    movls r4, #1
L554dc:
    add r2, r5, #0x200
    ldrh r2, [r2, #0x54]
    cmp r2, #0
    bne L5550c
    add r0, r1, r0, lsl #1
    add r0, r0, #0x100
    ldrh r2, [r0, #0x10]
    mov r0, r4
    add r1, r1, r2, lsl #1
    ldrh r1, [r1, #0xa0]
    bl func_ov003_0204d418
    b L55554
L5550c:
    add r0, r1, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    cmp r4, #0
    add r0, r1, r0, lsl #1
    ldrh r6, [r0, #0xa0]
    beq L55534
    mov r1, r6
    cmp r6, #0x17
    b L5554c
L55534:
    mov r0, r6
    bl func_0200ef7c
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    cmp r1, #0x45
    movhs r1, r6
L5554c:
    mov r0, r4
    bl func_ov003_0204d418
L55554:
    bl func_ov003_0204db30
    ldr r1, =0x04000006
    add r0, r5, #0x8700
    ldrh r1, [r1]
    add sp, sp, #8
    strh r1, [r0, #0xe]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L55574:
    bl func_ov003_0204cf6c
    ldr r1, =0x04000006
    add r0, r5, #0x8700
    ldrh r1, [r1]
    strh r1, [r0, #0xe]
L55588:
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}