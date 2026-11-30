#include "types.h"

extern u8 data_ov003_020e93b0[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02005e3c();
extern u32 func_02006504();
extern u32 func_02023df8();
extern u32 func_02026a04();
extern u32 func_0202be6c();
extern u32 func_ov003_0204c8a0();
extern void func_ov003_0204f0c8(u32 a0);
extern u32 func_ov003_0204f2b0();
extern u32 func_ov003_0204f384();
extern u32 func_ov003_020504bc();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_02052100();
extern u32 func_ov003_02053ccc();
extern u32 func_ov003_020d03c0();
extern u32 func_ov003_020d29d0();
extern u32 func_ov003_020d3f98();
asm void func_ov003_020d0f98(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    ldr r1, [pc, #0xfbc]
    ldr r0, [pc, #0xfbc]
    ldr r5, [r1]
    ldr r10, [r0]
    add r1, sp, #8
    mov r0, #0
    strh r0, [r1]
    strh r0, [r1, #2]
    add r3, r5, #0x8600
    ldrh r2, [r3, #0xc2]
    ldr r4, [pc, #0xf9c]
    ldr r8, [pc, #0xf9c]
    strh r2, [r5, #0x32]
    ldrh r2, [r4]
    ldr r1, [pc, #0xf94]
    ldr r6, [pc, #0xf94]
    bic r2, r2, #3
    orr r2, r2, #2
    strh r2, [r4]
    ldrh r7, [r8]
    add r4, r5, r1
    add r2, r5, #0xad00
    bic r1, r7, #3
    strh r1, [r8]
    ldrh r1, [r6]
    bic r1, r1, #3
    orr r1, r1, #3
    strh r1, [r6]
    strh r0, [r2, #0xf4]
    ldrh r0, [r3, #0xd6]
    cmp r0, #0
    bne Ld1050
    add r0, r5, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    bne Ld1050
    ldrh r1, [r4, #4]
    ldr r0, [pc, #0xf40]
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi Ld1050
    bl func_ov003_020d03c0
Ld1050:
    ldr r0, [pc, #0xf28]
    bl func_ov003_02053ccc
    add r0, r5, #0x8600
    add r1, r5, #0xb600
    ldrh r2, [r0, #0xd6]
    ldrh r0, [r1, #0xc]
    orrs r0, r2, r0
    bne Ld1510
    add r0, r5, #0x200
    ldrh r0, [r0, #0x6c]
    cmp r0, #0
    bne Ld1510
    mov r0, #6
    bl func_ov003_0204c8a0
    add r1, r5, #0x100
    strh r0, [r1, #0xae]
    ldrh r2, [r1, #0xae]
    cmp r2, #0
    beq Ld1510
    cmp r2, #1
    bne Ld1134
    add r1, r5, #0x200
    ldrh r0, [r1, #0x62]
    cmp r0, #0
    bne Ld1510
    add r0, r5, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    bne Ld1510
    ldrh r2, [r4, #4]
    ldr r0, [pc, #0xeac]
    add r0, r2, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi Ld1510
    ldrh r0, [r1, #0x5e]
    mov r2, #0x1200
    cmp r0, #0
    movne r0, #0
    strneh r0, [r1, #0x5e]
    moveq r0, #1
    streqh r0, [r1, #0x5e]
    mov r0, #0
    str r0, [sp, #0xc]
    ldr r0, [sp, #0xc]
    ldr r1, [pc, #0xe74]
    bl func_02026a04
    bl func_ov003_0204f2b0
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    add r0, r5, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    strh r1, [r0, #0x64]
    b Ld1510
Ld1134:
    cmp r2, #2
    bne Ld11ec
    ldrh r0, [r4, #4]
    cmp r0, #1
    bne Ld11dc
    add r0, r5, #0x200
    ldrh r0, [r0, #0x62]
    cmp r0, #0
    bne Ld1510
    ldrh r0, [r4]
    cmp r0, #1
    bne Ld119c
    mov r2, #4
    mov r0, #1
    mov r1, #0xd
    strh r2, [r4]
    bl func_02006504
    add r0, r5, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    mov r1, #0x10
    strh r1, [r0, #0x64]
    add r0, r5, #0xb600
    mov r1, #0xe
    strh r1, [r0, #0xc]
    b Ld1510
Ld119c:
    cmp r0, #2
    bne Ld1510
    mov r2, #5
    mov r0, #1
    mov r1, #0xd
    strh r2, [r4]
    bl func_02006504
    add r0, r5, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    mov r1, #0x10
    strh r1, [r0, #0x64]
    add r0, r5, #0xb600
    mov r1, #0xe
    strh r1, [r0, #0xc]
    b Ld1510
Ld11dc:
    mov r0, #1
    mov r1, #0xe
    bl func_02006504
    b Ld1510
Ld11ec:
    cmp r2, #3
    bne Ld125c
    ldrh r0, [r4]
    cmp r0, #2
    bne Ld1510
    ldrh r0, [r4, #0xa]
    cmp r0, #0
    beq Ld121c
    cmp r0, #1
    beq Ld121c
    cmp r0, #3
    bne Ld1510
Ld121c:
    add r3, r4, r0, lsl #1
    ldrh r0, [r3, #0x58]
    cmp r0, #0
    addeq r0, r5, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x62]
    beq Ld1510
    mov r2, #0
    mov r0, #1
    mov r1, #0xd
    strh r2, [r3, #0x58]
    bl func_02006504
    add r0, r5, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    b Ld1510
Ld125c:
    cmp r2, #4
    bne Ld1344
    ldrh r0, [r4]
    cmp r0, #2
    bne Ld1510
    ldrh r1, [r4, #0xa]
    cmp r1, #0
    beq Ld128c
    cmp r1, #1
    beq Ld128c
    cmp r1, #3
    bne Ld12c8
Ld128c:
    add r2, r4, r1, lsl #1
    ldrh r0, [r2, #0x58]
    cmp r0, #1
    addeq r0, r5, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x62]
    beq Ld1510
    mov r0, #1
    mov r1, #0xd
    strh r0, [r2, #0x58]
    bl func_02006504
    add r0, r5, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    b Ld1510
Ld12c8:
    cmp r1, #2
    beq Ld12e8
    ldr r0, [pc, #0xcb0]
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi Ld1510
Ld12e8:
    add r1, r4, r1, lsl #1
    ldrh r0, [r1, #0x58]
    cmp r0, #0
    beq Ld1334
    mov r0, #0
    strh r0, [r1, #0x58]
    ldrh r0, [r4, #0xa]
    cmp r0, #5
    bne Ld1318
    mov r0, #2
    mov r1, #1
    bl func_0202be6c
Ld1318:
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    add r0, r5, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    b Ld1510
Ld1334:
    add r0, r5, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    b Ld1510
Ld1344:
    cmp r2, #5
    bne Ld13b4
    ldrh r0, [r4]
    cmp r0, #2
    bne Ld1510
    ldrh r0, [r4, #0xa]
    cmp r0, #0
    beq Ld1374
    cmp r0, #1
    beq Ld1374
    cmp r0, #3
    bne Ld1510
Ld1374:
    add r3, r4, r0, lsl #1
    ldrh r0, [r3, #0x58]
    cmp r0, #2
    addeq r0, r5, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x62]
    beq Ld1510
    mov r2, #2
    mov r0, #1
    mov r1, #0xd
    strh r2, [r3, #0x58]
    bl func_02006504
    add r0, r5, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    b Ld1510
Ld13b4:
    cmp r2, #6
    bne Ld1414
    ldrh r0, [r4]
    cmp r0, #2
    bne Ld1510
    ldrh r0, [r4, #0xa]
    cmp r0, #3
    bne Ld1510
    add r3, r4, r0, lsl #1
    ldrh r0, [r3, #0x58]
    cmp r0, #3
    addeq r0, r5, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x62]
    beq Ld1510
    mov r2, #3
    mov r0, #1
    mov r1, #0xd
    strh r2, [r3, #0x58]
    bl func_02006504
    add r0, r5, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    b Ld1510
Ld1414:
    cmp r2, #7
    bne Ld14f0
    ldrh r0, [r4]
    cmp r0, #2
    bne Ld1510
    ldrh r1, [r4, #0xa]
    cmp r1, #2
    beq Ld144c
    ldr r0, [pc, #0xb4c]
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi Ld14a8
Ld144c:
    add r0, r4, r1, lsl #1
    ldrh r0, [r0, #0x58]
    cmp r0, #1
    beq Ld1498
    cmp r1, #5
    bne Ld1470
    mov r0, #2
    mov r1, #0
    bl func_0202be6c
Ld1470:
    ldrh r2, [r4, #0xa]
    mov r0, #1
    mov r1, #0xd
    add r2, r4, r2, lsl #1
    strh r0, [r2, #0x58]
    bl func_02006504
    add r0, r5, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    b Ld1510
Ld1498:
    add r0, r5, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    b Ld1510
Ld14a8:
    cmp r1, #3
    bne Ld1510
    add r3, r4, r1, lsl #1
    ldrh r0, [r3, #0x58]
    cmp r0, #4
    addeq r0, r5, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x62]
    beq Ld1510
    mov r2, #4
    mov r0, #1
    mov r1, #0xd
    strh r2, [r3, #0x58]
    bl func_02006504
    add r0, r5, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    b Ld1510
Ld14f0:
    cmp r2, #0xb
    addeq r0, r5, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x64]
    cmp r2, #0xc
    addeq r0, r5, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x64]
Ld1510:
    add r0, r5, #0x8600
    add r1, r5, #0x100
    add r2, r5, #0x200
    ldrh r0, [r0, #0xc2]
    ldrh r1, [r1, #0xae]
    ldrh r2, [r2, #0x64]
    bl func_ov003_020504bc
    ldrh r0, [r4, #4]
    cmp r0, #7
    addls pc, pc, r0, lsl #2
    b Ld1744
    b Ld1744
    b Ld155c
    b Ld156c
    b Ld1704
    b Ld1744
    b Ld1744
    b Ld1584
    b Ld1644
Ld155c:
    add r0, r5, #0x100
    mov r1, #0
    strh r1, [r0, #0x34]
    b Ld1744
Ld156c:
    mov r0, #0
    strh r0, [r4, #6]
    add r0, r5, #0x100
    mov r1, #1
    strh r1, [r0, #0x34]
    b Ld1744
Ld1584:
    ldrh r0, [r4, #6]
    cmp r0, #0xc
    bhs Ld1608
    add r0, r5, #0x200
    ldrh r0, [r0, #0x5e]
    cmp r0, #0
    bne Ld15f4
    mov r0, #0
    str r0, [sp, #0x10]
    ldr r0, [sp, #0x10]
    ldr r1, [pc, #0x9d0]
    mov r2, #0x1200
    bl func_02026a04
    mov sb, #0x5a
    mov r8, #0
    mov r7, #0xc0
    mov r6, #0x1c
Ld15c8:
    mla r0, sb, r6, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r8
    mov r2, r7
    bl func_ov003_02052100
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x64
    blo Ld15c8
Ld15f4:
    add r1, r4, #6
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b Ld1744
Ld1608:
    add r0, r5, #0x200
    ldrh r0, [r0, #0x5e]
    cmp r0, #0
    bne Ld1630
    add r0, r5, #0x100
    mov r1, #1
    strh r1, [r0, #0x34]
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204f384
Ld1630:
    mov r0, #2
    strh r0, [r4, #4]
    mov r0, #0
    strh r0, [r4, #6]
    b Ld1744
Ld1644:
    ldrh r0, [r4, #6]
    cmp r0, #0xc
    bhs Ld16c8
    add r0, r5, #0x200
    ldrh r0, [r0, #0x5e]
    cmp r0, #0
    bne Ld16b4
    mov r0, #0
    str r0, [sp, #0x14]
    ldr r0, [sp, #0x14]
    ldr r1, [pc, #0x910]
    mov r2, #0x1200
    bl func_02026a04
    mov sb, #0x5a
    mov r8, #0
    mov r7, #0xc0
    mov r6, #0x1c
Ld1688:
    mla r0, sb, r6, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r8
    mov r2, r7
    bl func_ov003_02052100
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x64
    blo Ld1688
Ld16b4:
    add r1, r4, #6
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b Ld1744
Ld16c8:
    add r0, r5, #0x200
    ldrh r0, [r0, #0x5e]
    cmp r0, #0
    bne Ld16f0
    add r0, r5, #0x100
    mov r1, #0
    strh r1, [r0, #0x34]
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204f384
Ld16f0:
    mov r0, #1
    strh r0, [r4, #4]
    mov r0, #0
    strh r0, [r4, #6]
    b Ld1744
Ld1704:
    ldrh r0, [r4, #6]
    cmp r0, #0x40
    bhs Ld1734
    cmp r0, #3
    bne Ld1720
    bl func_02005e3c
    bl func_ov003_020d29d0
Ld1720:
    add r1, r4, #6
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b Ld1744
Ld1734:
    mov r0, #0
    strh r0, [r4, #6]
    mov r0, #7
    strh r0, [r4, #4]
Ld1744:
    add r0, r5, #0x200
    ldrh r0, [r0, #0x5e]
    cmp r0, #0
    beq Ld1770
    ldrh r2, [r4, #0x58]
    ldr r0, [pc, #0x82c]
    mov r1, #0xd400
    add r0, r0, r2, lsl #9
    add r0, r10, r0
    mov r2, #0x200
    bl func_02023df8
Ld1770:
    ldrh r0, [r4]
    cmp r0, #9
    addls pc, pc, r0, lsl #2
    b Ld1b70
    b Ld17a8
    b Ld17c0
    b Ld17ec
    b Ld1b70
    b Ld1818
    b Ld19b8
    b Ld1b70
    b Ld1b70
    b Ld1b68
    b Ld1b70
Ld17a8:
    add r0, r5, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    moveq r0, #2
    streqh r0, [r4]
    b Ld1b70
Ld17c0:
    mov r0, #0x80
    strh r0, [r4, #0x14]
    mov r0, #0
    strh r0, [r4, #0x16]
    add r0, r5, #0xad00
    mov r1, #4
    strh r1, [r0, #0xfe]
    add r0, r5, #0xae00
    mov r1, #0x88
    strh r1, [r0, #6]
    b Ld1b70
Ld17ec:
    mov r0, #0
    strh r0, [r4, #0x14]
    mov r0, #0x80
    strh r0, [r4, #0x16]
    add r0, r5, #0xad00
    mov r2, #0x88
    ldr r1, [pc, #0x784]
    strh r2, [r0, #0xfe]
    add r0, r5, #0xae00
    strh r1, [r0, #2]
    b Ld1b70
Ld1818:
    ldrh r0, [r4, #2]
    cmp r0, #0xc
    bhs Ld19a4
    ldr r0, [pc, #0x768]
    mov r3, #0
    add r2, r5, r0
    add r1, r5, #0xad00
Ld1834:
    ldrh r0, [r1, #0xfe]
    cmp r0, #0x88
    ldrloh r0, [r2]
    addlo r0, r0, #1
    strloh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0x20
    blo Ld1834
    ldr r0, [pc, #0x734]
    ldr r2, [pc, #0x728]
    mov r6, #0
    add r3, r5, r0
    add r1, r5, #0xae00
Ld1870:
    ldrh r0, [r1, #2]
    cmp r0, r2
    ldrloh r0, [r3]
    addlo r0, r0, #1
    strloh r0, [r3]
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x20
    blo Ld1870
    mov r2, #0
    add r1, r4, #0xe
Ld18a0:
    ldrh r0, [r4, #0xe]
    cmp r0, #0x80
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #0x20
    blo Ld18a0
    mov r2, #0
    add r1, r4, #0x14
Ld18d0:
    ldrsh r0, [r4, #0x14]
    cmp r0, #0
    ldrnesh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #0x20
    blo Ld18d0
    mov r2, #0
    add r1, r4, #0x16
Ld1900:
    ldrsh r0, [r4, #0x16]
    cmp r0, #0x80
    ldrltsh r0, [r1]
    addlt r0, r0, #1
    strlth r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #0x20
    blo Ld1900
    ldr r0, [pc, #0x66c]
    mov r3, #0
    add r2, r5, r0
    add r1, r5, #0xae00
Ld1938:
    ldrh r0, [r1, #6]
    cmp r0, #0
    ldrneh r0, [r2]
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0x20
    blo Ld1938
    mov r2, #0
    add r1, r4, #0xc
Ld1968:
    ldrh r0, [r4, #0xc]
    cmp r0, #0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #0x20
    blo Ld1968
    add r1, r4, #2
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b Ld1b70
Ld19a4:
    mov r0, #2
    strh r0, [r4]
    mov r0, #0
    strh r0, [r4, #2]
    b Ld1b70
Ld19b8:
    ldrh r0, [r4, #2]
    cmp r0, #0xc
    bhs Ld1b54
    cmp r0, #2
    bhs Ld19d4
    ldrh r0, [r5, #0x32]
    bl func_ov003_0204f0c8
Ld19d4:
    ldr r0, [pc, #0x5b8]
    mov r3, #0
    add r2, r5, r0
    add r1, r5, #0xad00
Ld19e4:
    ldrh r0, [r1, #0xfe]
    cmp r0, #4
    ldrhih r0, [r2]
    subhi r0, r0, #1
    strhih r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0x20
    blo Ld19e4
    ldr r0, [pc, #0x584]
    ldr r2, [pc, #0x588]
    mov r6, #0
    add r3, r5, r0
    add r1, r5, #0xae00
Ld1a20:
    ldrh r0, [r1, #2]
    cmp r0, r2
    ldrhih r0, [r3]
    subhi r0, r0, #1
    strhih r0, [r3]
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x20
    blo Ld1a20
    mov r2, #0
    add r1, r4, #0xe
Ld1a50:
    ldrh r0, [r4, #0xe]
    cmp r0, #0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #0x20
    blo Ld1a50
    mov r2, #0
    add r1, r4, #0x14
Ld1a80:
    ldrsh r0, [r4, #0x14]
    cmp r0, #0x80
    ldrltsh r0, [r1]
    addlt r0, r0, #1
    strlth r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #0x20
    blo Ld1a80
    mov r2, #0
    add r1, r4, #0x16
Ld1ab0:
    ldrsh r0, [r4, #0x16]
    cmp r0, #0
    ldrnesh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #0x20
    blo Ld1ab0
    ldr r0, [pc, #0x4bc]
    mov r3, #0
    add r2, r5, r0
    add r1, r5, #0xae00
Ld1ae8:
    ldrh r0, [r1, #6]
    cmp r0, #0x88
    ldrloh r0, [r2]
    addlo r0, r0, #1
    strloh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0x20
    blo Ld1ae8
    mov r2, #0
    add r1, r4, #0xc
Ld1b18:
    ldrh r0, [r4, #0xc]
    cmp r0, #0x80
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #0x20
    blo Ld1b18
    add r1, r4, #2
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b Ld1b70
Ld1b54:
    mov r0, #1
    strh r0, [r4]
    mov r0, #0
    strh r0, [r4, #2]
    b Ld1b70
Ld1b68:
    mov r0, #9
    strh r0, [r4]
Ld1b70:
    add r0, r5, #0x8800
    ldrh r1, [r0, #8]
    mov r8, #0
    mov r0, r1, lsl #6
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #4
    add r0, r1, r0, lsr #27
    mov r0, r0, lsl #0xb
    mov r10, r0, asr #0x10
    mov r11, r8
    str r8, [sp]
    mov r7, #0xc0
    mov r6, #1
Ld1bac:
    ldr r0, [pc, #0x3f0]
    ldrh r1, [r4, #4]
    add r2, r5, r0
    mov r0, #0x1c
    mla sb, r8, r0, r2
    cmp r1, #1
    bne Ld1c00
    ldr r3, [sb]
    ldr r2, [sb, #8]
    ldr r1, [sb, #4]
    ldr r0, [sb, #0xc]
    add r2, r3, r2
    sub r2, r2, r10
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [sb, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Ld1c10
Ld1c00:
    ldr r0, [sb, #0x10]
    mov r1, r11
    mov r2, r7
    bl func_ov003_02052100
Ld1c10:
    ldrh r0, [r4, #0xa]
    cmp r0, #0
    bne Ld1c48
    ldrh r3, [sb, #0x1a]
    ldrh r2, [r4, #0x58]
    mov r1, #6
    ldr r0, [sb, #0x10]
    mla r1, r2, r1, r3
    mov r3, r1, lsl #0x10
    mov r1, r6
    mov r2, r6
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Ld1c70
Ld1c48:
    ldrh r3, [sb, #0x1a]
    ldrh r2, [r4, #0x58]
    mov r1, #6
    ldr r0, [sb, #0x10]
    mla r1, r2, r1, r3
    mov r3, r1, lsl #0x10
    ldr r1, [sp]
    mov r2, r6
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
Ld1c70:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #2
    blo Ld1bac
    mov r8, #2
    mov r7, #0
    mov r11, #0xc0
    mov r6, #1
Ld1c94:
    ldr r0, [pc, #0x308]
    ldrh r1, [r4, #4]
    add r2, r5, r0
    mov r0, #0x1c
    mla sb, r8, r0, r2
    cmp r1, #1
    bne Ld1ce8
    ldr r3, [sb]
    ldr r2, [sb, #8]
    ldr r1, [sb, #4]
    ldr r0, [sb, #0xc]
    add r2, r3, r2
    sub r2, r2, r10
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [sb, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Ld1cf8
Ld1ce8:
    ldr r0, [sb, #0x10]
    mov r1, r7
    mov r2, r11
    bl func_ov003_02052100
Ld1cf8:
    ldrh r0, [r4, #0xa]
    cmp r0, #1
    bne Ld1d30
    ldrh r3, [sb, #0x1a]
    ldrh r2, [r4, #0x5a]
    mov r1, #6
    ldr r0, [sb, #0x10]
    mla r1, r2, r1, r3
    mov r3, r1, lsl #0x10
    mov r1, r6
    mov r2, r6
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Ld1d58
Ld1d30:
    ldrh r3, [sb, #0x1a]
    ldrh r2, [r4, #0x5a]
    mov r1, #6
    ldr r0, [sb, #0x10]
    mla r1, r2, r1, r3
    mov r3, r1, lsl #0x10
    mov r1, r7
    mov r2, r6
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
Ld1d58:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #4
    blo Ld1c94
    ldrh r1, [r4, #4]
    ldr r0, [pc, #0x230]
    cmp r1, #1
    add r6, r5, r0
    bne Ld1db8
    ldr r3, [r6]
    ldr r2, [r6, #8]
    ldr r1, [r6, #4]
    ldr r0, [r6, #0xc]
    add r2, r3, r2
    sub r2, r2, r10
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r6, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Ld1dc8
Ld1db8:
    ldr r0, [r6, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
Ld1dc8:
    ldrh r0, [r4, #0xa]
    cmp r0, #3
    bne Ld1dfc
    ldrh r3, [r6, #0x1a]
    ldrh r2, [r4, #0x5e]
    mov r1, #1
    ldr r0, [r6, #0x10]
    add r2, r3, r2, lsl #1
    mov r3, r2, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Ld1e20
Ld1dfc:
    ldrh r3, [r6, #0x1a]
    ldrh r2, [r4, #0x5e]
    ldr r0, [r6, #0x10]
    mov r1, #0
    add r2, r3, r2, lsl #1
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    mov r2, #1
    bl func_ov003_020520a0
Ld1e20:
    ldrh r1, [r4, #4]
    ldr r0, [pc, #0x180]
    cmp r1, #1
    add r6, r5, r0
    bne Ld1e6c
    ldr r3, [r6]
    ldr r2, [r6, #8]
    ldr r1, [r6, #4]
    ldr r0, [r6, #0xc]
    add r2, r3, r2
    sub r2, r2, r10
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r6, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Ld1e7c
Ld1e6c:
    ldr r0, [r6, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
Ld1e7c:
    ldrh r0, [r4, #0xa]
    cmp r0, #2
    bne Ld1eb0
    ldrh r3, [r6, #0x1a]
    ldrh r2, [r4, #0x5c]
    mov r1, #1
    ldr r0, [r6, #0x10]
    add r2, r3, r2, lsl #2
    mov r3, r2, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Ld1ed4
Ld1eb0:
    ldrh r3, [r6, #0x1a]
    ldrh r2, [r4, #0x5c]
    ldr r0, [r6, #0x10]
    mov r1, #0
    add r2, r3, r2, lsl #2
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    mov r2, #1
    bl func_ov003_020520a0
Ld1ed4:
    ldrh r1, [r4, #4]
    ldr r0, [pc, #0xd0]
    cmp r1, #1
    add r6, r5, r0
    bne Ld1f20
    ldr r3, [r6]
    ldr r2, [r6, #8]
    ldr r1, [r6, #4]
    ldr r0, [r6, #0xc]
    add r2, r3, r2
    sub r2, r2, r10
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r6, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Ld1f30
Ld1f20:
    ldr r0, [r6, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
Ld1f30:
    ldrh r0, [r4, #0xa]
    cmp r0, #4
    bne Ld1fb8
    ldrh r3, [r6, #0x1a]
    ldrh r2, [r4, #0x60]
    mov r1, #1
    ldr r0, [r6, #0x10]
    add r2, r3, r2, lsl #2
    mov r3, r2, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Ld1fdc
    dcd data_ov003_020eb720
    dcd data_ov003_020eb724
    dcd 0x04000008
    dcd 0x0400000a
    dcd 0x0000b8dc
    dcd 0x0400000e
    dcd 0x0000ffff
    dcd 0x000001f9
    dcd 0x0660c800
    dcd 0x0000fffc
    dcd 0x00049740
    dcd 0x0000027e
    dcd 0x0000adfe
    dcd 0x0000ae02
    dcd 0x0000ae06
    dcd 0x000001fe
    dcd 0x000091e8
    dcd 0x00009258
    dcd 0x00009274
    dcd 0x00009290
    dcd 0x000092ac
Ld1fb8:
    ldrh r3, [r6, #0x1a]
    ldrh r2, [r4, #0x60]
    ldr r0, [r6, #0x10]
    mov r1, #0
    add r2, r3, r2, lsl #2
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    mov r2, #1
    bl func_ov003_020520a0
Ld1fdc:
    ldrh r1, [r4, #4]
    ldr r0, [pc, #-0x34]
    cmp r1, #1
    add r6, r5, r0
    bne Ld2028
    ldr r3, [r6]
    ldr r2, [r6, #8]
    ldr r1, [r6, #4]
    ldr r0, [r6, #0xc]
    add r2, r3, r2
    sub r2, r2, r10
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r6, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Ld2038
Ld2028:
    ldr r0, [r6, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
Ld2038:
    ldrh r0, [r4, #0xa]
    cmp r0, #5
    bne Ld206c
    ldrh r3, [r6, #0x1a]
    ldrh r2, [r4, #0x62]
    mov r1, #1
    ldr r0, [r6, #0x10]
    add r2, r3, r2, lsl #2
    mov r3, r2, lsl #0x10
    mov r2, r1
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
    b Ld2090
Ld206c:
    ldrh r3, [r6, #0x1a]
    ldrh r2, [r4, #0x62]
    ldr r0, [r6, #0x10]
    mov r1, #0
    add r2, r3, r2, lsl #2
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    mov r2, #1
    bl func_ov003_020520a0
Ld2090:
    mov r8, #8
    mov r7, #0
    mov r6, #0xc0
    mov r11, #1
Ld20a0:
    ldr r0, [pc, #-0x104]
    ldrh r1, [r4, #4]
    add r2, r5, r0
    mov r0, #0x1c
    mla sb, r8, r0, r2
    cmp r1, #1
    bne Ld2110
    ldrh r1, [r4, #0xa]
    ldr r2, [sb, #8]
    ldr r0, [sb, #0xc]
    mov r3, r1, lsl #1
    mov r12, r3, lsl #1
    ldr r1, [pc, #0x3a8]
    add r3, r3, #1
    ldrsh r1, [r1, r12]
    mov r3, r3, lsl #1
    add r12, r2, r1
    ldr r1, [pc, #0x394]
    ldrsh r2, [r1, r3]
    sub r1, r12, r10
    mov r1, r1, lsl #0x10
    add r0, r0, r2
    mov r2, r0, lsl #0x10
    ldr r0, [sb, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Ld2120
Ld2110:
    ldr r0, [sb, #0x10]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
Ld2120:
    ldrh r3, [sb, #0x1a]
    ldr r0, [sb, #0x10]
    mov r1, r7
    mov r2, r11
    bl func_ov003_020520a0
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0xb
    blo Ld20a0
    ldr r0, [pc, #-0x1ac]
    mov r6, #0xb
    mov sb, #0
    add r10, r5, r0
    mov r8, #0xc0
    mov r7, #0x1c
Ld2160:
    ldrh r1, [r4, #4]
    mla r0, r6, r7, r10
    cmp r1, #1
    bne Ld21a4
    ldr r11, [r0]
    ldr r3, [r0, #8]
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    add r3, r11, r3
    add r2, r2, r1
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Ld21b4
Ld21a4:
    ldr r0, [r0, #0x10]
    mov r1, sb
    mov r2, r8
    bl func_ov003_02052100
Ld21b4:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0xe
    blo Ld2160
    mov r0, #5
    str r0, [sp, #4]
    ldr r0, [pc, #-0x234]
    mov sb, #0x14
    mov r7, #0
    mov r6, #0xc0
    mov r11, #0x1c
    add r8, r5, r0
Ld21e8:
    ldrh r0, [r4, #4]
    mla r10, sb, r11, r8
    cmp r0, #2
    bne Ld2264
    ldrh r0, [r4, #0x78]
    cmp r0, #0
    bne Ld220c
    cmp sb, #0x14
    beq Ld221c
Ld220c:
    cmp r0, #1
    bne Ld2250
    cmp sb, #0x15
    bne Ld2250
Ld221c:
    ldr r3, [r10]
    ldr r2, [r10, #8]
    ldr r1, [r10, #4]
    ldr r0, [r10, #0xc]
    add r2, r3, r2
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r10, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Ld2274
Ld2250:
    ldr r0, [r10, #0x10]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    b Ld2274
Ld2264:
    ldr r0, [r10, #0x10]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
Ld2274:
    ldrh r3, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    ldr r1, [sp, #4]
    mov r2, r7
    bl func_ov003_020520a0
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x16
    blo Ld21e8
    ldr r0, [pc, #-0x300]
    mov sb, #0x1e
    mov r7, #0
    mov r6, #0xc0
    mov r11, #6
    add r8, r5, r0
Ld22b4:
    mov r0, #0x1c
    ldrh r1, [r4, #4]
    mla r10, sb, r0, r8
    cmp r1, #1
    bne Ld2324
    ldrh r2, [r4, #0xa]
    sub r0, sb, #0x1e
    mov r1, r0, lsl #0x10
    mov r12, r2, lsl #1
    ldr r0, [pc, #0x1a0]
    mov r2, r12, lsl #1
    ldrsh r3, [r0, r2]
    mov r1, r1, lsr #0x10
    mov r0, #0x4b
    mla r0, r1, r0, r3
    add r2, r12, #1
    ldr r1, [pc, #0x184]
    mov r2, r2, lsl #1
    ldrsh r2, [r1, r2]
    add r0, r0, #2
    mov r1, r0, lsl #0x10
    add r0, r2, #3
    mov r2, r0, lsl #0x10
    ldr r0, [r10, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b Ld2334
Ld2324:
    ldr r0, [r10, #0x10]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
Ld2334:
    ldrh r3, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    mov r1, r11
    mov r2, r7
    bl func_ov003_020520a0
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x20
    blo Ld22b4
    mov r0, #0
    bl func_ov003_020d3f98
    add r0, r5, #0xad00
    mov r1, #0
    strh r1, [r0, #0xe8]
    strh r1, [r0, #0xea]
    ldrh r0, [r0, #0xee]
    ldr r2, [pc, #0x104]
    cmp r0, #0
    ldrne r0, [pc, #0x100]
    addne r1, r5, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    ldrne r0, [pc, #0xe4]
    addne r1, r5, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    add r0, r5, #0x8600
    ldrh r1, [r0, #0xd6]
    cmp r1, #0x2e
    movhi r1, #0
    strhih r1, [r0, #0xd6]
    movhi r1, #0x4f
    strhih r1, [r0, #0xc2]
    add r0, r5, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, [pc, #0xb0]
    smull r0, r4, r1, r3
    add r4, r4, r3, lsr #31
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #1
    ldreq r0, [pc, #0x9c]
    addeq r1, r5, r0
    ldreqh r0, [r1]
    addeq r0, r0, #1
    streqh r0, [r1]
    ldr r0, [pc, #0x8c]
    add r1, r5, #0xb600
    add r2, r5, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1, #0xc]
    cmp r0, #0
    ldrne r0, [pc, #0x70]
    addne r1, r5, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r5, #0x200
    ldrh r0, [r0, #0x64]
    cmp r0, #0
    addne r1, r5, #0x264
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r5, #0x8800
    ldrh r0, [r0, #8]
    cmp r0, #0
    ldrne r0, [pc, #0x38]
    addne r1, r5, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
    dcd data_ov003_020e93b0
    dcd 0x00000003
    dcd 0x0000adee
    dcd 0x000086d6
    dcd 0x55555556
    dcd 0x0000b664
    dcd 0x0000b636
    dcd 0x0000b60c
    dcd 0x00008808
}