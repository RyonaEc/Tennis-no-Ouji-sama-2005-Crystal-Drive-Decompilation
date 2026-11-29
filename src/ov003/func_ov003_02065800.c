#include "types.h"

extern u8 data_ov003_020dc6d4[];
extern u8 data_ov003_020dc87c[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02023eb8();
extern u32 func_02023fe4();
extern u32 func_02024314();
extern u32 func_0202436c();
extern u32 func_020243e0();
extern u32 func_02025c94();
extern u32 func_020269ec();
extern u32 func_02026a50();
extern u32 func_ov003_02051510();
extern void func_ov003_020540fc(void);
asm void func_ov003_02065800(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    ldr r1, =data_ov003_020eb720
    ldr r0, =data_ov003_020eb724
    ldr r8, [r1]
    ldr r3, [r0]
    add r0, r8, #0x8600
    ldrh r2, [r0, #0xc2]
    ldr r1, =0x0000ffec
    ldr r0, =0x0000b8dc
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    add r7, r8, r0
    add r4, r3, #0x50000
    mov r6, #0x20
    bhi L65aac
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, r8, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, =0x00008de8
    mov r1, #0x400
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x00008de8
    mov r1, #0
    add r0, r8, r0
    mov r2, #0x400
    bl func_02023eb8
    add r0, r8, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, =0x88888889
    ldr r2, =0x0000001e
    smull r0, r5, r1, r3
    add r5, r3, r5
    mov r5, r5, asr #4
    mov r0, r3, lsr #0x1f
    add r5, r0, r5
    smull r0, r1, r2, r5
    sub r5, r3, r0
    cmp r5, #0xa
    bge L658e8
    ldr r0, =0x00017040
    mov r1, r6
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00017040
    mov r1, #0
    add r0, r4, r0
    mov r2, r6
    bl func_02023fe4
    b L6593c
L658e8:
    cmp r5, #0x14
    bge L65918
    ldr r0, =0x00017060
    mov r1, r6
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00017060
    mov r1, #0
    add r0, r4, r0
    mov r2, r6
    bl func_02023fe4
    b L6593c
L65918:
    ldr r0, =0x00017080
    mov r1, r6
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00017080
    mov r1, #0
    add r0, r4, r0
    mov r2, r6
    bl func_02023fe4
L6593c:
    add r0, r8, #0xb600
    ldrh r5, [r0, #0x36]
    ldr r1, =0x88888889
    add r2, r8, #0x300
    smull r0, r12, r1, r5
    add r12, r5, r12
    mov r12, r12, asr #4
    mov r0, r5, lsr #0x1f
    ldrh r3, [r2, #0x50]
    ldr r2, =0x0000001e
    add r12, r0, r12
    smull r0, r1, r2, r12
    sub r12, r5, r0
    mov r0, r12, lsl #0x10
    ldr r1, =data_ov003_020dc6d4
    mov r0, r0, lsr #0xf
    cmp r3, #0
    ldrh r5, [r1, r0]
    bne L659b0
    ldr r0, =0x00024200
    mov r1, #0x2400
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00024200
    ldr r1, =0x0621c020
    add r0, r4, r0
    mov r2, #0x2400
    bl func_020269ec
    b L659d4
L659b0:
    ldr r0, =0x00026620
    mov r1, #0x2400
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00026620
    ldr r1, =0x0621c020
    add r0, r4, r0
    mov r2, #0x2400
    bl func_020269ec
L659d4:
    bl func_020243e0
    mov r1, r5, lsr #0x1f
    rsb r0, r1, r5, lsl #28
    ldr r2, =data_ov003_020dc87c
    add r1, r1, r0, ror #28
    add r0, r7, #0x380
    add r4, r0, r1, lsl #5
    ldr r3, [r2, #0xc]
    add r2, r8, #0xb000
    mov r0, r4
    mov r1, #0x20
    str r3, [r2, #0x7dc]
    add r6, r6, r3
    bl func_02025c94
    ldr r1, =data_ov003_020dc87c
    mov r0, r4
    ldr r5, [r1, #0x1c]
    mov r1, r5
    bl func_02025c94
    mov r0, r4
    mov r1, r6
    mov r2, r5
    bl func_0202436c
    add r1, r8, #0xb000
    str r5, [r1, #0x7e0]
    add r5, r6, r5
    ldr r2, =data_ov003_020dc87c
    mov r0, r4
    ldr r3, [r2, #0x2c]
    str r3, [r1, #0x7e4]
    add r6, r5, r3
    ldr r5, [r2, #0x3c]
    mov r1, r5
    bl func_02025c94
    mov r0, r4
    mov r1, r6
    mov r2, r5
    bl func_0202436c
    add r0, r8, #0xb000
    str r5, [r0, #0x7e8]
    bl func_02024314
    add r0, r8, #0xad00
    ldrh r3, [r0, #0xec]
    ldrh r2, [r0, #0xee]
    ldr r0, =0x000001ff
    ldr r1, =0x01ff0000
    and r3, r3, r0
    and r0, r1, r2, lsl #16
    orr r2, r3, r0
    ldr r0, =0x04000014
    mov r1, #0
    str r2, [r0]
    ldr r0, =0x0400001c
    str r1, [r0]
L65aac:
    mov r0, #0
    bl func_ov003_02051510
    bl func_ov003_020540fc
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}