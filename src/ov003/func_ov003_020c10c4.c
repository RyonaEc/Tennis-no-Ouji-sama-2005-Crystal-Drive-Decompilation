#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_ov003_02052100();
extern u32 func_ov003_02053ccc();
extern u32 func_ov003_020bfee8();
extern u32 func_ov003_020c0d20();
extern u32 func_ov003_020c1b30();
asm void func_ov003_020c10c4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #8
    ldr r0, =data_ov003_020eb720
    add r1, sp, #0
    ldr r4, [r0]
    mov r0, #0
    strh r0, [r1]
    strh r0, [r1, #2]
    add r3, r4, #0x8600
    ldrh r5, [r3, #0xc2]
    mov r2, #1
    ldr r7, =0x0400000a
    strh r5, [r4, #0x32]
    ldr r5, =0x04000008
    strh r2, [r4, #0x36]
    ldrh r2, [r5]
    ldr r8, =0x0400000e
    ldr r1, =0x0000b8dc
    bic r2, r2, #3
    orr r2, r2, #2
    strh r2, [r5]
    ldrh r5, [r7]
    add r2, r4, #0xad00
    add r6, r4, #0xb600
    bic r5, r5, #3
    strh r5, [r7]
    ldrh r7, [r8]
    add r5, r4, r1
    bic r1, r7, #3
    orr r1, r1, #3
    strh r1, [r8]
    strh r0, [r2, #0xf4]
    ldrh r1, [r3, #0xd6]
    ldrh r0, [r6, #0xc]
    orrs r0, r1, r0
    bne Lc1158
    bl func_ov003_020c0d20
Lc1158:
    ldr r0, =0x000001f9
    bl func_ov003_02053ccc
    ldr r2, =0x04000048
    mov r0, #0
    ldrh r1, [r2]
    bic r1, r1, #0x3f
    orr r1, r1, #0x1b
    orr r1, r1, #0x20
    strh r1, [r2]
    bl func_ov003_020c1b30
    ldrh r0, [r5, #2]
    cmp r0, #6
    addls pc, pc, r0, lsl #2
    b Lc128c
    b Lc128c
    b Lc128c
    b Lc128c
    b Lc11ac
    b Lc1218
    b Lc1284
    b Lc128c
Lc11ac:
    ldrh r0, [r5, #0x2c]
    cmp r0, #0xc
    bhs Lc1204
    ldr r0, =0x0000adfe
    mov r3, #0
    add r2, r4, r0
    add r1, r4, #0xad00
Lc11c8:
    ldrh r0, [r1, #0xfe]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0x20
    blo Lc11c8
    add r1, r5, #0x2c
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b Lc128c
Lc1204:
    mov r0, #2
    strh r0, [r5, #2]
    mov r0, #0
    strh r0, [r5, #0x2c]
    b Lc128c
Lc1218:
    ldrh r0, [r5, #0x2c]
    cmp r0, #0xc
    bhs Lc1270
    ldr r0, =0x0000adfe
    mov r3, #0
    add r2, r4, r0
    add r1, r4, #0xad00
Lc1234:
    ldrh r0, [r1, #0xfe]
    cmp r0, #0x100
    ldrloh r0, [r2]
    addlo r0, r0, #1
    strloh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0x20
    blo Lc1234
    add r1, r5, #0x2c
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b Lc128c
Lc1270:
    mov r0, #1
    strh r0, [r5, #2]
    mov r0, #0
    strh r0, [r5, #0x2c]
    b Lc128c
Lc1284:
    mov r0, #6
    strh r0, [r5, #2]
Lc128c:
    ldr r0, =0x000091e8
    mov r10, #0x64
    mov r8, #0
    add sb, r4, r0
    mov r7, #0xc0
    add r6, r4, #0xad00
    mov r5, #0x1c
Lc12a8:
    ldrh r0, [r6, #0xf2]
    mla r3, r10, r5, sb
    cmp r0, #0x200
    blo Lc12dc
    ldr r1, [r3]
    ldr r0, [r3, #4]
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r3, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Lc12ec
Lc12dc:
    ldr r0, [r3, #0x10]
    mov r1, r8
    mov r2, r7
    bl func_ov003_02052100
Lc12ec:
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #0x70
    blo Lc12a8
    add r0, r4, #0xad00
    mov r1, #0
    strh r1, [r0, #0xe8]
    strh r1, [r0, #0xea]
    ldrh r0, [r0, #0xee]
    mov r3, #0
    cmp r0, #0
    ldrne r0, =0x0000adee
    addne r1, r4, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r0, =0x0000adf2
    add r1, r4, #0xad00
    add r2, r4, r0
Lc133c:
    ldrh r0, [r1, #0xf2]
    cmp r0, #0x200
    ldrloh r0, [r2]
    addlo r0, r0, #1
    strloh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #4
    blo Lc133c
    add r1, r4, #0x8600
    ldrh r0, [r1, #0xd6]
    cmp r0, #0x23
    addhi r0, r4, #0x8700
    movhi r2, #0
    strhih r2, [r0, #0x36]
    movhi r0, #0x60
    strhih r0, [r1, #0xc2]
    add r0, r4, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    ldrne r0, =0x000086d6
    addne r1, r4, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    add r0, r4, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    ldrne r0, =0x0000b60c
    addne r1, r4, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r4, #0x8800
    ldrh r0, [r0, #8]
    cmp r0, #0
    ldrne r0, =0x00008808
    addne r1, r4, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r0, =0x0000b636
    ldr r1, =func_ov003_020bfee8
    add r2, r4, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    str r1, [r4, #4]
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}