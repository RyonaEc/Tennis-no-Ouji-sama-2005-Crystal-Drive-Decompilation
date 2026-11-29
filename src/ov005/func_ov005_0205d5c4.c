#include "types.h"

extern u8 data_ov005_020c72c0[];
extern u8 data_ov005_020c72cc[];
extern u8 data_ov005_020c72f0[];
extern u8 data_ov005_020c7370[];
extern u8 data_ov005_020c73a4[];
extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c9744[];
extern u32 func_02023e58();
extern u32 func_02023eb8();
extern u32 func_02023fe4();
extern u32 func_02024314();
extern u32 func_0202436c();
extern u32 func_020243e0();
extern u32 func_02024428();
extern u32 func_02024498();
extern u32 func_020245f4();
extern u32 func_02025c94();
extern u32 func_02026a50();
extern u32 func_ov005_020516fc();
extern u32 func_ov005_02051c1c();
extern u32 func_ov005_02051c64();
extern u32 func_ov005_020548c8();
extern u32 func_ov005_02056a90();
extern u32 func_ov005_02058ca0();
extern u32 func_ov005_0205a7ec();
asm void func_ov005_0205d5c4(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x14
    ldr r1, =data_ov005_020c9740
    ldr r0, =data_ov005_020c9744
    ldr r7, [r1]
    ldr r4, [r0]
    add r0, r7, #0x4300
    ldrh r2, [r0, #0x32]
    ldr r1, =0x0000ffbb
    ldr r0, =0x0000774c
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    add r6, r7, r0
    add r5, r4, #0x50000
    bhi L5da68
    ldrh r0, [r6, #2]
    cmp r0, #8
    bne L5d618
    bl func_ov005_02056a90
L5d618:
    ldr r0, =0x00004658
    mov r1, #0x400
    add r0, r7, r0
    bl func_02025c94
    ldr r0, =0x00004658
    mov r1, #0x7000000
    add r0, r7, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, =0x00004a58
    mov r1, #0x400
    add r0, r7, r0
    bl func_02025c94
    ldr r0, =0x00004a58
    mov r1, #0
    add r0, r7, r0
    mov r2, #0x400
    bl func_02023eb8
    add r0, r7, #0x7200
    ldrh r0, [r0, #0xa8]
    add r1, r6, #0x300
    ldrh r1, [r1, #0xde]
    mov r2, r1, lsr #0x1f
    rsb r1, r2, r1, lsl #31
    add r1, r2, r1, ror #31
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov005_020516fc
    ldr r0, =0x000003da
    add r0, r6, r0
    bl func_ov005_0205a7ec
    ldrh r0, [r6, #2]
    cmp r0, #8
    bne L5d6b0
    add r0, r6, #0x200
    ldrh r1, [r0, #0x8c]
    mov r0, #0
    bl func_ov005_02058ca0
L5d6b0:
    ldrh r0, [r6, #2]
    cmp r0, #1
    bne L5d740
    add r0, r6, #0x300
    ldrh r0, [r0, #0xe2]
    add r0, r6, r0, lsl #1
    add r0, r0, #0x300
    ldrh r0, [r0, #0x58]
    cmp r0, #8
    add r0, r6, #0x300
    ldrh r1, [r0, #0x30]
    moveq r2, #1
    movne r2, #0
    add r1, r6, r1, lsl #1
    add r1, r1, #0x300
    mov r0, r2, lsl #0x10
    ldrh r1, [r1, #0x70]
    add r2, sp, #0
    mov r0, r0, lsr #0x10
    bl func_ov005_020548c8
    ldr r0, =data_ov005_020c72f0
    mov r1, #0x20
    bl func_02025c94
    ldr r0, =data_ov005_020c72f0
    mov r1, #0x180
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, [sp]
    mov r1, #0x200
    add r0, r4, r0
    bl func_02025c94
    ldr r0, [sp]
    ldr r1, =0x0000bb80
    add r0, r4, r0
    mov r2, #0x200
    bl func_02023e58
L5d740:
    ldrh r0, [r6, #2]
    cmp r0, #1
    beq L5d75c
    cmp r0, #2
    beq L5d75c
    cmp r0, #4
    bne L5d9f4
L5d75c:
    add r0, r6, #0x300
    ldrh r0, [r0, #0xe2]
    ldr r2, =0x66666667
    ldr r3, =0x0000000a
    add r12, r0, #1
    smull r1, r0, r2, r12
    mov r0, r0, asr #2
    mov r1, r12, lsr #0x1f
    add r0, r1, r0
    smull r1, r12, r2, r0
    mov r12, r12, asr #2
    mov r1, r0, lsr #0x1f
    add r12, r1, r12
    smull r1, r2, r3, r12
    sub r12, r0, r1
    ldr r2, =0x0001bae0
    mov r1, #0x800
    add r0, r2, r12, lsl #8
    add r0, r4, r0
    mov r2, #0x100
    bl func_02023e58
    add r0, r6, #0x300
    ldrh r0, [r0, #0xe2]
    ldr r1, =0x66666667
    ldr r2, =0x0000000a
    add r3, r0, #1
    smull r0, r12, r1, r3
    mov r12, r12, asr #2
    mov r0, r3, lsr #0x1f
    add r12, r0, r12
    smull r0, r1, r2, r12
    sub r12, r3, r0
    ldr r0, =0x0001bae0
    mov r1, #0x900
    add r0, r0, r12, lsl #8
    add r0, r4, r0
    mov r2, #0x100
    bl func_02023e58
    add r0, r7, #0x7200
    ldrh r3, [r0, #0xa6]
    ldr r1, =0x2aaaaaab
    ldr r2, =0x0001c820
    smull r0, r12, r1, r3
    mov r0, r3, lsr #0x1f
    mov r12, r12, asr #1
    add r12, r0, r12
    mov r1, r12, lsr #0x1f
    rsb r0, r1, r12, lsl #30
    add r0, r1, r0, ror #30
    add r0, r2, r0, lsl #7
    add r0, r4, r0
    mov r1, #0x1540
    mov r2, #0x80
    bl func_02023e58
    add r0, r7, #0x7200
    ldrh r3, [r0, #0xa6]
    ldr r1, =0x2aaaaaab
    ldr r2, =0x0001c820
    smull r0, r12, r1, r3
    mov r0, r3, lsr #0x1f
    mov r12, r12, asr #1
    add r12, r0, r12
    mov r1, r12, lsr #0x1f
    rsb r0, r1, r12, lsl #30
    add r0, r1, r0, ror #30
    add r0, r2, r0, lsl #7
    add r0, r4, r0
    mov r1, #0x15c0
    mov r2, #0x80
    bl func_02023e58
    ldrh r1, [r6, #2]
    ldrh r0, [r6, #4]
    cmp r0, r1
    strneh r1, [r6, #4]
    bl func_020245f4
    add r0, r7, #0x7200
    ldrh r2, [r0, #0xd2]
    ldr r0, =data_ov005_020c72cc
    mov r1, #0x400
    ldr r0, [r0, r2, lsl #2]
    add r0, r5, r0
    bl func_02025c94
    ldr r1, =0x0000734c
    mov r0, #4
    add r1, r7, r1
    bl func_ov005_02051c64
    add r1, r7, #0x7200
    ldrh r3, [r1, #0xd2]
    ldr r2, =data_ov005_020c72cc
    mov r1, r0
    ldr r0, [r2, r3, lsl #2]
    mov r2, #0x400
    add r0, r5, r0
    bl func_02024498
    add r0, r6, #0x300
    ldrh r0, [r0, #0xe2]
    ldr r2, =data_ov005_020c7370
    mov r1, #0x1000
    add r0, r6, r0, lsl #1
    add r0, r0, #0x300
    ldrh r0, [r0, #0x58]
    ldr r0, [r2, r0, lsl #2]
    add r0, r5, r0
    bl func_02025c94
    ldr r1, =0x0000734c
    mov r0, #0x12
    add r1, r7, r1
    bl func_ov005_02051c64
    mov r1, r0
    add r0, r6, #0x300
    ldrh r0, [r0, #0xe2]
    ldr r3, =data_ov005_020c7370
    mov r2, #0x1000
    add r0, r6, r0, lsl #1
    add r0, r0, #0x300
    ldrh r0, [r0, #0x58]
    ldr r0, [r3, r0, lsl #2]
    add r0, r5, r0
    bl func_02024498
    bl func_02024428
    bl func_020243e0
    add r0, r7, #0x7200
    ldrh r2, [r0, #0xd2]
    ldr r0, =data_ov005_020c72c0
    mov r1, #0x20
    ldr r0, [r0, r2, lsl #2]
    add r0, r5, r0
    bl func_02025c94
    ldr r1, =0x0000754c
    mov r0, #4
    add r1, r7, r1
    bl func_ov005_02051c1c
    mov r1, r0
    add r0, r7, #0x7200
    ldrh r3, [r0, #0xd2]
    ldr r0, =data_ov005_020c72c0
    mov r2, #0x20
    ldr r0, [r0, r3, lsl #2]
    add r0, r5, r0
    bl func_0202436c
    add r0, r6, #0x300
    ldrh r0, [r0, #0xe2]
    ldr r2, =data_ov005_020c73a4
    mov r1, #0x20
    add r0, r6, r0, lsl #1
    add r0, r0, #0x300
    ldrh r0, [r0, #0x58]
    ldr r0, [r2, r0, lsl #2]
    add r0, r5, r0
    bl func_02025c94
    ldr r1, =0x0000754c
    mov r0, #0x12
    add r1, r7, r1
    bl func_ov005_02051c1c
    mov r1, r0
    add r0, r6, #0x300
    ldrh r0, [r0, #0xe2]
    ldr r3, =data_ov005_020c73a4
    mov r2, #0x20
    add r0, r6, r0, lsl #1
    add r0, r0, #0x300
    ldrh r0, [r0, #0x58]
    ldr r0, [r3, r0, lsl #2]
    add r0, r5, r0
    bl func_0202436c
    bl func_02024314
L5d9f4:
    add r1, r7, #0x6a00
    ldrh r3, [r1, #0x68]
    ldr r0, =0x000001ff
    ldr r2, =0x04001010
    and r3, r3, r0
    orr r3, r3, #0x1fc0000
    str r3, [r2]
    ldrh r4, [r1, #0x6c]
    ldrh r3, [r1, #0x6e]
    ldr r2, =0x01ff0000
    and r5, r4, r0
    and r4, r2, r3, lsl #16
    ldr r3, =0x04001014
    orr r4, r5, r4
    str r4, [r3]
    ldrh r5, [r1, #0x70]
    ldrh r4, [r1, #0x72]
    ldr r3, =0x04001018
    and r5, r5, r0
    and r4, r2, r4, lsl #16
    orr r4, r5, r4
    str r4, [r3]
    ldrh r4, [r1, #0x74]
    ldrh r3, [r1, #0x76]
    ldr r1, =0x0400101c
    and r4, r4, r0
    and r0, r2, r3, lsl #16
    orr r0, r4, r0
    str r0, [r1]
L5da68:
    add r1, r7, #0x6a00
    ldrh r4, [r1, #0x5c]
    ldr r0, =0x000001ff
    ldrh r3, [r1, #0x5e]
    ldr r2, =0x01ff0000
    and r5, r4, r0
    and r4, r2, r3, lsl #16
    ldr r3, =0x04000014
    orr r4, r5, r4
    str r4, [r3]
    ldrh r4, [r1, #0x60]
    ldrh r3, [r1, #0x62]
    ldr r1, =0x04000018
    and r4, r4, r0
    and r0, r2, r3, lsl #16
    orr r0, r4, r0
    str r0, [r1]
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}