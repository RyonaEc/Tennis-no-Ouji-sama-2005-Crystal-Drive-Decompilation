#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02005544();
extern u32 func_020056b8();
extern u32 func_02006c40();
extern u32 func_02009160();
extern u32 func_0200fd40();
extern void func_ov003_0204f0c8(u32 a0);
extern u32 func_ov003_02052100();
extern u32 func_ov003_020b8db0();
asm void func_ov003_020ba098(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x270
    ldr r0, =data_ov003_020eb720
    mov r1, #2
    ldr r5, [r0]
    ldr r0, =0x0000b8dc
    strh r1, [r5, #0x36]
    add r1, r5, #0x8700
    ldrh r1, [r1, #0x36]
    add r4, r5, r0
    cmp r1, #8
    bhs Lba274
    ldrh r0, [r5, #0x32]
    bl func_ov003_0204f0c8
    add r0, r5, #0x8800
    ldrh r0, [r0, #8]
    cmp r0, #0x20
    ldrlo r0, =0x00008808
    addlo r1, r5, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xce]
    cmp r0, #2
    beq Lba118
    cmp r0, #1
    bne Lba178
    add r0, r4, #0x300
    ldrh r0, [r0, #0x38]
    cmp r0, #0
    bne Lba178
Lba118:
    ldr r0, =0x00000336
    mov r3, #0
    add r2, r4, r0
Lba124:
    ldrh r1, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #1
    mov r3, r0, lsr #0x10
    strh r1, [r2]
    cmp r3, #4
    blo Lba124
    mov r3, #0
    add r2, r4, #0x314
    add r1, r4, #0x300
Lba150:
    ldrh r0, [r1, #0x14]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #8
    blo Lba150
Lba178:
    mov r8, #0
    mov r7, r8
    mov r6, #0xc0
    mov r4, #0x1c
Lba188:
    mla r0, r8, r4, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #4
    blo Lba188
    mov r8, #0xa
    mov r7, #0
    mov r6, #0xc0
    mov r4, #0x1c
Lba1c4:
    mla r0, r8, r4, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0xc
    blo Lba1c4
    mov r8, #0x14
    mov r7, #0
    mov r6, #0xc0
    mov r4, #0x1c
Lba200:
    mla r0, r8, r4, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x18
    blo Lba200
    mov r8, #0x18
    mov r7, #0
    mov r6, #0xc0
    mov r4, #0x1c
Lba23c:
    mla r0, r8, r4, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x1c
    blo Lba23c
    mov r0, #0
    bl func_ov003_020b8db0
    b Lba44c
Lba274:
    ldr r3, =0x04001000
    add r0, r5, #0x8600
    ldr r2, [r3]
    mov r1, #0
    bic r2, r2, #0x1f00
    orr r2, r2, #0x1100
    str r2, [r3]
    strh r1, [r0, #0xc2]
    ldrh r1, [r0, #0xce]
    cmp r1, #1
    bne Lba444
    add r0, sp, #0
    bl func_020056b8
    add r0, r4, #0x300
    ldrh r0, [r0, #0x38]
    cmp r0, #1
    bne Lba428
    ldrb r0, [sp]
    cmp r0, #0
    beq Lba428
    add r0, r5, #0x8600
    mov r1, #0x16
    strh r1, [r0, #0xc0]
    bl func_02005544
    ldrb r0, [sp, #1]
    cmp r0, #0
    addeq r0, r5, #0x300
    moveq r1, #0
    streqh r1, [r0, #0x52]
    ldrb r0, [sp, #1]
    cmp r0, #1
    addeq r0, r5, #0x300
    moveq r1, #1
    streqh r1, [r0, #0x52]
    ldrb r0, [sp, #1]
    cmp r0, #2
    addeq r0, r5, #0x300
    moveq r1, #2
    streqh r1, [r0, #0x52]
    ldrb r0, [sp, #1]
    cmp r0, #3
    addeq r0, r5, #0x300
    moveq r1, #3
    streqh r1, [r0, #0x52]
    ldrb r0, [sp, #1]
    cmp r0, #4
    addeq r0, r5, #0x300
    moveq r1, #4
    streqh r1, [r0, #0x52]
    ldrh r0, [sp, #4]
    str r0, [r5, #0x348]
    ldrh r0, [sp, #6]
    str r0, [r5, #0x354]
    ldrb r0, [sp]
    cmp r0, #0
    bne Lba36c
    add r0, r5, #0x8600
    mov r1, #0x16
    strh r1, [r0, #0xc0]
    add r0, r5, #0x8700
    mov r1, #0x1f4
    strh r1, [r0, #0x18]
Lba36c:
    ldrb r0, [sp]
    cmp r0, #1
    bne Lba3e4
    add r0, r5, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #2
    addls r0, r5, #0x8600
    movls r1, #0x38
    strlsh r1, [r0, #0xc0]
    bls Lba3b4
    ldr r0, [r5, #0x354]
    cmp r0, #0
    addeq r0, r5, #0x8600
    moveq r1, #0x38
    streqh r1, [r0, #0xc0]
    addne r0, r5, #0x8600
    movne r1, #0x32
    strneh r1, [r0, #0xc0]
Lba3b4:
    bl func_02006c40
    mov r4, r0
    bl func_0200fd40
    mov r1, r0
    mov r0, r4
    bl func_02009160
    add r0, r5, #0x8700
    mov r1, #0
    strh r1, [r0, #0x18]
    add r0, r5, #0x8600
    mov r1, #1
    strh r1, [r0, #0xc2]
Lba3e4:
    ldrb r0, [sp]
    cmp r0, #2
    bne Lba44c
    bl func_02006c40
    mov r4, r0
    bl func_0200fd40
    mov r1, r0
    mov r0, r4
    bl func_02009160
    add r1, r5, #0x8600
    mov r0, #0x58
    strh r0, [r1, #0xc0]
    add r0, r5, #0x8700
    mov r2, #0
    strh r2, [r0, #0x18]
    strh r2, [r1, #0xc2]
    b Lba44c
Lba428:
    add r0, r5, #0x8600
    mov r1, #0x16
    strh r1, [r0, #0xc0]
    add r0, r5, #0x8700
    mov r1, #0x1f4
    strh r1, [r0, #0x18]
    b Lba44c
Lba444:
    mov r1, #0x13
    strh r1, [r0, #0xc0]
Lba44c:
    ldr r1, =0x00008736
    mov r0, #1
    add r2, r5, r1
    ldrh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    add sp, sp, #0x270
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}