#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_020759d4(u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_020797b8();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020db004();
extern u32 func_ov002_020db320();
asm void func_ov002_020daecc(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r2, =data_ov002_02102070
    ldr r1, =0x00001824
    ldr r2, [r2]
    mov r5, r0
    add r4, r2, r1
    bl func_ov002_020db320
    cmp r0, #4
    addls pc, pc, r0, lsl #2
    b Ldafec
    b Ldafec
    b Ldaf0c
    b Ldaf44
    b Ldafa4
    b Ldafdc
Ldaf0c:
    and r0, r5, #0xff
    bl func_ov002_020db004
    mov r0, #8
    mov r1, #0
    bl func_ov002_020882b8
    ldr r1, [r4]
    ldr r2, [r4, #4]
    ldr r3, [r4, #8]
    mov r0, #0
    bl func_ov002_020766c4
    add sp, sp, #4
    mov r0, #1
    ldmia sp!, {r4, r5, lr}
    bx lr
Ldaf44:
    ldr r0, [r4, #0xcc]
    sub r0, r0, #0xfe
    cmp r0, #5
    addls pc, pc, r0, lsl #2
    b Ldaf94
    b Ldaf70
    b Ldaf70
    b Ldaf70
    b Ldaf84
    b Ldaf84
    b Ldaf84
Ldaf70:
    and r2, r5, #0xff
    mov r0, #0x2a
    mov r1, #9
    bl func_ov002_020759d4
    b Ldaf94
Ldaf84:
    and r2, r5, #0xff
    mov r0, #0x2a
    mov r1, #0xa
    bl func_ov002_020759d4
Ldaf94:
    add sp, sp, #4
    mov r0, #2
    ldmia sp!, {r4, r5, lr}
    bx lr
Ldafa4:
    and r0, r5, #0xff
    bl func_ov002_020797b8
    mov r0, #8
    mov r1, #0
    bl func_ov002_020882b8
    ldr r1, [r4]
    ldr r2, [r4, #4]
    ldr r3, [r4, #8]
    mov r0, #0
    bl func_ov002_020766c4
    add sp, sp, #4
    mov r0, #1
    ldmia sp!, {r4, r5, lr}
    bx lr
Ldafdc:
    add sp, sp, #4
    mov r0, #3
    ldmia sp!, {r4, r5, lr}
    bx lr
Ldafec:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}