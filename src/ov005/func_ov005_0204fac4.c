#include "types.h"

extern u8 data_ov005_020c9740[];
extern u32 func_02004d7c();
extern u32 func_020051b8();
extern u32 func_020052ec();
extern u32 func_02021af0();
extern u32 func_020269d0();
extern u32 func_ov005_0204d55c();
extern u32 func_ov005_0204dcf0();
extern u32 func_ov005_0204ee0c();
extern u32 func_ov005_0204ef38();
extern u32 func_ov005_0204f42c();
extern u32 func_ov005_0204f464();
extern u32 func_ov005_0204f504();
extern u32 func_ov005_0204f6c8();
extern u32 func_ov005_0204f6dc();
extern u32 func_ov005_0204f8a0();
extern u32 func_ov005_02051b90();
extern u32 func_ov005_0205507c();
extern u32 func_ov005_0205519c();
extern u32 func_ov005_0205db28();
extern u32 func_ov005_0205dbd4();
extern u32 func_ov005_0205eeb8();
extern u32 func_ov005_020604f8();
extern u32 func_ov005_02060664();
extern u32 func_ov005_02060d1c();
extern u32 func_ov005_02064040();
extern u32 func_ov005_020640cc();
extern u32 func_ov005_02064f68();
extern u32 func_ov005_0206756c();
extern u32 func_ov005_020675f8();
extern u32 func_ov005_02068bdc();
extern u32 func_ov005_0206ad80();
extern u32 func_ov005_0206aeec();
extern u32 func_ov005_0206b924();
extern u32 func_ov005_0206d778();
extern u32 func_ov005_0206d7e0();
extern u32 func_ov005_0206e318();
asm void func_ov005_0204fac4(void)
{
    stmdb sp!, {r4, lr}
    sub sp, sp, #8
    ldr r0, =data_ov005_020c9740
    ldr r1, =0x00007fff
    mov r2, #0
    ldr r4, [r0]
    strh r2, [sp]
    strh r1, [sp, #2]
    bl func_ov005_0204f42c
    ldrh r0, [r4, #0x12]
    cmp r0, #0
    beq L4fb58
    add r2, r4, #0x1c
    ldrh r1, [r2]
    add r0, r4, #0x4300
    add r1, r1, #0x80
    strh r1, [r2]
    ldrh r0, [r0, #0x32]
    cmp r0, #7
    beq L4fb58
    ldr r1, [r4, #4]
    cmp r1, #0
    beq L4fb2c
    mov r0, #0
    blx r1
    b L4fb34
L4fb2c:
    mov r0, #0
    bl func_ov005_0205519c
L4fb34:
    ldrh r0, [r4, #0x12]
    ands r0, r0, #2
    beq L4fb4c
    bl func_ov005_02051b90
    mov r0, #0
    bl func_ov005_0205507c
L4fb4c:
    ldr r0, =0x04000540
    mov r1, #1
    str r1, [r0]
L4fb58:
    add r1, r4, #0x4300
    ldrh r2, [r1, #0x32]
    cmp r2, #0x99
    bgt L4fc18
    cmp r2, #0x99
    bge L4fca0
    cmp r2, #0x45
    bgt L4fbb8
    cmp r2, #0x45
    bge L4fd4c
    cmp r2, #4
    bgt L4fbac
    cmp r2, #0
    blt L50620
    cmp r2, #0
    beq L50458
    cmp r2, #1
    beq L5053c
    cmp r2, #4
    beq L4fe24
    b L50620
L4fbac:
    cmp r2, #0x44
    beq L4fd34
    b L50620
L4fbb8:
    cmp r2, #0x55
    bgt L4fc0c
    subs r0, r2, #0x46
    addpl pc, pc, r0, lsl #2
    b L50620
    b L4fd54
    b L4fd5c
    b L4fd74
    b L4fd7c
    b L4fdac
    b L4fdc4
    b L4fdcc
    b L4fd84
    b L4fd9c
    b L4fda4
    b L4fdd4
    b L4fdec
    b L4fdf4
    b L4fdfc
    b L4fe14
    b L4fe1c
L4fc0c:
    cmp r2, #0x96
    beq L4fc68
    b L50620
L4fc18:
    cmp r2, #0x9c
    bgt L4fc48
    cmp r2, #0x9c
    bge L4fcf4
    cmp r2, #0x9a
    bgt L4fc3c
    cmp r2, #0x9a
    beq L4fcbc
    b L50620
L4fc3c:
    cmp r2, #0x9b
    beq L4fcd8
    b L50620
L4fc48:
    cmp r2, #0x9d
    bgt L4fc5c
    cmp r2, #0x9d
    beq L4fd10
    b L50620
L4fc5c:
    cmp r2, #0x9e
    beq L4fc84
    b L50620
L4fc68:
    mov r0, #0x20
    bl func_ov005_0204d55c
    cmp r0, #0
    addne r0, r4, #0x4300
    movne r1, #0x44
    strneh r1, [r0, #0x32]
    b L50620
L4fc84:
    mov r0, #0x1c
    bl func_ov005_0204d55c
    cmp r0, #0
    addne r0, r4, #0x4300
    movne r1, #0x5c
    strneh r1, [r0, #0x32]
    b L50620
L4fca0:
    mov r0, #0x1c
    bl func_ov005_0204d55c
    cmp r0, #0
    addne r0, r4, #0x4300
    movne r1, #0x47
    strneh r1, [r0, #0x32]
    b L50620
L4fcbc:
    mov r0, #0x1d
    bl func_ov005_0204d55c
    cmp r0, #0
    addne r0, r4, #0x4300
    movne r1, #0x4a
    strneh r1, [r0, #0x32]
    b L50620
L4fcd8:
    mov r0, #0x1e
    bl func_ov005_0204d55c
    cmp r0, #0
    addne r0, r4, #0x4300
    movne r1, #0x4d
    strneh r1, [r0, #0x32]
    b L50620
L4fcf4:
    mov r0, #0x1f
    bl func_ov005_0204d55c
    cmp r0, #0
    addne r0, r4, #0x4300
    movne r1, #0x50
    strneh r1, [r0, #0x32]
    b L50620
L4fd10:
    bl func_ov005_0204f464
    ldrh r0, [r4, #0xe0]
    bl func_ov005_0204f504
    add r0, r4, #0x4300
    mov r1, #0x96
    strh r1, [r0, #0x32]
    mov r1, #0x99
    strh r1, [r0, #0x32]
    b L50620
L4fd34:
    bl func_ov005_0205eeb8
    cmp r0, #0
    addne r0, r4, #0x4300
    movne r1, #0x45
    strneh r1, [r0, #0x32]
    b L50620
L4fd4c:
    bl func_ov005_0205dbd4
    b L50620
L4fd54:
    bl func_ov005_0205db28
    b L50620
L4fd5c:
    bl func_ov005_02060d1c
    cmp r0, #0
    addne r0, r4, #0x4300
    movne r1, #0x48
    strneh r1, [r0, #0x32]
    b L50620
L4fd74:
    bl func_ov005_02060664
    b L50620
L4fd7c:
    bl func_ov005_020604f8
    b L50620
L4fd84:
    bl func_ov005_02068bdc
    cmp r0, #0
    addne r0, r4, #0x4300
    movne r1, #0x4e
    strneh r1, [r0, #0x32]
    b L50620
L4fd9c:
    bl func_ov005_020675f8
    b L50620
L4fda4:
    bl func_ov005_0206756c
    b L50620
L4fdac:
    bl func_ov005_02064f68
    cmp r0, #0
    addne r0, r4, #0x4300
    movne r1, #0x4b
    strneh r1, [r0, #0x32]
    b L50620
L4fdc4:
    bl func_ov005_020640cc
    b L50620
L4fdcc:
    bl func_ov005_02064040
    b L50620
L4fdd4:
    bl func_ov005_0206b924
    cmp r0, #0
    addne r0, r4, #0x4300
    movne r1, #0x51
    strneh r1, [r0, #0x32]
    b L50620
L4fdec:
    bl func_ov005_0206aeec
    b L50620
L4fdf4:
    bl func_ov005_0206ad80
    b L50620
L4fdfc:
    bl func_ov005_0206e318
    cmp r0, #0
    addne r0, r4, #0x4300
    movne r1, #0x54
    strneh r1, [r0, #0x32]
    b L50620
L4fe14:
    bl func_ov005_0206d7e0
    b L50620
L4fe1c:
    bl func_ov005_0206d778
    b L50620
L4fe24:
    ldr r0, =0x00004608
    add r2, r4, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldrh r2, [r4, #0x32]
    cmp r2, #0x48
    bne L4fe54
    ldrh r0, [r1, #0x30]
    cmp r0, #0x62
    moveq r1, #0x30
    beq L4fe80
L4fe54:
    cmp r2, #0x53
    moveq r1, #0x12
    beq L4fe80
    add r0, r4, #0x4300
    ldrh r0, [r0, #0x88]
    cmp r0, #0x1f4
    movlo r1, #0x20
    blo L4fe80
    cmp r0, #0x3e8
    movhs r1, #0x30
    movlo r1, #8
L4fe80:
    add r0, r4, #0x4600
    ldrh r12, [r0, #8]
    cmp r12, r1
    bhs L4ff58
    add r0, r4, #0x4300
    ldrh r1, [r0, #0x88]
    cmp r1, #0x1f4
    bhs L4ff18
    ldrh r0, [r0, #0x30]
    cmp r0, #0x2c
    bne L4fec0
    ldr r0, =0x000045ec
    mov r1, #2
    add r0, r4, r0
    bl func_ov005_0204ef38
    b L4ff48
L4fec0:
    cmp r2, #0x48
    bne L4ff04
    cmp r0, #0x62
    bne L4ff04
    ldr r1, =0x55555556
    ldr r2, =0x00000003
    smull r0, r3, r1, r12
    add r3, r3, r12, lsr #31
    smull r0, r1, r2, r3
    sub r3, r12, r0
    cmp r3, #1
    bne L4ff48
    ldr r0, =0x000045ec
    mov r1, #2
    add r0, r4, r0
    bl func_ov005_0204ef38
    b L4ff48
L4ff04:
    ldr r0, =0x000045ec
    mov r1, #2
    add r0, r4, r0
    bl func_ov005_0204ef38
    b L4ff48
L4ff18:
    cmp r12, #2
    bls L4ff28
    ldrh r0, [r0, #0x30]
    bl func_ov005_0204f6dc
L4ff28:
    add r0, r4, #0x4600
    ldrh r0, [r0, #8]
    cmp r0, #1
    ldreq r1, =func_ov005_0204f8a0
    addeq r0, r4, #0x7200
    streq r1, [r4]
    moveq r1, #0
    streqh r1, [r0, #0xa6]
L4ff48:
    add r0, r4, #0x4400
    mov r1, #0
    strh r1, [r0, #0xdc]
    b L50620
L4ff58:
    ldr r0, =0x000044dc
    add r1, r4, #0x4300
    mov r2, #0
    add r0, r4, r0
    strh r2, [r1, #0x92]
    bl func_ov005_0204f6c8
    cmp r0, #0
    beq L50620
    add r0, r4, #0x4300
    ldrh r1, [r0, #0x30]
    cmp r1, #0x13
    bne L4ffbc
    mov r2, #0x13
    strh r2, [r0, #0x32]
    mov r1, #0x77
    strh r1, [r0, #0x32]
    mov r1, #0x7e
    strh r1, [r0, #0x32]
    add r1, r4, #0x200
    strh r2, [r1, #0x1a]
    mov r2, #1
    strh r2, [r1, #0x1c]
    mov r1, #0
    strh r1, [r0, #0x3c]
    b L503ec
L4ffbc:
    cmp r1, #0x10
    bne L4fff0
    mov r2, #0x10
    strh r2, [r0, #0x32]
    mov r1, #0x7d
    strh r1, [r0, #0x32]
    add r1, r4, #0x200
    strh r2, [r1, #0x1a]
    mov r2, #1
    strh r2, [r1, #0x1c]
    mov r1, #0
    strh r1, [r0, #0x3c]
    b L503ec
L4fff0:
    cmp r1, #0xa
    bne L50040
    ldrh r0, [r4, #0x32]
    mov r2, #0xa
    cmp r0, #0xe
    addeq r0, r4, #0x200
    moveq r1, #0
    streqh r1, [r0, #0x1c]
    addne r0, r4, #0x200
    movne r1, #1
    strneh r1, [r0, #0x1c]
    add r1, r4, #0x4300
    strh r2, [r1, #0x32]
    mov r0, #0x78
    strh r0, [r1, #0x32]
    add r0, r4, #0x200
    strh r2, [r0, #0x1a]
    mov r0, #0
    strh r0, [r1, #0x3c]
    b L503ec
L50040:
    cmp r1, #0xd
    bne L50090
    ldrh r0, [r4, #0x32]
    mov r2, #0xd
    cmp r0, #0xb
    addeq r0, r4, #0x200
    moveq r1, #0
    streqh r1, [r0, #0x1c]
    addne r0, r4, #0x200
    movne r1, #1
    strneh r1, [r0, #0x1c]
    add r1, r4, #0x4300
    strh r2, [r1, #0x32]
    mov r0, #0x78
    strh r0, [r1, #0x32]
    add r0, r4, #0x200
    strh r2, [r0, #0x1a]
    mov r0, #0
    strh r0, [r1, #0x3c]
    b L503ec
L50090:
    cmp r1, #0x17
    bne L500c4
    mov r2, #0x17
    strh r2, [r0, #0x32]
    mov r1, #0x79
    strh r1, [r0, #0x32]
    add r1, r4, #0x200
    strh r2, [r1, #0x1a]
    mov r2, #1
    strh r2, [r1, #0x1c]
    mov r1, #0
    strh r1, [r0, #0x3c]
    b L503ec
L500c4:
    cmp r1, #0x1a
    bne L500f8
    mov r2, #0x1a
    strh r2, [r0, #0x32]
    mov r1, #0x7b
    strh r1, [r0, #0x32]
    add r1, r4, #0x200
    strh r2, [r1, #0x1a]
    mov r2, #1
    strh r2, [r1, #0x1c]
    mov r1, #0
    strh r1, [r0, #0x3c]
    b L503ec
L500f8:
    cmp r1, #0x38
    bne L50128
    mov r1, #0x80
    strh r1, [r0, #0x32]
    add r1, r4, #0x200
    mov r2, #0x38
    strh r2, [r1, #0x1a]
    mov r2, #1
    strh r2, [r1, #0x1c]
    mov r1, #0
    strh r1, [r0, #0x3c]
    b L503ec
L50128:
    cmp r1, #0x47
    bne L50158
    mov r1, #0x99
    strh r1, [r0, #0x32]
    add r1, r4, #0x200
    mov r2, #0x47
    strh r2, [r1, #0x1a]
    mov r2, #1
    strh r2, [r1, #0x1c]
    mov r1, #0
    strh r1, [r0, #0x3c]
    b L503ec
L50158:
    cmp r1, #0x4a
    bne L50188
    mov r1, #0x9a
    strh r1, [r0, #0x32]
    add r1, r4, #0x200
    mov r2, #0x4a
    strh r2, [r1, #0x1a]
    mov r2, #1
    strh r2, [r1, #0x1c]
    mov r1, #0
    strh r1, [r0, #0x3c]
    b L503ec
L50188:
    cmp r1, #0x4d
    bne L501b8
    mov r1, #0x9b
    strh r1, [r0, #0x32]
    add r1, r4, #0x200
    mov r2, #0x4d
    strh r2, [r1, #0x1a]
    mov r2, #1
    strh r2, [r1, #0x1c]
    mov r1, #0
    strh r1, [r0, #0x3c]
    b L503ec
L501b8:
    cmp r1, #0x50
    bne L501e8
    mov r1, #0x9c
    strh r1, [r0, #0x32]
    add r1, r4, #0x200
    mov r2, #0x50
    strh r2, [r1, #0x1a]
    mov r2, #1
    strh r2, [r1, #0x1c]
    mov r1, #0
    strh r1, [r0, #0x3c]
    b L503ec
L501e8:
    cmp r1, #0x44
    bne L5022c
    mov r1, #0x44
    strh r1, [r0, #0x32]
    mov r1, #0x96
    strh r1, [r0, #0x32]
    ldrh r0, [r4, #0x32]
    cmp r0, #0x54
    bne L50210
    bl func_02004d7c
L50210:
    add r0, r4, #0x200
    mov r1, #0
    strh r1, [r0, #0x1a]
    strh r1, [r0, #0x1c]
    add r0, r4, #0x4300
    strh r1, [r0, #0x3c]
    b L503ec
L5022c:
    cmp r1, #0x53
    bne L50254
    mov r1, #0x53
    strh r1, [r0, #0x32]
    add r1, r4, #0x200
    mov r2, #0
    strh r2, [r1, #0x1a]
    strh r2, [r1, #0x1c]
    strh r2, [r0, #0x3c]
    b L503ec
L50254:
    cmp r1, #0x9d
    bne L5027c
    mov r1, #0x9d
    strh r1, [r0, #0x32]
    add r1, r4, #0x200
    mov r2, #0
    strh r2, [r1, #0x1a]
    strh r2, [r1, #0x1c]
    strh r2, [r0, #0x3c]
    b L503ec
L5027c:
    cmp r1, #0x64
    moveq r1, #0x64
    streqh r1, [r0, #0x32]
    beq L503ec
    cmp r1, #7
    bne L502b0
    mov r2, #7
    strh r2, [r0, #0x32]
    add r1, r4, #0x200
    strh r2, [r1, #0x1a]
    mov r1, #0
    strh r1, [r0, #0x3c]
    b L503ec
L502b0:
    cmp r1, #0x29
    moveq r1, #0x29
    streqh r1, [r0, #0x32]
    moveq r1, #0
    streqh r1, [r0, #0x3c]
    beq L503ec
    cmp r1, #0x2f
    bne L502ec
    mov r2, #0x2f
    strh r2, [r0, #0x32]
    add r1, r4, #0x200
    strh r2, [r1, #0x1a]
    mov r1, #0
    strh r1, [r0, #0x3c]
    b L503ec
L502ec:
    cmp r1, #0x38
    bne L50310
    mov r2, #0x38
    strh r2, [r0, #0x32]
    add r1, r4, #0x200
    strh r2, [r1, #0x1a]
    mov r1, #0
    strh r1, [r0, #0x3c]
    b L503ec
L50310:
    cmp r1, #0x6e
    moveq r1, #0x6e
    streqh r1, [r0, #0x32]
    moveq r1, #0
    streqh r1, [r0, #0x3c]
    beq L503ec
    cmp r1, #0x9f
    bne L50360
    mov r1, #0x9f
    strh r1, [r0, #0x32]
    mov r1, #0x7e
    strh r1, [r0, #0x32]
    add r1, r4, #0x200
    mov r2, #0x13
    strh r2, [r1, #0x1a]
    mov r2, #1
    strh r2, [r1, #0x1c]
    mov r1, #0
    strh r1, [r0, #0x3c]
    b L503ec
L50360:
    cmp r1, #0x62
    bne L50378
    mov r0, #0
    mov r1, r0
    bl func_020052ec
    b L503ec
L50378:
    cmp r1, #0x61
    bne L50390
    mov r0, #0
    mov r1, r0
    bl func_020052ec
    b L503ec
L50390:
    cmp r1, #0x63
    bne L503a8
    mov r0, #6
    mov r1, #0
    bl func_020052ec
    b L503ec
L503a8:
    cmp r1, #0x65
    moveq r1, #0x65
    streqh r1, [r0, #0x32]
    moveq r1, #0
    streqh r1, [r0, #0x3c]
    beq L503ec
    cmp r1, #0x3b
    moveq r1, #0x3b
    streqh r1, [r0, #0x32]
    moveq r1, #0
    streqh r1, [r0, #0x3c]
    beq L503ec
    cmp r1, #0x6b
    moveq r1, #0x6b
    streqh r1, [r0, #0x32]
    moveq r1, #0
    streqh r1, [r0, #0x3c]
L503ec:
    ldrh r0, [r4, #0x32]
    cmp r0, #0xe
    beq L50438
    cmp r0, #0xb
    beq L50438
    cmp r0, #0x33
    beq L50438
    cmp r0, #0x3c
    beq L50420
    cmp r0, #0x6c
    beq L50420
    cmp r0, #0x66
    bne L5042c
L50420:
    mov r0, #1
    strh r0, [r4, #0x36]
    b L50438
L5042c:
    mov r0, #0
    str r0, [r4, #4]
    strh r0, [r4, #0x36]
L50438:
    add r0, r4, #0x4300
    mov r1, #0
    strh r1, [r0, #0x30]
    strh r1, [r0, #0x3c]
    add r0, r4, #0x4400
    strh r1, [r0, #0xdc]
    strh r1, [r4, #0x16]
    b L50620
L50458:
    mov r0, #0
    mov r1, r0
    bl func_020051b8
    add r0, r4, #0x4600
    mov r2, #0
    strh r2, [r0, #4]
    add r0, r4, #0x4500
    mov r1, #8
    strh r1, [r0, #0xec]
    ldr r12, =0x04000048
    strh r1, [r0, #0xf4]
    ldrh r1, [r12]
    ldr r3, =0x04001048
    add r0, r4, #0x4300
    bic r1, r1, #0x3f
    orr r1, r1, #0xa
    orr r1, r1, #0x20
    strh r1, [r12]
    ldrh r1, [r3]
    bic r1, r1, #0x3f
    orr r1, r1, #0xa
    orr r1, r1, #0x20
    strh r1, [r3]
    ldrh r0, [r0, #0x88]
    cmp r0, #0x1f4
    bhs L504cc
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
L504cc:
    add r0, r4, #0x4300
    ldrh r0, [r0, #0x88]
    cmp r0, #0x1f4
    bhs L504ec
    ldr r0, =0x04001050
    mov r1, #0x3f
    mov r2, #0
    bl func_02021af0
L504ec:
    add r0, sp, #0
    add r3, r4, #0x4500
    mov r12, #0
    mov r1, #0x5000000
    mov r2, #2
    strh r12, [r3, #0xfc]
    bl func_020269d0
    add r0, sp, #0
    mov r1, #0x5000000
    mov r2, #2
    bl func_020269d0
    add r0, r4, #0x4600
    mov r1, #0
    strh r1, [r0, #8]
    add r0, r4, #0x4300
    mov r1, #4
    strh r1, [r0, #0x32]
    mov r1, #1
    strh r1, [r0, #0x94]
    b L50620
L5053c:
    mov r0, #0
    mov r1, r0
    bl func_020051b8
    add r0, r4, #0x4600
    mov r1, #0xff
    strh r1, [r0, #4]
    add r0, r4, #0x4500
    mov r1, #8
    strh r1, [r0, #0xec]
    ldr r3, =0x04000048
    strh r1, [r0, #0xf4]
    ldrh r1, [r3]
    ldr r2, =0x04001048
    add r0, r4, #0x4300
    bic r1, r1, #0x3f
    orr r1, r1, #0xa
    orr r1, r1, #0x20
    strh r1, [r3]
    ldrh r1, [r2]
    bic r1, r1, #0x3f
    orr r1, r1, #0xa
    orr r1, r1, #0x20
    strh r1, [r2]
    ldrh r0, [r0, #0x88]
    cmp r0, #0x1f4
    bhs L505b4
    ldr r0, =0x04000050
    mov r1, #0x3f
    mov r2, #0
    bl func_02021af0
L505b4:
    add r0, r4, #0x4300
    ldrh r0, [r0, #0x88]
    cmp r0, #0x1f4
    bhs L505d4
    ldr r0, =0x04001050
    mov r1, #0x3f
    mov r2, #0
    bl func_02021af0
L505d4:
    add r0, sp, #2
    add r3, r4, #0x4500
    mov r12, #0
    mov r1, #0x5000000
    mov r2, #2
    strh r12, [r3, #0xfc]
    bl func_020269d0
    add r0, r4, #0x4600
    mov r2, #0
    strh r2, [r0, #8]
    add r0, r4, #0x4300
    mov r1, #4
    strh r1, [r0, #0x32]
    ldrh r0, [r0, #0x88]
    mov r1, #1
    cmp r0, #0x1f4
    strlo r2, [r4]
    add r0, r4, #0x4300
    strh r1, [r0, #0x94]
L50620:
    add r1, r4, #0x4300
    ldrh r0, [r1, #0x34]
    cmp r0, #5
    bne L5086c
    ldr r0, =0x00004336
    add r2, r4, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1, #0x36]
    cmp r0, #0x50
    bhs L50684
    ldrh r1, [r1, #0x32]
    cmp r1, #0x24
    bne L50684
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    bne L5086c
    ldr r0, =0x000045ec
    mov r1, #2
    add r0, r4, r0
    bl func_ov005_0204ee0c
    b L5086c
L50684:
    cmp r0, #0x50
    bhs L506d0
    add r1, r4, #0x4300
    ldrh r1, [r1, #0x32]
    cmp r1, #0x3f
    bne L506d0
    ldr r2, =0x55555556
    ldr r3, =0x00000003
    smull r1, r12, r2, r0
    add r12, r12, r0, lsr #31
    smull r1, r2, r3, r12
    sub r12, r0, r1
    cmp r12, #1
    bne L5086c
    ldr r0, =0x000045ec
    mov r1, #1
    add r0, r4, r0
    bl func_ov005_0204ee0c
    b L5086c
L506d0:
    cmp r0, #0x50
    bhs L5071c
    add r1, r4, #0x4300
    ldrh r1, [r1, #0x32]
    cmp r1, #0x69
    bne L5071c
    ldr r2, =0x55555556
    ldr r3, =0x00000003
    smull r1, r12, r2, r0
    add r12, r12, r0, lsr #31
    smull r1, r2, r3, r12
    sub r12, r0, r1
    cmp r12, #1
    bne L5086c
    ldr r0, =0x000045ec
    mov r1, #1
    add r0, r4, r0
    bl func_ov005_0204ee0c
    b L5086c
L5071c:
    cmp r0, #0x50
    bhs L50768
    add r1, r4, #0x4300
    ldrh r1, [r1, #0x32]
    cmp r1, #0x15
    bne L50768
    ldr r2, =0x55555556
    ldr r3, =0x00000003
    smull r1, r12, r2, r0
    add r12, r12, r0, lsr #31
    smull r1, r2, r3, r12
    sub r12, r0, r1
    cmp r12, #1
    bne L5086c
    ldr r0, =0x000045ec
    mov r1, #1
    add r0, r4, r0
    bl func_ov005_0204ee0c
    b L5086c
L50768:
    cmp r0, #0x50
    bhs L507b4
    add r1, r4, #0x4300
    ldrh r1, [r1, #0x32]
    cmp r1, #0x39
    bne L507b4
    ldr r2, =0x55555556
    ldr r3, =0x00000003
    smull r1, r12, r2, r0
    add r12, r12, r0, lsr #31
    smull r1, r2, r3, r12
    sub r12, r0, r1
    cmp r12, #1
    bne L5086c
    ldr r0, =0x000045ec
    mov r1, #1
    add r0, r4, r0
    bl func_ov005_0204ee0c
    b L5086c
L507b4:
    cmp r0, #0x50
    bhs L50800
    add r1, r4, #0x4300
    ldrh r1, [r1, #0x32]
    cmp r1, #0x41
    bne L50800
    ldr r2, =0x55555556
    ldr r3, =0x00000003
    smull r1, r12, r2, r0
    add r12, r12, r0, lsr #31
    smull r1, r2, r3, r12
    sub r12, r0, r1
    cmp r12, #1
    bne L5086c
    ldr r0, =0x000045ec
    mov r1, #1
    add r0, r4, r0
    bl func_ov005_0204ee0c
    b L5086c
L50800:
    cmp r0, #0x50
    bhs L5085c
    add r1, r4, #0x4300
    ldrh r1, [r1, #0x32]
    cmp r1, #4
    beq L5085c
    cmp r1, #0x15
    bne L50848
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    bne L5086c
    ldr r0, =0x000045ec
    mov r1, #2
    add r0, r4, r0
    bl func_ov005_0204ee0c
    b L5086c
L50848:
    ldr r0, =0x000045ec
    mov r1, #2
    add r0, r4, r0
    bl func_ov005_0204ee0c
    b L5086c
L5085c:
    add r0, r4, #0x4300
    mov r1, #0
    strh r1, [r0, #0x34]
    strh r1, [r0, #0x36]
L5086c:
    add r2, r4, #0x118
    ldrh r1, [r2]
    add r0, r4, #0x100
    add r1, r1, #1
    strh r1, [r2]
    ldrh r0, [r0, #0x22]
    cmp r0, #0
    ldrne r0, =0x00000122
    addne r1, r4, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r4, #0x100
    ldrh r0, [r0, #0x22]
    cmp r0, #1
    bne L508b8
    add r0, r4, #0x4300
    ldrh r0, [r0, #0x32]
    bl func_ov005_0204dcf0
L508b8:
    add r0, r4, #0x100
    ldrh r3, [r0, #0x18]
    ldr r1, =0x88888889
    ldr r2, =0x0000003c
    smull r0, r12, r1, r3
    add r12, r3, r12
    mov r12, r12, asr #5
    mov r0, r3, lsr #0x1f
    add r12, r0, r12
    smull r0, r1, r2, r12
    subs r12, r3, r0
    ldreq r0, =0x0000011a
    addeq r1, r4, r0
    ldreqh r0, [r1]
    addeq r0, r0, #1
    streqh r0, [r1]
    ldr r0, =0x0000011a
    ldr r1, =0x04000006
    add r3, r4, r0
    ldrh r2, [r3]
    add r0, r4, #0x4300
    and r2, r2, #3
    strh r2, [r3]
    ldrh r1, [r1]
    strh r1, [r0, #0x7e]
    add sp, sp, #8
    ldmia sp!, {r4, lr}
    bx lr
}