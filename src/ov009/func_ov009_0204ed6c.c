#include "types.h"

extern u8 data_ov009_02054f84[];
extern u32 func_020051b8();
extern u32 func_020052ec();
extern u32 func_02021af0();
extern u32 func_020269d0();
extern u32 func_ov009_0204ca2c();
extern u32 func_ov009_0204cce4();
extern u32 func_ov009_0204d650();
extern u32 func_ov009_0204d77c();
extern u32 func_ov009_0204dc10();
extern u32 func_ov009_0204dc70();
extern u32 func_ov009_0204dcfc();
extern u32 func_ov009_0204de1c();
extern u32 func_ov009_0204e93c();
extern u32 func_ov009_0204e950();
extern u32 func_ov009_0204eb14();
extern u32 func_ov009_020500d8();
extern u32 func_ov009_020501b4();
extern u32 func_ov009_02050644();
extern u32 func_ov009_020517f0();
extern u32 func_ov009_02051870();
extern u32 func_ov009_02051d44();
asm void func_ov009_0204ed6c(void)
{
    stmdb sp!, {r4, lr}
    sub sp, sp, #8
    ldr r0, =data_ov009_02054f84
    ldr r1, =0x00007fff
    mov r2, #0
    ldr r4, [r0]
    strh r2, [sp]
    strh r1, [sp, #2]
    bl func_ov009_0204dc10
    ldrh r0, [r4, #0x12]
    cmp r0, #0
    beq L4ee00
    add r2, r4, #0x1c
    ldrh r1, [r2]
    add r0, r4, #0x200
    add r1, r1, #0x80
    strh r1, [r2]
    ldrh r0, [r0, #0xfa]
    cmp r0, #7
    beq L4ee00
    ldr r1, [r4, #4]
    cmp r1, #0
    beq L4edd4
    mov r0, #0
    blx r1
    b L4eddc
L4edd4:
    mov r0, #0
    bl func_ov009_0204de1c
L4eddc:
    ldrh r0, [r4, #0x12]
    ands r0, r0, #2
    beq L4edf4
    bl func_ov009_0204dc70
    mov r0, #0
    bl func_ov009_0204dcfc
L4edf4:
    ldr r0, =0x04000540
    mov r1, #1
    str r1, [r0]
L4ee00:
    add r0, r4, #0x200
    ldrh r1, [r0, #0xfa]
    cmp r1, #0x5d
    bgt L4ee50
    cmp r1, #0x5d
    bge L4eedc
    cmp r1, #4
    bgt L4ee44
    cmp r1, #0
    blt L4f2c0
    cmp r1, #0
    beq L4f0f8
    cmp r1, #1
    beq L4f1dc
    cmp r1, #4
    beq L4ef14
    b L4f2c0
L4ee44:
    cmp r1, #0x5c
    beq L4eec4
    b L4f2c0
L4ee50:
    cmp r1, #0xa0
    bgt L4ee80
    cmp r1, #0xa0
    bge L4ee8c
    sub r0, r1, #0x5e
    cmp r0, #3
    addls pc, pc, r0, lsl #2
    b L4f2c0
    b L4eee4
    b L4eeec
    b L4ef04
    b L4ef0c
L4ee80:
    cmp r1, #0xa1
    beq L4eea8
    b L4f2c0
L4ee8c:
    mov r0, #0
    bl func_ov009_0204ca2c
    cmp r0, #0
    addne r0, r4, #0x200
    movne r1, #0x5c
    strneh r1, [r0, #0xfa]
    b L4f2c0
L4eea8:
    mov r0, #1
    bl func_ov009_0204ca2c
    cmp r0, #0
    addne r0, r4, #0x200
    movne r1, #0x5f
    strneh r1, [r0, #0xfa]
    b L4f2c0
L4eec4:
    bl func_ov009_02050644
    cmp r0, #0
    addne r0, r4, #0x200
    movne r1, #0x5d
    strneh r1, [r0, #0xfa]
    b L4f2c0
L4eedc:
    bl func_ov009_020501b4
    b L4f2c0
L4eee4:
    bl func_ov009_020500d8
    b L4f2c0
L4eeec:
    bl func_ov009_02051d44
    cmp r0, #0
    addne r0, r4, #0x200
    movne r1, #0x60
    strneh r1, [r0, #0xfa]
    b L4f2c0
L4ef04:
    bl func_ov009_02051870
    b L4f2c0
L4ef0c:
    bl func_ov009_020517f0
    b L4f2c0
L4ef14:
    add r2, r4, #0x5d0
    ldrh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrh r1, [r4, #0x32]
    cmp r1, #0x48
    bne L4ef40
    ldrh r0, [r0, #0xf8]
    cmp r0, #0x65
    moveq r2, #0x30
    beq L4ef6c
L4ef40:
    cmp r1, #0x53
    moveq r2, #0x12
    beq L4ef6c
    add r0, r4, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0x1f4
    movlo r2, #0x20
    blo L4ef6c
    cmp r0, #0x3e8
    movhs r2, #0x30
    movlo r2, #8
L4ef6c:
    add r0, r4, #0x500
    ldrh r12, [r0, #0xd0]
    cmp r12, r2
    bhs L4f04c
    add r0, r4, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0x1f4
    bhs L4f008
    add r0, r4, #0x200
    ldrh r0, [r0, #0xf8]
    cmp r0, #0x2c
    bne L4efb0
    ldr r0, =0x000005b4
    mov r1, #2
    add r0, r4, r0
    bl func_ov009_0204d77c
    b L4f03c
L4efb0:
    cmp r1, #0x48
    bne L4eff4
    cmp r0, #0x65
    bne L4eff4
    ldr r1, =0x55555556
    ldr r2, =0x00000003
    smull r0, r3, r1, r12
    add r3, r3, r12, lsr #31
    smull r0, r1, r2, r3
    sub r3, r12, r0
    cmp r3, #1
    bne L4f03c
    ldr r0, =0x000005b4
    mov r1, #2
    add r0, r4, r0
    bl func_ov009_0204d77c
    b L4f03c
L4eff4:
    ldr r0, =0x000005b4
    mov r1, #2
    add r0, r4, r0
    bl func_ov009_0204d77c
    b L4f03c
L4f008:
    cmp r12, #2
    bls L4f01c
    add r0, r4, #0x200
    ldrh r0, [r0, #0xf8]
    bl func_ov009_0204e950
L4f01c:
    add r0, r4, #0x500
    ldrh r0, [r0, #0xd0]
    cmp r0, #1
    ldreq r1, =func_ov009_0204eb14
    addeq r0, r4, #0x3200
    streq r1, [r4]
    moveq r1, #0
    streqh r1, [r0, #0x6e]
L4f03c:
    add r0, r4, #0x400
    mov r1, #0
    strh r1, [r0, #0xa4]
    b L4f2c0
L4f04c:
    ldr r0, =0x000004a4
    add r1, r4, #0x300
    mov r2, #0
    add r0, r4, r0
    strh r2, [r1, #0x5a]
    bl func_ov009_0204e93c
    cmp r0, #0
    beq L4f2c0
    add r0, r4, #0x200
    ldrh r0, [r0, #0xf8]
    cmp r0, #0x65
    bne L4f088
    mov r0, #0
    mov r1, r0
    bl func_020052ec
L4f088:
    ldrh r0, [r4, #0x32]
    cmp r0, #0xe
    beq L4f0d4
    cmp r0, #0xb
    beq L4f0d4
    cmp r0, #0x33
    beq L4f0d4
    cmp r0, #0x3c
    beq L4f0bc
    cmp r0, #0x6e
    beq L4f0bc
    cmp r0, #0x68
    bne L4f0c8
L4f0bc:
    mov r0, #1
    strh r0, [r4, #0x36]
    b L4f0d4
L4f0c8:
    mov r0, #0
    str r0, [r4, #4]
    strh r0, [r4, #0x36]
L4f0d4:
    add r0, r4, #0x200
    mov r1, #0
    strh r1, [r0, #0xf8]
    add r0, r4, #0x300
    strh r1, [r0, #4]
    add r0, r4, #0x400
    strh r1, [r0, #0xa4]
    strh r1, [r4, #0x16]
    b L4f2c0
L4f0f8:
    mov r0, #0
    mov r1, r0
    bl func_020051b8
    add r0, r4, #0x500
    mov r2, #0
    strh r2, [r0, #0xcc]
    mov r1, #8
    strh r1, [r0, #0xb4]
    ldr r12, =0x04000048
    strh r1, [r0, #0xbc]
    ldrh r1, [r12]
    ldr r3, =0x04001048
    add r0, r4, #0x300
    bic r1, r1, #0x3f
    orr r1, r1, #0xa
    orr r1, r1, #0x20
    strh r1, [r12]
    ldrh r1, [r3]
    bic r1, r1, #0x3f
    orr r1, r1, #0xa
    orr r1, r1, #0x20
    strh r1, [r3]
    ldrh r0, [r0, #0x50]
    cmp r0, #0x1f4
    bhs L4f168
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
L4f168:
    add r0, r4, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0x1f4
    bhs L4f188
    ldr r0, =0x04001050
    mov r1, #0x3f
    mov r2, #0
    bl func_02021af0
L4f188:
    add r0, sp, #0
    add r3, r4, #0x500
    mov r12, #0
    mov r1, #0x5000000
    mov r2, #2
    strh r12, [r3, #0xc4]
    bl func_020269d0
    add r0, sp, #0
    mov r1, #0x5000000
    mov r2, #2
    bl func_020269d0
    add r0, r4, #0x500
    mov r1, #0
    strh r1, [r0, #0xd0]
    add r0, r4, #0x200
    mov r1, #4
    strh r1, [r0, #0xfa]
    add r0, r4, #0x300
    mov r1, #1
    strh r1, [r0, #0x5c]
    b L4f2c0
L4f1dc:
    mov r0, #0
    mov r1, r0
    bl func_020051b8
    add r0, r4, #0x500
    mov r1, #0xff
    strh r1, [r0, #0xcc]
    mov r1, #8
    strh r1, [r0, #0xb4]
    ldr r3, =0x04000048
    strh r1, [r0, #0xbc]
    ldrh r1, [r3]
    ldr r2, =0x04001048
    add r0, r4, #0x300
    bic r1, r1, #0x3f
    orr r1, r1, #0xa
    orr r1, r1, #0x20
    strh r1, [r3]
    ldrh r1, [r2]
    bic r1, r1, #0x3f
    orr r1, r1, #0xa
    orr r1, r1, #0x20
    strh r1, [r2]
    ldrh r0, [r0, #0x50]
    cmp r0, #0x1f4
    bhs L4f250
    ldr r0, =0x04000050
    mov r1, #0x3f
    mov r2, #0
    bl func_02021af0
L4f250:
    add r0, r4, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0x1f4
    bhs L4f270
    ldr r0, =0x04001050
    mov r1, #0x3f
    mov r2, #0
    bl func_02021af0
L4f270:
    add r0, sp, #2
    add r3, r4, #0x500
    mov r12, #0
    mov r1, #0x5000000
    mov r2, #2
    strh r12, [r3, #0xc4]
    bl func_020269d0
    add r0, r4, #0x500
    mov r2, #0
    strh r2, [r0, #0xd0]
    add r0, r4, #0x200
    mov r1, #4
    strh r1, [r0, #0xfa]
    add r0, r4, #0x300
    ldrh r0, [r0, #0x50]
    mov r1, #1
    cmp r0, #0x1f4
    strlo r2, [r4]
    add r0, r4, #0x300
    strh r1, [r0, #0x5c]
L4f2c0:
    add r1, r4, #0x200
    ldrh r0, [r1, #0xfc]
    cmp r0, #5
    bne L4f50c
    ldr r0, =0x000002fe
    add r2, r4, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1, #0xfe]
    cmp r0, #0x50
    bhs L4f324
    ldrh r1, [r1, #0xfa]
    cmp r1, #0x24
    bne L4f324
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    bne L4f50c
    ldr r0, =0x000005b4
    mov r1, #2
    add r0, r4, r0
    bl func_ov009_0204d650
    b L4f50c
L4f324:
    cmp r0, #0x50
    bhs L4f370
    add r1, r4, #0x200
    ldrh r1, [r1, #0xfa]
    cmp r1, #0x3f
    bne L4f370
    ldr r2, =0x55555556
    ldr r3, =0x00000003
    smull r1, r12, r2, r0
    add r12, r12, r0, lsr #31
    smull r1, r2, r3, r12
    sub r12, r0, r1
    cmp r12, #1
    bne L4f50c
    ldr r0, =0x000005b4
    mov r1, #1
    add r0, r4, r0
    bl func_ov009_0204d650
    b L4f50c
L4f370:
    cmp r0, #0x50
    bhs L4f3bc
    add r1, r4, #0x200
    ldrh r1, [r1, #0xfa]
    cmp r1, #0x6b
    bne L4f3bc
    ldr r2, =0x55555556
    ldr r3, =0x00000003
    smull r1, r12, r2, r0
    add r12, r12, r0, lsr #31
    smull r1, r2, r3, r12
    sub r12, r0, r1
    cmp r12, #1
    bne L4f50c
    ldr r0, =0x000005b4
    mov r1, #1
    add r0, r4, r0
    bl func_ov009_0204d650
    b L4f50c
L4f3bc:
    cmp r0, #0x50
    bhs L4f408
    add r1, r4, #0x200
    ldrh r1, [r1, #0xfa]
    cmp r1, #0x15
    bne L4f408
    ldr r2, =0x55555556
    ldr r3, =0x00000003
    smull r1, r12, r2, r0
    add r12, r12, r0, lsr #31
    smull r1, r2, r3, r12
    sub r12, r0, r1
    cmp r12, #1
    bne L4f50c
    ldr r0, =0x000005b4
    mov r1, #1
    add r0, r4, r0
    bl func_ov009_0204d650
    b L4f50c
L4f408:
    cmp r0, #0x50
    bhs L4f454
    add r1, r4, #0x200
    ldrh r1, [r1, #0xfa]
    cmp r1, #0x39
    bne L4f454
    ldr r2, =0x55555556
    ldr r3, =0x00000003
    smull r1, r12, r2, r0
    add r12, r12, r0, lsr #31
    smull r1, r2, r3, r12
    sub r12, r0, r1
    cmp r12, #1
    bne L4f50c
    ldr r0, =0x000005b4
    mov r1, #1
    add r0, r4, r0
    bl func_ov009_0204d650
    b L4f50c
L4f454:
    cmp r0, #0x50
    bhs L4f4a0
    add r1, r4, #0x200
    ldrh r1, [r1, #0xfa]
    cmp r1, #0x41
    bne L4f4a0
    ldr r2, =0x55555556
    ldr r3, =0x00000003
    smull r1, r12, r2, r0
    add r12, r12, r0, lsr #31
    smull r1, r2, r3, r12
    sub r12, r0, r1
    cmp r12, #1
    bne L4f50c
    ldr r0, =0x000005b4
    mov r1, #1
    add r0, r4, r0
    bl func_ov009_0204d650
    b L4f50c
L4f4a0:
    cmp r0, #0x50
    bhs L4f4fc
    add r1, r4, #0x200
    ldrh r1, [r1, #0xfa]
    cmp r1, #4
    beq L4f4fc
    cmp r1, #0x15
    bne L4f4e8
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    bne L4f50c
    ldr r0, =0x000005b4
    mov r1, #2
    add r0, r4, r0
    bl func_ov009_0204d650
    b L4f50c
L4f4e8:
    ldr r0, =0x000005b4
    mov r1, #2
    add r0, r4, r0
    bl func_ov009_0204d650
    b L4f50c
L4f4fc:
    add r0, r4, #0x200
    mov r1, #0
    strh r1, [r0, #0xfc]
    strh r1, [r0, #0xfe]
L4f50c:
    add r2, r4, #0x110
    ldrh r1, [r2]
    add r0, r4, #0x100
    add r1, r1, #1
    strh r1, [r2]
    ldrh r0, [r0, #0x1a]
    cmp r0, #0
    ldrne r0, =0x0000011a
    addne r1, r4, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r4, #0x100
    ldrh r0, [r0, #0x1a]
    cmp r0, #1
    bne L4f558
    add r0, r4, #0x200
    ldrh r0, [r0, #0xfa]
    bl func_ov009_0204cce4
L4f558:
    add r0, r4, #0x100
    ldrh r3, [r0, #0x10]
    ldr r1, =0x88888889
    ldr r2, =0x0000003c
    smull r0, r12, r1, r3
    add r12, r3, r12
    mov r12, r12, asr #5
    mov r0, r3, lsr #0x1f
    add r12, r0, r12
    smull r0, r1, r2, r12
    subs r12, r3, r0
    ldreq r0, =0x00000112
    addeq r1, r4, r0
    ldreqh r0, [r1]
    addeq r0, r0, #1
    streqh r0, [r1]
    ldr r0, =0x00000112
    ldr r1, =0x04000006
    add r3, r4, r0
    ldrh r2, [r3]
    add r0, r4, #0x300
    and r2, r2, #3
    strh r2, [r3]
    ldrh r1, [r1]
    strh r1, [r0, #0x46]
    add sp, sp, #8
    ldmia sp!, {r4, lr}
    bx lr
}