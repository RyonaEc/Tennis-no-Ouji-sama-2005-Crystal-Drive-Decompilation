#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_020065b0();
extern u32 func_02008908();
extern u32 func_02008a90();
extern u32 func_02008ba0();
extern u32 func_02008bec();
extern u32 func_0200e9cc();
extern u32 func_02015574();
extern u32 func_02021af0();
extern u32 func_020269b8();
extern u32 func_02026a04();
extern u32 func_ov003_0204cb54();
extern u32 func_ov003_0204f384();
extern u32 func_ov003_02050a60();
extern u32 func_ov003_02054190();
extern u32 func_ov003_020555d0();
extern u32 func_ov003_02067120();
extern u32 func_ov003_02067968();
extern u32 func_ov003_02067bf4();
extern u32 func_ov003_02068384();
extern u32 func_ov003_02068c84();
extern u32 func_ov003_0206be7c();
extern u32 func_ov003_0206be94();
extern u32 func_ov003_0206c078();
asm void func_ov003_0206b20c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xb4
    ldr r1, =data_ov003_020eb720
    ldr r0, =0x0000b8dc
    ldr r5, [r1]
    add r1, r5, #0x8600
    ldrh r1, [r1, #0xcc]
    add r4, r5, r0
    cmp r1, #5
    addls pc, pc, r1, lsl #2
    b L6bc50
    b L6b250
    b L6b410
    b L6bb4c
    b L6bbd8
    b L6bc18
    b L6bc38
L6b250:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo L6b2d8
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0x8c]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
    add r0, r5, #0x8900
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04001050
    mov r1, #0x3f
    bl func_02021af0
    ldrh r0, [r5, #0x32]
    cmp r0, #0x14
    beq L6b2a4
    cmp r0, #0x3f
    bne L6b2bc
L6b2a4:
    mov r1, #0x4000000
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1b00
    str r0, [r1]
    b L6b2d0
L6b2bc:
    mov r1, #0x4000000
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1900
    str r0, [r1]
L6b2d0:
    bl func_ov003_020555d0
    b L6b310
L6b2d8:
    add r0, r5, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    ldr r1, =0x04000048
    ldrh r0, [r1]
    bic r0, r0, #0x3f
    orr r0, r0, #0x20
    strh r0, [r1]
    bl func_ov003_020555d0
L6b310:
    ldrh r0, [r5, #0x32]
    cmp r0, #0x14
    bne L6b338
    mov r0, #0
    str r0, [sp, #0xc]
    ldr r0, [sp, #0xc]
    mov r1, #0x6000000
    mov r2, #0x8000
    bl func_02026a04
    b L6b350
L6b338:
    mov r0, #0
    str r0, [sp, #0x10]
    ldr r0, [sp, #0x10]
    mov r1, #0x6000000
    mov r2, #0xc000
    bl func_02026a04
L6b350:
    add r0, r5, #0x8700
    add r1, r4, #0x300
    ldrh r7, [r0, #0x18]
    ldrh r6, [r1, #0xe]
    mov r0, #0
    ldr r1, =0x000086c0
    strh r0, [sp, #8]
    ldrh r0, [sp, #8]
    ldr r2, =0x0000521c
    add r1, r5, r1
    bl func_020269b8
    add r0, r5, #0x8700
    strh r7, [r0, #0x18]
    ldrh r0, [r5, #0x32]
    mov r1, #1
    cmp r0, #0x14
    addeq r0, r4, #0x300
    streqh r6, [r0, #0xe]
    add r0, r5, #0x8600
    strh r1, [r0, #0xcc]
    add r0, r4, #0x300
    mov r1, #0
    strh r1, [r0, #0x72]
    bl func_02008ba0
    cmp r0, #1
    ldrlt r0, =0x00000372
    addlt r1, r4, r0
    ldrlth r0, [r1]
    orrlt r0, r0, #2
    strlth r0, [r1]
    bl func_02008bec
    cmp r0, #5
    ldrlt r0, =0x00000372
    addlt r1, r4, r0
    ldrlth r0, [r1]
    orrlt r0, r0, #1
    strlth r0, [r1]
    bl func_02015574
    cmp r0, #1
    ldreq r0, =0x00000372
    addeq r1, r4, r0
    ldreqh r0, [r1]
    orreq r0, r0, #4
    streqh r0, [r1]
    ldr r1, =0x0000030b
    mov r0, #1
    bl func_020065b0
    b L6be28
L6b410:
    bl func_ov003_0206be7c
    add r0, sp, #0x14
    bl func_02008a90
    ldrh r0, [sp, #0x14]
    mov r1, #0
    cmp r0, #0
    bls L6b4dc
    add r0, sp, #0x14
    add r6, r4, #0x2f8
    add r2, r4, #0x200
L6b438:
    add r3, r0, r1, lsl #1
    ldrh r3, [r3, #2]
    cmp r3, #0
    ldreqh r3, [r4]
    orreq r3, r3, #1
    streqh r3, [r4]
    beq L6b4a0
    cmp r3, #1
    ldreqh r3, [r4]
    orreq r3, r3, #2
    streqh r3, [r4]
    beq L6b4a0
    cmp r3, #2
    ldreqh r3, [r4]
    orreq r3, r3, #4
    streqh r3, [r4]
    beq L6b4a0
    cmp r3, #3
    ldreqh r3, [r4]
    orreq r3, r3, #8
    streqh r3, [r4]
    beq L6b4a0
    cmp r3, #4
    ldreqh r3, [r4]
    orreq r3, r3, #0x10
    streqh r3, [r4]
L6b4a0:
    ldrh r3, [r2, #0xf8]
    add r7, r0, r1, lsl #1
    ldrh r7, [r7, #2]
    add r3, r4, r3, lsl #1
    add r3, r3, #0x100
    strh r7, [r3, #0x48]
    ldrh r3, [r6]
    add r1, r1, #1
    mov r1, r1, lsl #0x10
    add r3, r3, #1
    strh r3, [r6]
    ldrh r3, [sp, #0x14]
    mov r1, r1, lsr #0x10
    cmp r1, r3
    blo L6b438
L6b4dc:
    mov r0, #0
    ldr r11, =0x00000302
    ldr r6, =0x000002fe
    ldr r7, =0x000002fa
    str r0, [sp]
    add r10, sp, #0x14
    add sb, sp, #0x64
    str r0, [sp, #4]
    add r8, r4, #2
L6b500:
    ldr r0, [sp]
    and r0, r0, #0xff
    bl func_0200e9cc
    mov r0, r10
    mov r1, sb
    bl func_02008908
    ldrh r0, [sp, #0x14]
    ldr r1, [sp, #4]
    cmp r0, #0
    bls L6ba80
    add r0, r4, #2
L6b52c:
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #0xb
    bhi L6b6b8
    cmp r2, #0
    ldreqh r2, [r8]
    add r12, r4, #0x200
    orreq r2, r2, #1
    streqh r2, [r8]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #1
    ldreqh r2, [r8]
    orreq r2, r2, #2
    streqh r2, [r8]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #2
    ldreqh r2, [r8]
    orreq r2, r2, #4
    streqh r2, [r8]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #3
    ldreqh r2, [r0]
    orreq r2, r2, #8
    streqh r2, [r0]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #4
    ldreqh r2, [r8]
    orreq r2, r2, #0x10
    streqh r2, [r8]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #5
    addeq r3, r4, #2
    ldreqh r2, [r3]
    orreq r2, r2, #0x20
    streqh r2, [r3]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #6
    addeq r3, r4, #2
    ldreqh r2, [r3]
    orreq r2, r2, #0x40
    streqh r2, [r3]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #7
    addeq r3, r4, #2
    ldreqh r2, [r3]
    orreq r2, r2, #0x80
    streqh r2, [r3]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #0xa
    addeq r3, r4, #2
    ldreqh r2, [r3]
    orreq r2, r2, #0x100
    streqh r2, [r3]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #8
    addeq r3, r4, #2
    ldreqh r2, [r3]
    orreq r2, r2, #0x200
    streqh r2, [r3]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #9
    addeq r3, r4, #2
    ldreqh r2, [r3]
    orreq r2, r2, #0x400
    streqh r2, [r3]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #0xb
    addeq r3, r4, #2
    ldreqh r2, [r3]
    orreq r2, r2, #0x800
    streqh r2, [r3]
    ldrh r3, [r12, #0xfa]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    add r3, r4, r3, lsl #1
    add r3, r3, #0x100
    strh r2, [r3, #0x6c]
    ldrh r3, [r12, #0xfa]
    add r2, sb, r1, lsl #1
    ldrh r2, [r2, #2]
    add r3, r4, r3, lsl #1
    add r3, r3, #0x200
    strh r2, [r3, #0x44]
    add r3, r4, r7
    ldrh r2, [r3]
    add r2, r2, #1
    strh r2, [r3]
    b L6ba68
L6b6b8:
    cmp r2, #0x14
    bhi L6b7fc
    cmp r2, #0xc
    addeq r3, r4, #4
    ldreqh r2, [r3]
    add r12, r4, #0x200
    orreq r2, r2, #1
    streqh r2, [r3]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #0xd
    addeq r3, r4, #4
    ldreqh r2, [r3]
    orreq r2, r2, #2
    streqh r2, [r3]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #0xe
    addeq r3, r4, #4
    ldreqh r2, [r3]
    orreq r2, r2, #4
    streqh r2, [r3]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #0xf
    addeq r3, r4, #4
    ldreqh r2, [r3]
    orreq r2, r2, #8
    streqh r2, [r3]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #0x10
    addeq r3, r4, #4
    ldreqh r2, [r3]
    orreq r2, r2, #0x10
    streqh r2, [r3]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #0x13
    addeq r3, r4, #4
    ldreqh r2, [r3]
    orreq r2, r2, #0x20
    streqh r2, [r3]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #0x11
    addeq r3, r4, #4
    ldreqh r2, [r3]
    orreq r2, r2, #0x40
    streqh r2, [r3]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #0x12
    addeq r3, r4, #4
    ldreqh r2, [r3]
    orreq r2, r2, #0x80
    streqh r2, [r3]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #0x14
    addeq r3, r4, #4
    ldreqh r2, [r3]
    orreq r2, r2, #0x100
    streqh r2, [r3]
    ldrh r3, [r12, #0xfc]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    add r3, r4, r3, lsl #1
    add r3, r3, #0x100
    strh r2, [r3, #0x90]
    ldrh r3, [r12, #0xfc]
    add r2, sb, r1, lsl #1
    ldrh r2, [r2, #2]
    add r3, r4, r3, lsl #1
    add r3, r3, #0x200
    strh r2, [r3, #0x68]
    add r3, r4, #0x2fc
    ldrh r2, [r3]
    add r2, r2, #1
    strh r2, [r3]
    b L6ba68
L6b7fc:
    cmp r2, #0x19
    bhi L6b8d0
    cmp r2, #0x15
    addeq r3, r4, #6
    ldreqh r2, [r3]
    add r12, r4, #0x200
    orreq r2, r2, #1
    streqh r2, [r3]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #0x16
    addeq r3, r4, #6
    ldreqh r2, [r3]
    orreq r2, r2, #2
    streqh r2, [r3]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #0x19
    addeq r3, r4, #6
    ldreqh r2, [r3]
    orreq r2, r2, #4
    streqh r2, [r3]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #0x17
    addeq r3, r4, #6
    ldreqh r2, [r3]
    orreq r2, r2, #8
    streqh r2, [r3]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #0x18
    addeq r3, r4, #6
    ldreqh r2, [r3]
    orreq r2, r2, #0x10
    streqh r2, [r3]
    ldrh r3, [r12, #0xfe]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    add r3, r4, r3, lsl #1
    add r3, r3, #0x100
    strh r2, [r3, #0xb4]
    ldrh r3, [r12, #0xfe]
    add r2, sb, r1, lsl #1
    ldrh r2, [r2, #2]
    add r3, r4, r3, lsl #1
    add r3, r3, #0x200
    strh r2, [r3, #0x8c]
    add r3, r4, r6
    ldrh r2, [r3]
    add r2, r2, #1
    strh r2, [r3]
    b L6ba68
L6b8d0:
    cmp r2, #0x1c
    bhi L6b968
    cmp r2, #0x1a
    addeq r3, r4, #8
    ldreqh r2, [r3]
    orreq r2, r2, #1
    streqh r2, [r3]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #0x1c
    addeq r3, r4, #8
    ldreqh r2, [r3]
    orreq r2, r2, #4
    streqh r2, [r3]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #0x1b
    addeq r3, r4, #8
    ldreqh r2, [r3]
    orreq r2, r2, #2
    streqh r2, [r3]
    add r2, r4, #0x300
    ldrh r12, [r2]
    add r3, r10, r1, lsl #1
    ldrh r3, [r3, #2]
    add r12, r4, r12, lsl #1
    add r12, r12, #0x100
    strh r3, [r12, #0xd8]
    ldrh r12, [r2]
    add r3, sb, r1, lsl #1
    ldrh r3, [r3, #2]
    add r12, r4, r12, lsl #1
    add r12, r12, #0x200
    strh r3, [r12, #0xb0]
    ldrh r3, [r2]
    add r3, r3, #1
    strh r3, [r2]
    b L6ba68
L6b968:
    cmp r2, #0x1d
    addeq r3, r4, #0xa
    ldreqh r2, [r3]
    add r12, r4, #0x300
    orreq r2, r2, #1
    streqh r2, [r3]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #0x1e
    addeq r3, r4, #0xa
    ldreqh r2, [r3]
    orreq r2, r2, #2
    streqh r2, [r3]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #0x1f
    addeq r3, r4, #0xa
    ldreqh r2, [r3]
    orreq r2, r2, #4
    streqh r2, [r3]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #0x20
    addeq r3, r4, #0xa
    ldreqh r2, [r3]
    orreq r2, r2, #8
    streqh r2, [r3]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #0x21
    addeq r3, r4, #0xa
    ldreqh r2, [r3]
    orreq r2, r2, #0x10
    streqh r2, [r3]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #0x23
    addeq r3, r4, #0xa
    ldreqh r2, [r3]
    orreq r2, r2, #0x20
    streqh r2, [r3]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    cmp r2, #0x22
    addeq r3, r4, #0xa
    ldreqh r2, [r3]
    orreq r2, r2, #0x40
    streqh r2, [r3]
    ldrh r3, [r12, #2]
    add r2, r10, r1, lsl #1
    ldrh r2, [r2, #2]
    add r3, r4, r3, lsl #1
    add r3, r3, #0x100
    strh r2, [r3, #0xfc]
    ldrh r3, [r12, #2]
    add r2, sb, r1, lsl #1
    ldrh r2, [r2, #2]
    add r3, r4, r3, lsl #1
    add r3, r3, #0x200
    strh r2, [r3, #0xd4]
    add r3, r4, r11
    ldrh r2, [r3]
    add r2, r2, #1
    strh r2, [r3]
L6ba68:
    add r1, r1, #1
    mov r1, r1, lsl #0x10
    ldrh r2, [sp, #0x14]
    mov r1, r1, lsr #0x10
    cmp r1, r2
    blo L6b52c
L6ba80:
    ldr r0, [sp]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [sp]
    cmp r0, #5
    blo L6b500
    mov r3, #0
    mov r2, r3
    mov r8, #0x24
L6baa8:
    mla r7, r3, r8, r4
    add r0, r4, r3, lsl #1
    mov r6, r2
    strh r2, [r0, #0x10]
    mov r1, r3, lsl #1
    add r10, r0, #0x10
L6bac0:
    ldrh sb, [r4, r1]
    mov sb, sb, asr r6
    ands sb, sb, #1
    beq L6baec
    ldrh sb, [r0, #0x10]
    add r11, r6, #1
    add sb, r7, sb, lsl #1
    strh r11, [sb, #0x70]
    ldrh sb, [r10]
    add sb, sb, #1
    strh sb, [r10]
L6baec:
    add r6, r6, #1
    mov r6, r6, lsl #0x10
    mov r6, r6, lsr #0x10
    cmp r6, #0xc
    blo L6bac0
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #6
    blo L6baa8
    mov r1, #2
    mov r3, #0
L6bb1c:
    add r0, r1, #1
    add r2, r5, r1, lsl #1
    mov r1, r0, lsl #0x10
    add r0, r2, #0x100
    mov r1, r1, lsr #0x10
    strh r3, [r0, #0xb8]
    cmp r1, #0x40
    blo L6bb1c
    add r0, r5, #0x8600
    mov r1, #2
    strh r1, [r0, #0xcc]
    b L6be28
L6bb4c:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo L6bb98
    ldrh r0, [r5, #0x32]
    cmp r0, #0x14
    beq L6bb70
    cmp r0, #0x3f
    bne L6bb84
L6bb70:
    ldr r0, =0x04000050
    mov r1, #0xb
    mov r2, #0
    bl func_02021af0
    b L6bba8
L6bb84:
    ldr r0, =0x04000050
    mov r1, #9
    mov r2, #0
    bl func_02021af0
    b L6bba8
L6bb98:
    ldr r0, =0x04000050
    mov r1, #8
    mov r2, #1
    bl func_02021af0
L6bba8:
    mov r0, #0
    bl func_ov003_02068384
    mov r0, #1
    bl func_ov003_02068384
    mov r0, #0
    bl func_ov003_0206c078
    mov r0, #1
    bl func_ov003_0206c078
    add r0, r5, #0x8600
    mov r1, #3
    strh r1, [r0, #0xcc]
    b L6be28
L6bbd8:
    add r0, r5, #0x300
    ldrh r2, [r0, #0x50]
    add r1, r4, #0x300
    mov r0, #0
    strh r2, [r1, #0xe]
    bl func_ov003_02067bf4
    mov r0, #1
    bl func_ov003_02067bf4
    mov r0, #0
    bl func_ov003_0206be94
    mov r0, #1
    bl func_ov003_0206be94
    add r0, r5, #0x8600
    mov r1, #4
    strh r1, [r0, #0xcc]
    b L6be28
L6bc18:
    mov r0, #0
    bl func_ov003_02067968
    mov r0, #1
    bl func_ov003_02067968
    add r0, r5, #0x8600
    mov r1, #5
    strh r1, [r0, #0xcc]
    b L6be28
L6bc38:
    mov r0, #3
    bl func_ov003_0204cb54
    add r0, r5, #0x8600
    mov r1, #6
    strh r1, [r0, #0xcc]
    b L6be28
L6bc50:
    add r1, r5, #0x8600
    mov r2, #5
    mov r0, #0x1f4
    strh r2, [r1, #0xc4]
    bl func_ov003_02054190
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs L6bc9c
    add r0, r5, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    mov r1, #0xff
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
    b L6bcbc
L6bc9c:
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0x8c]
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
L6bcbc:
    add r0, r5, #0x8900
    mov r1, #8
    strh r1, [r0, #0x7c]
    strh r1, [r0, #0x84]
    add r2, r5, #0x8600
    mov r0, #0
    strh r0, [r2, #0xcc]
    mov r3, #0x4000000
    ldr r1, [r3]
    add sb, r5, #0x12
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1b00
    str r1, [r3]
    ldrh r3, [sb]
    ldr r7, =func_ov003_02068c84
    add r1, r5, #0xb600
    orr r3, r3, #2
    strh r3, [sb]
    ldrh r8, [sb]
    mov r6, #0x20
    mov r3, #0x1e00
    orr r8, r8, #1
    strh r8, [sb]
    str r7, [r5]
    strh r6, [r1, #0xe]
    strh r0, [r1, #0x26]
    strh r0, [r5, #0x18]
    strh r3, [r5, #0x30]
    mov r1, #0x3c0
    strh r1, [r5, #0x2e]
    strh r0, [r2, #0xcc]
    mov r3, #0x10
L6bd3c:
    add r1, r0, #1
    add r2, r4, r0, lsl #1
    mov r0, r1, lsl #0x10
    add r1, r2, #0x300
    mov r0, r0, lsr #0x10
    strh r3, [r1, #0x14]
    cmp r0, #9
    blo L6bd3c
    ldrh r0, [r5, #0x32]
    cmp r0, #0x14
    beq L6bd70
    cmp r0, #0x3f
    bne L6bd80
L6bd70:
    add r0, r4, #0x300
    mov r1, #0
    strh r1, [r0, #0x24]
    b L6bd88
L6bd80:
    add r0, r4, #0x300
    strh r3, [r0, #0x24]
L6bd88:
    add r0, r4, #0x300
    mov r1, #0x20
    strh r1, [r0, #0x26]
    mov r6, #0
L6bd98:
    add r0, r6, #1
    add r2, r5, r6, lsl #1
    mov r1, r0, lsl #0x10
    mov r3, r6, lsl #2
    add r0, r2, #0x8800
    mov r6, r1, lsr #0x10
    strh r3, [r0, #8]
    cmp r6, #8
    blo L6bd98
    add r0, r5, #0x8800
    mov r3, #0
    strh r3, [r0, #0x18]
    add r1, r4, #0x300
    mov r0, #0x2a
    strh r0, [r1, #0x48]
    add r0, r5, #0xb600
    mov r2, #0x32
    strh r2, [r0, #0xc]
    mov r0, #0xa
    strh r0, [r1, #8]
    strh r3, [r1, #0x40]
    strh r3, [r1, #0x42]
    strh r3, [r1, #0x4c]
    strh r3, [r1, #0x4e]
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_02050a60
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204f384
    ldr r1, =func_ov003_02067120
    add sp, sp, #0xb4
    mov r0, #1
    str r1, [r5, #4]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L6be28:
    add r0, r5, #0x8600
    mov r1, #0x16
    strh r1, [r0, #0xc2]
    mov r0, #0
    add sp, sp, #0xb4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}