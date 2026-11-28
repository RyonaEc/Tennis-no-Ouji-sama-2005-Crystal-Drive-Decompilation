#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02021280(u32 a0);
extern void func_020240b4(s32 a0, s32 a1, s32 a2);
extern void func_020269d0(u8 *src, u8 *dst, s32 count);
extern u32 func_02021a20(void);
extern void func_ov003_0205e604(u32 a0, u32 a1);

asm void func_ov003_020b9ba0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    ldr r1, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr r5, [r1]
    ldr r1, =0x0000ae08
    cmp r0, #0
    add r4, r5, r1
    ldr r6, [r2]
    beq L7b44
    cmp r0, #1
    beq L7be4
    b L7ca0
L7b44:
    mov r0, #2
    bl func_02021280
    ldr r0, =0x0400000a
    ldr r1, =0x00001f10
    ldrh r3, [r0]
    ldr r7, =0x0400000e
    ldr r2, =0x00001d90
    and r3, r3, #0x43
    orr r1, r3, r1
    strh r1, [r0]
    ldrh r1, [r7]
    add r3, r5, #0xad00
    mov r6, #0
    and r1, r1, #0x43
    orr r1, r1, r2
    strh r1, [r7]
    ldrh r1, [r7]
    mov r5, #0x20
    ldr r4, =0x0400001c
    bic r1, r1, #3
    orr r1, r1, #3
    strh r1, [r7]
    ldrh r7, [r0]
    ldr r2, =0x04000018
    ldr r1, =0x000001ff
    bic r7, r7, #3
    strh r7, [r0]
    strh r6, [r3, #0xec]
    strh r5, [r3, #0xee]
    str r6, [r4]
    str r6, [r2]
    ldrh r4, [r3, #0xec]
    ldrh r2, [r3, #0xee]
    ldr r0, =0x01ff0000
    and r3, r4, r1
    and r1, r0, r2, lsl #16
    ldr r0, =0x04000014
    orr r1, r3, r1
    str r1, [r0]
    b L7ca0
L7be4:
    ldr r0, =0x0001d340
    mov r1, #0x1e0
    add r0, r6, r0
    mov r2, #0x20
    bl func_020240b4
    ldr r0, =0x0001d360
    ldr r1, =0x06010040
    add r0, r6, r0
    mov r2, #0x380
    bl func_020269d0
    ldr r0, =0x0001d6e0
    mov r3, #0
    mov r1, r3
    add ip, r6, r0
    mov r7, r3
    mov r0, r3
    ldr r6, =0x0000f002
L7c28:
    mov r2, r0
L7c2c:
    cmp r3, #3
    addge lr, r2, r1
    movge lr, lr, lsl #1
    strgeh r7, [r4, lr]
    bge L7c54
    add r8, r2, r1
    mov r8, r8, lsl #1
    ldrh lr, [ip, r8]
    add lr, lr, r6
    strh lr, [r4, r8]
L7c54:
    add r2, r2, #1
    cmp r2, #0x20
    blt L7c2c
    add r3, r3, #1
    cmp r3, #0x20
    add r1, r1, #0x20
    blt L7c28
    bl func_02021a20
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269d0
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs L7ca0
    mov r0, #0
    mov r1, r0
    bl func_ov003_0205e604
L7ca0:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}