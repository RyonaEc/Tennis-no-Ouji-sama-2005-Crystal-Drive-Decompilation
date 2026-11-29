#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov003_020eb720[];
extern u32 func_02006c40();
extern u32 func_0200e960();
extern u32 func_0200e9cc();
extern u32 func_0200e9e0();
extern u32 func_02022454();
extern u32 func_02022654();
extern u32 func_020227c0();
extern u32 func_02024a54();
extern u32 func_020269b8();
extern u32 func_02026a04();
extern u32 func_ov003_0205293c();
extern u32 func_ov003_0205299c();
extern u32 func_ov003_020556b8();
asm void func_ov003_0206127c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x18
    ldr r0, =data_02042a68
    ldr r1, =data_ov003_020eb720
    ldrh r5, [r0, #0x2a]
    ldr r7, [r1]
    bl func_020227c0
    bl func_02022454
    bl func_02022654
    ldr r1, =0x04000010
    mov r2, #0
    str r2, [r1]
    ldr r0, =0x04000014
    ldr r1, =0x04000018
    str r2, [r0]
    str r2, [r1]
    ldr r0, =0x0400001c
    ldr r1, =0x04001010
    str r2, [r0]
    str r2, [r1]
    ldr r0, =0x04001014
    ldr r1, =0x04001018
    str r2, [r0]
    str r2, [r1]
    ldr r0, =0x0400101c
    ldr r1, =data_ov003_020eb720
    str r2, [r0]
    strh r2, [sp]
    ldrh r0, [sp]
    ldr r1, [r1]
    mov r2, #4
    bl func_020269b8
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    mov r1, #0x6000000
    mov r2, #0x8000
    bl func_02026a04
    mov r0, #0
    str r0, [sp, #8]
    ldr r0, [sp, #8]
    mov r1, #0x6400000
    mov r2, #0x8000
    bl func_02026a04
    mov r0, #0
    str r0, [sp, #0xc]
    ldr r0, [sp, #0xc]
    mov r1, #0x6500000
    mov r2, #0x200
    bl func_02026a04
    mov r0, #0
    str r0, [sp, #0x10]
    ldr r0, [sp, #0x10]
    ldr r1, =0x06500200
    mov r2, #0x200
    bl func_02026a04
    mov r1, #0
    add r0, r7, #0x100
    cmp r5, #1
    strh r1, [r0, #0x88]
    moveq r1, #1
    streqh r1, [r0, #0x88]
    add r0, r7, #0x8600
    mov r1, #0x13
    strh r1, [r0, #0xc2]
    mov r1, #0x19
    strh r1, [r0, #0xc2]
    mov r1, #0x32
    strh r1, [r0, #0xc2]
    mov r1, #0x68
    strh r1, [r0, #0xc2]
    mov r3, #0x6a
    strh r3, [r0, #0xc2]
    mov r1, #0x6d
    strh r1, [r0, #0xc2]
    add r1, r7, #0x100
    mov r2, #0
    strh r2, [r1, #0x88]
    strh r2, [r1, #0x2c]
    cmp r5, #1
    streqh r3, [r0, #0xc2]
    moveq r0, #1
    streqh r0, [r1, #0x88]
    cmp r5, #2
    addeq r0, r7, #0x8600
    moveq r1, #0x91
    streqh r1, [r0, #0xc2]
    cmp r5, #3
    addeq r0, r7, #0x8600
    moveq r1, #0x92
    streqh r1, [r0, #0xc2]
    cmp r5, #4
    addeq r0, r7, #0x8600
    moveq r1, #0x7b
    streqh r1, [r0, #0xc2]
    cmp r5, #5
    addeq r0, r7, #0x8600
    moveq r1, #0x7d
    streqh r1, [r0, #0xc2]
    cmp r5, #6
    bne L61428
    add r0, r7, #0x8600
    mov r1, #0x7d
    strh r1, [r0, #0xc2]
    add r0, r7, #0x100
    mov r1, #1
    strh r1, [r0, #0x2c]
L61428:
    cmp r5, #0xa
    addeq r0, r7, #0x8600
    moveq r1, #0x94
    streqh r1, [r0, #0xc2]
    cmp r5, #0xb
    addeq r0, r7, #0x8600
    moveq r1, #0x95
    streqh r1, [r0, #0xc2]
    moveq r1, #0x97
    streqh r1, [r0, #0xc2]
    cmp r5, #0xc
    addeq r0, r7, #0x8600
    moveq r1, #0x98
    streqh r1, [r0, #0xc2]
    cmp r5, #0xd
    addeq r0, r7, #0x8600
    moveq r1, #0x95
    streqh r1, [r0, #0xc2]
    cmp r5, #0xe
    addeq r0, r7, #0x8600
    moveq r1, #0x99
    streqh r1, [r0, #0xc2]
    bl func_ov003_020556b8
    add r0, r7, #0x200
    mov r1, #5
    strh r1, [r0, #0x70]
    mov r1, #6
    strh r1, [r0, #0x70]
    add r0, r7, #0x8700
    mov r6, #0
    strh r6, [r0, #0x18]
    ldr r4, =0x66666667
    ldr r8, =0x00000005
    strh r6, [r7, #0x32]
L614b0:
    bl func_ov003_0205293c
    smull r1, r12, r4, r0
    add r3, r6, #1
    mov r12, r12, asr #1
    mov r1, r0, lsr #0x1f
    add r12, r1, r12
    smull r1, r2, r8, r12
    mov r2, r3, lsl #0x10
    add r3, r7, r6, lsl #1
    sub r12, r0, r1
    mov r6, r2, lsr #0x10
    strh r12, [r3, #0x54]
    cmp r6, #0xc
    blo L614b0
    add r0, r7, #0x200
    mov r1, #0
    strh r1, [r0, #0x6e]
    bl func_02006c40
    add r1, r7, #0x200
    strh r0, [r1, #0x6c]
    cmp r5, #0
    bne L6171c
    mov r2, #0
    mov r0, r2
L61510:
    add r1, r2, #1
    add r3, r7, r2, lsl #1
    mov r2, r1, lsl #0x10
    add r1, r3, #0x200
    mov r2, r2, lsr #0x10
    strh r0, [r1, #0x74]
    cmp r2, #0xa
    blo L61510
    add r1, r7, #0x200
    strh r0, [r1, #0x74]
    mov r8, #1
    strh r8, [r1, #0x76]
    mov r6, #2
    strh r6, [r1, #0x78]
    mov r4, #3
    strh r4, [r1, #0x7a]
    strh r0, [r1, #0x7e]
    strh r4, [r1, #0x80]
    strh r6, [r1, #0x82]
    strh r8, [r1, #0x84]
    strh r0, [r1, #0xd4]
    mov r2, #0xff
    strh r2, [r1, #0xd6]
    strh r2, [r1, #0xd8]
    strh r2, [r1, #0xda]
    add r3, r7, #0x300
    strh r8, [r3, #0x50]
    strh r0, [r3, #0x52]
    add r2, r7, #0x100
    strh r0, [r2, #0x3c]
    ldrh r2, [r3, #0x52]
    cmp r2, #1
    beq L615fc
    ldrh r2, [r3, #0x50]
    cmp r2, #0
    streqh r0, [r1, #0xbc]
    streqh r4, [r1, #0xbe]
    streqh r8, [r1, #0xc0]
    streqh r6, [r1, #0xc2]
    strneh r4, [r1, #0xbc]
    strneh r0, [r1, #0xbe]
    strneh r6, [r1, #0xc0]
    strneh r8, [r1, #0xc2]
    mov r2, #0
L615c0:
    add r0, r7, r2, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0xbc]
    add r0, r7, r0, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0x9c]
    cmp r1, #0
    addeq r1, r2, #1
    streqh r1, [r0, #0x9c]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #4
    blo L615c0
    b L61644
L615fc:
    strh r4, [r1, #0xbc]
    strh r0, [r1, #0xbe]
    strh r6, [r1, #0xc0]
    strh r8, [r1, #0xc2]
L6160c:
    add r1, r7, r0, lsl #1
    add r1, r1, #0x200
    ldrh r1, [r1, #0xbc]
    add r1, r7, r1, lsl #1
    add r1, r1, #0x200
    ldrh r2, [r1, #0x9c]
    cmp r2, #0
    addeq r2, r0, #1
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    streqh r2, [r1, #0x9c]
    cmp r0, #4
    blo L6160c
L61644:
    add r0, r7, #0x200
    ldrh r4, [r0, #0x9c]
    ldrh r1, [r0, #0x9e]
    ldrh r2, [r0, #0xa0]
    ldrh r3, [r0, #0xa2]
    and r0, r4, #0xff
    and r1, r1, #0xff
    and r2, r2, #0xff
    and r3, r3, #0xff
    bl func_0200e960
    mov r2, #0
    mov r0, #1
L61674:
    add r1, r2, #1
    add r3, r7, r2, lsl #1
    mov r2, r1, lsl #0x10
    add r1, r3, #0x200
    mov r2, r2, lsr #0x10
    strh r0, [r1, #0xcc]
    cmp r2, #4
    blo L61674
    add r1, r7, #0x300
    ldrh r1, [r1, #0x52]
    cmp r1, #0
    bne L616b0
    mov r0, #0
    bl func_0200e9cc
    b L616f8
L616b0:
    cmp r1, #1
    bne L616c0
    bl func_0200e9cc
    b L616f8
L616c0:
    cmp r1, #2
    bne L616d4
    mov r0, #2
    bl func_0200e9cc
    b L616f8
L616d4:
    cmp r1, #3
    bne L616e8
    mov r0, #3
    bl func_0200e9cc
    b L616f8
L616e8:
    cmp r1, #4
    bne L616f8
    mov r0, #4
    bl func_0200e9cc
L616f8:
    add r0, r7, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0
    beq L61714
    mov r0, #0
    bl func_0200e9e0
    b L6171c
L61714:
    mov r0, #1
    bl func_0200e9e0
L6171c:
    cmp r5, #0xf
    bhs L6174c
    mov r0, #1
    strh r0, [r7, #0x14]
    add r0, r7, #0x100
    mov r1, #0
    strh r1, [r0, #0xb4]
    add r1, r7, #0x8600
    ldrh r3, [r1, #0xc2]
    mov r2, #7
    strh r3, [r0, #0xb6]
    strh r2, [r1, #0xc2]
L6174c:
    ldr r3, =0x04000208
    ldr r1, =func_ov003_0205299c
    ldrh r0, [r3]
    mov r2, #0
    mov r0, #1
    strh r2, [r3]
    bl func_02024a54
    ldr r2, =0x04000208
    mov r1, #1
    ldrh r0, [r2]
    mov r0, #0
    strh r1, [r2]
    add sp, sp, #0x18
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}