#include "types.h"

extern u8 data_ov004_020690a0[];
extern u8 data_ov004_020690a8[];
extern u32 func_ov004_0204db88();
extern u32 func_ov004_0204e874();
extern u32 func_ov004_020528c0();
extern u32 func_ov004_020528c8();
extern u32 func_ov004_02053510();
extern u32 func_ov004_02053518();
extern u32 func_ov004_0205e274();
extern u32 func_ov004_02060868();
asm void func_ov004_02060218(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r1, =data_ov004_020690a8
    ldr r0, =data_ov004_020690a0
    ldr r4, [r1]
    ldr r2, [r0]
    add r6, r4, #0x178
    ldr r1, =0x000011f0
    mov r0, r6
    add r5, r2, r1
    bl func_ov004_02053510
    cmp r0, #0
    beq L60250
    mov r0, r6
    bl func_ov004_02053518
L60250:
    add r6, r4, #0x398
    mov r0, r6
    bl func_ov004_02053510
    cmp r0, #0
    beq L6026c
    mov r0, r6
    bl func_ov004_02053518
L6026c:
    add r6, r4, #0x420
    mov r0, r6
    bl func_ov004_02053510
    cmp r0, #0
    beq L60288
    mov r0, r6
    bl func_ov004_02053518
L60288:
    mov r0, #7
    bl func_ov004_0204e874
    cmp r0, #0
    beq L6029c
    bl func_ov004_020528c8
L6029c:
    mov r0, #8
    bl func_ov004_0204e874
    cmp r0, #0
    beq L602b0
    bl func_ov004_020528c8
L602b0:
    mov r0, #0
    bl func_ov004_0204e874
    cmp r0, #0
    beq L602c4
    bl func_ov004_020528c8
L602c4:
    mov r0, #0x11
    bl func_ov004_0204e874
    cmp r0, #0
    beq L602d8
    bl func_ov004_020528c8
L602d8:
    mov r0, #0x12
    bl func_ov004_0204e874
    cmp r0, #0
    beq L602ec
    bl func_ov004_020528c8
L602ec:
    mov r0, #0x13
    bl func_ov004_0204e874
    cmp r0, #0
    beq L60300
    bl func_ov004_020528c8
L60300:
    mov r6, #0
L60304:
    add r0, r6, #0x27
    bl func_ov004_0204e874
    cmp r0, #0
    beq L60318
    bl func_ov004_020528c8
L60318:
    add r6, r6, #1
    cmp r6, #5
    blt L60304
    ldr r0, =0x00003188
    add r4, r4, r0
    mov r0, r4
    bl func_ov004_020528c0
    cmp r0, #0
    beq L60344
    mov r0, r4
    bl func_ov004_020528c8
L60344:
    bl func_ov004_02060868
    bl func_ov004_0205e274
    ldr r0, [r5, #0x14]
    bl func_ov004_0204db88
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}