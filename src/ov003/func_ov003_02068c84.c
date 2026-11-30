#include "types.h"

extern u8 data_ov003_020dc918[];
extern u8 data_ov003_020dc92c[];
extern u8 data_ov003_020dc940[];
extern u8 data_ov003_020dc954[];
extern u8 data_ov003_020e6fe4[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02008c44();
extern u32 func_02023e58();
extern u32 func_02023eb8();
extern u32 func_02023fe4();
extern u32 func_0202404c();
extern u32 func_02024314();
extern u32 func_0202436c();
extern u32 func_020243e0();
extern u32 func_02024428();
extern u32 func_02024498();
extern u32 func_020245f4();
extern u32 func_02025c94();
extern u32 func_020269d0();
extern u32 func_020269ec();
extern u32 func_02026a50();
extern u64 func_0203b2cc(u32 a0, u32 a1);
extern u32 func_ov003_02051510();
extern void func_ov003_020540fc(void);
extern u32 func_ov003_0205be78();
extern u32 func_ov003_02066f48();
extern u32 func_ov003_02067084();
asm void func_ov003_02068c84(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x14
    ldr r1, =data_ov003_020eb720
    ldr r0, =data_ov003_020eb724
    ldr r10, [r1]
    ldr r7, [r0]
    add r0, r10, #0x8600
    ldrh r2, [r0, #0xc2]
    ldr r1, =0x0000ffe9
    ldr r0, =0x0000b8dc
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    add sb, r10, r0
    mov r0, #0x2000
    mov r1, r1, lsr #0x10
    str r0, [sp]
    mov r0, #0x20
    cmp r1, #1
    add r8, r7, #0x50000
    str r0, [sp, #4]
    bhi L696cc
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, r10, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, r10, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, =0x00008de8
    mov r1, #0x400
    add r0, r10, r0
    bl func_02025c94
    ldr r0, =0x00008de8
    mov r1, #0
    add r0, r10, r0
    mov r2, #0x400
    bl func_02023eb8
    add r0, sb, #0x300
    ldrh r1, [r0, #0x48]
    cmp r1, #0
    bne L68d70
    ldrh r3, [r0, #0xc]
    mov r2, #0x24
    ldrh r1, [r0, #8]
    add r0, sb, r3, lsl #1
    ldrh r0, [r0, #0x20]
    add r0, sb, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x48]
    add r0, r0, #1
    mla r2, r0, r2, sb
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0x50]
    add r0, r2, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x48]
    bl func_ov003_02066f48
L68d70:
    add r1, sb, #0x300
    ldrh r0, [r1, #0x48]
    cmp r0, #1
    bne L68da8
    ldrh r3, [r1, #0xc]
    mov r0, #0x24
    ldrh r1, [r1, #8]
    mla r2, r3, r0, sb
    add r0, sb, r3, lsl #1
    ldrh r0, [r0, #0x50]
    add r0, r2, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x48]
    bl func_ov003_02066f48
L68da8:
    add r0, r10, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, =0x88888889
    ldr r2, =0x0000001e
    smull r0, r4, r1, r3
    add r4, r3, r4
    mov r4, r4, asr #4
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    cmp r4, #0xa
    bge L68e04
    ldr r0, =0x00017040
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x00017040
    mov r1, #0x20
    mov r2, r1
    add r0, r8, r0
    bl func_02023fe4
    b L68e58
L68e04:
    cmp r4, #0x14
    bge L68e34
    ldr r0, =0x00017060
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x00017060
    mov r1, #0x20
    mov r2, r1
    add r0, r8, r0
    bl func_02023fe4
    b L68e58
L68e34:
    ldr r0, =0x00017080
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x00017080
    mov r1, #0x20
    mov r2, r1
    add r0, r8, r0
    bl func_02023fe4
L68e58:
    add r0, sb, #0x300
    ldrh r5, [r0, #0xc]
    mov r6, #0
    str r6, [sp, #8]
    add r0, sb, r5, lsl #1
    ldrh r11, [r0, #0x30]
    mov r4, #0x80
L68e74:
    add r0, sb, r5, lsl #1
    ldrh r0, [r0, #0x10]
    cmp r6, r0
    bhs L68f78
    ldr r0, =0x0000ffff
    add r0, r5, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #4
    bhi L68f9c
    mov r0, #0x24
    mla r0, r5, r0, sb
    add r0, r0, r11, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0x20]
    cmp r0, #2
    bne L68f00
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x5e]
    ldr r0, =0x0001aa20
    mov r1, r4
    add r0, r0, r2, lsl #7
    add r0, r7, r0
    bl func_02025c94
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x5e]
    mov r0, r6, lsl #2
    add r1, r0, #0x1f4
    ldr r0, =0x0001aa20
    mov r1, r1, lsl #5
    add r0, r0, r2, lsl #7
    add r0, r7, r0
    mov r2, r4
    bl func_02023e58
    b L68f9c
L68f00:
    cmp r0, #1
    bne L68f50
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x60]
    ldr r0, =0x0001ad20
    mov r1, r4
    add r0, r0, r2, lsl #7
    add r0, r7, r0
    bl func_02025c94
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x60]
    mov r0, r6, lsl #2
    add r1, r0, #0x1f4
    ldr r0, =0x0001ad20
    mov r1, r1, lsl #5
    add r0, r0, r2, lsl #7
    add r0, r7, r0
    mov r2, r4
    bl func_02023e58
    b L68f9c
L68f50:
    ldr r0, =data_ov003_020e6fe4
    mov r1, r4
    bl func_02025c94
    mov r1, r6, lsl #2
    add r1, r1, #0x1f4
    ldr r0, =data_ov003_020e6fe4
    mov r1, r1, lsl #5
    mov r2, r4
    bl func_02023e58
    b L68f9c
L68f78:
    ldr r0, =data_ov003_020e6fe4
    mov r1, r4
    bl func_02025c94
    mov r1, r6, lsl #2
    add r1, r1, #0x1f4
    ldr r0, =data_ov003_020e6fe4
    mov r1, r1, lsl #5
    mov r2, r4
    bl func_02023e58
L68f9c:
    add r1, sb, #0x300
    ldrh r5, [r1, #0xc]
    add r0, r11, #1
    mov r0, r0, lsl #0x10
    add r1, sb, r5, lsl #1
    ldrh r1, [r1, #0x10]
    mov r0, r0, lsr #0x10
    bl func_0203b2cc
    mov r0, r1, lsl #0x10
    mov r11, r0, lsr #0x10
    ldr r0, [sp, #8]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [sp, #8]
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #5
    blo L68e74
    add r0, sb, #0x300
    ldrh r0, [r0, #0x48]
    cmp r0, #0
    bne L69078
    cmp r5, #0
    bne L69078
    ldr r0, =0x000241e0
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x000241e0
    mov r1, #0x1a0
    add r0, r8, r0
    mov r2, #0x20
    bl func_0202404c
    ldrh r0, [sb, #0x20]
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0x70]
    cmp r0, #0
    beq L69078
    cmp r0, #6
    bhs L69078
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    ldr r1, =data_ov003_020dc940
    mov r0, r0, lsr #0x10
    ldr r0, [r1, r0, lsl #2]
    mov r1, #0x2400
    add r4, r8, r0
    mov r0, r4
    bl func_02025c94
    ldr r1, =0x0621c020
    mov r0, r4
    mov r2, #0x2400
    bl func_020269d0
L69078:
    add r1, sb, #0x300
    ldrh r0, [r1, #0x48]
    cmp r0, #1
    bne L691e0
    ldrh r3, [r1, #0xc]
    mov r0, #0x24
    mla r0, r3, r0, sb
    add r2, sb, r3, lsl #1
    ldrh r2, [r2, #0x50]
    add r2, r0, r2, lsl #1
    ldrh r0, [r2, #0x70]
    cmp r0, #0
    beq L691e0
    add r0, r2, #0x100
    cmp r3, #1
    ldrh r2, [r0, #0x48]
    bne L69104
    cmp r2, #0xb
    moveq r0, #1
    streqh r0, [r1, #0x54]
    movne r0, #0
    strneh r0, [r1, #0x54]
    add r0, sb, #0x300
    ldrh r0, [r0, #0x72]
    mov r1, #2
    bl func_ov003_0205be78
    add r4, r8, r0
    mov r0, r4
    mov r1, #0x2400
    bl func_02025c94
    ldr r1, =0x0621c020
    mov r0, r4
    mov r2, #0x2400
    bl func_020269ec
    b L691e0
L69104:
    cmp r3, #2
    bne L6913c
    ldrh r0, [r1, #0x72]
    mov r1, #2
    bl func_ov003_0205be78
    add r4, r8, r0
    mov r0, r4
    mov r1, #0x2400
    bl func_02025c94
    ldr r1, =0x0621c020
    mov r0, r4
    mov r2, #0x2400
    bl func_020269ec
    b L691e0
L6913c:
    cmp r3, #3
    bne L69174
    ldrh r0, [r1, #0x72]
    mov r1, #2
    bl func_ov003_0205be78
    add r4, r8, r0
    mov r0, r4
    mov r1, #0x2400
    bl func_02025c94
    ldr r1, =0x0621c020
    mov r0, r4
    mov r2, #0x2400
    bl func_020269ec
    b L691e0
L69174:
    cmp r3, #4
    bne L691ac
    ldrh r0, [r1, #0x72]
    mov r1, #2
    bl func_ov003_0205be78
    add r4, r8, r0
    mov r0, r4
    mov r1, #0x2400
    bl func_02025c94
    ldr r1, =0x0621c020
    mov r0, r4
    mov r2, #0x2400
    bl func_020269ec
    b L691e0
L691ac:
    cmp r3, #5
    bne L691e0
    ldrh r0, [r1, #0x72]
    mov r1, #2
    bl func_ov003_0205be78
    add r4, r8, r0
    mov r0, r4
    mov r1, #0x2400
    bl func_02025c94
    ldr r1, =0x0621c020
    mov r0, r4
    mov r2, #0x2400
    bl func_020269ec
L691e0:
    add r0, sb, #0x300
    ldrh r0, [r0, #0x48]
    cmp r0, #0
    bne L6932c
    ldrh r0, [sb, #0x20]
    add r0, sb, r0, lsl #1
    ldrh r4, [r0, #0x70]
    cmp r4, #0
    subne r0, r4, #1
    movne r0, r0, lsl #0x10
    movne r4, r0, lsr #0x10
    add r0, sb, #0x300
    ldrh r0, [r0, #0x12]
    cmp r0, r4
    beq L692a4
    bl func_020245f4
    ldr r3, =0x66666667
    mov r5, r4, lsr #0x1f
    smull r2, r1, r3, r4
    mov r1, r1, asr #1
    ldr r0, =data_ov003_020dc954
    ldr r6, =0x00000005
    add r1, r5, r1
    smull r5, r1, r6, r1
    ldr r2, [r0, #8]
    add r3, r10, #0xb000
    add r1, sb, #0x300
    str r2, [r3, #0x6dc]
    ldrh r3, [r1, #0x48]
    ldr r1, [sp]
    add r1, r1, r2
    str r1, [sp]
    sub r1, r4, r5
    cmp r3, #0
    bne L692a0
    ldr r2, =data_ov003_020dc918
    ldr r5, [r0, #0x18]
    ldr r0, [r2, r1, lsl #2]
    mov r1, r5
    add r6, r8, r0
    mov r0, r6
    bl func_02025c94
    ldr r1, [sp]
    mov r0, r6
    mov r2, r5
    bl func_02024498
    add r0, r10, #0xb000
    str r5, [r0, #0x6e0]
L692a0:
    bl func_02024428
L692a4:
    bl func_020243e0
    ldr r3, =0x66666667
    mov r5, r4, lsr #0x1f
    smull r2, r1, r3, r4
    mov r1, r1, asr #1
    ldr r0, =data_ov003_020dc954
    ldr r6, =0x00000005
    add r1, r5, r1
    smull r5, r1, r6, r1
    ldr r2, [r0, #0xc]
    add r3, r10, #0xb000
    add r1, sb, #0x300
    str r2, [r3, #0x7dc]
    ldrh r3, [r1, #0x48]
    ldr r1, [sp, #4]
    add r1, r1, r2
    str r1, [sp, #4]
    sub r1, r4, r5
    cmp r3, #0
    bne L69320
    ldr r2, =data_ov003_020dc92c
    ldr r5, [r0, #0x1c]
    ldr r0, [r2, r1, lsl #2]
    mov r1, r5
    add r6, r8, r0
    mov r0, r6
    bl func_02025c94
    ldr r1, [sp, #4]
    mov r0, r6
    mov r2, r5
    bl func_0202436c
L69320:
    bl func_02024314
    add r0, sb, #0x300
    strh r4, [r0, #0x12]
L6932c:
    ldr r0, =0x00018bc0
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x00018bc0
    mov r1, #0
    add r0, r8, r0
    mov r2, #0x20
    bl func_02023fe4
    bl func_02008c44
    cmp r0, #0
    bne L6937c
    add r0, r8, #0x19000
    mov r1, #0x400
    bl func_02025c94
    add r0, r8, #0x19000
    mov r1, #0
    mov r2, #0x400
    bl func_02023e58
    b L69398
L6937c:
    add r0, r8, #0x18c00
    mov r1, #0x400
    bl func_02025c94
    add r0, r8, #0x18c00
    mov r1, #0
    mov r2, #0x400
    bl func_02023e58
L69398:
    ldrh r0, [sb, #0x20]
    mov r1, #0x400
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0x70]
    cmp r0, #0
    subne r0, r0, #1
    movne r0, r0, lsl #0x10
    movne r0, r0, lsr #0x10
    mov r0, r0, lsl #0xa
    add r0, r0, #0x19400
    add r4, r8, r0
    mov r0, r4
    bl func_02025c94
    mov r1, #0x400
    mov r0, r4
    mov r2, r1
    bl func_02023e58
    mov r6, #0
    bl func_ov003_02067084
    cmp r0, #0
    beq L6963c
    add r0, sb, #0x300
    ldrh r11, [r0, #0xc]
    str r0, [sp, #0x10]
    mov r0, r6
    str r0, [sp, #0xc]
    add r0, sb, r11, lsl #1
    ldrh r7, [r0, #0x30]
    mov r4, #1
    mov r5, #0x400
L69410:
    add r0, sb, r11, lsl #1
    ldrh r1, [r0, #0x10]
    ldr r0, [sp, #0xc]
    cmp r0, r1
    bhs L69620
    cmp r11, #1
    bhs L69474
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0x70]
    mov r1, r5
    cmp r0, #0
    subne r0, r0, #1
    movne r0, r0, lsl #0x10
    movne r0, r0, lsr #0x10
    mov r0, r0, lsl #0xa
    add r0, r0, #0x19400
    add r11, r8, r0
    mov r0, r11
    bl func_02025c94
    mov r1, r6, lsl #0xa
    mov r0, r11
    add r1, r1, #0x1900
    mov r2, r5
    bl func_02023e58
    b L695ec
L69474:
    cmp r11, #1
    bne L694bc
    add r0, sb, r7, lsl #1
    add r1, r0, #0x100
    ldr r0, [sp, #0x10]
    ldrh r2, [r1, #0x6c]
    ldrh r0, [r0, #0x72]
    mov r1, r4
    bl func_ov003_0205be78
    add r11, r8, r0
    mov r0, r11
    mov r1, r5
    bl func_02025c94
    mov r1, r6, lsl #0xa
    mov r0, r11
    add r1, r1, #0x1900
    mov r2, r5
    bl func_02023e58
L694bc:
    add r0, sb, #0x300
    ldrh r1, [r0, #0xc]
    cmp r1, #2
    bne L69508
    add r1, sb, r7, lsl #1
    add r1, r1, #0x100
    ldrh r0, [r0, #0x72]
    ldrh r2, [r1, #0x90]
    mov r1, r4
    bl func_ov003_0205be78
    add r11, r8, r0
    mov r0, r11
    mov r1, r5
    bl func_02025c94
    mov r0, r11
    mov r1, r6, lsl #0xa
    add r1, r1, #0x1900
    mov r2, r5
    bl func_02023e58
L69508:
    add r0, sb, #0x300
    ldrh r1, [r0, #0xc]
    cmp r1, #3
    bne L69554
    add r1, sb, r7, lsl #1
    add r1, r1, #0x100
    ldrh r0, [r0, #0x72]
    ldrh r2, [r1, #0xb4]
    mov r1, r4
    bl func_ov003_0205be78
    add r11, r8, r0
    mov r0, r11
    mov r1, r5
    bl func_02025c94
    mov r0, r11
    mov r1, r6, lsl #0xa
    add r1, r1, #0x1900
    mov r2, r5
    bl func_02023e58
L69554:
    add r0, sb, #0x300
    ldrh r1, [r0, #0xc]
    cmp r1, #4
    bne L695a0
    add r1, sb, r7, lsl #1
    add r1, r1, #0x100
    ldrh r0, [r0, #0x72]
    ldrh r2, [r1, #0xd8]
    mov r1, r4
    bl func_ov003_0205be78
    add r11, r8, r0
    mov r0, r11
    mov r1, r5
    bl func_02025c94
    mov r0, r11
    mov r1, r6, lsl #0xa
    add r1, r1, #0x1900
    mov r2, r5
    bl func_02023e58
L695a0:
    add r0, sb, #0x300
    ldrh r1, [r0, #0xc]
    cmp r1, #5
    bne L695ec
    add r1, sb, r7, lsl #1
    add r1, r1, #0x100
    ldrh r0, [r0, #0x72]
    ldrh r2, [r1, #0xfc]
    mov r1, r4
    bl func_ov003_0205be78
    add r11, r8, r0
    mov r0, r11
    mov r1, r5
    bl func_02025c94
    mov r0, r11
    mov r1, r6, lsl #0xa
    add r1, r1, #0x1900
    mov r2, r5
    bl func_02023e58
L695ec:
    add r0, sb, #0x300
    ldrh r11, [r0, #0xc]
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    add r1, sb, r11, lsl #1
    ldrh r1, [r1, #0x10]
    mov r0, r0, lsr #0x10
    bl func_0203b2cc
    add r2, r6, #1
    mov r0, r1, lsl #0x10
    mov r1, r2, lsl #0x10
    mov r7, r0, lsr #0x10
    mov r6, r1, lsr #0x10
L69620:
    ldr r0, [sp, #0xc]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [sp, #0xc]
    cmp r0, #5
    blo L69410
L6963c:
    add r0, sb, #0x300
    ldrh r1, [r0, #0x48]
    cmp r1, #7
    beq L69688
    ldr r0, =0x0000fff7
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L69688
    ldr r0, =0x000182c0
    mov r1, #0x400
    add r0, r8, r0
    bl func_02025c94
    ldr r0, =0x000182c0
    mov r1, #0x3e00
    add r0, r8, r0
    mov r2, #0x400
    bl func_02023e58
L69688:
    add r1, r10, #0xad00
    ldrh r4, [r1, #0xec]
    ldr r0, =0x000001ff
    ldrh r3, [r1, #0xee]
    ldr r2, =0x01ff0000
    and r5, r4, r0
    and r4, r2, r3, lsl #16
    ldr r3, =0x04000014
    orr r4, r5, r4
    str r4, [r3]
    ldrh r4, [r1, #0xf4]
    ldrh r3, [r1, #0xf6]
    ldr r1, =0x0400001c
    and r4, r4, r0
    and r0, r2, r3, lsl #16
    orr r0, r4, r0
    str r0, [r1]
L696cc:
    mov r0, #0
    bl func_ov003_02051510
    bl func_ov003_020540fc
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}