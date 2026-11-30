#include "types.h"

extern u8 data_ov003_020dcfac[];
extern u8 data_ov003_020e5fe4[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02006c40();
extern u32 func_020081d8();
extern u32 func_0200852c();
extern u32 func_02023df8();
extern u32 func_02023e58();
extern u32 func_02023f7c();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_ov003_0204cf9c();
extern u32 func_ov003_020564b4();
extern u32 func_ov003_0205d6b8();
extern u32 func_ov003_0207b140();
asm void func_ov003_0207b3ac(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    ldr r3, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr r5, [r3]
    ldr r3, [r2]
    ldr r2, =0x0000b8dc
    mov r7, r0
    cmp r1, #9
    add r2, r5, r2
    add r4, r3, #0x170000
    add r6, r3, #0x50000
    addls pc, pc, r1, lsl #2
    b L7ba8c
    b L7ba8c
    b L7b9fc
    b L7b5c0
    b L7ba9c
    b L7ba9c
    b L7ba9c
    b L7ba9c
    b L7ba9c
    b L7b4b8
    b L7b40c
L7b40c:
    ldr r5, =data_ov003_020e5fe4
    mov r6, #0
    mov r4, #0x100
L7b418:
    mov r1, r6, lsl #8
    mov r0, r5
    mov r2, r4
    add r1, r1, #0xaf00
    bl func_02023e58
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #5
    blo L7b418
    cmp r7, #0
    bne L7b47c
    ldr r5, =data_ov003_020e5fe4
    mov r6, #0
    mov r4, #0x200
L7b454:
    mov r0, r5
    mov r2, r4
    mov r1, r6, lsl #9
    bl func_02023df8
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #5
    blo L7b454
    b L7ba9c
L7b47c:
    ldr r5, =data_ov003_020e5fe4
    mov r6, #0
    mov r4, #0x200
L7b488:
    mov r0, r6, lsl #4
    add r1, r0, #0x50
    mov r0, r5
    mov r2, r4
    mov r1, r1, lsl #5
    bl func_02023df8
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #5
    blo L7b488
    b L7ba9c
L7b4b8:
    cmp r7, #0
    bne L7b540
    ldrh r0, [r2, #0xa0]
    add r1, sp, #0
    add r0, r2, r0, lsl #1
    ldrh r0, [r0, #0x54]
    bl func_020081d8
    cmp r0, #0
    beq L7b530
    ldrb r1, [sp, #4]
    add r0, r5, #0x200
    strh r1, [r0, #0x74]
    ldrh r1, [r0, #0x74]
    strh r1, [r0, #0x88]
    ldrb r1, [sp]
    strh r1, [r0, #0x76]
    ldrh r1, [r0, #0x76]
    strh r1, [r0, #0x8a]
    ldrb r1, [sp, #1]
    strh r1, [r0, #0x78]
    ldrh r1, [r0, #0x78]
    strh r1, [r0, #0x8c]
    ldrb r1, [sp, #2]
    strh r1, [r0, #0x7a]
    ldrh r1, [r0, #0x7a]
    strh r1, [r0, #0x8e]
    ldrb r1, [sp, #3]
    strh r1, [r0, #0x7c]
    ldrh r1, [r0, #0x7c]
    strh r1, [r0, #0x90]
L7b530:
    mov r0, #0
    mov r1, r0
    bl func_ov003_0207b140
    b L7ba9c
L7b540:
    ldrh r0, [r2, #0xa0]
    add r1, sp, #0
    add r0, r2, r0, lsl #1
    ldrh r0, [r0, #0x54]
    bl func_020081d8
    cmp r0, #0
    beq L7b5b0
    ldrb r1, [sp, #4]
    add r0, r5, #0x200
    strh r1, [r0, #0x7e]
    ldrh r1, [r0, #0x7e]
    strh r1, [r0, #0x88]
    ldrb r1, [sp]
    strh r1, [r0, #0x80]
    ldrh r1, [r0, #0x80]
    strh r1, [r0, #0x8a]
    ldrb r1, [sp, #1]
    strh r1, [r0, #0x82]
    ldrh r1, [r0, #0x82]
    strh r1, [r0, #0x8c]
    ldrb r1, [sp, #2]
    strh r1, [r0, #0x84]
    ldrh r1, [r0, #0x84]
    strh r1, [r0, #0x8e]
    ldrb r1, [sp, #3]
    strh r1, [r0, #0x86]
    ldrh r1, [r0, #0x86]
    strh r1, [r0, #0x90]
L7b5b0:
    mov r0, #1
    mov r1, #0
    bl func_ov003_0207b140
    b L7ba9c
L7b5c0:
    cmp r7, #0
    bne L7b7d4
    ldrh r0, [r2, #0xa0]
    add r1, sp, #0
    add r0, r2, r0, lsl #1
    ldrh r0, [r0, #0x54]
    bl func_020081d8
    cmp r0, #0
    beq L7b720
    add r1, r5, #0x200
    ldrh r2, [r1, #0x88]
    mov r0, #0
    strh r2, [r1, #0x74]
    ldrh r2, [r1, #0x8a]
    strh r2, [r1, #0x76]
    ldrh r2, [r1, #0x8c]
    strh r2, [r1, #0x78]
    ldrh r2, [r1, #0x8e]
    strh r2, [r1, #0x7a]
    ldrh r2, [r1, #0x90]
    strh r2, [r1, #0x7c]
L7b614:
    add r3, r0, #1
    add r1, r5, r3, lsl #1
    add r1, r1, #0x200
    ldrh r2, [r1, #0x74]
    add r1, r5, r0, lsl #1
    mov r0, r3, lsl #0x10
    add r1, r1, #0x100
    mov r0, r0, lsr #0x10
    strh r2, [r1, #0x4c]
    cmp r0, #4
    blo L7b614
    mov r6, #0
    mov r7, #3
L7b648:
    add r0, r5, r6, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x4c]
    bl func_0200852c
    mul sb, r6, r7
    add r3, sb, #1
    ldrb r8, [r0, #2]
    add r2, r5, sb, lsl #1
    add r1, r6, #1
    strh r8, [r2, #0x6c]
    add r2, sb, #2
    mov r1, r1, lsl #0x10
    mov r6, r1, lsr #0x10
    ldrb r8, [r0, #1]
    add r3, r5, r3, lsl #1
    add r1, r5, r2, lsl #1
    strh r8, [r3, #0x6c]
    ldrb r0, [r0, #3]
    cmp r6, #4
    strh r0, [r1, #0x6c]
    blo L7b648
    add r0, r5, #0x100
    ldrh r0, [r0, #0x40]
    add r0, r5, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x4c]
    bl func_0200852c
    ldrb r2, [r0, #2]
    mov r1, #4
    strh r2, [r5, #0x84]
    ldrb r2, [r0, #1]
    strh r2, [r5, #0x86]
    ldrb r2, [r0, #3]
    strh r2, [r5, #0x88]
    ldrb r2, [r0]
    strh r2, [r5, #0x8a]
    ldrb r2, [r0, #4]
    strh r2, [r5, #0x8c]
    ldrb r2, [r0, #5]
    strh r2, [r5, #0x8e]
    ldrb r2, [r0, #6]
    strh r2, [r5, #0x90]
    ldrb r2, [r0, #7]
    strh r2, [r5, #0x92]
    ldrb r2, [r0, #8]
    strh r2, [r5, #0x94]
    ldrb r2, [r0, #9]
    strh r2, [r5, #0x96]
    ldrb r2, [r0, #0xa]
    strh r2, [r5, #0x98]
    ldrb r2, [r0, #0xb]
    mov r0, #0
    strh r2, [r5, #0x9a]
    bl func_ov003_0204cf9c
L7b720:
    mov r10, #0
    add r11, sp, #8
    mov r8, r10
    mov sb, #1
    mov r7, #0x20
    mov r6, #0x200
L7b738:
    cmp r10, #0
    bne L7b75c
    add r0, r5, r10, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    mov r0, sb
    mov r2, r11
    bl func_ov003_0205d6b8
    b L7b774
L7b75c:
    add r0, r5, r10, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    mov r0, r8
    mov r2, r11
    bl func_ov003_0205d6b8
L7b774:
    ldr r0, [sp, #0xc]
    mov r1, r7
    add r0, r4, r0
    bl func_02025c94
    ldr r0, [sp, #0xc]
    mov r2, r7
    add r0, r4, r0
    mov r1, r10, lsl #5
    bl func_02023f7c
    ldr r0, [sp, #8]
    mov r1, r6
    add r0, r4, r0
    bl func_02025c94
    ldr r0, [sp, #8]
    mov r1, r10, lsl #9
    add r0, r4, r0
    mov r2, r6
    bl func_02023df8
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #5
    blo L7b738
    b L7ba9c
L7b7d4:
    ldrh r0, [r2, #0xa0]
    add r1, sp, #0
    add r0, r2, r0, lsl #1
    ldrh r0, [r0, #0x54]
    bl func_020081d8
    cmp r0, #0
    beq L7b81c
    add r0, r5, #0x200
    ldrh r1, [r0, #0x88]
    strh r1, [r0, #0x7e]
    ldrh r1, [r0, #0x8a]
    strh r1, [r0, #0x80]
    ldrh r1, [r0, #0x8c]
    strh r1, [r0, #0x82]
    ldrh r1, [r0, #0x8e]
    strh r1, [r0, #0x84]
    ldrh r1, [r0, #0x90]
    strh r1, [r0, #0x86]
L7b81c:
    bl func_02006c40
    cmp r0, #1
    bne L7b93c
    mov r3, #0
L7b82c:
    add r0, r3, #6
    add r0, r5, r0, lsl #1
    add r0, r0, #0x200
    add r1, r3, #1
    add r2, r5, r3, lsl #1
    mov r1, r1, lsl #0x10
    mov r3, r1, lsr #0x10
    ldrh r1, [r0, #0x74]
    add r0, r2, #0x100
    cmp r3, #4
    strh r1, [r0, #0x4c]
    blo L7b82c
    mov r6, #0
    mov r7, #3
L7b864:
    add r0, r5, r6, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x4c]
    bl func_0200852c
    mul sb, r6, r7
    add r3, sb, #1
    ldrb r8, [r0, #2]
    add r2, r5, sb, lsl #1
    add r1, r6, #1
    strh r8, [r2, #0x6c]
    add r2, sb, #2
    mov r1, r1, lsl #0x10
    mov r6, r1, lsr #0x10
    ldrb r8, [r0, #1]
    add r3, r5, r3, lsl #1
    add r1, r5, r2, lsl #1
    strh r8, [r3, #0x6c]
    ldrb r0, [r0, #3]
    cmp r6, #4
    strh r0, [r1, #0x6c]
    blo L7b864
    add r0, r5, #0x100
    ldrh r0, [r0, #0x40]
    add r0, r5, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x4c]
    bl func_0200852c
    ldrb r2, [r0, #2]
    mov r1, #4
    strh r2, [r5, #0x84]
    ldrb r2, [r0, #1]
    strh r2, [r5, #0x86]
    ldrb r2, [r0, #3]
    strh r2, [r5, #0x88]
    ldrb r2, [r0]
    strh r2, [r5, #0x8a]
    ldrb r2, [r0, #4]
    strh r2, [r5, #0x8c]
    ldrb r2, [r0, #5]
    strh r2, [r5, #0x8e]
    ldrb r2, [r0, #6]
    strh r2, [r5, #0x90]
    ldrb r2, [r0, #7]
    strh r2, [r5, #0x92]
    ldrb r2, [r0, #8]
    strh r2, [r5, #0x94]
    ldrb r2, [r0, #9]
    strh r2, [r5, #0x96]
    ldrb r2, [r0, #0xa]
    strh r2, [r5, #0x98]
    ldrb r2, [r0, #0xb]
    mov r0, #0
    strh r2, [r5, #0x9a]
    bl func_ov003_0204cf9c
L7b93c:
    mov sb, #0
    mov r11, sb
    mov r8, #1
    mov r7, #0x20
    mov r6, #0x200
L7b950:
    cmp sb, #0
    bne L7b978
    add r10, sb, #5
    add r0, r5, r10, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    mov r0, r8
    add r2, sp, #8
    bl func_ov003_0205d6b8
    b L7b994
L7b978:
    add r10, sb, #5
    add r0, r5, r10, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    mov r0, r11
    add r2, sp, #8
    bl func_ov003_0205d6b8
L7b994:
    ldr r0, [sp, #0xc]
    mov r1, r7
    add r0, r4, r0
    bl func_02025c94
    ldr r0, [sp, #0xc]
    mov r2, r7
    add r0, r4, r0
    mov r1, r10, lsl #5
    bl func_02023f7c
    ldr r0, [sp, #8]
    mov r1, r6
    add r0, r4, r0
    bl func_02025c94
    ldr r0, [sp, #8]
    mov r1, sb, lsl #4
    add r0, r4, r0
    add r1, r1, #0x50
    mov r1, r1, lsl #5
    mov r2, r6
    bl func_02023df8
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #5
    blo L7b950
    b L7ba9c
L7b9fc:
    cmp r7, #0
    ldrneh r1, [r2, #0xa0]
    addne r0, r5, #0x100
    addne r1, r2, r1, lsl #1
    ldrneh r1, [r1, #0x54]
    strneh r1, [r0, #0x2a]
    bne L7ba2c
    ldrh r1, [r2, #0xa0]
    add r0, r5, #0x100
    add r1, r2, r1, lsl #1
    ldrh r1, [r1, #0x54]
    strh r1, [r0, #0x28]
L7ba2c:
    ldrh r1, [r2, #0xa0]
    add r3, sp, #8
    mov r0, #1
    add r1, r2, r1, lsl #1
    ldrh r2, [r1, #0x54]
    mov r1, #0
    bl func_ov003_020564b4
    ldr r0, =data_ov003_020dcfac
    mov r1, #0x20
    bl func_02025c94
    ldr r0, =data_ov003_020dcfac
    mov r1, #0x1a0
    mov r2, #0x20
    bl func_02023fe4
    ldr r0, [sp, #8]
    mov r1, #0x400
    add r0, r6, r0
    bl func_02025c94
    ldr r0, [sp, #8]
    mov r1, #0xaf00
    add r0, r6, r0
    mov r2, #0x400
    bl func_02023e58
    b L7ba9c
L7ba8c:
    add sp, sp, #0x1c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L7ba9c:
    mov r0, #0
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}