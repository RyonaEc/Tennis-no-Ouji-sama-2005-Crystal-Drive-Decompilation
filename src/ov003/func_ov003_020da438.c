#include "types.h"

extern u8 data_ov003_020e9c90[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02020c50(u32);
extern u32 func_02020d44(u32);
extern u32 func_02024314();
extern u32 func_0202436c();
extern u32 func_020243e0();
extern u32 func_02024428();
extern u32 func_02024498();
extern u32 func_020245f4();
extern u32 func_02025c94();
extern void func_ov003_020542e0(u32 a0, void *a1);
extern u32 func_ov003_0205e3c0();
asm void func_ov003_020da438(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    ldr r1, =data_ov003_020eb724
    ldr r2, =data_ov003_020eb720
    ldr r1, [r1]
    cmp r0, #0
    add r4, r1, #0x50000
    ldr r5, [r2]
    bne Lda510
    mov r0, #1
    bl func_02020d44
    mov r0, #0x40
    bl func_02020c50
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Lda480
    bl func_ov003_0205e3c0
Lda480:
    bl func_020245f4
    ldr r0, =data_ov003_020e9c90
    ldr r1, [r0]
    ldr r7, [r0, #8]
    add r6, r4, r1
    mov r0, r6
    mov r1, r7
    bl func_02025c94
    mov r0, r6
    mov r2, r7
    mov r1, #0x2000
    bl func_02024498
    add r0, r5, #0xb000
    str r7, [r0, #0x6dc]
    bl func_02024428
    bl func_020243e0
    ldr r0, =data_ov003_020e9c90
    ldr r6, [r0, #0xc]
    ldr r0, [r0, #4]
    mov r1, r6
    add r4, r4, r0
    mov r0, r4
    bl func_02025c94
    mov r0, r4
    mov r1, #0x20
    mov r2, r6
    bl func_0202436c
    add r0, r5, #0xb000
    str r6, [r0, #0x7dc]
    bl func_02024314
    ldr r1, =0x04000008
    ldrh r0, [r1]
    bic r0, r0, #3
    orr r0, r0, #2
    strh r0, [r1]
    b Lda558
Lda510:
    ldr r0, =0x0000c8dc
    add r2, r5, #0x8900
    mov r1, #0
    strh r1, [r2, #0xe4]
    strh r1, [r2, #0xe0]
    mvn r3, #0x1f
    add r1, r5, r0
    mov r0, #0xc
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
    ldr r1, =0x0000c8dc
    mov r0, #0x10
    add r1, r5, r1
    bl func_ov003_020542e0
    ldr r1, =0x0000c8dc
    mov r0, #0x10
    add r1, r5, r1
    bl func_ov003_020542e0
Lda558:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}