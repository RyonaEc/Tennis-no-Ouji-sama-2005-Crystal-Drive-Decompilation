#include "types.h"

extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c9744[];
extern u32 func_0200f45c();
extern u32 func_0200f46c();
extern u32 func_02021000();
extern u32 func_02021a20();
extern u32 func_02023610();
extern u32 func_02023674();
extern u32 func_020236f4();
extern u32 func_020239d8();
extern u32 func_02025c94();
extern u32 func_020269d0();
extern u32 func_02026cc0();
extern u32 func_02029828();
extern u32 func_020298e4();
extern u32 func_02029930();
extern u32 func_02029c8c();
asm void func_ov005_0206c558(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x44
    ldr r3, =data_ov005_020c9740
    ldr r2, =data_ov005_020c9744
    ldr r5, [r3]
    ldr r4, [r2]
    ldr r2, =0x0000774c
    add r3, r4, #0xb0000
    add r5, r5, r2
    str r3, [r5, #0x50]
    mov r2, #0x8000
    mov r6, r0
    str r2, [r5, #0x54]
    cmp r1, #1
    add r4, r4, #0x98000
    beq L6c67c
    cmp r1, #2
    beq L6c650
    cmp r1, #3
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    mov r1, r5
    bl func_0200f46c
    add r0, sp, #0
    bl func_02029c8c
    add r0, sp, #0
    mov r1, r5
    bl func_02029930
    strh r0, [r5, #0x7c]
    ldrsb r0, [r5, #0xf]
    cmp r0, #0x63
    beq L6c5fc
    cmp r0, #0x66
    beq L6c5f0
    cmp r0, #0x6d
    beq L6c5fc
    b L6c608
L6c5f0:
    mov r0, #1
    strh r0, [r5, #0x7e]
    b L6c610
L6c5fc:
    mov r0, #2
    strh r0, [r5, #0x7e]
    b L6c610
L6c608:
    mov r0, #0
    strh r0, [r5, #0x7e]
L6c610:
    ldrh r0, [r5, #0x7c]
    cmp r0, #0
    addeq sp, sp, #0x44
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    ldr r3, [sp, #0x24]
    ldr r2, [sp, #0x20]
    add r0, sp, #0
    mov r1, r4
    sub r2, r3, r2
    bl func_02029828
    add r0, sp, #0
    bl func_020298e4
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L6c650:
    ldrh r0, [r5, #0x7c]
    cmp r0, #0
    addeq sp, sp, #0x44
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    ldr r1, [r5, #0x50]
    mov r0, r4
    bl func_02026cc0
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L6c67c:
    ldrh r0, [r5, #0x7c]
    cmp r0, #0
    addeq sp, sp, #0x44
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    ldr r4, [r5, #0x50]
    mov r0, #0
    ldr r1, [r4]
    cmp r1, #0
    bls L6c6b8
L6c6a4:
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, r1
    blo L6c6a4
L6c6b8:
    ldrh r0, [r5, #0x7e]
    add r5, r4, #4
    cmp r0, #0
    beq L6c7fc
    cmp r0, #1
    beq L6c6e4
    cmp r0, #2
    beq L6c770
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L6c6e4:
    ldr r0, [r5, #4]
    ldr r1, [r5]
    add r6, r4, r0
    mov r0, r6
    bl func_02025c94
    ldr r2, [r5]
    mov r0, r6
    mov r1, #0
    bl func_020239d8
    ldr r0, [r5, #0xc]
    mov r1, #0x200
    add r6, r4, r0
    mov r0, r6
    bl func_02025c94
    mov r0, #0x10
    bl func_02021000
    bl func_020236f4
    mov r0, r6
    mov r1, #0x2200
    mov r2, #0x200
    bl func_02023674
    bl func_02023610
    ldr r0, [r5, #0x1c]
    mov r1, #0x800
    add r4, r4, r0
    mov r0, r4
    bl func_02025c94
    bl func_02021a20
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269d0
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L6c770:
    ldr r0, [r5, #4]
    ldr r1, [r5]
    add r6, r4, r0
    mov r0, r6
    bl func_02025c94
    ldr r2, [r5]
    mov r0, r6
    mov r1, #0
    bl func_020239d8
    ldr r0, [r5, #0xc]
    mov r1, #0x200
    add r6, r4, r0
    mov r0, r6
    bl func_02025c94
    mov r0, #0x10
    bl func_02021000
    bl func_020236f4
    mov r0, r6
    mov r1, #0x2200
    mov r2, #0x200
    bl func_02023674
    bl func_02023610
    ldr r0, [r5, #0x1c]
    mov r1, #0x800
    add r4, r4, r0
    mov r0, r4
    bl func_02025c94
    bl func_02021a20
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269d0
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L6c7fc:
    ldr r0, [r5, #4]
    ldr r1, [r5]
    add r7, r4, r0
    mov r0, r7
    bl func_02025c94
    ldr r2, [r5]
    mov r0, r7
    mov r1, #0
    bl func_020239d8
    ldr r0, [r5, #0xc]
    mov r1, #0x200
    add r7, r4, r0
    mov r0, r7
    bl func_02025c94
    mov r0, #0x10
    bl func_02021000
    bl func_020236f4
    mov r0, r7
    mov r1, #0x2200
    mov r2, #0x200
    bl func_02023674
    bl func_02023610
    mov r0, r6
    bl func_0200f45c
    mov r0, r0, lsl #0x10
    ldr r1, =0x0000fff9
    add r0, r1, r0, lsr #16
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L6c8ac
    ldr r0, [r5, #0x1c]
    mov r1, #0x800
    add r4, r4, r0
    mov r0, r4
    bl func_02025c94
    bl func_02021a20
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269d0
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L6c8ac:
    ldr r0, [r5, #0x14]
    mov r1, #0x800
    add r4, r4, r0
    mov r0, r4
    bl func_02025c94
    bl func_02021a20
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269d0
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}