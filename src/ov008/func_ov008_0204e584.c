#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov008_0204f440[];
extern void func_02005418(void);
extern void func_02024a54(u32 intrBit, void *function);
extern u32 func_02024910(u32 a0);
extern u32 func_02020358(s32 a0);
extern void func_02017b20(u8 *a0, s32 a1);

asm void func_ov008_0204e584(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    ldr r3, =0x04000208
    ldr r1, =func_02005418
    ldrh r0, [r3, #0]
    mov r2, #0
    mov r0, #1
    strh r2, [r3, #0]
    bl func_02024a54
    mov r0, #1
    bl func_02024910
    mov r0, #1
    bl func_02020358
    ldr r3, =0x04000208
    mov r2, #1
    ldrh r0, [r3, #0]
    ldr r0, =data_02042a68
    ldr r1, =data_ov008_0204f440
    strh r2, [r3, #0]
    ldr r0, [r0, #0]
    ldr r1, [r1, #0]
    bl func_02017b20
    ldr r1, =0x04000304
    ldrh r0, [r1, #0]
    orr r0, r0, #0x8000
    strh r0, [r1, #0]
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}