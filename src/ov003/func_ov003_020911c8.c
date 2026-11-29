#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_0200e960();
extern u32 func_02023d38();
extern u32 func_02025c94();
extern u32 func_020269b8();
extern void func_ov003_0204f0c8(u32 a0);
extern u32 func_ov003_02051638();
extern u32 func_ov003_02052100();
extern u32 func_ov003_02053aa4();
extern u32 func_ov003_020935c8();
asm void func_ov003_020911c8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #8
    ldr r0, =data_ov003_020eb720
    ldr r3, =data_ov003_020eb724
    ldr r7, [r0]
    ldr r0, =0x0000c8dc
    add r1, r7, #0x8700
    ldrh sb, [r1, #0x36]
    ldr r1, =0x0000b8dc
    ldr r2, =0x0000ae08
    cmp sb, #0x20
    add r8, r7, r0
    add r6, r7, r1
    add r5, r7, r2
    ldr r4, [r3]
    bhs L913e0
    cmp sb, #3
    bhs L91218
    ldrh r0, [r7, #0x32]
    bl func_ov003_0204f0c8
L91218:
    bl func_ov003_02051638
    add r0, r7, #0x100
    mov r1, #0
    strh r1, [r0, #0x90]
    strh r1, [r0, #0x20]
    add r0, r7, #0x8800
    ldrh r0, [r0, #8]
    mov r3, #0
    cmp r0, #0x20
    ldrlo r0, =0x00008808
    addlo r1, r7, r0
    ldrloh r0, [r1]
    addlo r0, r0, #2
    strloh r0, [r1]
    ldrsh r0, [r8, #0x24]
    cmp r0, #0x20
    addlt r1, r8, #0x24
    ldrltsh r0, [r1]
    addlt r0, r0, #2
    strlth r0, [r1]
    ldr r0, =0x0000ae02
    add r1, r7, #0xae00
    add r2, r7, r0
L91274:
    ldrh r0, [r1, #2]
    cmp r0, #0x100
    ldrloh r0, [r2]
    addlo r0, r0, #1
    strloh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0x10
    blo L91274
    ldr r0, =0x0000adfe
    mov r3, #0
    add r2, r7, r0
    add r1, r7, #0xad00
L912ac:
    ldrh r0, [r1, #0xfe]
    cmp r0, #8
    ldrhih r0, [r2]
    subhi r0, r0, #1
    strhih r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0x10
    blo L912ac
    mov r0, #2
    strh r0, [r7, #0x36]
    add r0, r7, #0x8700
    ldrh r0, [r0, #0x36]
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    bne L91310
    ldr r0, [r6, #0x74]
    cmp r0, #0x20
    addlo r1, r6, #0x74
    ldrlo r0, [r1]
    addlo r0, r0, #1
    strlo r0, [r1]
L91310:
    mov r0, #0
    bl func_ov003_020935c8
    ldr r0, =0x00009290
    add r4, r7, r0
    ldr r1, [r4]
    ldr r0, [r4, #4]
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r4, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldr r0, [r4]
    sub r0, r0, #4
    str r0, [r4]
    bl func_ov003_02053aa4
    cmp r0, #1
    moveq r8, #4
    movne r8, #2
    cmp r8, #0
    mov r6, #0
    bls L913a0
    mov r5, r6
    mov r4, #0xc0
    mov sb, #0x1c
L91374:
    mla r0, r6, sb, r7
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, r8
    blo L91374
L913a0:
    mov r8, #4
    mov r6, #0
    mov r5, #0xc0
    mov r4, #0x1c
L913b0:
    mla r0, r8, r4, r7
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #6
    blo L913b0
    b L915f8
L913e0:
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    mov r1, r5
    mov r2, #0x800
    bl func_020269b8
    ldr r0, =0x0000c9c0
    mov r3, #0
    add r8, r4, r0
    mov r2, r3
L91408:
    add r0, r3, #0x10
    mov sb, r2
    mov lr, r3, lsl #5
    mov r12, r0, lsl #5
L91418:
    add r0, sb, lr
    mov r0, r0, lsl #1
    ldrh r1, [r8, r0]
    add r10, sb, #1
    add r0, sb, r12
    mov sb, r10, lsl #0x10
    mov sb, sb, lsr #0x10
    add r1, r1, #1
    mov r0, r0, lsl #1
    strh r1, [r5, r0]
    cmp sb, #0x20
    blo L91418
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #8
    blo L91408
    ldr r0, =0x00006140
    mov r3, #0
    add r1, r4, r0
    mov r0, r3
L9146c:
    add r4, r3, #1
    mov r2, r0
    mov r12, r4, lsl #5
    mov r4, r3, lsl #5
L9147c:
    add r8, r2, r12
    mov r8, r8, lsl #1
    ldrh lr, [r1, r8]
    add r8, r2, #1
    add sb, r2, r4
    mov r2, r8, lsl #0x10
    mov r2, r2, lsr #0x10
    add lr, lr, #0xf8
    mov r8, sb, lsl #1
    strh lr, [r5, r8]
    cmp r2, #0x20
    blo L9147c
    add r2, r3, #1
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    cmp r3, #0x10
    blo L9146c
    mov r0, r5
    mov r1, #0x800
    bl func_02025c94
    mov r0, r5
    mov r1, #0
    mov r2, #0x800
    bl func_02023d38
    ldr r3, =0x04001000
    add r1, r7, #0x8600
    ldr r2, [r3]
    mov r0, #0
    bic r2, r2, #0x1f00
    orr r2, r2, #0x1100
    str r2, [r3]
    strh r0, [r1, #0xc2]
    strh r0, [r7, #0x36]
    ldrh r2, [r1, #0xce]
    cmp r2, #1
    bne L915dc
L9150c:
    add r1, r6, r0, lsl #1
    ldrh r1, [r1, #0x24]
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
    blo L9150c
    mov r3, #0
L91544:
    add r2, r6, r3, lsl #1
    add r0, r3, #1
    add r1, r7, r3, lsl #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    ldrh r2, [r2, #0x24]
    add r0, r1, #0x200
    cmp r3, #4
    strh r2, [r0, #0xbc]
    blo L91544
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
    add r0, r7, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne L915c0
    add r0, r7, #0x8600
    mov r1, #0x29
    strh r1, [r0, #0xc0]
    add r0, r7, #0x8700
    mov r1, #0x1f4
    strh r1, [r0, #0x18]
    b L915f8
L915c0:
    add r0, r7, #0x8600
    mov r1, #0x19
    strh r1, [r0, #0xc0]
    add r0, r7, #0x8700
    mov r1, #0x1f4
    strh r1, [r0, #0x18]
    b L915f8
L915dc:
    mov r0, #0x16
    strh r0, [r1, #0xc0]
    mov r0, #0x23
    strh r0, [r1, #0xc0]
    add r0, r7, #0x8700
    mov r1, #0x1f4
    strh r1, [r0, #0x18]
L915f8:
    ldr r1, =0x00008736
    mov r0, #1
    add r2, r7, r1
    ldrh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}