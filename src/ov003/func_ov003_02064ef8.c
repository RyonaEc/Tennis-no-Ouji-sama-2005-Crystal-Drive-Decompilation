#include "types.h"

extern u8 data_ov003_020dc85c[];
extern u8 data_ov003_020dc87c[];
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
asm void func_ov003_02064ef8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r10, [r2]
    ldr r2, [r1]
    ldr r1, =0x0000b8dc
    cmp r0, #0
    add r0, r10, r1
    str r0, [sp]
    add r6, r2, #0x50000
    mov r8, #0x2000
    mov r7, #0x20
    bne L650e8
    mov r0, #1
    bl func_02020d44
    mov r0, #0x40
    bl func_02020c50
    add r0, r10, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs L64f54
    bl func_ov003_0205e3c0
L64f54:
    bl func_020245f4
    mov sb, #0
    ldr r11, =data_ov003_020dc87c
L64f60:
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
    cmp sb, #5
    add r8, r8, r5
    blo L64f60
    bl func_02024428
    bl func_020243e0
    ldr r0, [sp]
    mov r4, #0
    add r0, r0, #0x300
    ldrh r0, [r0, #0x76]
    cmp r0, #0
    movne sb, #2
    moveq sb, #3
    cmp sb, #0
    bls L65030
    ldr r11, =data_ov003_020dc87c
L64fe0:
    add r1, r11, r4, lsl #4
    ldr r0, [r1, #4]
    ldr r8, [r1, #0xc]
    add r5, r6, r0
    mov r0, r5
    mov r1, r8
    bl func_02025c94
    mov r0, r5
    mov r1, r7
    mov r2, r8
    bl func_0202436c
    add r0, r4, #1
    add r2, r10, r4, lsl #2
    mov r1, r0, lsl #0x10
    add r0, r2, #0xb000
    mov r4, r1, lsr #0x10
    str r8, [r0, #0x7dc]
    cmp r4, sb
    add r7, r7, r8
    blo L64fe0
L65030:
    ldr r0, [sp]
    add r0, r0, #0x300
    ldrh r0, [r0, #0x76]
    cmp r0, #0
    beq L65074
    ldr r1, =data_ov003_020dc87c
    ldr r0, =data_ov003_020dc85c
    ldr r4, [r1, #0x2c]
    mov r1, r4
    bl func_02025c94
    ldr r0, =data_ov003_020dc85c
    mov r1, r7
    mov r2, r4
    bl func_0202436c
    add r0, r10, #0xb000
    str r4, [r0, #0x7e4]
    add r7, r7, r4
L65074:
    ldr r4, =data_ov003_020dc87c
    mov r5, #3
L6507c:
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
    cmp r5, #5
    add r7, r7, r8
    blo L6507c
    bl func_02024314
    ldr r1, =0x04000008
    ldrh r0, [r1]
    bic r0, r0, #3
    orr r0, r0, #2
    strh r0, [r1]
    b L65130
L650e8:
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
    ldr r1, =0x0000c8dc
    mov r0, #0x10
    add r1, r10, r1
    bl func_ov003_020542e0
    ldr r1, =0x0000c8dc
    mov r0, #0x10
    add r1, r10, r1
    bl func_ov003_020542e0
L65130:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}