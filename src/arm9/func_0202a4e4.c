#include "types.h"

extern u32 func_02029c8c(u32 a0);
extern s32 func_02029a00(u8 *a0, u32 a1, u32 a2, u32 a3, u32 a4);
extern u32 func_02029828(u32 a0, u32 a1, u32 a2);
extern s32 func_020298e4(u8 *a0);

asm void func_0202a4e4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0x4c
    movs r8, r1
    ldreq r4, [sp, #0x6c]
    ldreq r5, [sp, #0x68]
    ldrne r4, [sp, #0x74]
    ldrne r5, [sp, #0x70]
    mov r6, r2, lsl #5
    cmp r6, r4
    mov sb, r0
    mov r7, r3
    addhs sp, sp, #0x4c
    movhs r0, #0
    ldmhsia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxhs lr
    add r0, sp, #4
    bl func_02029c8c
    mvn ip, #0
    add r0, sp, #4
    mov r1, r7
    add r2, r5, r6
    add r3, r5, r4
    str ip, [sp, #0]
    bl func_02029a00
    add r0, sp, #4
    mov r1, sb
    mov r2, #0x20
    bl func_02029828
    add r0, sp, #4
    bl func_020298e4
    str r8, [sb, #0x20]
    mov r0, #1
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}