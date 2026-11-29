#include "types.h"

extern u8 data_ov003_020eb274[];
extern u8 data_ov003_020eb294[];
extern u8 data_ov003_020eb2b4[];
extern u8 data_ov003_020eb2d4[];
extern u8 data_ov003_020eb2f4[];
extern u8 data_ov003_020eb314[];
extern u8 data_ov003_020eb724[];
extern u32 func_02026d54();
extern u32 func_020297bc();
extern u32 func_02029828();
extern u32 func_020298e4();
extern u32 func_02029930();
extern u32 func_02029c8c();
asm void func_ov003_0208e3f4(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x44
    ldr r1, =data_ov003_020eb724
    mov r7, r0
    ldr r1, [r1]
    add r0, sp, #0
    add r4, r1, #0x130000
    add r6, r1, #0x124000
    bl func_02029c8c
    cmp r7, #0
    bne L8e430
    ldr r1, =data_ov003_020eb274
    add r0, sp, #0
    bl func_02029930
    mov r5, r0
L8e430:
    cmp r7, #1
    bne L8e448
    ldr r1, =data_ov003_020eb294
    add r0, sp, #0
    bl func_02029930
    mov r5, r0
L8e448:
    cmp r7, #2
    bne L8e460
    ldr r1, =data_ov003_020eb2b4
    add r0, sp, #0
    bl func_02029930
    mov r5, r0
L8e460:
    cmp r7, #3
    bne L8e478
    ldr r1, =data_ov003_020eb2f4
    add r0, sp, #0
    bl func_02029930
    mov r5, r0
L8e478:
    cmp r7, #5
    bne L8e490
    ldr r1, =data_ov003_020eb2d4
    add r0, sp, #0
    bl func_02029930
    mov r5, r0
L8e490:
    cmp r7, #4
    bne L8e4a8
    ldr r1, =data_ov003_020eb314
    add r0, sp, #0
    bl func_02029930
    mov r5, r0
L8e4a8:
    cmp r5, #0
    beq L8e4e8
    ldr r0, =data_ov003_020eb724
    ldr r3, [sp, #0x24]
    ldr r1, [r0]
    ldr r2, [sp, #0x20]
    add r0, sp, #0
    add r1, r1, #0x130000
    sub r2, r3, r2
    bl func_02029828
    add r0, sp, #0
    mov r1, #0
    mov r2, #1
    bl func_020297bc
    add r0, sp, #0
    bl func_020298e4
L8e4e8:
    mov r0, r4
    mov r1, r6
    bl func_02026d54
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}