#include "types.h"

extern u8 data_ov003_020dc954[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02020c50(u32);
extern u32 func_02020d44();
extern u32 func_02024314();
extern u32 func_0202436c();
extern u32 func_020243e0();
extern u32 func_02024428();
extern u32 func_02024498();
extern u32 func_020245f4();
extern u32 func_02025c94();
extern void func_ov003_020542e0(u32 a0, void *a1);
extern u32 func_ov003_0205e3c0();
asm void func_ov003_02067968(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r1, =data_ov003_020eb724
    ldr r2, =data_ov003_020eb720
    ldr r1, [r1]
    cmp r0, #0
    add r6, r1, #0x50000
    ldr r10, [r2]
    mov r8, #0x2000
    mov r7, #0x20
    bne L67a90
    mov r0, #1
    bl func_02020d44
    mov r0, #0x40
    bl func_02020c50
    add r0, r10, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs L679b8
    bl func_ov003_0205e3c0
L679b8:
    bl func_020245f4
    mov sb, #0
    ldr r11, =data_ov003_020dc954
L679c4:
    add r1, r11, sb, lsl #4
    ldr r0, [r11, sb, lsl #4]
    ldr r5, [r1, #8]
    add r4, r6, r0
    mov r0, r4
    mov r1, r5
    bl func_02025c94
    mov r0, r4
    mov r1, r8
    mov r2, r5
    bl func_02024498
    add r0, sb, #1
    add r2, r10, sb, lsl #2
    mov r1, r0, lsl #0x10
    add r0, r2, #0xb000
    mov sb, r1, lsr #0x10
    str r5, [r0, #0x6dc]
    cmp sb, #7
    add r8, r8, r5
    blo L679c4
    bl func_02024428
    bl func_020243e0
    mov r5, #0
    ldr r4, =data_ov003_020dc954
L67a24:
    add r1, r4, r5, lsl #4
    ldr r0, [r1, #4]
    ldr r8, [r1, #0xc]
    add sb, r6, r0
    mov r0, sb
    mov r1, r8
    bl func_02025c94
    mov r0, sb
    mov r1, r7
    mov r2, r8
    bl func_0202436c
    add r0, r5, #1
    add r2, r10, r5, lsl #2
    mov r1, r0, lsl #0x10
    add r0, r2, #0xb000
    mov r5, r1, lsr #0x10
    str r8, [r0, #0x7dc]
    cmp r5, #7
    add r7, r7, r8
    blo L67a24
    bl func_02024314
    ldr r1, =0x04000008
    ldrh r0, [r1]
    bic r0, r0, #3
    orr r0, r0, #2
    strh r0, [r1]
    b L67bd0
L67a90:
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r1, #0
    strh r1, [r2, #0xe4]
    strh r1, [r2, #0xe0]
    mvn r3, #0x1f
    add r1, r10, r0
    mov r0, #0xc
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r1, #0
    strh r1, [r2, #0xe4]
    strh r1, [r2, #0xe0]
    mvn r3, #0x1f
    add r1, r10, r0
    mov r0, #0xd
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r1, #0
    strh r1, [r2, #0xe4]
    strh r1, [r2, #0xe0]
    mvn r3, #0x1f
    add r1, r10, r0
    mov r0, #0xe
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r1, #0
    strh r1, [r2, #0xe4]
    strh r1, [r2, #0xe0]
    mvn r3, #0x1f
    add r1, r10, r0
    mov r0, #0xf
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r1, #0
    strh r1, [r2, #0xe4]
    strh r1, [r2, #0xe0]
    mvn r3, #0x1f
    add r1, r10, r0
    mov r0, #0xf
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
    ldr r1, =0x0000c8dc
    add r0, r10, #0x8900
    mov r2, #0
    add r1, r10, r1
    strh r2, [r0, #0xe4]
    strh r2, [r0, #0xe0]
    mvn r2, #0x1f
    strh r2, [r0, #0xe2]
    mov r0, #0xf
    bl func_ov003_020542e0
    ldr r0, =0x0000c8dc
    mov r2, #0
    add r1, r10, r0
    add r0, r10, #0x8900
    strh r2, [r0, #0xe4]
    strh r2, [r0, #0xe0]
    mvn r2, #0x1f
    strh r2, [r0, #0xe2]
    mov r0, #0xf
    bl func_ov003_020542e0
    mov r1, #0
    add r0, r10, #0x8900
    strh r1, [r0, #0xe4]
    strh r1, [r0, #0xe0]
    mvn r1, #0x1f
    strh r1, [r0, #0xe2]
    mov r0, #0xf
    ldr r1, =0x0000c8dc
    add r1, r10, r1
    bl func_ov003_020542e0
L67bd0:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}