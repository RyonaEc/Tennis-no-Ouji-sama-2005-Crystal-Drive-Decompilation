#include "types.h"

extern u8 data_02042af8[];
extern u32 func_02015630();
extern u32 func_02016790();
extern u32 func_020176f0();
extern u32 func_02017710();
asm void func_02016818(void)
{
    stmdb sp!, {r4, lr}
    mov r4, r0
    ldrh r0, [r4, #2]
    cmp r0, #0
    beq L16860
    bl func_020176f0
    ldrh r0, [r4, #2]
    cmp r0, #1
    beq L16850
    cmp r0, #0xb
    beq L16850
    cmp r0, #0xc
    ldmneia sp!, {r4, lr}
    bxne lr
L16850:
    mov r0, #7
    bl func_02017710
    ldmia sp!, {r4, lr}
    bx lr
L16860:
    ldrh r1, [r4, #8]
    cmp r1, #8
    ldmeqia sp!, {r4, lr}
    bxeq lr
    cmp r1, #7
    bne L168ac
    mov r0, #4
    bl func_02017710
    bl func_02016790
    cmp r0, #0
    ldrneh r1, [r4, #0xa]
    ldrne r0, =data_02042af8
    strneh r1, [r0]
    ldmneia sp!, {r4, lr}
    bxne lr
    mov r0, #3
    bl func_02017710
    ldmia sp!, {r4, lr}
    bx lr
L168ac:
    cmp r1, #6
    bne L168d4
    cmp r0, #0
    ldmeqia sp!, {r4, lr}
    bxeq lr
    bl func_020176f0
    mov r0, #7
    bl func_02017710
    ldmia sp!, {r4, lr}
    bx lr
L168d4:
    cmp r1, #9
    bne L16918
    bl func_02015630
    cmp r0, #0
    beq L16900
    mov r0, #0x17
    bl func_020176f0
    mov r0, #8
    bl func_02017710
    ldmia sp!, {r4, lr}
    bx lr
L16900:
    mov r0, #0x14
    bl func_020176f0
    mov r0, #7
    bl func_02017710
    ldmia sp!, {r4, lr}
    bx lr
L16918:
    mov r0, #0x19
    bl func_020176f0
    mov r0, #7
    bl func_02017710
    ldmia sp!, {r4, lr}
    bx lr
}