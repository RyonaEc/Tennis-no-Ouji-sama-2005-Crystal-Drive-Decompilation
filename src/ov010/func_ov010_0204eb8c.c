#include "types.h"

extern u8 data_027c0000[];
extern u8 data_ov010_02053618[];
extern u8 data_ov010_02053a18[];
extern u8 data_ov010_02053e18[];
extern u8 data_ov010_02055d98[];
extern u8 data_ov010_02056598[];
extern u8 data_ov010_02056d98[];
extern u8 data_ov010_0205e500[];
extern u32 func_02023df8();
extern u32 func_02023e58();
extern u32 func_02023eb8();
extern u32 func_02023f20();
extern u32 func_02025c94();
asm void func_ov010_0204eb8c(void)
{
    stmdb sp!, {r4, lr}
    ldr r1, =data_ov010_0205e500
    ldr r12, [r1]
    add r0, r12, #0x1000
    ldr r2, [r12]
    ldr r3, [r0, #0xfb8]
    mov r0, r2, lsl #0x1f
    eor r4, r3, #1
    movs r0, r0, lsr #0x1f
    bne L4ed20
    add r0, r12, #0x600
    ldrh r3, [r0, #0x16]
    ldrh r2, [r0, #0x14]
    cmp r2, r3
    beq L4ec5c
    strh r3, [r0, #0x14]
    ldr r0, [r1]
    add r0, r0, #0x600
    ldrh r0, [r0, #0x14]
    cmp r0, #0
    beq L4ebf4
    cmp r0, #1
    beq L4ec18
    cmp r0, #2
    beq L4ec3c
    b L4ec5c
L4ebf4:
    ldr r0, =data_ov010_02055d98
    mov r1, #0x2000
    mov r2, #0x800
    bl func_02023df8
    ldr r0, =data_ov010_02053618
    mov r1, #0x2800
    mov r2, #0x400
    bl func_02023df8
    b L4ec5c
L4ec18:
    ldr r0, =data_ov010_02056598
    mov r1, #0x2000
    mov r2, #0x800
    bl func_02023df8
    ldr r0, =data_ov010_02053a18
    mov r1, #0x2800
    mov r2, #0x400
    bl func_02023df8
    b L4ec5c
L4ec3c:
    ldr r0, =data_ov010_02056d98
    mov r1, #0x2000
    mov r2, #0x800
    bl func_02023df8
    ldr r0, =data_ov010_02053e18
    mov r1, #0x2800
    mov r2, #0x400
    bl func_02023df8
L4ec5c:
    ldr r1, =data_ov010_0205e500
    ldr r2, [r1]
    ldr r0, [r2]
    mov r0, r0, lsl #0x1f
    movs r0, r0, lsr #0x1f
    bne L4ed20
    ldr r3, [r2, #0x604]
    ldr r0, =0x000001ff
    ldr r2, =0x04000018
    and r0, r3, r0
    orr r0, r0, #0x4e0000
    str r0, [r2]
    ldr r2, [r1]
    ldr r0, =0x01ff0000
    ldr r3, [r2, #0x600]
    ldr r2, =0x04000014
    and r0, r0, r3, lsl #16
    str r0, [r2]
    ldr r1, [r1]
    ldr r2, =data_ov010_0205e500
    ldr r0, [r1, #0x600]
    cmp r0, #0
    ldreq r0, [r1, #0x608]
    addeq r0, r0, #2
    andeq r0, r0, #0xff
    streq r0, [r1, #0x608]
    ldr r12, [r2]
    ldr r0, =0x000001ff
    ldr r3, [r12, #0x600]
    ldr r12, [r12, #0x608]
    ldr r1, =0x01ff0000
    rsb r3, r3, #0x40
    and r12, r12, r0
    and r3, r1, r3, lsl #16
    ldr r0, =0x04000010
    orr r3, r12, r3
    str r3, [r0]
    ldr r0, [r2]
    ldr r3, =0x04001014
    ldr r12, [r0, #0x60c]
    ldr r0, =0x04001018
    rsb r12, r12, #0x7c
    and r12, r1, r12, lsl #16
    str r12, [r3]
    ldr r2, [r2]
    ldr r2, [r2, #0x60c]
    rsb r2, r2, #0x8e
    and r1, r1, r2, lsl #16
    str r1, [r0]
L4ed20:
    ldr r0, =data_ov010_0205e500
    ldr r0, [r0]
    add r0, r0, r4, lsl #2
    add r1, r0, #0x1000
    add r0, r0, #0x2000
    ldr r1, [r1, #0xfc4]
    ldr r0, [r0, #0xfdc]
    mov r1, r1, lsl #7
    bl func_02025c94
    ldr r0, =data_ov010_0205e500
    mov r1, #0
    ldr r0, [r0]
    add r0, r0, r4, lsl #2
    add r2, r0, #0x1000
    add r0, r0, #0x2000
    ldr r2, [r2, #0xfc4]
    ldr r0, [r0, #0xfdc]
    mov r2, r2, lsl #7
    bl func_02023e58
    ldr r0, =data_ov010_0205e500
    ldr r0, [r0]
    add r0, r0, r4, lsl #2
    add r1, r0, #0x1000
    add r0, r0, #0x2000
    ldr r1, [r1, #0xfcc]
    ldr r0, [r0, #0xfe4]
    mov r1, r1, lsl #7
    bl func_02025c94
    ldr r0, =data_ov010_0205e500
    mov r1, #0
    ldr r0, [r0]
    add r0, r0, r4, lsl #2
    add r2, r0, #0x1000
    add r0, r0, #0x2000
    ldr r2, [r2, #0xfcc]
    ldr r0, [r0, #0xfe4]
    mov r2, r2, lsl #7
    bl func_02023df8
    ldr r1, =data_ov010_0205e500
    ldr r0, =0x00001fdc
    ldr r2, [r1]
    mov r1, #0x400
    add r0, r2, r0
    add r0, r0, r4, lsl #10
    bl func_02025c94
    ldr r1, =data_ov010_0205e500
    ldr r0, =0x00001fdc
    ldr r2, [r1]
    mov r1, #0
    add r0, r2, r0
    add r0, r0, r4, lsl #10
    mov r2, #0x400
    bl func_02023f20
    ldr r1, =data_ov010_0205e500
    ldr r0, =0x000027dc
    ldr r2, [r1]
    mov r1, #0x400
    add r0, r2, r0
    add r0, r0, r4, lsl #10
    bl func_02025c94
    ldr r1, =data_ov010_0205e500
    ldr r0, =0x000027dc
    ldr r2, [r1]
    mov r1, #0
    add r0, r2, r0
    add r0, r0, r4, lsl #10
    mov r2, #0x400
    bl func_02023eb8
    ldr r1, =data_027c0000
    ldr r0, =0x00003ff8
    ldr r0, [r1, r0]!
    orr r0, r0, #1
    str r0, [r1]
    ldmia sp!, {r4, lr}
    bx lr
}