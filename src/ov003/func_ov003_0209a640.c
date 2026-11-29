#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02023eb8();
extern u32 func_02025c94();
extern u32 func_020269ec();
extern u32 func_02026a50();
extern void func_ov003_020540fc(void);
asm void func_ov003_0209a640(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    ldr r0, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr r6, [r0]
    ldr r0, =0x0000b8dc
    add r1, r6, #0x8600
    ldrh r3, [r1, #0xc2]
    ldr r1, =0x0000ffca
    add r5, r6, r0
    add r0, r3, r1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    ldr r4, [r2]
    bhi L9a6c8
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, r6, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, =0x00008de8
    mov r1, #0x400
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00008de8
    mov r1, #0
    add r0, r6, r0
    mov r2, #0x400
    bl func_02023eb8
L9a6c8:
    ldrh r0, [r5, #0x36]
    cmp r0, #0x20
    bls L9a744
    ldrh r1, [r5, #0x20]
    ldrh r0, [r5, #0x22]
    cmp r1, r0
    beq L9a70c
    add r0, r6, #0xb600
    ldrh r1, [r0, #0x70]
    ldr r0, =0x0001c900
    mov r2, #0x2400
    mla r0, r1, r2, r0
    ldr r1, =0x06204040
    add r0, r4, r0
    bl func_020269ec
    ldrh r0, [r5, #0x20]
    strh r0, [r5, #0x22]
L9a70c:
    add r0, r6, #0xb600
    ldrh r2, [r0, #0x70]
    ldrh r0, [r5, #0x20]
    cmp r0, r2
    beq L9a800
    ldr r0, =0x0001c900
    mov r1, #0x2400
    mla r0, r2, r1, r0
    add r0, r4, r0
    bl func_02025c94
    add r0, r6, #0xb600
    ldrh r0, [r0, #0x70]
    strh r0, [r5, #0x20]
    b L9a800
L9a744:
    cmp r0, #0x20
    bne L9a770
    ldr r0, =0x0002eb00
    mov r1, #0x6000
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0002eb00
    ldr r1, =0x06206300
    add r0, r4, r0
    mov r2, #0x6600
    bl func_020269ec
L9a770:
    ldrh r0, [r5, #0x36]
    cmp r0, #0x1c
    bne L9a7a0
    ldr r0, =0x00035100
    mov r1, #0x6000
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00035100
    ldr r1, =0x06206300
    add r0, r4, r0
    mov r2, #0x6600
    bl func_020269ec
L9a7a0:
    ldrh r0, [r5, #0x36]
    cmp r0, #0x18
    bne L9a7d0
    ldr r0, =0x0003b700
    mov r1, #0x6000
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0003b700
    ldr r1, =0x06206300
    add r0, r4, r0
    mov r2, #0x6600
    bl func_020269ec
L9a7d0:
    ldrh r0, [r5, #0x36]
    cmp r0, #0x14
    bne L9a800
    ldr r0, =0x00041d00
    mov r1, #0x6000
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00041d00
    ldr r1, =0x06206300
    add r0, r4, r0
    mov r2, #0x6600
    bl func_020269ec
L9a800:
    add r1, r6, #0xad00
    ldrh r4, [r1, #0xec]
    ldr r2, =0x000001ff
    ldrh r0, [r1, #0xee]
    ldr r3, =0x01ff0000
    and r7, r4, r2
    and r4, r3, r0, lsl #16
    ldr r0, =0x04000014
    orr r4, r7, r4
    str r4, [r0]
    ldrh r7, [r1, #0xf4]
    ldrh r4, [r1, #0xf6]
    ldr r0, =0x0400001c
    and r7, r7, r2
    and r4, r3, r4, lsl #16
    orr r4, r7, r4
    str r4, [r0]
    add r0, r6, #0xae00
    ldrh r7, [r0]
    ldr r12, =0x04001014
    ldr r4, =0x04001018
    add r7, r7, #1
    strh r7, [r0]
    ldrh r7, [r1, #0xfc]
    ldrh lr, [r1, #0xfe]
    and r7, r7, r2
    and lr, r3, lr, lsl #16
    orr r7, r7, lr
    str r7, [r12]
    ldrh r12, [r0]
    ldrh r0, [r0, #2]
    and r2, r12, r2
    and r0, r3, r0, lsl #16
    orr r0, r2, r0
    str r0, [r4]
    ldrh r0, [r5, #0x34]
    cmp r0, #2
    bne L9a8d0
    ldrh r0, [r5, #0x36]
    cmp r0, #0x20
    bhi L9a8d0
    add r0, r6, #0x100
    ldrh r0, [r0, #0xac]
    cmp r0, #0
    moveq r0, #0x100
    streqh r0, [r1, #0xfe]
    moveq r0, #0x238
    streqh r0, [r1, #0xfc]
    movne r0, #0x100
    strneh r0, [r1, #0xfe]
    movne r0, #0x1c8
    strneh r0, [r1, #0xfc]
L9a8d0:
    add r2, r6, #0xad00
    ldrh r1, [r2, #0xf4]
    ldr r0, =0x0000adf8
    ldr r4, =0x0000adf4
    strh r1, [r2, #0xf8]
    ldrh r1, [r2, #0xf6]
    add r12, r6, r0
    mvn r0, #0
    strh r1, [r2, #0xfa]
    ldrh r5, [r12]
    ldr r1, =0x000001ff
    ldr r3, =0x01ff0000
    mul r0, r5, r0
    strh r0, [r12]
    ldrh r5, [r2, #0xf8]
    ldrh r2, [r2, #0xfa]
    ldr r0, =0x04001010
    and r5, r5, r1
    and r1, r3, r2, lsl #16
    orr r1, r5, r1
    str r1, [r0]
    add r1, r6, r4
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    bl func_ov003_020540fc
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}