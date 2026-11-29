#include "types.h"

extern u8 data_ov003_020e2e58[];
extern u8 data_ov003_020e6fe4[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02023df8();
extern u32 func_02023f7c();
extern u32 func_02025c94();
extern u32 func_ov003_02051fb4();
extern u32 func_ov003_020520a0();
asm void func_ov003_0204e46c(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0x1c
    ldr r0, =data_ov003_020eb720
    mov r2, #0
    ldr r4, [r0]
    ldr r0, =0x00008de8
    ldr r3, =data_ov003_020e2e58
    add r0, r4, r0
    str r0, [sp, #0xc]
    ldr r1, =data_ov003_020eb724
    str r3, [sp, #0x10]
    strh r2, [sp]
    strh r2, [sp, #2]
    add r0, r4, #0x100
    ldrh r0, [r0, #0x20]
    ldr r5, [r1]
    cmp r0, #0
    bne L4e58c
    ldr r0, =0x0002c6a0
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0002c6a0
    mov r1, #0x1e0
    add r0, r5, r0
    mov r2, #0x20
    bl func_02023f7c
    ldr r0, =0x0002c6c0
    mov r1, #0x80
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =data_ov003_020e6fe4
    mov r1, #0xfa00
    mov r2, #0x80
    bl func_02023df8
    mov r0, #0
    ldr r1, =data_ov003_020e2e58
    strh r0, [sp]
    str r1, [sp, #0x10]
    strh r0, [sp, #2]
    strh r0, [sp, #0x14]
    strh r0, [sp, #0x16]
    add r1, r4, #0x200
    ldrh r1, [r1, #0x5a]
    cmp r1, #0
    beq L4e540
    add r3, sp, #0
    mov r1, #8
    mov r2, #0x7f
    bl func_ov003_02051fb4
    add r1, r4, #0xa000
    str r0, [r1, #0xddc]
    b L4e558
L4e540:
    add r3, sp, #0
    mov r1, #0xc0
    mov r2, #0x7f
    bl func_ov003_02051fb4
    add r1, r4, #0xa000
    str r0, [r1, #0xddc]
L4e558:
    ldr r1, =0x00000de4
    mov r2, #0
    add r3, r4, r1
    add r1, r3, #0x9000
    str r2, [r1, #0xff0]
    str r2, [r1, #0xff4]
    str r2, [r1, #0xfe8]
    str r2, [r1, #0xfec]
    add r4, r3, #0xa000
    mov r3, #0x3e8
    mov r1, #0xf
    strh r3, [r4, #2]
    bl func_ov003_020520a0
L4e58c:
    mov r0, #0
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, lr}
    bx lr
}