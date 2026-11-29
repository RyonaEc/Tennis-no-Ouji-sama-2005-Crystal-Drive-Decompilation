#include "types.h"

extern u8 data_ov003_020dc6d4[];
extern u8 data_ov003_020df90c[];
extern u8 data_ov003_020df920[];
extern u8 data_ov003_020df94c[];
extern u8 data_ov003_020df968[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02023df8();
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
extern u32 func_020269ec();
extern u32 func_02026a50();
extern void func_ov003_020540fc(void);
extern u32 func_ov003_02055744();
extern u32 func_ov003_0205578c();
extern u32 func_ov003_0205e45c();
extern u32 func_ov003_020a31e0();
asm void func_ov003_020a7d88(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    ldr r1, =data_ov003_020eb720
    ldr r0, =data_ov003_020eb724
    ldr r7, [r1]
    ldr r4, [r0]
    add r0, r7, #0x8600
    ldrh r2, [r0, #0xc2]
    ldr r1, =0x0000ffdf
    ldr r0, =0x0000b8dc
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    add r6, r7, r0
    add r5, r4, #0x50000
    bhi La8198
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, r7, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, r7, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, =0x00008de8
    mov r1, #0x400
    add r0, r7, r0
    bl func_02025c94
    ldr r0, =0x00008de8
    mov r1, #0
    add r0, r7, r0
    mov r2, #0x400
    bl func_02023eb8
    add r0, r6, #0x100
    ldrh r0, [r0, #0x3e]
    bl func_ov003_020a31e0
    add r0, r7, #0x8600
    ldrh r0, [r0, #0xc2]
    cmp r0, #0x21
    bne La7e84
    ldrh r0, [r6, #0xf4]
    cmp r0, #2
    bne La7e84
    add r0, r7, #0xad00
    ldrh r0, [r0, #0xfe]
    cmp r0, #0
    bne La7e84
    add r0, r6, #0x100
    ldrh r0, [r0, #0x1c]
    cmp r0, #0
    bne La7e84
    mov r0, #0
    mov r1, r0
    bl func_ov003_0205e45c
    ldr r3, =0x04001000
    add r0, r6, #0x100
    ldr r2, [r3]
    mov r1, #1
    bic r2, r2, #0x1f00
    orr r2, r2, #0x1100
    str r2, [r3]
    strh r1, [r0, #0x1c]
La7e84:
    add r0, r7, #0x300
    ldrh r2, [r0, #0x52]
    ldr r0, =data_ov003_020df94c
    mov r1, #0
    ldr r0, [r0, r2, lsl #2]
    mov r2, #0x20
    add r0, r5, r0
    bl func_02023fe4
    ldrh r0, [r6, #0xf8]
    cmp r0, #2
    bhs La7ec8
    ldr r0, =0x0002bd40
    mov r1, #0x4200
    add r0, r5, r0
    mov r2, #0xc0
    bl func_02023e58
    b La7edc
La7ec8:
    ldr r0, =0x0002be00
    mov r1, #0x4200
    add r0, r5, r0
    mov r2, #0xc0
    bl func_02023e58
La7edc:
    add r0, r6, #0x100
    ldrh r0, [r0, #0x18]
    cmp r0, #0
    beq La7f10
    add r0, r7, #0xb600
    ldrh r2, [r0, #0x5c]
    ldr r0, =data_ov003_020df968
    ldr r1, =0x00004480
    ldr r0, [r0, r2, lsl #2]
    mov r2, #0x100
    add r0, r5, r0
    bl func_02023e58
    b La7f34
La7f10:
    add r0, r7, #0xb600
    ldrh r2, [r0, #0x5c]
    ldr r0, =data_ov003_020df968
    ldr r1, =0x00004480
    add r2, r2, #7
    ldr r0, [r0, r2, lsl #2]
    mov r2, #0x100
    add r0, r5, r0
    bl func_02023e58
La7f34:
    add r0, r7, #0xb600
    ldrh r2, [r0, #0x60]
    ldr r0, =0x0002e020
    mov r1, #0x3e80
    add r0, r0, r2, lsl #8
    add r0, r5, r0
    mov r2, #0x100
    bl func_02023df8
    add r0, r7, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, =0x88888889
    ldr r2, =0x0000001e
    smull r0, r12, r1, r3
    add r12, r3, r12
    mov r12, r12, asr #4
    mov r0, r3, lsr #0x1f
    add r12, r0, r12
    smull r0, r1, r2, r12
    sub r12, r3, r0
    mov r0, r12, lsl #0x10
    ldr r1, =0x00000668
    ldr r2, =data_ov003_020dc6d4
    mov r0, r0, lsr #0xf
    ldrh r2, [r2, r0]
    add r0, r6, r1
    mov r1, #0x20
    add r8, r0, r2, lsl #5
    mov r0, r8
    bl func_02025c94
    mov r0, r8
    ldr r1, =0x050002c0
    mov r2, #0x20
    bl func_020269ec
    add r0, r7, #0xb600
    ldrh r2, [r0, #0x5e]
    ldr r0, =0x0001aa20
    mov r1, #0x3e80
    add r0, r0, r2, lsl #7
    add r0, r4, r0
    mov r2, #0x80
    bl func_02023e58
    add r0, r7, #0x300
    ldrh r1, [r0, #0x52]
    add r0, r6, #0x100
    ldrh r0, [r0, #0x1a]
    cmp r1, r0
    beq La813c
    bl func_020245f4
    add r0, r7, #0x300
    ldrh r3, [r0, #0x52]
    ldr r1, =0x66666667
    ldr r2, =0x00000005
    smull r0, r4, r1, r3
    mov r4, r4, asr #1
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    ldr r1, =data_ov003_020df920
    sub r4, r3, r0
    ldr r0, [r1, r4, lsl #2]
    mov r1, #0x400
    add r0, r5, r0
    bl func_02025c94
    ldr r1, =0x0000b6dc
    mov r0, #0xe
    add r1, r7, r1
    bl func_ov003_0205578c
    mov r1, r0
    add r0, r7, #0x300
    ldrh r4, [r0, #0x52]
    ldr r2, =0x66666667
    ldr r3, =0x00000005
    smull r0, r12, r2, r4
    mov r12, r12, asr #1
    mov r0, r4, lsr #0x1f
    add r12, r0, r12
    smull r0, r2, r3, r12
    sub r12, r4, r0
    ldr r0, =data_ov003_020df920
    mov r2, #0x400
    ldr r0, [r0, r12, lsl #2]
    add r0, r5, r0
    bl func_02024498
    bl func_02024428
    bl func_020243e0
    add r0, r7, #0x300
    ldrh r3, [r0, #0x52]
    ldr r1, =0x66666667
    ldr r2, =0x00000005
    smull r0, r4, r1, r3
    mov r4, r4, asr #1
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    ldr r0, =data_ov003_020df90c
    mov r1, #0x20
    ldr r0, [r0, r4, lsl #2]
    add r0, r5, r0
    bl func_02025c94
    mov r0, #0xe
    ldr r1, =0x0000b7dc
    add r1, r7, r1
    bl func_ov003_02055744
    mov r1, r0
    add r0, r7, #0x300
    ldrh r4, [r0, #0x52]
    ldr r2, =0x66666667
    ldr r3, =0x00000005
    smull r0, r12, r2, r4
    mov r12, r12, asr #1
    mov r0, r4, lsr #0x1f
    add r12, r0, r12
    smull r0, r2, r3, r12
    sub r12, r4, r0
    ldr r0, =data_ov003_020df90c
    mov r2, #0x20
    ldr r0, [r0, r12, lsl #2]
    add r0, r5, r0
    bl func_0202436c
    bl func_02024314
    ldr r0, =0x0002bc40
    mov r1, #0x4100
    add r0, r5, r0
    mov r2, #0x1080
    bl func_02023e58
    add r1, r6, #0x100
    add r0, r7, #0x300
    ldrh r0, [r0, #0x52]
    strh r0, [r1, #0x1a]
La813c:
    add r2, r7, #0xad00
    ldrh r3, [r2, #0xfa]
    ldr r1, =0x01ff0000
    ldr r0, =0x04001010
    and r3, r1, r3, lsl #16
    str r3, [r0]
    ldrh r4, [r2, #0xfe]
    ldr r3, =0x04001014
    add r0, r7, #0xae00
    and r4, r1, r4, lsl #16
    str r4, [r3]
    ldrh r3, [r0, #6]
    ldrh r4, [r0, #4]
    ldr r0, =0x000001ff
    and r3, r1, r3, lsl #16
    and r4, r4, r0
    ldr r1, =0x0400101c
    orr r3, r4, r3
    str r3, [r1]
    ldrh r2, [r2, #0xf0]
    ldr r1, =0x04000018
    and r0, r2, r0
    str r0, [r1]
La8198:
    add r1, r7, #0xad00
    ldrh r4, [r1, #0xec]
    ldr r0, =0x000001ff
    ldrh r3, [r1, #0xee]
    ldr r2, =0x01ff0000
    and r5, r4, r0
    and r4, r2, r3, lsl #16
    ldr r3, =0x04000014
    orr r4, r5, r4
    str r4, [r3]
    ldrh r4, [r1, #0xf4]
    ldrh r3, [r1, #0xf6]
    ldr r1, =0x0400001c
    and r4, r4, r0
    and r0, r2, r3, lsl #16
    orr r0, r4, r0
    str r0, [r1]
    bl func_ov003_020540fc
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}