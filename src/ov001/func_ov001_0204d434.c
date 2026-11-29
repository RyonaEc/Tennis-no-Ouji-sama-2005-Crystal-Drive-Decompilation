#include "types.h"

extern u32 VBlankIntrWait();
extern u8 data_02042a68[];
extern u8 data_ov001_02051cc0[];
extern u32 func_02004d7c();
extern u32 func_020067dc();
extern u32 func_020067fc();
extern u32 func_0200f140();
extern u32 func_020153ec();
extern u32 func_02017b60();
extern u32 func_02020388();
extern u32 func_02021af0();
extern u32 func_02023f20();
extern u32 func_02024910();
extern u32 func_02024a54();
extern u32 func_02025c94();
extern u32 func_020263cc();
extern u32 func_02026934();
extern u32 func_02026a04();
extern u32 func_ov001_0204d884();
extern u32 func_ov001_0204d8f4();
asm void func_ov001_0204d434(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    mov r1, #0x4000000
    ldr r0, [r1]
    ldr r2, =0x04001000
    bic r0, r0, #0x1f00
    str r0, [r1]
    ldr r1, [r2]
    ldr r0, =data_02042a68
    bic r1, r1, #0x1f00
    str r1, [r2]
    ldrh r0, [r0, #0x2a]
    cmp r0, #0
    beq L4d478
    cmp r0, #1
    beq L4d49c
    b L4d4bc
L4d478:
    ldr r0, =0x04000050
    mov r1, #0x20
    mvn r2, #0xf
    bl func_02021af0
    ldr r0, =0x04001050
    mov r1, #0x20
    mvn r2, #0xf
    bl func_02021af0
    b L4d4bc
L4d49c:
    ldr r0, =0x04000050
    mov r1, #0x20
    mov r2, #0x10
    bl func_02021af0
    ldr r0, =0x04001050
    mov r1, #0x20
    mov r2, #0x10
    bl func_02021af0
L4d4bc:
    bl func_02004d7c
    ldr r1, =0x04000204
    ldrh r0, [r1]
    and r0, r0, #0x8000
    movs r0, r0, asr #0xf
    ldreqh r0, [r1]
    orreq r0, r0, #0x8000
    streqh r0, [r1]
    bl func_020067fc
    mov r0, #0x7f
    bl func_020067dc
    bl func_020153ec
    cmp r0, #0
    bne L4d504
L4d4f4:
    bl VBlankIntrWait
    bl func_020153ec
    cmp r0, #0
    beq L4d4f4
L4d504:
    ldr r0, =data_02042a68
    ldr r1, =0x000017ac
    ldr r0, [r0]
    mov r2, #4
    bl func_02017b60
    ldr r1, =data_ov001_02051cc0
    cmp r0, #0
    str r0, [r1]
    bne L4d52c
    bl func_020263cc
L4d52c:
    mov r0, #0
    ldr r1, =data_ov001_02051cc0
    str r0, [sp]
    ldr r0, [sp]
    ldr r1, [r1]
    ldr r2, =0x000017ac
    bl func_02026a04
    ldr r0, =data_ov001_02051cc0
    ldr r1, =0x0000134c
    ldr r2, [r0]
    mov r0, #3
    add r1, r2, r1
    mov r2, #0xc0
    mov r3, #0x400
    bl func_02026934
    ldr r1, =data_ov001_02051cc0
    ldr r0, =0x0000134c
    ldr r2, [r1]
    mov r1, #0x400
    add r0, r2, r0
    bl func_02025c94
    ldr r1, =data_ov001_02051cc0
    ldr r0, =0x0000134c
    ldr r2, [r1]
    mov r1, #0
    add r0, r2, r0
    mov r2, #0x400
    bl func_02023f20
    ldr r3, =0x04000208
    ldr r1, =func_ov001_0204d884
    ldrh r0, [r3]
    mov r2, #0
    mov r0, #1
    strh r2, [r3]
    bl func_02024a54
    mov r0, #2
    ldr r1, =func_ov001_0204d8f4
    bl func_02024a54
    mov r0, #2
    bl func_02024910
    mov r0, #1
    bl func_02020388
    ldr r2, =0x04000208
    mov r0, #1
    ldrh r1, [r2]
    strh r0, [r2]
    bl func_0200f140
    mov r1, #0
    ldr r0, =data_ov001_02051cc0
    ldr r0, [r0]
    strh r1, [r0]
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}