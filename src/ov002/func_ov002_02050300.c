#include "types.h"

extern u8 data_ov002_02102070[];
asm void func_ov002_02050300(void)
{
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00001824
    ldr r1, [r1]
    add r1, r1, r0
    ldr r0, [r1, #0xb8]
    ands r0, r0, #1
    moveq r0, #0
    bxeq lr
    ldr r0, [r1, #0xcc]
    cmp r0, #0xbc
    bhi L504f4
    cmp r0, #0xbc
    bhs L5072c
    cmp r0, #0x63
    bhi L50424
    cmp r0, #0x63
    bhs L5072c
    cmp r0, #0x39
    bhi L503c4
    cmp r0, #0x39
    bhs L5072c
    cmp r0, #0x1e
    bhi L5039c
    cmp r0, #0x1e
    bhs L5072c
    cmp r0, #0xd
    bhi L50378
    cmp r0, #0xd
    beq L5072c
    b L50734
L50378:
    cmp r0, #0x19
    bhi L50734
    cmp r0, #0x17
    blo L50734
    cmp r0, #0x17
    beq L5072c
    cmp r0, #0x19
    beq L5072c
    b L50734
L5039c:
    cmp r0, #0x29
    bhi L503b8
    cmp r0, #0x29
    bhs L5072c
    cmp r0, #0x25
    beq L5072c
    b L50734
L503b8:
    cmp r0, #0x2f
    beq L5072c
    b L50734
L503c4:
    cmp r0, #0x4d
    bhi L503fc
    cmp r0, #0x4d
    bhs L5072c
    cmp r0, #0x43
    bhi L503f0
    cmp r0, #0x43
    bhs L5072c
    cmp r0, #0x3e
    beq L5072c
    b L50734
L503f0:
    cmp r0, #0x47
    beq L5072c
    b L50734
L503fc:
    cmp r0, #0x57
    bhi L50418
    cmp r0, #0x57
    bhs L5072c
    cmp r0, #0x51
    beq L5072c
    b L50734
L50418:
    cmp r0, #0x5d
    beq L5072c
    b L50734
L50424:
    cmp r0, #0x8d
    bhi L50494
    cmp r0, #0x8d
    bhs L5072c
    cmp r0, #0x79
    bhi L5046c
    cmp r0, #0x79
    bhs L5072c
    cmp r0, #0x71
    bhi L50460
    cmp r0, #0x71
    bhs L5072c
    cmp r0, #0x6b
    beq L5072c
    b L50734
L50460:
    cmp r0, #0x75
    beq L5072c
    b L50734
L5046c:
    cmp r0, #0x82
    bhi L50488
    cmp r0, #0x82
    bhs L5072c
    cmp r0, #0x7d
    beq L5072c
    b L50734
L50488:
    cmp r0, #0x89
    beq L5072c
    b L50734
L50494:
    cmp r0, #0xa7
    bhi L504cc
    cmp r0, #0xa7
    bhs L5072c
    cmp r0, #0x98
    bhi L504c0
    cmp r0, #0x98
    bhs L5072c
    cmp r0, #0x90
    beq L5072c
    b L50734
L504c0:
    cmp r0, #0x9a
    beq L5072c
    b L50734
L504cc:
    cmp r0, #0xb1
    bhi L504e8
    cmp r0, #0xb1
    bhs L5072c
    cmp r0, #0xaa
    beq L5072c
    b L50734
L504e8:
    cmp r0, #0xb8
    beq L5072c
    b L50734
L504f4:
    ldr r1, =0x00000123
    cmp r0, r1
    bhi L505fc
    cmp r0, r1
    bhs L5072c
    cmp r0, #0xf0
    bhi L50590
    cmp r0, #0xf0
    bhs L5072c
    cmp r0, #0xda
    bhi L50568
    cmp r0, #0xda
    bhs L5072c
    cmp r0, #0xc8
    bhi L5055c
    cmp r0, #0xc8
    bhs L5072c
    cmp r0, #0xc2
    bhi L50734
    cmp r0, #0xc0
    blo L50734
    cmp r0, #0xc0
    beq L5072c
    cmp r0, #0xc2
    beq L5072c
    b L50734
L5055c:
    cmp r0, #0xd4
    beq L5072c
    b L50734
L50568:
    cmp r0, #0xe5
    bhi L50584
    cmp r0, #0xe5
    bhs L5072c
    cmp r0, #0xe0
    beq L5072c
    b L50734
L50584:
    cmp r0, #0xec
    beq L5072c
    b L50734
L50590:
    cmp r0, #0x110
    bhi L505c8
    cmp r0, #0x110
    bhs L5072c
    cmp r0, #0xfd
    bhi L505bc
    cmp r0, #0xfd
    bhs L5072c
    cmp r0, #0xf5
    beq L5072c
    b L50734
L505bc:
    cmp r0, #0x108
    beq L5072c
    b L50734
L505c8:
    ldr r1, =0x00000117
    cmp r0, r1
    bhi L505ec
    cmp r0, r1
    bhs L5072c
    ldr r1, =0x00000112
    cmp r0, r1
    beq L5072c
    b L50734
L505ec:
    ldr r1, =0x0000011d
    cmp r0, r1
    beq L5072c
    b L50734
L505fc:
    cmp r0, #0x158
    bhi L5069c
    cmp r0, #0x158
    bhs L5072c
    ldr r2, =0x00000146
    cmp r0, r2
    bhi L5066c
    ldr r1, =0x00000145
    cmp r0, r1
    blo L50638
    cmp r0, r1
    beq L5072c
    cmp r0, r2
    beq L5072c
    b L50734
L50638:
    ldr r1, =0x0000013d
    cmp r0, r1
    bhi L5065c
    cmp r0, r1
    bhs L5072c
    ldr r1, =0x00000133
    cmp r0, r1
    beq L5072c
    b L50734
L5065c:
    ldr r1, =0x0000013f
    cmp r0, r1
    beq L5072c
    b L50734
L5066c:
    ldr r1, =0x00000152
    cmp r0, r1
    bhi L5068c
    cmp r0, r1
    bhs L5072c
    cmp r0, #0x14c
    beq L5072c
    b L50734
L5068c:
    ldr r1, =0x00000156
    cmp r0, r1
    beq L5072c
    b L50734
L5069c:
    ldr r1, =0x0000016d
    cmp r0, r1
    bhi L50700
    cmp r0, r1
    bhs L5072c
    ldr r1, =0x00000163
    cmp r0, r1
    bhi L506f0
    cmp r0, r1
    bhs L5072c
    ldr r2, =0x0000015d
    cmp r0, r2
    bhi L50734
    ldr r1, =0x00000159
    cmp r0, r1
    blo L50734
    cmp r0, r1
    beq L5072c
    cmp r0, r2
    beq L5072c
    b L50734
L506f0:
    ldr r1, =0x00000165
    cmp r0, r1
    beq L5072c
    b L50734
L50700:
    ldr r1, =0x00000172
    cmp r0, r1
    bhi L50724
    cmp r0, r1
    bhs L5072c
    ldr r1, =0x00000171
    cmp r0, r1
    beq L5072c
    b L50734
L50724:
    cmp r0, #0x174
    bne L50734
L5072c:
    mov r0, #1
    bx lr
L50734:
    mov r0, #0
    bx lr
}