#include "types.h"

extern u8 data_ov003_020eb0d4[];
extern u8 data_ov003_020eb720[];
extern void func_01ff854c(u32 a0, u32 a1);
extern u32 func_02021b30();
extern u32 func_02021b54();
extern u32 func_02021b84();
extern u32 func_02021bd8();
extern u32 func_02021c2c();
extern u32 func_02021c70();
extern u32 func_02021ce4();
extern u32 func_02021d34();
extern u32 func_02021d98();
extern u32 func_02024674(u8 *);
extern u32 func_0202472c();
extern u32 func_02025c94();
extern u32 func_ov003_02055744();
extern u32 func_ov003_0205578c();
extern u32 func_ov003_020641c8();
asm void func_ov003_020623d0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0x24
    ldr r1, =0x00000418
    ldr r3, =data_ov003_020eb720
    mul r7, r2, r1
    ldr r8, [r3]
    mov sb, r0
    add r1, r8, #0x3c0
    add r0, r8, #0x3d4
    add r6, r1, r7
    add r5, r0, r7
    mov r0, r6
    mov r1, r5
    mov r2, #0x400
    bl func_0202472c
    ldr r1, =0x00007fff
    mov r0, r6
    mov r2, r1
    mov r3, #1
    bl func_02021bd8
    ldr r1, =0x00007fff
    mov r0, r6
    mov r3, #0
    mov r2, r1
    bl func_02021b84
    ldr r1, =0x0000b6dc
    mov r0, sb
    add r1, r8, r1
    bl func_ov003_0205578c
    ldr r1, =0x0000b7dc
    mov r4, r0
    mov r0, sb
    add r1, r8, r1
    bl func_ov003_02055744
    mov r3, #5
    mov sb, r0
    str r3, [sp]
    mov r0, #0
    str r0, [sp, #4]
    str r0, [sp, #8]
    mov r2, #1
    str r2, [sp, #0xc]
    mov r0, r6
    mov r1, #4
    str r4, [sp, #0x10]
    bl func_02021c70
    mov r1, sb
    mov r0, r6
    mov r2, #4
    bl func_02021c2c
    mov r1, #0
    str r1, [sp]
    mov r0, #0x1f
    str r0, [sp, #4]
    mov r0, r6
    mov r2, r1
    mov r3, #3
    str r1, [sp, #8]
    bl func_02021ce4
    mov r0, r6
    mov r1, #1
    bl func_02021b54
    ldr r0, =data_ov003_020eb0d4
    add r4, sp, #0x14
    ldmia r0, {r0, r1, r2, r3}
    stmia r4, {r0, r1, r2, r3}
    ldr r2, [sp, #0x18]
    mov r0, r6
    mov r1, #0x22
    bl func_02021d98
    mov r0, r6
    mov r1, #0
    bl func_ov003_020641c8
    ldr r2, =0xfffff957
    mov r0, r6
    mov r1, #0x1000
    mov r3, #0
    bl func_02021d34
    ldr r2, [sp, #0x14]
    mov r0, r6
    mov r1, #0x22
    bl func_02021d98
    mov r0, r6
    mov r1, #0
    bl func_ov003_020641c8
    ldr r2, =0x000013fb
    mov r0, r6
    mov r1, #0x1000
    mov r3, #0
    bl func_02021d34
    ldr r2, [sp, #0x1c]
    mov r0, r6
    mov r1, #0x22
    bl func_02021d98
    mov r0, r6
    mov r1, #0
    bl func_ov003_020641c8
    mov r1, #0x1000
    ldr r2, =0x000013fb
    mov r0, r6
    rsb r1, r1, #0
    mov r3, #0
    bl func_02021d34
    ldr r2, [sp, #0x20]
    mov r0, r6
    mov r1, #0x22
    bl func_02021d98
    mov r0, r6
    mov r1, #0
    bl func_ov003_020641c8
    mov r1, #0x1000
    ldr r2, =0xfffff957
    mov r0, r6
    rsb r1, r1, #0
    mov r3, #0
    bl func_02021d34
    mov r0, r6
    bl func_02021b30
    ldr r1, =0x000007d4
    mov r0, r6
    add r4, r8, r1
    bl func_02024674
    str r0, [r4, r7]
    ldr r0, [r6, #8]
    ldr r1, [r4, r7]
    bl func_02025c94
    ldr r2, [r4, r7]
    mov r1, r5
    mov r0, #3
    bl func_01ff854c
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}