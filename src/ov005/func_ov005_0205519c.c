#include "types.h"

extern u8 data_ov005_020c965c[];
extern u8 data_ov005_020c9668[];
extern void func_020269b8(u16 v, u8 *dst, s32 count);
extern void func_02022994(const u8 *camPos, const u8 *camUp, const u8 *target, u32 draw, s32 *mtx);
extern void func_ov005_0205507c(void);

asm void func_ov005_0205519c(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0x5c
    mov r0, #0
    strh r0, [sp, #4]
    ldrh r0, [sp, #4]
    add r1, sp, #8
    mov r2, #0x30
    bl func_020269b8
    ldr r4, =0x04000060
    ldr r1, =0x04000448
    ldrh r2, [r4, #0]
    mov r3, #1
    ldr r0, =data_ov005_020c965c
    bic r2, r2, #0x3000
    orr r2, r2, #8
    strh r2, [r4, #0]
    str r3, [r1, #0]
    add r5, sp, #0x38
    ldmia r0, {r0, r1, r2}
    stmia r5, {r0, r1, r2}
    add r4, sp, #0x44
    mov lr, #0
    str lr, [r4, #0]
    str lr, [r4, #4]
    ldr r0, =data_ov005_020c9668
    str lr, [r4, #8]
    add ip, sp, #0x50
    ldmia r0, {r0, r1, r2}
    stmia ip, {r0, r1, r2}
    mov r0, r5
    mov r1, ip
    mov r2, r4
    str lr, [sp, #0]
    bl func_02022994
    ldr r0, =0x040004c8
    mov r1, #0x80000
    str r1, [r0, #0]
    ldr r2, =0x00007fff
    ldr r1, =0x040004cc
    mov r0, #0
    str r2, [r1, #0]
    bl func_ov005_0205507c
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, lr}
    bx lr
}