#include "types.h"

extern u8 data_ov005_020790a0[];
extern u8 data_ov005_020799e0[];
extern u8 data_ov005_020c8500[];
extern u8 data_ov005_020c8698[];
extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c9744[];
extern u32 func_0200852c();
extern u32 func_02023df8();
extern u32 func_02025c94();
extern u32 func_ov005_0204f1c0();
asm void func_ov005_02056c64(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x2c
    ldr r3, [pc, #0xb3c]
    mov r4, #0
    ldr r2, [pc, #0xb38]
    ldr sb, [r3]
    ldr r3, [pc, #0xb34]
    ldr r7, [r2]
    add r6, sb, r3
    ldr r2, [pc, #0xb2c]
    ldr r5, [pc, #0xb2c]
    str r6, [sp, #0x1c]
    ldr r3, [pc, #0xb28]
    mov r11, r1
    str r0, [sp]
    str r5, [sp, #0x20]
    strh r4, [sp, #0x10]
    strh r4, [sp, #0x12]
    cmp r11, r3
    add r8, sb, r2
    add r6, r7, #0x50000
    bgt L56cc8
    cmp r11, r3
    beq L570ec
    b L57710
L56cc8:
    ldr r0, [pc, #0xaf8]
    sub r0, r11, r0
    cmp r0, #0x1c
    addls pc, pc, r0, lsl #2
    b L57710
    b L56d50
    b L56df8
    b L56e4c
    b L56ea0
    b L56ef4
    b L56da4
    b L575a8
    b L57608
    b L57668
    b L56f48
    b L56f9c
    b L56ff0
    b L57044
    b L57098
    b L57140
    b L57710
    b L57194
    b L57710
    b L57710
    b L571e8
    b L57248
    b L572a8
    b L57308
    b L57368
    b L573c8
    b L57428
    b L57488
    b L574e8
    b L57548
L56d50:
    ldr r0, [pc, #0xa74]
    mov r1, #0x180
    bl func_02025c94
    add r0, r8, #0x200
    ldrh r1, [r0, #0x5e]
    ldr r0, [pc, #0xa60]
    mov r2, #0x180
    mov r1, r1, lsl #5
    bl func_02023df8
    ldr r0, [pc, #0xa54]
    mov r1, #0x180
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0xa44]
    add r1, r8, #0x200
    add r0, r6, r0
    ldrh r1, [r1, #0x5e]
    mov r2, #0x180
    mov r1, r1, lsl #5
    bl func_02023df8
    b L57710
L56da4:
    ldr r0, [pc, #0xa20]
    mov r1, #0x180
    bl func_02025c94
    add r0, r8, #0x200
    ldrh r1, [r0, #0x5e]
    ldr r0, [pc, #0xa0c]
    mov r2, #0x180
    mov r1, r1, lsl #5
    bl func_02023df8
    ldr r0, [pc, #0xa04]
    mov r1, #0x180
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0x9f4]
    add r1, r8, #0x200
    add r0, r6, r0
    ldrh r1, [r1, #0x5e]
    mov r2, #0x180
    mov r1, r1, lsl #5
    bl func_02023df8
    b L57710
L56df8:
    ldr r0, [pc, #0x9cc]
    mov r1, #0x180
    bl func_02025c94
    add r0, r8, #0x200
    ldrh r1, [r0, #0x5e]
    ldr r0, [pc, #0x9b8]
    mov r2, #0x180
    mov r1, r1, lsl #5
    bl func_02023df8
    ldr r0, [pc, #0x9b4]
    mov r1, #0x180
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0x9a4]
    add r1, r8, #0x200
    add r0, r6, r0
    ldrh r1, [r1, #0x5e]
    mov r2, #0x180
    mov r1, r1, lsl #5
    bl func_02023df8
    b L57710
L56e4c:
    ldr r0, [pc, #0x978]
    mov r1, #0x180
    bl func_02025c94
    add r0, r8, #0x200
    ldrh r1, [r0, #0x5e]
    ldr r0, [pc, #0x964]
    mov r2, #0x180
    mov r1, r1, lsl #5
    bl func_02023df8
    ldr r0, [pc, #0x964]
    mov r1, #0x180
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0x954]
    add r1, r8, #0x200
    add r0, r6, r0
    ldrh r1, [r1, #0x5e]
    mov r2, #0x180
    mov r1, r1, lsl #5
    bl func_02023df8
    b L57710
L56ea0:
    ldr r0, [pc, #0x924]
    mov r1, #0x180
    bl func_02025c94
    add r0, r8, #0x200
    ldrh r1, [r0, #0x5e]
    ldr r0, [pc, #0x910]
    mov r2, #0x180
    mov r1, r1, lsl #5
    bl func_02023df8
    ldr r0, [pc, #0x914]
    mov r1, #0x180
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0x904]
    add r1, r8, #0x200
    add r0, r6, r0
    ldrh r1, [r1, #0x5e]
    mov r2, #0x180
    mov r1, r1, lsl #5
    bl func_02023df8
    b L57710
L56ef4:
    ldr r0, [pc, #0x8d0]
    mov r1, #0x180
    bl func_02025c94
    add r0, r8, #0x200
    ldrh r1, [r0, #0x5e]
    ldr r0, [pc, #0x8bc]
    mov r2, #0x180
    mov r1, r1, lsl #5
    bl func_02023df8
    ldr r0, [pc, #0x8c4]
    mov r1, #0x180
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0x8b4]
    add r1, r8, #0x200
    add r0, r6, r0
    ldrh r1, [r1, #0x5e]
    mov r2, #0x180
    mov r1, r1, lsl #5
    bl func_02023df8
    b L57710
L56f48:
    ldr r0, [pc, #0x87c]
    mov r1, #0x180
    bl func_02025c94
    add r0, r8, #0x200
    ldrh r1, [r0, #0x5e]
    ldr r0, [pc, #0x868]
    mov r2, #0x180
    mov r1, r1, lsl #5
    bl func_02023df8
    ldr r0, [pc, #0x874]
    mov r1, #0x180
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0x864]
    add r1, r8, #0x200
    add r0, r6, r0
    ldrh r1, [r1, #0x5e]
    mov r2, #0x180
    mov r1, r1, lsl #5
    bl func_02023df8
    b L57710
L56f9c:
    ldr r0, [pc, #0x828]
    mov r1, #0x180
    bl func_02025c94
    add r0, r8, #0x200
    ldrh r1, [r0, #0x5e]
    ldr r0, [pc, #0x814]
    mov r2, #0x180
    mov r1, r1, lsl #5
    bl func_02023df8
    ldr r0, [pc, #0x824]
    mov r1, #0x180
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0x814]
    add r1, r8, #0x200
    add r0, r6, r0
    ldrh r1, [r1, #0x5e]
    mov r2, #0x180
    mov r1, r1, lsl #5
    bl func_02023df8
    b L57710
L56ff0:
    ldr r0, [pc, #0x7d4]
    mov r1, #0x180
    bl func_02025c94
    add r0, r8, #0x200
    ldrh r1, [r0, #0x5e]
    ldr r0, [pc, #0x7c0]
    mov r2, #0x180
    mov r1, r1, lsl #5
    bl func_02023df8
    ldr r0, [pc, #0x7d4]
    mov r1, #0x180
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0x7c4]
    add r1, r8, #0x200
    add r0, r6, r0
    ldrh r1, [r1, #0x5e]
    mov r2, #0x180
    mov r1, r1, lsl #5
    bl func_02023df8
    b L57710
L57044:
    ldr r0, [pc, #0x780]
    mov r1, #0x180
    bl func_02025c94
    add r0, r8, #0x200
    ldrh r1, [r0, #0x5e]
    ldr r0, [pc, #0x76c]
    mov r2, #0x180
    mov r1, r1, lsl #5
    bl func_02023df8
    ldr r0, [pc, #0x784]
    mov r1, #0x180
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0x774]
    add r1, r8, #0x200
    add r0, r6, r0
    ldrh r1, [r1, #0x5e]
    mov r2, #0x180
    mov r1, r1, lsl #5
    bl func_02023df8
    b L57710
L57098:
    ldr r0, [pc, #0x72c]
    mov r1, #0x180
    bl func_02025c94
    add r0, r8, #0x200
    ldrh r1, [r0, #0x5e]
    ldr r0, [pc, #0x718]
    mov r2, #0x180
    mov r1, r1, lsl #5
    bl func_02023df8
    ldr r0, [pc, #0x734]
    mov r1, #0x180
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0x724]
    add r1, r8, #0x200
    add r0, r6, r0
    ldrh r1, [r1, #0x5e]
    mov r2, #0x180
    mov r1, r1, lsl #5
    bl func_02023df8
    b L57710
L570ec:
    ldr r0, [pc, #0x6d8]
    mov r1, #0x180
    bl func_02025c94
    add r0, r8, #0x200
    ldrh r1, [r0, #0x5e]
    ldr r0, [pc, #0x6c4]
    mov r2, #0x180
    mov r1, r1, lsl #5
    bl func_02023df8
    ldr r0, [pc, #0x6e4]
    mov r1, #0x180
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0x6d4]
    add r1, r8, #0x200
    add r0, r6, r0
    ldrh r1, [r1, #0x5e]
    mov r2, #0x180
    mov r1, r1, lsl #5
    bl func_02023df8
    b L57710
L57140:
    ldr r0, [pc, #0x684]
    mov r1, #0x180
    bl func_02025c94
    add r0, r8, #0x200
    ldrh r1, [r0, #0x5e]
    ldr r0, [pc, #0x670]
    mov r2, #0x180
    mov r1, r1, lsl #5
    bl func_02023df8
    ldr r0, [pc, #0x694]
    mov r1, #0x180
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0x684]
    add r1, r8, #0x200
    add r0, r6, r0
    ldrh r1, [r1, #0x5e]
    mov r2, #0x180
    mov r1, r1, lsl #5
    bl func_02023df8
    b L57710
L57194:
    ldr r0, [pc, #0x630]
    mov r1, #0x180
    bl func_02025c94
    add r0, r8, #0x200
    ldrh r1, [r0, #0x5e]
    ldr r0, [pc, #0x61c]
    mov r2, #0x180
    mov r1, r1, lsl #5
    bl func_02023df8
    ldr r0, [pc, #0x644]
    mov r1, #0x180
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0x634]
    add r1, r8, #0x200
    add r0, r6, r0
    ldrh r1, [r1, #0x5e]
    mov r2, #0x180
    mov r1, r1, lsl #5
    bl func_02023df8
    b L57710
L571e8:
    ldr r0, [pc, #0x5dc]
    mov r1, #0x240
    bl func_02025c94
    add r0, r8, #0x200
    ldrh r1, [r0, #0x5e]
    ldr r0, [pc, #0x5c8]
    mov r2, #0x240
    mov r1, r1, lsl #5
    bl func_02023df8
    ldr r0, [pc, #0x5f4]
    mov r1, #0x240
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0x5e4]
    add r1, r8, #0x200
    add r0, r6, r0
    ldrh r1, [r1, #0x5e]
    mov r2, #0x240
    mov r1, r1, lsl #5
    bl func_02023df8
    add r0, sb, #0x100
    mov r1, #2
    strh r1, [r0, #8]
    b L57710
L57248:
    ldr r0, [pc, #0x57c]
    mov r1, #0x240
    bl func_02025c94
    add r0, r8, #0x200
    ldrh r1, [r0, #0x5e]
    ldr r0, [pc, #0x568]
    mov r2, #0x240
    mov r1, r1, lsl #5
    bl func_02023df8
    ldr r0, [pc, #0x598]
    mov r1, #0x240
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0x588]
    add r1, r8, #0x200
    add r0, r6, r0
    ldrh r1, [r1, #0x5e]
    mov r2, #0x240
    mov r1, r1, lsl #5
    bl func_02023df8
    add r0, sb, #0x100
    mov r1, #1
    strh r1, [r0, #8]
    b L57710
L572a8:
    ldr r0, [pc, #0x51c]
    mov r1, #0x240
    bl func_02025c94
    add r0, r8, #0x200
    ldrh r1, [r0, #0x5e]
    ldr r0, [pc, #0x508]
    mov r2, #0x240
    mov r1, r1, lsl #5
    bl func_02023df8
    ldr r0, [pc, #0x53c]
    mov r1, #0x240
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0x52c]
    add r1, r8, #0x200
    add r0, r6, r0
    ldrh r1, [r1, #0x5e]
    mov r2, #0x240
    mov r1, r1, lsl #5
    bl func_02023df8
    add r0, sb, #0x100
    mov r1, #3
    strh r1, [r0, #8]
    b L57710
L57308:
    ldr r0, [pc, #0x4bc]
    mov r1, #0x240
    bl func_02025c94
    add r0, r8, #0x200
    ldrh r1, [r0, #0x5e]
    ldr r0, [pc, #0x4a8]
    mov r2, #0x240
    mov r1, r1, lsl #5
    bl func_02023df8
    ldr r0, [pc, #0x4e0]
    mov r1, #0x240
    add r0, r6, r0
    bl func_02025c94
    add r1, r8, #0x200
    ldrh r1, [r1, #0x5e]
    ldr r0, [pc, #0x4c8]
    mov r2, #0x240
    add r0, r6, r0
    mov r1, r1, lsl #5
    bl func_02023df8
    add r0, sb, #0x100
    mov r1, r4
    strh r1, [r0, #8]
    b L57710
L57368:
    ldr r0, [pc, #0x45c]
    mov r1, #0x240
    bl func_02025c94
    add r0, r8, #0x200
    ldrh r1, [r0, #0x5e]
    ldr r0, [pc, #0x448]
    mov r2, #0x240
    mov r1, r1, lsl #5
    bl func_02023df8
    ldr r0, [pc, #0x484]
    mov r1, #0x240
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0x474]
    add r1, r8, #0x200
    add r0, r6, r0
    ldrh r1, [r1, #0x5e]
    mov r2, #0x240
    mov r1, r1, lsl #5
    bl func_02023df8
    add r0, sb, #0x100
    mov r1, #4
    strh r1, [r0, #8]
    b L57710
L573c8:
    ldr r0, [pc, #0x3fc]
    mov r1, #0x240
    bl func_02025c94
    add r0, r8, #0x200
    ldrh r1, [r0, #0x5e]
    ldr r0, [pc, #0x3e8]
    mov r2, #0x240
    mov r1, r1, lsl #5
    bl func_02023df8
    ldr r0, [pc, #0x428]
    mov r1, #0x240
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0x418]
    add r1, r8, #0x200
    add r0, r6, r0
    ldrh r1, [r1, #0x5e]
    mov r2, #0x240
    mov r1, r1, lsl #5
    bl func_02023df8
    add r0, sb, #0x100
    mov r1, #5
    strh r1, [r0, #8]
    b L57710
L57428:
    ldr r0, [pc, #0x39c]
    mov r1, #0x240
    bl func_02025c94
    add r0, r8, #0x200
    ldrh r1, [r0, #0x5e]
    ldr r0, [pc, #0x388]
    mov r2, #0x240
    mov r1, r1, lsl #5
    bl func_02023df8
    ldr r0, [pc, #0x3cc]
    mov r1, #0x240
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0x3bc]
    add r1, r8, #0x200
    add r0, r6, r0
    ldrh r1, [r1, #0x5e]
    mov r2, #0x240
    mov r1, r1, lsl #5
    bl func_02023df8
    add r0, sb, #0x100
    mov r1, #6
    strh r1, [r0, #8]
    b L57710
L57488:
    ldr r0, [pc, #0x33c]
    mov r1, #0x240
    bl func_02025c94
    add r0, r8, #0x200
    ldrh r1, [r0, #0x5e]
    ldr r0, [pc, #0x328]
    mov r2, #0x240
    mov r1, r1, lsl #5
    bl func_02023df8
    ldr r0, [pc, #0x370]
    mov r1, #0x240
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0x360]
    add r1, r8, #0x200
    add r0, r6, r0
    ldrh r1, [r1, #0x5e]
    mov r2, #0x240
    mov r1, r1, lsl #5
    bl func_02023df8
    add r0, sb, #0x100
    mov r1, #7
    strh r1, [r0, #8]
    b L57710
L574e8:
    ldr r0, [pc, #0x2dc]
    mov r1, #0x240
    bl func_02025c94
    add r0, r8, #0x200
    ldrh r1, [r0, #0x5e]
    ldr r0, [pc, #0x2c8]
    mov r2, #0x240
    mov r1, r1, lsl #5
    bl func_02023df8
    ldr r0, [pc, #0x314]
    mov r1, #0x240
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0x304]
    add r1, r8, #0x200
    add r0, r6, r0
    ldrh r1, [r1, #0x5e]
    mov r2, #0x240
    mov r1, r1, lsl #5
    bl func_02023df8
    add r0, sb, #0x100
    mov r1, #8
    strh r1, [r0, #8]
    b L57710
L57548:
    ldr r0, [pc, #0x27c]
    mov r1, #0x240
    bl func_02025c94
    add r0, r8, #0x200
    ldrh r1, [r0, #0x5e]
    ldr r0, [pc, #0x268]
    mov r2, #0x240
    mov r1, r1, lsl #5
    bl func_02023df8
    ldr r0, [pc, #0x2b8]
    mov r1, #0x240
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0x2a8]
    add r1, r8, #0x200
    add r0, r6, r0
    ldrh r1, [r1, #0x5e]
    mov r2, #0x240
    mov r1, r1, lsl #5
    bl func_02023df8
    add r0, sb, #0x100
    mov r1, #9
    strh r1, [r0, #8]
    b L57710
L575a8:
    ldr r0, [pc, #0x21c]
    mov r1, #0x240
    bl func_02025c94
    add r0, r8, #0x200
    ldrh r1, [r0, #0x5e]
    ldr r0, [pc, #0x208]
    mov r2, #0x240
    mov r1, r1, lsl #5
    bl func_02023df8
    ldr r0, [pc, #0x25c]
    mov r1, #0x240
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0x24c]
    add r1, r8, #0x200
    add r0, r6, r0
    ldrh r1, [r1, #0x5e]
    mov r2, #0x240
    mov r1, r1, lsl #5
    bl func_02023df8
    add r0, sb, #0x100
    mov r1, #0xa
    strh r1, [r0, #8]
    b L57710
L57608:
    ldr r0, [pc, #0x1bc]
    mov r1, #0x240
    bl func_02025c94
    add r0, r8, #0x200
    ldrh r1, [r0, #0x5e]
    ldr r0, [pc, #0x1a8]
    mov r2, #0x240
    mov r1, r1, lsl #5
    bl func_02023df8
    ldr r0, [pc, #0x200]
    mov r1, #0x240
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [pc, #0x1f0]
    add r1, r8, #0x200
    add r0, r6, r0
    ldrh r1, [r1, #0x5e]
    mov r2, #0x240
    mov r1, r1, lsl #5
    bl func_02023df8
    add r0, sb, #0x100
    mov r1, #0xb
    strh r1, [r0, #8]
    b L57710
L57668:
    ldr r0, [pc, #0x15c]
    mov r1, #0x500
    bl func_02025c94
    add r0, r8, #0x200
    ldrh r1, [r0, #0x5e]
    ldr r0, [pc, #0x148]
    mov r2, #0x500
    mov r1, r1, lsl #5
    bl func_02023df8
    add r0, sb, #0x100
    ldrh r0, [r0, #0x36]
    bl func_0200852c
    add r1, sb, #0x100
    ldrh r1, [r1, #8]
    mov r7, #0
    mov r4, #0x80
    ldrb r1, [r0, r1]
    cmp r1, #0
    subne r0, r1, #1
    movne r0, r0, lsl #0x10
    movne r1, r0, lsr #0x10
    mov r0, #0x280
    mul r10, r1, r0
L576c4:
    ldr r0, [pc, #0x16c]
    mov r1, r4
    add r0, r0, r7, lsl #7
    add r0, r0, r10
    add r5, r6, r0
    mov r0, r5
    bl func_02025c94
    add r1, r8, #0x200
    ldrh r1, [r1, #0x5e]
    mov r0, r5
    mov r2, r4
    add r1, r1, r7, lsl #3
    mov r1, r1, lsl #5
    bl func_02023df8
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #5
    blo L576c4
L57710:
    ldr r0, [pc, #0xac]
    cmp r11, r0
    bgt L57728
    cmp r11, r0
    beq L5785c
    b L57c2c
L57728:
    ldr r0, [pc, #0x98]
    sub r0, r11, r0
    cmp r0, #0x1c
    addls pc, pc, r0, lsl #2
    b L57c2c
    b L5785c
    b L5785c
    b L5785c
    b L5785c
    b L5785c
    b L5785c
    b L579a0
    b L579a0
    b L57ae4
    b L5785c
    b L5785c
    b L5785c
    b L5785c
    b L5785c
    b L5785c
    b L57c2c
    b L5785c
    b L57c2c
    b L57c2c
    b L579a0
    b L579a0
    b L579a0
    b L579a0
    b L579a0
    b L579a0
    b L579a0
    b L579a0
    b L579a0
    b L579a0
    dcd data_ov005_020c9740
    dcd data_ov005_020c9744
    dcd 0x00004a58
    dcd 0x0000774c
    dcd data_ov005_020799e0
    dcd 0x00008194
    dcd 0x00008741
    dcd data_ov005_020790a0
    dcd 0x00009090
    dcd 0x00009210
    dcd 0x00009390
    dcd 0x00009510
    dcd 0x00009690
    dcd 0x00009810
    dcd 0x00009990
    dcd 0x00009b10
    dcd 0x00009c90
    dcd 0x00009e10
    dcd 0x00009f90
    dcd 0x0000a110
    dcd 0x0000a290
    dcd 0x0000a410
    dcd 0x000068d0
    dcd 0x00006b10
    dcd 0x00006d50
    dcd 0x00006f90
    dcd 0x000071d0
    dcd 0x00007410
    dcd 0x00007650
    dcd 0x00007890
    dcd 0x00007ad0
    dcd 0x00007d10
    dcd 0x00007f50
    dcd 0x00008190
    dcd 0x000083d0
    dcd data_ov005_020c8500
    dcd 0x0000025e
    dcd 0x4ec4ec4f
    dcd 0x00000068
    dcd data_ov005_020c8698
    dcd 0x400004c0
    dcd 0x13e22cbd
    dcd 0x00000067
L5785c:
    ldr r0, [pc, #-0x28]
    mov r6, #0
    str r0, [sp, #0x20]
    ldr r0, [sp]
    strh r6, [sp, #0x10]
    strh r6, [sp, #0x12]
    strh r6, [sp, #0x24]
    strh r6, [sp, #0x26]
    add r7, r0, #1
    str r6, [sp, #4]
    mov r11, #0xc0
    mvn r5, #1
    mov r4, #2
L57890:
    ldrh r2, [r8, #0x56]
    ldr r0, [sp, #4]
    mov r1, r11
    add r2, r2, #4
    mov r2, r2, lsl #0x10
    mov r10, r2, lsr #0x10
    mov r2, r10
    add r3, sp, #0x10
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r2, r10, r1, sb
    add r1, r2, #0x5000
    str r0, [r1, #0xc68]
    ldrsh r12, [sp, #0x14]
    ldrh r3, [r8, #0x5a]
    add r0, r2, #0x5c00
    add r2, r8, #0x200
    add r3, r12, r3
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    str r3, [r1, #0xc58]
    str r5, [r1, #0xc5c]
    add r1, r6, #1
    ldrh r12, [r2, #0x5e]
    ldr r10, [pc, #-0xb8]
    add r3, r8, #0x56
    mov r6, r12, lsr #1
    strh r6, [r0, #0x72]
    strh r7, [r0, #0x6e]
    strh r4, [r0, #0x70]
    ldrh r0, [r2, #0x5e]
    add r10, r8, r10
    mov r1, r1, lsl #0x10
    strh r0, [r2, #0x60]
    ldrh r0, [r10]
    mov r6, r1, lsr #0x10
    cmp r6, #2
    add r0, r0, #8
    strh r0, [r10]
    ldrh r0, [sp, #0x24]
    ldr r10, [pc, #-0xf4]
    add r0, r0, #1
    strh r0, [sp, #0x24]
    ldrh r0, [r3]
    add r0, r0, #1
    strh r0, [r3]
    ldrh r0, [r3]
    smull r12, r1, r10, r0
    mov r1, r1, asr #5
    mov r10, r0, lsr #0x1f
    add r1, r10, r1
    ldr r10, [pc, #-0x11c]
    smull r1, r12, r10, r1
    sub r1, r0, r1
    strh r1, [r3]
    blo L57890
    ldrh r0, [r2, #0x5e]
    add sp, sp, #0x2c
    cmp r0, #0x4b0
    movhi r0, #0x190
    strhih r0, [r2, #0x5e]
    add r2, r8, #0x5a
    ldrh r1, [r2]
    mov r0, #0
    add r1, r1, #0x34
    strh r1, [r2]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L579a0:
    ldr r0, [pc, #-0x15c]
    mov r7, #0
    str r0, [sp, #0x20]
    ldr r0, [sp]
    strh r7, [sp, #0x10]
    strh r7, [sp, #0x12]
    strh r7, [sp, #0x24]
    strh r7, [sp, #0x26]
    add r10, r0, #1
    str r7, [sp, #8]
    mov r11, #0xc0
    mvn r5, #1
    mov r4, #3
L579d4:
    ldrh r2, [r8, #0x56]
    ldr r0, [sp, #8]
    mov r1, r11
    add r2, r2, #4
    mov r2, r2, lsl #0x10
    mov r6, r2, lsr #0x10
    mov r2, r6
    add r3, sp, #0x10
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r2, r6, r1, sb
    add r1, r2, #0x5000
    str r0, [r1, #0xc68]
    ldrsh r12, [sp, #0x14]
    ldrh r3, [r8, #0x5a]
    add r0, r2, #0x5c00
    add r2, r8, #0x200
    add r3, r12, r3
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    str r3, [r1, #0xc58]
    str r5, [r1, #0xc5c]
    add r1, r7, #1
    ldrh r12, [r2, #0x5e]
    ldr r6, [pc, #-0x1fc]
    add r3, r8, #0x56
    mov r7, r12, lsr #1
    strh r7, [r0, #0x72]
    strh r10, [r0, #0x6e]
    strh r4, [r0, #0x70]
    ldrh r0, [r2, #0x5e]
    add r6, r8, r6
    mov r1, r1, lsl #0x10
    strh r0, [r2, #0x60]
    ldrh r0, [r6]
    mov r7, r1, lsr #0x10
    cmp r7, #3
    add r0, r0, #8
    strh r0, [r6]
    ldrh r0, [sp, #0x24]
    ldr r6, [pc, #-0x238]
    add r0, r0, #1
    strh r0, [sp, #0x24]
    ldrh r0, [r3]
    add r0, r0, #1
    strh r0, [r3]
    ldrh r0, [r3]
    smull r12, r1, r6, r0
    mov r1, r1, asr #5
    mov r6, r0, lsr #0x1f
    add r1, r6, r1
    ldr r6, [pc, #-0x260]
    smull r1, r12, r6, r1
    sub r1, r0, r1
    strh r1, [r3]
    blo L579d4
    ldrh r0, [r2, #0x5e]
    add sp, sp, #0x2c
    cmp r0, #0x4b0
    movhi r0, #0x190
    strhih r0, [r2, #0x5e]
    add r2, r8, #0x5a
    ldrh r1, [r2]
    mov r0, #0
    add r1, r1, #0x50
    strh r1, [r2]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L57ae4:
    mov r0, #0x24
    ldr r1, [pc, #-0x2a4]
    mov r7, #0
    strh r0, [sp, #0x24]
    ldr r0, [sp]
    str r1, [sp, #0x20]
    strh r7, [sp, #0x10]
    strh r7, [sp, #0x12]
    strh r7, [sp, #0x26]
    add r10, r0, #1
    str r7, [sp, #0xc]
    mov r11, #0xc0
    mvn r5, #1
    mov r4, #3
L57b1c:
    ldrh r2, [r8, #0x56]
    ldr r0, [sp, #0xc]
    mov r1, r11
    add r2, r2, #4
    mov r2, r2, lsl #0x10
    mov r6, r2, lsr #0x10
    mov r2, r6
    add r3, sp, #0x10
    bl func_ov005_0204f1c0
    mov r1, #0x1c
    mla r2, r6, r1, sb
    add r1, r2, #0x5000
    str r0, [r1, #0xc68]
    ldrsh r12, [sp, #0x14]
    ldrh r3, [r8, #0x5a]
    add r0, r2, #0x5c00
    add r2, r8, #0x200
    add r3, r12, r3
    mov r3, r3, lsl #0x10
    mov r3, r3, lsr #0x10
    str r3, [r1, #0xc58]
    str r5, [r1, #0xc5c]
    add r1, r7, #1
    ldrh r12, [r2, #0x5e]
    ldr r6, [pc, #-0x344]
    add r3, r8, #0x56
    mov r7, r12, lsr #1
    strh r7, [r0, #0x72]
    strh r10, [r0, #0x6e]
    strh r4, [r0, #0x70]
    ldrh r0, [r2, #0x5e]
    add r6, r8, r6
    mov r1, r1, lsl #0x10
    strh r0, [r2, #0x60]
    ldrh r0, [r6]
    mov r7, r1, lsr #0x10
    cmp r7, #5
    add r0, r0, #8
    strh r0, [r6]
    ldrh r0, [sp, #0x24]
    ldr r6, [pc, #-0x380]
    add r0, r0, #1
    strh r0, [sp, #0x24]
    ldrh r0, [r3]
    add r0, r0, #1
    strh r0, [r3]
    ldrh r0, [r3]
    smull r12, r1, r6, r0
    mov r1, r1, asr #5
    mov r6, r0, lsr #0x1f
    add r1, r6, r1
    ldr r6, [pc, #-0x3a8]
    smull r1, r12, r6, r1
    sub r1, r0, r1
    strh r1, [r3]
    blo L57b1c
    ldrh r0, [r2, #0x5e]
    add sp, sp, #0x2c
    cmp r0, #0x4b0
    movhi r0, #0x190
    strhih r0, [r2, #0x5e]
    add r2, r8, #0x5a
    ldrh r1, [r2]
    mov r0, #0
    add r1, r1, #0x40
    strh r1, [r2]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L57c2c:
    ldr r0, [pc, #-0x468]
    mov r1, #0x100
    bl func_02025c94
    add r0, r8, #0x200
    ldrh r1, [r0, #0x5e]
    ldr r0, [pc, #-0x47c]
    mov r2, #0x100
    mov r1, r1, lsl #5
    bl func_02023df8
    ldrh r0, [r8, #0x56]
    mov r2, #0x1c
    ldr r4, [pc, #-0x4a8]
    add r0, r0, #4
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    mla r2, r1, r2, sb
    ldr r0, [sp]
    add r3, r2, #0x5c00
    add r0, r0, #1
    strh r0, [r3, #0x6e]
    mov r0, #1
    strh r0, [r3, #0x70]
    ldrh r6, [r8, #0x5a]
    add r2, r2, #0x5000
    mov r5, #0
    str r6, [r2, #0xc58]
    str r5, [r2, #0xc5c]
    add r2, r8, #0x200
    ldrh r6, [r2, #0x5e]
    ldr r5, [pc, #-0x458]
    add r4, sb, r4
    mov r6, r6, lsr #1
    strh r6, [r3, #0x72]
    ldrh r6, [r3, #0x72]
    mov r3, r1, lsl #2
    ldr r1, [pc, #-0x480]
    str r5, [r4, r3, lsl #1]
    add r4, r4, r3, lsl #1
    orr r3, r6, #0x2000
    strh r3, [r4, #4]
    add r4, r8, #0x5a
    ldrh r3, [r4]
    add r5, r8, r1
    add r6, r8, #0x56
    add r1, r3, #0xd
    strh r1, [r4]
    ldrh r1, [r2, #0x5e]
    ldr r4, [pc, #-0x49c]
    ldr r3, [pc, #-0x49c]
    strh r1, [r2, #0x60]
    ldrh r1, [r5]
    add r1, r1, #8
    strh r1, [r5]
    ldrh r1, [r6]
    add r1, r1, #1
    strh r1, [r6]
    ldrh r5, [r6]
    smull r1, r2, r4, r5
    mov r2, r2, asr #3
    mov r1, r5, lsr #0x1f
    add r2, r1, r2
    smull r1, r2, r3, r2
    sub r2, r5, r1
    strh r2, [r6]
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}