#include "types.h"

extern u8 data_ov003_020dc6d4[];
extern u8 data_ov003_020dca24[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02023eb8();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_020269ec();
extern u32 func_02026a50();
extern u32 func_ov003_02051510();
extern void func_ov003_020540fc(void);
asm void func_ov003_0206da64(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    ldr r1, =data_ov003_020eb720
    ldr r0, =data_ov003_020eb724
    ldr r7, [r1]
    ldr r3, [r0]
    add r0, r7, #0x8600
    ldrh r2, [r0, #0xc2]
    ldr r1, =0x0000ffdc
    ldr r0, =0x0000b8dc
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    add r6, r7, r0
    add r5, r3, #0x50000
    bhi L6dc2c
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
    add r0, r7, #0xb600
    ldrh r0, [r0, #0x5c]
    ldr r2, =data_ov003_020dc6d4
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #27
    add r0, r1, r0, ror #27
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0xf
    ldrh r4, [r2, r0]
    add r2, r6, #0x70
    cmp r4, #0xe
    movhs r4, #0xd
    mov r1, r4, lsr #0x1f
    rsb r0, r1, r4, lsl #28
    add r0, r1, r0, ror #28
    add r8, r2, r0, lsl #5
    mov r0, r8
    mov r1, #0x20
    bl func_02025c94
    mov r0, r8
    mov r1, #0x40
    mov r2, #0x20
    bl func_02023fe4
    ldr r2, =0x88888889
    mov r0, r4, lsr #0x1f
    smull r1, r12, r2, r4
    add r12, r4, r12
    mov r12, r12, asr #3
    ldr r3, =0x0000000f
    add r12, r0, r12
    smull r0, r2, r3, r12
    sub r12, r4, r0
    mov r0, r12, lsl #3
    add lr, r6, #0x70
    add r0, r0, #0x90
    add r4, lr, r0, lsl #2
    mov r1, #0x20
    mov r0, r4
    bl func_02025c94
    mov r0, r4
    mov r1, #0x80
    mov r2, #0x20
    bl func_02023fe4
    add r1, r7, #0xad00
    ldrh r2, [r1, #0xec]
    ldr r0, =0x000001ff
    ldrh r4, [r1, #0xee]
    and r7, r2, r0
    ldr r2, =0x01ff0000
    ldr r3, =0x04000014
    and r4, r2, r4, lsl #16
    orr r4, r7, r4
    str r4, [r3]
    ldrh r4, [r1, #0xf4]
    ldrh r3, [r1, #0xf6]
    ldr r1, =0x0400001c
    and r4, r4, r0
    and r0, r2, r3, lsl #16
    orr r0, r4, r0
    str r0, [r1]
    ldrh r2, [r6, #0x10]
    cmp r2, #8
    bhs L6dc2c
    ldrh r0, [r6, #0x12]
    cmp r2, r0
    beq L6dc2c
    ldr r0, =data_ov003_020dca24
    mov r1, #0x2400
    ldr r0, [r0, r2, lsl #2]
    add r0, r5, r0
    bl func_02025c94
    ldrh r2, [r6, #0x10]
    ldr r0, =data_ov003_020dca24
    ldr r1, =0x0621c020
    ldr r0, [r0, r2, lsl #2]
    mov r2, #0x2400
    add r0, r5, r0
    bl func_020269ec
    ldrh r0, [r6, #0x10]
    strh r0, [r6, #0x12]
L6dc2c:
    mov r0, #0
    bl func_ov003_02051510
    bl func_ov003_020540fc
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}