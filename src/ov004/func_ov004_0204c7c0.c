#include "types.h"

extern u8 data_ov004_020690a0[];
extern u32 func_020052ec();
extern void func_02005958(u32, u32);
extern u32 func_02018724();
extern u32 func_ov004_0204de60();
extern u32 func_ov004_0204e8e4();
extern u32 func_ov004_0204e9e0();
extern u32 func_ov004_020568b8();
extern u32 func_ov004_02057b34();
extern u32 func_ov004_02057f40();
extern u32 func_ov004_02058eac();
extern u32 func_ov004_0205a238();
extern u32 func_ov004_0205a9bc();
extern u32 func_ov004_0205b864();
extern u32 func_ov004_0205cfb8();
extern u32 func_ov004_02060904();
asm void func_ov004_0204c7c0(void)
{
    stmdb sp!, {r4, lr}
    ldr r0, =data_ov004_020690a0
    ldr r4, [r0]
    bl func_ov004_0204e8e4
    bl func_02018724
    ldr r0, [r4, #4]
    cmp r0, #0xd
    addls pc, pc, r0, lsl #2
    b L4c91c
    b L4c81c
    b L4c824
    b L4c82c
    b L4c84c
    b L4c86c
    b L4c874
    b L4c894
    b L4c89c
    b L4c8a4
    b L4c8c4
    b L4c8cc
    b L4c8d4
    b L4c8dc
    b L4c8e8
L4c81c:
    bl func_ov004_020568b8
    b L4c91c
L4c824:
    bl func_ov004_02058eac
    b L4c91c
L4c82c:
    ldr r0, [r4, #8]
    cmp r0, #0
    bne L4c844
    mov r0, #1
    mov r1, #0
    bl func_ov004_0205a238
L4c844:
    bl func_ov004_02058eac
    b L4c91c
L4c84c:
    ldr r0, [r4, #8]
    cmp r0, #0
    bne L4c864
    mov r0, #2
    mov r1, #0
    bl func_ov004_0205a238
L4c864:
    bl func_ov004_02058eac
    b L4c91c
L4c86c:
    bl func_ov004_02058eac
    b L4c91c
L4c874:
    ldr r0, [r4, #8]
    cmp r0, #0
    bne L4c88c
    mov r0, #4
    mov r1, #0
    bl func_ov004_0205a238
L4c88c:
    bl func_ov004_02058eac
    b L4c91c
L4c894:
    bl func_ov004_02057f40
    b L4c91c
L4c89c:
    bl func_ov004_02057b34
    b L4c91c
L4c8a4:
    ldr r0, [r4, #8]
    cmp r0, #0
    bne L4c8bc
    mov r0, #5
    mov r1, #0
    bl func_ov004_0205a238
L4c8bc:
    bl func_ov004_02058eac
    b L4c91c
L4c8c4:
    bl func_ov004_0205b864
    b L4c91c
L4c8cc:
    bl func_ov004_0205cfb8
    b L4c91c
L4c8d4:
    bl func_ov004_02060904
    b L4c91c
L4c8dc:
    mov r0, #0
    mov r1, r0
    bl func_02005958
L4c8e8:
    ldr r0, [r4, #4]
    cmp r0, #0xc
    beq L4c900
    cmp r0, #0xd
    beq L4c910
    b L4c91c
L4c900:
    mov r0, #0
    mov r1, r0
    bl func_020052ec
    b L4c91c
L4c910:
    mov r0, #1
    mov r1, #0
    bl func_020052ec
L4c91c:
    bl func_ov004_0204e9e0
    bl func_ov004_0205a9bc
    bl func_ov004_0204de60
    ldmia sp!, {r4, lr}
    bx lr
}