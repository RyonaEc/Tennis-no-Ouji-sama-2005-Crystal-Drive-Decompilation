#include "types.h"

extern u8 data_ov003_020dd180[];
extern u8 data_ov003_020dd18c[];
extern u8 data_ov003_020dd198[];
extern u8 data_ov003_020dd1d8[];
extern u8 data_ov003_020dd278[];
extern u8 data_ov003_020dd2ac[];
extern u8 data_ov003_020dd518[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_0200852c();
extern u32 func_02008c60();
extern u32 func_0200ef7c();
extern u32 func_0200ffa8();
extern u32 func_02023e58();
extern u32 func_02023eb8();
extern u32 func_02023fe4();
extern u32 func_02024314();
extern u32 func_0202436c();
extern u32 func_020243e0();
extern u32 func_02024428();
extern u32 func_02024498();
extern u32 func_020245f4();
extern u32 func_02025c94();
extern u32 func_02026a50();
extern u32 func_ov003_0204cf9c();
extern u32 func_ov003_02051510();
extern u32 func_ov003_02052100();
extern void func_ov003_020540fc(void);
extern u32 func_ov003_020551a8();
extern u32 func_ov003_02055744();
extern u32 func_ov003_0205578c();
extern u32 func_ov003_02058184();
extern u32 func_ov003_02081d38();
extern u32 func_ov003_02089ba4();
asm void func_ov003_02085964(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    ldr r1, [pc, #0xc98]
    ldr r0, [pc, #0xc98]
    ldr r10, [r1]
    ldr r8, [r0]
    add r1, sp, #8
    mov r0, #0
    strh r0, [r1]
    strh r0, [r1, #2]
    add r0, r10, #0x8600
    ldrh r2, [r0, #0xc2]
    ldr r1, [pc, #0xc78]
    ldr r0, [pc, #0xc78]
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    add sb, r10, r0
    add r0, r8, #0x50000
    cmp r1, #1
    str r0, [sp]
    bhi L85a04
    ldr r0, [pc, #0xc58]
    mov r1, #0x400
    add r0, r10, r0
    bl func_02025c94
    ldr r0, [pc, #0xc48]
    mov r1, #0x7000000
    add r0, r10, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, [pc, #0xc38]
    mov r1, #0x400
    add r0, r10, r0
    bl func_02025c94
    ldr r0, [pc, #0xc28]
    mov r1, #0
    add r0, r10, r0
    mov r2, #0x400
    bl func_02023eb8
L85a04:
    add r1, r10, #0xad00
    ldrh r4, [r1, #0xec]
    ldr r0, [pc, #0xc10]
    ldrh r3, [r1, #0xee]
    ldr r2, [pc, #0xc0c]
    and r5, r4, r0
    and r4, r2, r3, lsl #16
    ldr r3, [pc, #0xc04]
    orr r4, r5, r4
    str r4, [r3]
    ldrh r4, [r1, #0xf4]
    ldrh r3, [r1, #0xf6]
    ldr r1, [pc, #0xbf4]
    and r4, r4, r0
    and r0, r2, r3, lsl #16
    orr r0, r4, r0
    str r0, [r1]
    add r0, r10, #0x8600
    ldrh r0, [r0, #0xc2]
    cmp r0, #0x1a
    bne L86a04
    add r0, sb, #0x200
    ldrh r1, [r0, #0x20]
    add r0, r10, #0xb600
    ldrh r0, [r0, #0x38]
    mov r2, r1, lsr #0x1f
    rsb r1, r2, r1, lsl #31
    add r1, r2, r1, ror #31
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov003_020551a8
    add r0, sb, #0x24c
    bl func_ov003_02081d38
    add r0, r10, #0x300
    ldrh r1, [r0, #0x50]
    cmp r1, #0
    bne L85ae0
    ldrh r0, [r0, #0x52]
    cmp r0, #1
    bne L85ae0
    ldr r0, [pc, #0xb88]
    mov r1, #0xc00
    bl func_02025c94
    ldr r0, [pc, #0xb7c]
    mov r1, #0xaf00
    mov r2, #0xc00
    bl func_02023e58
    ldr r0, [pc, #0xb70]
    mov r1, #0x20
    bl func_02025c94
    ldr r0, [pc, #0xb64]
    mov r1, #0x40
    mov r2, #0x20
    bl func_02023fe4
    b L85b28
L85ae0:
    ldr r0, [pc, #0xb54]
    mov r1, #0xc00
    add r0, r8, r0
    bl func_02025c94
    ldr r0, [pc, #0xb44]
    mov r1, #0xaf00
    add r0, r8, r0
    mov r2, #0xc00
    bl func_02023e58
    ldr r0, [pc, #0xb34]
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, [pc, #0xb24]
    mov r1, #0x40
    add r0, r8, r0
    mov r2, #0x20
    bl func_02023fe4
L85b28:
    add r0, r10, #0x300
    ldrh r1, [r0, #0x52]
    ldr r0, [pc, #0xb0c]
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L85d04
    add r0, sb, #0x200
    ldrh r1, [r0, #0x1e]
    ldr r0, [pc, #0xaf0]
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L85c80
    add r0, sb, r1, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    add r1, sp, #0xc
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0xa0]
    bl func_ov003_02058184
    ldr r1, [sp, #0x10]
    ldr r0, [sp, #0x14]
    strh r1, [sp, #0x1a]
    strh r0, [sp, #0x18]
    add r0, r10, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0
    beq L85bbc
    bl func_02008c60
    cmp r0, #1
    beq L85bbc
    bl func_02008c60
    cmp r0, #2
    bne L85c68
L85bbc:
    ldr r11, [sp, #0xc]
    ldr r2, [pc, #0xa84]
    ldr r1, [pc, #0xa84]
    ldr r3, [pc, #0xa84]
    smull r0, r6, r1, r11
    smull r0, r5, r3, r11
    smull r0, r4, r2, r11
    smull r0, r3, r2, r11
    mov r6, r6, asr #6
    mov r1, r11, lsr #0x1f
    add r6, r1, r6
    mov r5, r5, asr #5
    smull r0, r7, r2, r6
    mov r7, r7, asr #2
    mov r0, r6, lsr #0x1f
    add r7, r0, r7
    ldr r0, [pc, #0xa54]
    add r5, r1, r5
    smull r7, r12, r0, r7
    sub r7, r6, r7
    strh r7, [sp, #0x1c]
    smull r6, r7, r2, r5
    mov r7, r7, asr #2
    mov r6, r5, lsr #0x1f
    add r7, r6, r7
    smull r6, r7, r0, r7
    sub r7, r5, r6
    strh r7, [sp, #0x1e]
    mov r4, r4, asr #2
    add r4, r1, r4
    smull r5, r6, r2, r4
    mov r6, r6, asr #2
    mov r2, r4, lsr #0x1f
    add r6, r2, r6
    smull r2, r5, r0, r6
    sub r6, r4, r2
    strh r6, [sp, #0x20]
    mov r3, r3, asr #2
    add r3, r1, r3
    smull r1, r2, r0, r3
    sub r3, r11, r1
    strh r3, [sp, #0x22]
    b L85ca8
L85c68:
    mov r0, #0
    strh r0, [sp, #0x1c]
    strh r0, [sp, #0x1e]
    strh r0, [sp, #0x20]
    strh r0, [sp, #0x22]
    b L85ca8
L85c80:
    mov r0, #0
    str r0, [sp, #0xc]
    str r0, [sp, #0x10]
    str r0, [sp, #0x14]
    strh r0, [sp, #0x18]
    strh r0, [sp, #0x1a]
    strh r0, [sp, #0x1c]
    strh r0, [sp, #0x1e]
    strh r0, [sp, #0x20]
    strh r0, [sp, #0x22]
L85ca8:
    ldr r11, [pc, #0x9ac]
    mov r7, #0
    add r5, sp, #0x18
    mov r4, #0x20
L85cb8:
    mov r0, r7, lsl #1
    ldrh r0, [r5, r0]
    mov r1, r4
    add r0, r11, r0, lsl #5
    add r6, r8, r0
    mov r0, r6
    bl func_02025c94
    mov r0, r7, lsl #1
    add r1, r0, #0x1f4
    mov r0, r6
    mov r2, r4
    mov r1, r1, lsl #5
    bl func_02023e58
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #6
    blo L85cb8
    b L85eb0
L85d04:
    add r0, sb, #0x200
    ldrh r1, [r0, #0x1e]
    ldr r0, [pc, #0x94c]
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L85e3c
    add r0, sb, r1, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    add r1, sp, #0xc
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0xa0]
    bl func_ov003_02058184
    ldr r1, [sp, #0x10]
    ldr r0, [sp, #0x14]
    strh r1, [sp, #0x1a]
    strh r0, [sp, #0x18]
    add r0, r10, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0
    beq L85d78
    bl func_02008c60
    cmp r0, #1
    beq L85d78
    bl func_02008c60
    cmp r0, #2
    bne L85e24
L85d78:
    ldr r11, [sp, #0xc]
    ldr r2, [pc, #0x8c8]
    ldr r1, [pc, #0x8c8]
    ldr r3, [pc, #0x8c8]
    smull r0, r6, r1, r11
    smull r0, r5, r3, r11
    smull r0, r4, r2, r11
    smull r0, r3, r2, r11
    mov r6, r6, asr #6
    mov r1, r11, lsr #0x1f
    add r6, r1, r6
    mov r5, r5, asr #5
    smull r0, r7, r2, r6
    mov r7, r7, asr #2
    mov r0, r6, lsr #0x1f
    add r7, r0, r7
    ldr r0, [pc, #0x898]
    add r5, r1, r5
    smull r7, r12, r0, r7
    sub r7, r6, r7
    strh r7, [sp, #0x1c]
    smull r6, r7, r2, r5
    mov r7, r7, asr #2
    mov r6, r5, lsr #0x1f
    add r7, r6, r7
    smull r6, r7, r0, r7
    sub r7, r5, r6
    strh r7, [sp, #0x1e]
    mov r4, r4, asr #2
    add r4, r1, r4
    smull r5, r6, r2, r4
    mov r6, r6, asr #2
    mov r2, r4, lsr #0x1f
    add r6, r2, r6
    smull r2, r5, r0, r6
    sub r6, r4, r2
    strh r6, [sp, #0x20]
    mov r3, r3, asr #2
    add r3, r1, r3
    smull r1, r2, r0, r3
    sub r3, r11, r1
    strh r3, [sp, #0x22]
    b L85e58
L85e24:
    mov r0, #0
    strh r0, [sp, #0x1c]
    strh r0, [sp, #0x1e]
    strh r0, [sp, #0x20]
    strh r0, [sp, #0x22]
    b L85e58
L85e3c:
    mov r0, #0
    strh r0, [sp, #0x18]
    strh r0, [sp, #0x1a]
    strh r0, [sp, #0x1c]
    strh r0, [sp, #0x1e]
    strh r0, [sp, #0x20]
    strh r0, [sp, #0x22]
L85e58:
    ldr r11, [pc, #0x7fc]
    mov r6, #0
    add r5, sp, #0x18
    mov r4, #0x20
L85e68:
    mov r0, r6, lsl #1
    ldrh r0, [r5, r0]
    mov r1, r4
    add r0, r11, r0, lsl #5
    add r7, r8, r0
    mov r0, r7
    bl func_02025c94
    mov r0, r6, lsl #1
    add r1, r0, #0x1f4
    mov r0, r7
    mov r2, r4
    mov r1, r1, lsl #5
    bl func_02023e58
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #6
    blo L85e68
L85eb0:
    add r0, r10, #0x300
    ldrh r1, [r0, #0x50]
    cmp r1, #0
    beq L85f2c
    ldrh r1, [r0, #0x52]
    ldr r0, [pc, #0x778]
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L85ef4
    add r0, sb, #0x200
    ldrh r0, [r0, #0x50]
    cmp r0, #3
    movlo r0, #1
    movhs r0, #0
    b L85f94
L85ef4:
    cmp r1, #1
    bne L85f14
    add r0, sb, #0x200
    ldrh r0, [r0, #0x50]
    cmp r0, #4
    movlo r0, #1
    movhs r0, #0
    b L85f94
L85f14:
    add r0, sb, #0x200
    ldrh r0, [r0, #0x50]
    cmp r0, #2
    movlo r0, #1
    movhs r0, #0
    b L85f94
L85f2c:
    ldrh r1, [r0, #0x52]
    ldr r0, [pc, #0x70c]
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L85f60
    add r0, sb, #0x200
    ldrh r0, [r0, #0x1e]
    cmp r0, #3
    movlo r0, #1
    movhs r0, #0
    b L85f94
L85f60:
    cmp r1, #1
    bne L85f80
    add r0, sb, #0x200
    ldrh r0, [r0, #0x1e]
    cmp r0, #2
    movlo r0, #1
    movhs r0, #0
    b L85f94
L85f80:
    add r0, sb, #0x200
    ldrh r0, [r0, #0x1e]
    cmp r0, #1
    movlo r0, #1
    movhs r0, #0
L85f94:
    cmp r0, #0
    beq L8636c
    add r0, r10, #0x8600
    ldrh r1, [r0, #0xd6]
    cmp r1, #0
    bne L8636c
    ldrh r0, [r0, #0xd4]
    cmp r0, #0
    bne L8636c
    add r1, r10, #0xb600
    ldrh r0, [r1, #0xc]
    cmp r0, #0
    bne L8636c
    add r0, sb, #0x200
    ldrh r0, [r0, #0x1c]
    cmp r0, #0
    bne L8636c
    ldrh r0, [r1, #0x38]
    cmp r0, #0
    bne L8636c
    mov r0, #1
    mov r1, #0
    bl func_ov003_02089ba4
    add r0, sb, #0x200
    ldrh r3, [r0, #0x50]
    cmp r3, #4
    bhs L8636c
    ldrh r0, [sb, #0xdc]
    cmp r0, #0
    bne L8636c
    add r0, r10, #0x100
    ldrh r2, [r0, #0x42]
    cmp r2, #1
    bls L86184
    ldrh r0, [r0, #0x3c]
    cmp r0, #0
    bne L86184
    mov r6, #0
    mov r11, r6
    mov r5, #1
    add r4, r10, #0x200
L86038:
    add r0, sb, #0x200
    ldrh r0, [r0, #0x50]
    cmp r0, r6
    bne L860f4
    ldrh r0, [r4, #0x54]
    cmp r0, #0
    beq L860c4
    add r0, sb, r6, lsl #1
    add r0, r0, #0x100
    ldrh r2, [r0, #0x9c]
    add r0, r10, r6, lsl #1
    add r1, r0, #0x100
    add r0, sb, r2, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    mov r7, r5
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0xa0]
    strh r0, [r1, #0x4c]
    ldrh r0, [r1, #0x4c]
    bl func_0200ef7c
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    cmp r1, #0x45
    addhs r0, r10, r6, lsl #1
    addhs r0, r0, #0x100
    movhs r7, r11
    ldrhsh r1, [r0, #0x4c]
    cmp r7, #0
    beq L86110
    cmp r1, #0x45
    addlo r0, r10, r6, lsl #1
    addlo r0, r0, #0x100
    strloh r1, [r0, #0x4c]
    b L86110
L860c4:
    add r0, sb, r6, lsl #1
    add r0, r0, #0x100
    ldrh r2, [r0, #0x9c]
    add r0, r10, r6, lsl #1
    add r1, r0, #0x100
    add r0, sb, r2, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0xa0]
    strh r0, [r1, #0x4c]
    b L86110
L860f4:
    add r2, sb, r6, lsl #1
    ldrh r1, [r2, #0xb4]
    add r0, r10, r6, lsl #1
    add r0, r0, #0x100
    strh r1, [r0, #0x4c]
    ldrh r1, [r2, #0xc8]
    strh r1, [r0, #0x4c]
L86110:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #4
    blo L86038
    mov r4, #0
    mov r5, #3
L8612c:
    add r0, r10, r4, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x4c]
    bl func_0200852c
    mul r7, r4, r5
    add r3, r7, #1
    ldrb r6, [r0, #2]
    add r2, r10, r7, lsl #1
    add r1, r4, #1
    strh r6, [r2, #0x6c]
    add r2, r7, #2
    mov r1, r1, lsl #0x10
    mov r4, r1, lsr #0x10
    ldrb r6, [r0, #1]
    add r3, r10, r3, lsl #1
    add r1, r10, r2, lsl #1
    strh r6, [r3, #0x6c]
    ldrb r0, [r0, #3]
    cmp r4, #4
    strh r0, [r1, #0x6c]
    blo L8612c
    b L86360
L86184:
    add r1, r10, #0x100
    ldrh r0, [r1, #0x40]
    cmp r3, r0
    beq L8619c
    cmp r2, #1
    bne L86228
L8619c:
    cmp r2, #1
    bne L861e8
    cmp r3, #0
    addne r0, r10, #0x100
    ldrneh r1, [r0, #0x14]
    strneh r1, [r0, #0x4c]
    ldrneh r4, [r0, #0x4c]
    bne L8623c
    add r0, sb, #0x100
    ldrh r0, [r0, #0x9c]
    add r1, r10, #0x100
    add r0, sb, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0xa0]
    strh r0, [r1, #0x4c]
    ldrh r4, [r1, #0x4c]
    b L8623c
L861e8:
    add r0, sb, r3, lsl #1
    ldrh r0, [r0, #0xc8]
    add r1, r10, #0x100
    strh r0, [r1, #0x4c]
    ldrh r0, [r1, #0x40]
    add r0, sb, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x9c]
    add r0, sb, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0xa0]
    strh r0, [r1, #0x4c]
    ldrh r4, [r1, #0x4c]
    b L8623c
L86228:
    add r0, r10, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x14]
    strh r0, [r1, #0x4c]
    ldrh r4, [r1, #0x4c]
L8623c:
    add r0, r10, #0x200
    ldrh r0, [r0, #0x54]
    cmp r0, #0
    beq L86288
    add r0, sb, #0x200
    add r1, r10, #0x100
    ldrh r2, [r0, #0x50]
    ldrh r0, [r1, #0x40]
    cmp r2, r0
    movhi r0, r4
    bhi L86278
    mov r0, r4
    bl func_0200ef7c
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
L86278:
    cmp r0, #0x45
    movhs r0, r4
    bl func_0200852c
    b L86290
L86288:
    mov r0, r4
    bl func_0200852c
L86290:
    ldrb r2, [r0, #2]
    add r1, sb, #0x200
    strh r2, [r10, #0x84]
    ldrb r2, [r0, #1]
    strh r2, [r10, #0x86]
    ldrb r2, [r0, #3]
    strh r2, [r10, #0x88]
    ldrb r2, [r0]
    strh r2, [r10, #0x8a]
    ldrb r2, [r0, #4]
    strh r2, [r10, #0x8c]
    ldrb r2, [r0, #5]
    strh r2, [r10, #0x8e]
    ldrb r2, [r0, #6]
    strh r2, [r10, #0x90]
    ldrb r2, [r0, #7]
    strh r2, [r10, #0x92]
    ldrb r2, [r0, #8]
    strh r2, [r10, #0x94]
    ldrb r2, [r0, #9]
    strh r2, [r10, #0x96]
    ldrb r2, [r0, #0xa]
    strh r2, [r10, #0x98]
    ldrb r2, [r0, #0xb]
    strh r2, [r10, #0x9a]
    ldrh r1, [r1, #0x4e]
    cmp r1, #3
    bhs L86360
    ldrb r1, [r0, #2]
    strh r1, [r10, #0x6c]
    ldrb r1, [r0, #1]
    strh r1, [r10, #0x6e]
    ldrb r1, [r0, #3]
    strh r1, [r10, #0x70]
    ldrb r1, [r0]
    strh r1, [r10, #0x72]
    ldrb r1, [r0, #4]
    strh r1, [r10, #0x74]
    ldrb r1, [r0, #5]
    strh r1, [r10, #0x76]
    ldrb r1, [r0, #6]
    strh r1, [r10, #0x78]
    ldrb r1, [r0, #7]
    strh r1, [r10, #0x7a]
    ldrb r1, [r0, #8]
    strh r1, [r10, #0x7c]
    ldrb r1, [r0, #9]
    strh r1, [r10, #0x7e]
    ldrb r1, [r0, #0xa]
    strh r1, [r10, #0x80]
    ldrb r0, [r0, #0xb]
    strh r0, [r10, #0x82]
L86360:
    mov r0, #0
    mov r1, #4
    bl func_ov003_0204cf9c
L8636c:
    add r0, sb, #0x200
    ldrh r1, [r0, #0x1e]
    mov r5, #0x28
    mov r4, #0
    cmp r1, #0
    ldreqb r1, [r10, #0x178]
    streqh r1, [r0, #0x34]
    add r0, sb, #0x200
    ldrh r1, [r0, #0x1e]
    cmp r1, #1
    ldreqb r1, [r10, #0x179]
    streqh r1, [r0, #0x34]
    add r0, sb, #0x200
    ldrh r1, [r0, #0x1e]
    cmp r1, #2
    ldreqb r1, [r10, #0x17a]
    streqh r1, [r0, #0x34]
    add r0, sb, #0x200
    ldrh r1, [r0, #0x1e]
    cmp r1, #3
    ldreqb r1, [r10, #0x17b]
    streqh r1, [r0, #0x34]
    mov r0, #0xc0
    str r0, [sp, #4]
L863cc:
    sub r2, r5, #0x28
    add r2, r2, r2, lsr #31
    add r0, sb, #0x200
    mov r2, r2, lsl #0xf
    mov r11, r2, lsr #0x10
    ldr r2, [pc, #0x27c]
    ldrh r1, [r0, #0x1e]
    add r3, r10, r2
    mov r2, #0x1c
    mla r7, r5, r2, r3
    add r2, r10, r1
    ldrb r2, [r2, #0x178]
    cmp r2, #0
    bne L86414
    cmp r5, #0x2a
    ldrloh r6, [r0, #0x38]
    movhs r6, r4
    b L86448
L86414:
    cmp r2, #1
    bne L8643c
    ldr r2, [pc, #0x244]
    add r2, r5, r2
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    cmp r2, #1
    ldrlsh r6, [r0, #0x38]
    movhi r6, r4
    b L86448
L8643c:
    cmp r5, #0x2c
    ldrhsh r6, [r0, #0x38]
    movlo r6, r4
L86448:
    add r0, sb, #0x200
    ldrh r0, [r0, #0x1c]
    cmp r0, #2
    bne L86468
    add r0, r10, #0x8700
    ldrh r0, [r0, #4]
    cmp r0, #0
    bne L8648c
L86468:
    add r0, r10, #0x300
    ldrh r2, [r0, #0x50]
    cmp r2, #0
    bne L8669c
    ldrh r0, [r0, #0x52]
    cmp r0, #1
    bne L8669c
    cmp r1, #1
    bne L8669c
L8648c:
    add r0, r10, #0x300
    ldrh r2, [r0, #0x50]
    cmp r2, #0
    bne L8656c
    ldrh r0, [r0, #0x52]
    cmp r0, #1
    bne L8656c
    cmp r1, #1
    bne L86558
    add r0, sb, #0x100
    ldrh r0, [r0, #0x12]
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0xa0]
    bl func_0200ffa8
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    ldrb r0, [r10, #0x179]
    cmp r0, r1
    add r0, r1, #1
    strgeb r1, [r10, #0x179]
    cmp r11, r0
    bge L86544
    add r1, sb, #0x200
    mov r2, r11, lsl #1
    ldrh r12, [r1, #0x36]
    ldr r1, [pc, #0x174]
    ldr r0, [r7, #0x10]
    ldr r11, [r7, #8]
    ldr r3, [r7, #0xc]
    mov r7, r2, lsl #1
    ldrsh r1, [r1, r7]
    add r2, r2, #1
    mov r2, r2, lsl #1
    add r1, r11, r1
    add r1, r6, r1
    ldr r6, [pc, #0x14c]
    add r1, r12, r1
    ldrsh r2, [r6, r2]
    sub r1, r1, #0x40
    mov r1, r1, lsl #0x10
    add r2, r3, r2
    mov r2, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L865c8
L86544:
    ldr r0, [r7, #0x10]
    ldr r2, [sp, #4]
    mov r1, r4
    bl func_ov003_02052100
    b L865c8
L86558:
    ldr r0, [r7, #0x10]
    ldr r2, [sp, #4]
    mov r1, r4
    bl func_ov003_02052100
    b L865c8
L8656c:
    add r1, sb, #0x200
    mov r2, r11, lsl #1
    ldrh r12, [r1, #0x36]
    ldr r1, [pc, #0xec]
    ldr r0, [r7, #0x10]
    ldr r11, [r7, #8]
    ldr r3, [r7, #0xc]
    mov r7, r2, lsl #1
    ldrsh r1, [r1, r7]
    add r2, r2, #1
    mov r2, r2, lsl #1
    add r1, r11, r1
    add r1, r6, r1
    ldr r6, [pc, #0xc4]
    add r1, r12, r1
    ldrsh r2, [r6, r2]
    sub r1, r1, #0x40
    mov r1, r1, lsl #0x10
    add r2, r3, r2
    mov r2, r2, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
L865c8:
    add r0, sb, #0x200
    ldrh r1, [r0, #0x36]
    cmp r1, #0x40
    bhs L865f0
    ldr r0, [pc, #0x90]
    add r1, sb, r0
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b L866b4
L865f0:
    ldrh r0, [r0, #0x38]
    cmp r0, #8
    addlo r1, sb, #0x238
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    b L866b4
    dcd data_ov003_020eb720
    dcd data_ov003_020eb724
    dcd 0x0000ffe6
    dcd 0x0000b8dc
    dcd 0x000089e8
    dcd 0x00008de8
    dcd 0x000001ff
    dcd 0x01ff0000
    dcd 0x04000014
    dcd 0x0400001c
    dcd data_ov003_020dd518
    dcd data_ov003_020dd1d8
    dcd 0x00016640
    dcd 0x00016620
    dcd 0x0000fffe
    dcd 0x0000fffa
    dcd 0x66666667
    dcd 0x10624dd3
    dcd 0x51eb851f
    dcd 0x0000000a
    dcd 0x00015ba0
    dcd 0x0000fffc
    dcd 0x000091e8
    dcd 0x0000ffd6
    dcd data_ov003_020dd198
    dcd 0x00000236
    dcd 0x000151a0
    dcd 0x2aaaaaab
    dcd 0x000160e0
    dcd 0x00015ee0
    dcd data_ov003_020dd18c
    dcd 0x0000b6dc
    dcd data_ov003_020dd2ac
    dcd data_ov003_020dd180
    dcd 0x0000b7dc
    dcd data_ov003_020dd278
L8669c:
    add r0, sb, #0x200
    strh r4, [r0, #0x36]
    ldr r0, [r7, #0x10]
    ldr r2, [sp, #4]
    mov r1, r4
    bl func_ov003_02052100
L866b4:
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #0x2e
    blo L863cc
    ldr r0, [pc, #-0x74]
    mov r1, #0x20
    add r0, r8, r0
    bl func_02025c94
    ldr r0, [pc, #-0x84]
    mov r1, #0x1200
    add r0, r8, r0
    mov r2, #0x20
    bl func_02023e58
    add r0, sb, #0x200
    ldrh r0, [r0, #0x24]
    ldr r1, [pc, #-0xb0]
    ldr r2, [pc, #-0xa8]
    add r3, r0, #1
    smull r0, r4, r1, r3
    mov r0, r3, lsr #0x1f
    mov r4, r4, asr #2
    add r4, r0, r4
    smull r0, r3, r1, r4
    mov r3, r3, asr #2
    mov r0, r4, lsr #0x1f
    add r3, r0, r3
    smull r0, r1, r2, r3
    sub r3, r4, r0
    ldr r0, [pc, #-0xbc]
    mov r1, #0x800
    add r0, r0, r3, lsl #8
    add r0, r8, r0
    mov r2, #0x100
    bl func_02023e58
    add r0, sb, #0x200
    ldrh r0, [r0, #0x24]
    ldr r1, [pc, #-0x104]
    ldr r2, [pc, #-0xfc]
    add r3, r0, #1
    smull r0, r4, r1, r3
    mov r4, r4, asr #2
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    ldr r0, [pc, #-0x100]
    mov r1, #0x900
    add r0, r0, r4, lsl #8
    add r0, r8, r0
    mov r2, #0x100
    bl func_02023e58
    add r0, r10, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, [pc, #-0x11c]
    ldr r2, [pc, #-0x11c]
    smull r0, r4, r1, r3
    mov r0, r3, lsr #0x1f
    mov r4, r4, asr #1
    add r4, r0, r4
    mov r1, r4, lsr #0x1f
    rsb r0, r1, r4, lsl #30
    add r0, r1, r0, ror #30
    add r0, r2, r0, lsl #7
    add r0, r8, r0
    mov r1, #0x1740
    mov r2, #0x80
    bl func_02023e58
    add r0, r10, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, [pc, #-0x15c]
    ldr r2, [pc, #-0x15c]
    smull r0, r4, r1, r3
    mov r0, r3, lsr #0x1f
    mov r4, r4, asr #1
    add r4, r0, r4
    mov r1, r4, lsr #0x1f
    rsb r0, r1, r4, lsl #30
    add r0, r1, r0, ror #30
    add r0, r2, r0, lsl #7
    add r0, r8, r0
    mov r1, #0x17c0
    mov r2, #0x80
    bl func_02023e58
    add r0, r10, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, [pc, #-0x19c]
    ldr r2, [pc, #-0x198]
    smull r0, r4, r1, r3
    mov r0, r3, lsr #0x1f
    mov r4, r4, asr #1
    add r4, r0, r4
    mov r1, r4, lsr #0x1f
    rsb r0, r1, r4, lsl #30
    add r0, r1, r0, ror #30
    add r0, r2, r0, lsl #7
    add r0, r8, r0
    mov r1, #0x1540
    mov r2, #0x80
    bl func_02023e58
    add r0, r10, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, [pc, #-0x1dc]
    ldr r2, [pc, #-0x1d8]
    smull r0, r4, r1, r3
    mov r0, r3, lsr #0x1f
    mov r4, r4, asr #1
    add r4, r0, r4
    mov r1, r4, lsr #0x1f
    rsb r0, r1, r4, lsl #30
    add r0, r1, r0, ror #30
    add r0, r2, r0, lsl #7
    add r0, r8, r0
    mov r1, #0x15c0
    mov r2, #0x80
    bl func_02023e58
    bl func_020245f4
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x5c]
    ldr r0, [pc, #-0x214]
    mov r1, #0x400
    ldr r2, [r0, r2, lsl #2]
    ldr r0, [sp]
    add r0, r0, r2
    bl func_02025c94
    ldr r1, [pc, #-0x228]
    mov r0, #7
    add r1, r10, r1
    bl func_ov003_0205578c
    mov r1, r0
    add r0, r10, #0xb600
    ldrh r3, [r0, #0x5c]
    ldr r0, [pc, #-0x248]
    mov r2, #0x400
    ldr r3, [r0, r3, lsl #2]
    ldr r0, [sp]
    add r0, r0, r3
    bl func_02024498
    add r0, sb, #0x200
    ldrh r2, [r0, #0x24]
    ldr r0, [pc, #-0x260]
    mov r1, #0x20
    add r2, sb, r2, lsl #1
    ldrh r2, [r2, #0xe0]
    ldr r2, [r0, r2, lsl #2]
    ldr r0, [sp]
    add r0, r0, r2
    bl func_02025c94
    ldr r1, [pc, #-0x284]
    mov r0, #1
    add r1, r10, r1
    bl func_ov003_0205578c
    mov r1, r0
    add r0, sb, #0x200
    ldrh r3, [r0, #0x24]
    ldr r0, [pc, #-0x29c]
    mov r2, #0x1000
    add r3, sb, r3, lsl #1
    ldrh r3, [r3, #0xe0]
    ldr r3, [r0, r3, lsl #2]
    ldr r0, [sp]
    add r0, r0, r3
    bl func_02024498
    bl func_02024428
    bl func_020243e0
    add r0, r10, #0xb600
    ldrh r2, [r0, #0x5c]
    ldr r0, [pc, #-0x2c8]
    mov r1, #0x20
    ldr r2, [r0, r2, lsl #2]
    ldr r0, [sp]
    add r0, r0, r2
    bl func_02025c94
    ldr r1, [pc, #-0x2dc]
    mov r0, #7
    add r1, r10, r1
    bl func_ov003_02055744
    mov r1, r0
    add r0, r10, #0xb600
    ldrh r3, [r0, #0x5c]
    ldr r0, [pc, #-0x2fc]
    mov r2, #0x20
    ldr r3, [r0, r3, lsl #2]
    ldr r0, [sp]
    add r0, r0, r3
    bl func_0202436c
    add r0, sb, #0x200
    ldrh r2, [r0, #0x24]
    ldr r0, [pc, #-0x314]
    mov r1, #0x20
    add r2, sb, r2, lsl #1
    ldrh r2, [r2, #0xe0]
    ldr r2, [r0, r2, lsl #2]
    ldr r0, [sp]
    add r0, r0, r2
    bl func_02025c94
    ldr r1, [pc, #-0x338]
    mov r0, #1
    add r1, r10, r1
    bl func_ov003_02055744
    mov r1, r0
    add r0, sb, #0x200
    ldrh r3, [r0, #0x24]
    ldr r0, [pc, #-0x350]
    mov r2, #0x20
    add r3, sb, r3, lsl #1
    ldrh r3, [r3, #0xe0]
    ldr r3, [r0, r3, lsl #2]
    ldr r0, [sp]
    add r0, r0, r3
    bl func_0202436c
    bl func_02024314
L86a04:
    mov r0, #0
    bl func_ov003_02051510
    bl func_ov003_020540fc
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}