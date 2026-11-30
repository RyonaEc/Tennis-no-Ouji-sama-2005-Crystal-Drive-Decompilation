#include "types.h"

extern u8 data_0203bbe8[];
extern u8 data_0203d06c[];
extern u8 data_02042a68[];
extern u32 func_0200fb20();
extern u32 func_0200fb38();
extern u32 func_0200ffe0();
extern u32 func_02010150();
asm void func_020115d8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    mov sb, r0
    mov r8, #0
    ldr r4, =data_02042a68
    strh r8, [sb]
    ldr r0, [r4, #0x10]
    ldr r0, [r0]
    mov r0, r0, lsl #0x1f
    movs r0, r0, lsr #0x1f
    addeq sp, sp, #0xc
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r7, =data_0203d06c
    mov r6, r8
    mov r5, r8
    mov r11, r8
    str r8, [sp]
    str r8, [sp, #4]
    str r8, [sp, #8]
    mov r10, #1
L1162c:
    mov r0, r8
    bl func_02010150
    cmp r0, #0
    bne L12380
    cmp r8, #0x3b
    addls pc, pc, r8, lsl #2
    b L12380
    b L11738
    b L11770
    b L11798
    b L117d0
    b L11808
    b L1185c
    b L11884
    b L118bc
    b L118f0
    b L11918
    b L11950
    b L11990
    b L119b8
    b L11a0c
    b L11a4c
    b L11a8c
    b L12380
    b L11ae0
    b L11b08
    b L11b40
    b L11b68
    b L11b90
    b L11bb8
    b L11bf8
    b L11c20
    b L11c48
    b L11c9c
    b L11cd4
    b L11cfc
    b L11d24
    b L11d78
    b L11db8
    b L12380
    b L11df0
    b L11e18
    b L11e94
    b L11ebc
    b L11ef8
    b L11f38
    b L11f60
    b L11f98
    b L11fc0
    b L12014
    b L12050
    b L12078
    b L120b8
    b L120f0
    b L12380
    b L12144
    b L12380
    b L1216c
    b L121ac
    b L12200
    b L12228
    b L12250
    b L122cc
    b L122f4
    b L1231c
    b L12344
    b L12380
L11738:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #0
    bne L12380
    add r0, r1, #0x100
    ldrh r0, [r0, #0x40]
    ands r0, r0, #2
    beq L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11770:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11798:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #6
    bne L12380
    add r0, r1, #0x100
    ldrh r0, [r0, #0x40]
    ands r0, r0, #2
    beq L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L117d0:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #7
    bne L12380
    add r0, r1, #0x100
    ldrh r0, [r0, #0x40]
    ands r0, r0, #2
    beq L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11808:
    ldr r0, [r4, #0x10]
    ldrb r1, [r0, #0xb]
    cmp r1, #0xc
    bne L12380
    ldrb r3, [r0, #0xd0]
    mov r1, #0x18
    mla r2, r3, r1, r7
    ldrb r2, [r2, #2]
    cmp r2, #0
    beq L11844
    ldrb r2, [r0, #0xd8]
    mla r0, r2, r1, r7
    ldrb r0, [r0, #2]
    cmp r0, #0
    bne L12380
L11844:
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L1185c:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x1e
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11884:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #3
    bne L12380
    add r0, r1, #0x100
    ldrh r0, [r0, #0x40]
    ands r0, r0, #2
    beq L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L118bc:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #3
    bne L12380
    ldrb r0, [r1, #0xd0]
    cmp r0, #0
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L118f0:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #8
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11918:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #8
    bne L12380
    add r0, r1, #0x100
    ldrh r0, [r0, #0x40]
    ands r0, r0, #2
    beq L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11950:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #1
    bne L12380
    ldrb r1, [r1, #0xd0]
    mov r0, #0x18
    mla r0, r1, r0, r7
    ldrb r0, [r0, #2]
    cmp r0, #1
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11990:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #7
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L119b8:
    ldr r0, [r4, #0x10]
    ldrb r1, [r0, #0xb]
    cmp r1, #0xc
    bne L12380
    ldrb r3, [r0, #0xd0]
    mov r1, #0x18
    mla r2, r3, r1, r7
    ldrb r2, [r2, #2]
    cmp r2, #1
    beq L119f4
    ldrb r2, [r0, #0xd8]
    mla r0, r2, r1, r7
    ldrb r0, [r0, #2]
    cmp r0, #1
    bne L12380
L119f4:
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11a0c:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #2
    bne L12380
    ldrb r1, [r1, #0xd0]
    mov r0, #0x18
    mla r0, r1, r0, r7
    ldrb r0, [r0, #2]
    cmp r0, #1
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11a4c:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #1
    bne L12380
    ldrb r1, [r1, #0xd0]
    mov r0, #0x18
    mla r0, r1, r0, r7
    ldrb r0, [r0, #2]
    cmp r0, #2
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11a8c:
    ldr r0, [r4, #0x10]
    ldrb r1, [r0, #0xb]
    cmp r1, #0xc
    bne L12380
    ldrb r3, [r0, #0xd0]
    mov r1, #0x18
    mla r2, r3, r1, r7
    ldrb r2, [r2, #2]
    cmp r2, #2
    beq L11ac8
    ldrb r2, [r0, #0xd8]
    mla r0, r2, r1, r7
    ldrb r0, [r0, #2]
    cmp r0, #2
    bne L12380
L11ac8:
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11ae0:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x11
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11b08:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #5
    bne L12380
    add r0, r1, #0x100
    ldrh r0, [r0, #0x40]
    ands r0, r0, #2
    beq L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11b40:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #6
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11b68:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x1d
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11b90:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #4
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11bb8:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #1
    bne L12380
    ldrb r1, [r1, #0xd0]
    mov r0, #0x18
    mla r0, r1, r0, r7
    ldrb r0, [r0, #2]
    cmp r0, #3
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11bf8:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #5
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11c20:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x17
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11c48:
    ldr r0, [r4, #0x10]
    ldrb r1, [r0, #0xb]
    cmp r1, #0xd
    bne L12380
    ldrb r3, [r0, #0xd0]
    mov r1, #0x18
    mla r2, r3, r1, r7
    ldrb r2, [r2, #2]
    cmp r2, #3
    beq L11c84
    ldrb r2, [r0, #0xd8]
    mla r0, r2, r1, r7
    ldrb r0, [r0, #2]
    cmp r0, #3
    bne L12380
L11c84:
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11c9c:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #9
    bne L12380
    add r0, r1, #0x100
    ldrh r0, [r0, #0x40]
    ands r0, r0, #2
    beq L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11cd4:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x1b
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11cfc:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x16
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11d24:
    ldr r0, [r4, #0x10]
    ldrb r1, [r0, #0xb]
    cmp r1, #0xd
    bne L12380
    ldrb r3, [r0, #0xd0]
    mov r1, #0x18
    mla r2, r3, r1, r7
    ldrb r2, [r2, #2]
    cmp r2, #4
    beq L11d60
    ldrb r2, [r0, #0xd8]
    mla r0, r2, r1, r7
    ldrb r0, [r0, #2]
    cmp r0, #4
    bne L12380
L11d60:
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11d78:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #2
    bne L12380
    ldrb r1, [r1, #0xd0]
    mov r0, #0x18
    mla r0, r1, r0, r7
    ldrb r0, [r0, #2]
    cmp r0, #4
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11db8:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #1
    bne L12380
    add r0, r1, #0x100
    ldrh r0, [r0, #0x40]
    ands r0, r0, #2
    beq L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11df0:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x15
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11e18:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #0x1e
    bne L12380
    mov r2, r10
    mov r3, r11
L11e30:
    add r0, r1, r3
    ldrb r0, [r0, #0xd0]
    mov r12, #0x18
    mla r12, r0, r12, r7
    ldrb r0, [r12, #2]
    cmp r0, #4
    add r0, r3, #1
    and r3, r0, #0xff
    movne r2, r6
    cmp r3, #4
    blo L11e30
    ldrb r1, [r1, #0xd4]
    ldr r0, =data_0203bbe8
    add r0, r0, r1, lsl #3
    ldrb r0, [r0, #2]
    cmp r0, #4
    ldrne r2, [sp]
    cmp r2, #0
    beq L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11e94:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x1a
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11ebc:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #1
    bne L12380
    ldrb r0, [r1, #0xd0]
    add r0, r0, #0xe1
    and r0, r0, #0xff
    cmp r0, #1
    bhi L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11ef8:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #2
    bne L12380
    ldrb r1, [r1, #0xd0]
    mov r0, #0x18
    mla r0, r1, r0, r7
    ldrb r0, [r0, #2]
    cmp r0, #5
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11f38:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x10
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11f60:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #2
    bne L12380
    add r0, r1, #0x100
    ldrh r0, [r0, #0x40]
    ands r0, r0, #2
    beq L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11f98:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x12
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L11fc0:
    ldr r0, [r4, #0x10]
    ldrb r1, [r0, #0xb]
    cmp r1, #0xd
    bne L12380
    ldrb r3, [r0, #0xd0]
    mov r1, #0x18
    mla r2, r3, r1, r7
    ldrb r2, [r2, #2]
    cmp r2, #5
    beq L11ffc
    ldrb r2, [r0, #0xd8]
    mla r0, r2, r1, r7
    ldrb r0, [r0, #2]
    cmp r0, #5
    bne L12380
L11ffc:
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L12014:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #6
    bne L12380
    ldrb r0, [r1, #0xd0]
    add r0, r0, #0xf1
    and r0, r0, #0xff
    cmp r0, #1
    bhi L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L12050:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #9
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L12078:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #3
    bne L12380
    ldrb r1, [r1, #0xd0]
    mov r0, #0x18
    mla r0, r1, r0, r7
    ldrb r0, [r0, #2]
    cmp r0, #6
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L120b8:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #4
    bne L12380
    add r0, r1, #0x100
    ldrh r0, [r0, #0x40]
    ands r0, r0, #2
    beq L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L120f0:
    ldr r0, [r4, #0x10]
    ldrb r1, [r0, #0xb]
    cmp r1, #0xe
    bne L12380
    ldrb r3, [r0, #0xd0]
    mov r1, #0x18
    mla r2, r3, r1, r7
    ldrb r2, [r2, #2]
    cmp r2, #6
    beq L1212c
    ldrb r2, [r0, #0xd8]
    mla r0, r2, r1, r7
    ldrb r0, [r0, #2]
    cmp r0, #6
    bne L12380
L1212c:
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L12144:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x1f
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L1216c:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #2
    bne L12380
    ldrb r1, [r1, #0xd0]
    mov r0, #0x18
    mla r0, r1, r0, r7
    ldrb r0, [r0, #2]
    cmp r0, #6
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L121ac:
    ldr r0, [r4, #0x10]
    ldrb r1, [r0, #0xb]
    cmp r1, #0xd
    bne L12380
    ldrb r3, [r0, #0xd0]
    mov r1, #0x18
    mla r2, r3, r1, r7
    ldrb r2, [r2, #2]
    cmp r2, #6
    beq L121e8
    ldrb r2, [r0, #0xd8]
    mla r0, r2, r1, r7
    ldrb r0, [r0, #2]
    cmp r0, #6
    bne L12380
L121e8:
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L12200:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0xf
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L12228:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x18
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L12250:
    ldr r2, [r4, #0x10]
    ldrb r0, [r2, #0xb]
    cmp r0, #0x1e
    bne L12380
    ldr r1, [sp, #4]
    mov r3, r10
L12268:
    add r0, r2, r1
    ldrb r0, [r0, #0xd0]
    mov r12, #0x18
    mla r12, r0, r12, r7
    ldrb r0, [r12, #2]
    cmp r0, #1
    add r0, r1, #1
    and r1, r0, #0xff
    movne r3, r5
    cmp r1, #4
    blo L12268
    ldrb r1, [r2, #0xd4]
    ldr r0, =data_0203bbe8
    add r0, r0, r1, lsl #3
    ldrb r0, [r0, #2]
    cmp r0, #1
    ldrne r3, [sp, #8]
    cmp r3, #0
    beq L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L122cc:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x21
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L122f4:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x22
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L1231c:
    ldr r0, [r4, #0x10]
    ldrb r0, [r0, #0xb]
    cmp r0, #0x20
    bne L12380
    ldrh r1, [sb]
    add r0, r1, #1
    strh r0, [sb]
    add r0, sb, r1, lsl #1
    strh r8, [r0, #2]
    b L12380
L12344:
    ldr r1, [r4, #0x10]
    ldrb r0, [r1, #0xb]
    cmp r0, #6
    bne L12380
    ldrb r0, [r1, #0xd0]
    cmp r0, #0x39
    bne L12380
    ldrb r0, [r1, #0xd4]
    cmp r0, #0x11
    bne L12380
    bl func_0200fb38
    orr r0, r0, #8
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    bl func_0200fb20
L12380:
    add r0, r8, #1
    and r8, r0, #0xff
    cmp r8, #0x3c
    blo L1162c
    ldrh r0, [sb]
    mov r4, #0
    cmp r0, #0
    addle sp, sp, #0xc
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
L123a8:
    add r0, sb, r4, lsl #1
    ldrh r0, [r0, #2]
    bl func_0200ffe0
    add r1, r4, #1
    ldrh r0, [sb]
    and r4, r1, #0xff
    cmp r4, r0
    blt L123a8
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}