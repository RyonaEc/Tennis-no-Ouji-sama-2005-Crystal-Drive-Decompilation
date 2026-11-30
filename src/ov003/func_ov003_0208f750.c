#include "types.h"

extern u8 data_ov003_020de550[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02008a60();
extern u32 func_02020c50(u32);
extern u32 func_02020d44();
extern u32 func_02024314();
extern u32 func_0202436c();
extern u32 func_020243e0();
extern u32 func_02024428();
extern u32 func_02024498();
extern u32 func_020245f4();
extern u32 func_02025c94();
extern u32 func_ov003_02053aa4();
extern void func_ov003_020542e0(u32 a0, void *a1);
extern u32 func_ov003_0205e3c0();
asm void func_ov003_0208f750(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r1, =data_ov003_020eb724
    ldr r3, =data_ov003_020eb720
    ldr r5, [r1]
    ldr r2, =0x00124200
    mov r4, r0
    add r1, r5, #0x124000
    add r6, r5, #0x50000
    add r0, sp, #4
    str r1, [sp]
    add r5, r5, r2
    ldr r10, [r3]
    mov r8, #0x2000
    mov r7, #0x20
    bl func_02008a60
    cmp r4, #0
    beq L8f7a4
    cmp r4, #1
    beq L8fa5c
    b L8fa70
L8f7a4:
    mov r0, #1
    bl func_02020d44
    mov r0, #0x40
    bl func_02020c50
    add r0, r10, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo L8f7cc
    cmp r0, #0x3e8
    blo L8f7d0
L8f7cc:
    bl func_ov003_0205e3c0
L8f7d0:
    bl func_020245f4
    ldr r1, =data_ov003_020de550
    mov r0, r5
    ldr r4, [r1, #8]
    mov r1, r4
    bl func_02025c94
    mov r0, r5
    mov r2, r4
    mov r1, #0x2000
    bl func_02024498
    add r0, r10, #0xb000
    str r4, [r0, #0x6dc]
    ldrb r0, [sp, #0xb]
    add r8, r8, r4
    cmp r0, #0
    ldreq r1, =0x0002ea20
    beq L8f850
    cmp r0, #1
    ldreq r1, =0x00030c20
    beq L8f850
    cmp r0, #2
    ldreq r1, =0x00032e20
    beq L8f850
    cmp r0, #3
    ldreq r1, =0x00035020
    beq L8f850
    cmp r0, #4
    ldreq r1, =0x00039420
    beq L8f850
    cmp r0, #5
    ldreq r1, =0x00037220
    ldrne r1, =0x0002ea20
L8f850:
    ldr r0, =data_ov003_020de550
    add r4, r6, r1
    ldr r5, [r0, #0x18]
    mov r0, r4
    mov r1, r5
    bl func_02025c94
    mov r0, r4
    mov r1, r8
    mov r2, r5
    bl func_02024498
    add r0, r10, #0xb000
    str r5, [r0, #0x6e0]
    add r8, r8, r5
    mov sb, #2
    ldr r11, =data_ov003_020de550
L8f88c:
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
    cmp sb, #0x10
    add r8, r8, r5
    blo L8f88c
    ldr r11, =data_ov003_020de550
    mov r4, #0x10
L8f8e4:
    add r1, r11, r4, lsl #4
    ldr r0, [r11, r4, lsl #4]
    ldr sb, [r1, #8]
    add r5, r6, r0
    mov r0, r5
    mov r1, sb
    bl func_02025c94
    mov r0, r5
    mov r1, r8
    mov r2, sb
    bl func_02024498
    add r0, r4, #1
    add r2, r10, r4, lsl #2
    mov r1, r0, lsl #0x10
    add r0, r2, #0xb000
    mov r4, r1, lsr #0x10
    str sb, [r0, #0x6dc]
    cmp r4, #0x14
    add r8, r8, sb
    blo L8f8e4
    bl func_02024428
    bl func_020243e0
    ldr r1, =data_ov003_020de550
    ldr r0, [sp]
    ldr r4, [r1, #0xc]
    mov r1, r4
    bl func_02025c94
    ldr r0, [sp]
    mov r1, #0x20
    mov r2, r4
    bl func_0202436c
    add r0, r10, #0xb000
    str r4, [r0, #0x7dc]
    ldrb r0, [sp, #0xb]
    add r7, r7, r4
    cmp r0, #0
    ldreq r1, =0x0002e820
    beq L8f9b8
    cmp r0, #1
    ldreq r1, =0x00030a20
    beq L8f9b8
    cmp r0, #2
    ldreq r1, =0x00032c20
    beq L8f9b8
    cmp r0, #3
    ldreq r1, =0x00034e20
    beq L8f9b8
    cmp r0, #4
    ldreq r1, =0x00039220
    beq L8f9b8
    cmp r0, #5
    ldreq r1, =0x00037020
    ldrne r1, =0x0002e820
L8f9b8:
    ldr r0, =data_ov003_020de550
    add r4, r6, r1
    ldr r5, [r0, #0x1c]
    mov r0, r4
    mov r1, r5
    bl func_02025c94
    mov r0, r4
    mov r1, r7
    mov r2, r5
    bl func_0202436c
    add r0, r10, #0xb000
    str r5, [r0, #0x7e0]
    add r7, r7, r5
    mov r5, #2
    ldr r4, =data_ov003_020de550
L8f9f4:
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
    cmp r5, #0x14
    add r7, r7, r8
    blo L8f9f4
    bl func_02024314
    ldr r1, =0x04000008
    ldrh r0, [r1]
    bic r0, r0, #3
    strh r0, [r1]
    b L8fd58
L8fa5c:
    ldr r1, =0x04000008
    ldrh r0, [r1]
    bic r0, r0, #3
    strh r0, [r1]
    b L8fd58
L8fa70:
    ldr r1, =0x0000c8dc
    mov r0, #8
    add r1, r10, r1
    bl func_ov003_020542e0
    ldr r1, =0x0000c8dc
    mov r0, #8
    add r1, r10, r1
    bl func_ov003_020542e0
    ldr r1, =0x0000c8dc
    mov r0, #8
    add r1, r10, r1
    bl func_ov003_020542e0
    ldr r1, =0x0000c8dc
    mov r0, #8
    add r1, r10, r1
    bl func_ov003_020542e0
    bl func_ov003_02053aa4
    cmp r0, #2
    beq L8fac8
    bl func_ov003_02053aa4
    cmp r0, #3
    bne L8fbf4
L8fac8:
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r1, #0
    strh r1, [r2, #0xe4]
    strh r1, [r2, #0xe0]
    mvn r3, #0x3b
    add r1, r10, r0
    mov r0, #9
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r1, #0
    strh r1, [r2, #0xe0]
    mvn r3, #0x2f
    add r1, r10, r0
    mov r0, #9
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r1, #0
    strh r1, [r2, #0xe0]
    mvn r3, #0x23
    add r1, r10, r0
    mov r0, #9
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r1, #0
    strh r1, [r2, #0xe0]
    mvn r3, #0x17
    add r1, r10, r0
    mov r0, #9
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r1, #0
    strh r1, [r2, #0xe4]
    strh r1, [r2, #0xe0]
    mvn r3, #0x53
    add r1, r10, r0
    mov r0, #9
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
    ldr r1, =0x0000c8dc
    add r0, r10, #0x8900
    mov r2, #0
    strh r2, [r0, #0xe0]
    mvn r2, #0x47
    strh r2, [r0, #0xe2]
    add r1, r10, r1
    mov r0, #9
    bl func_ov003_020542e0
    ldr r0, =0x0000c8dc
    mov r2, #0
    add r1, r10, r0
    add r0, r10, #0x8900
    strh r2, [r0, #0xe0]
    mvn r2, #0x3b
    strh r2, [r0, #0xe2]
    mov r0, #9
    bl func_ov003_020542e0
    mov r1, #0
    add r0, r10, #0x8900
    strh r1, [r0, #0xe0]
    mvn r1, #0x2f
    strh r1, [r0, #0xe2]
    mov r0, #9
    ldr r1, =0x0000c8dc
    add r1, r10, r1
    bl func_ov003_020542e0
    b L8fd18
L8fbf4:
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r1, #0
    strh r1, [r2, #0xe4]
    strh r1, [r2, #0xe0]
    mvn r3, #0x1f
    add r1, r10, r0
    mov r0, #9
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r1, #0
    strh r1, [r2, #0xe0]
    mvn r3, #0x1f
    add r1, r10, r0
    mov r0, #9
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r1, #0
    strh r1, [r2, #0xe0]
    mvn r3, #0x4b
    add r1, r10, r0
    mov r0, #9
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r1, #0
    strh r1, [r2, #0xe0]
    mvn r3, #0x4b
    add r1, r10, r0
    mov r0, #9
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r1, #0
    strh r1, [r2, #0xe0]
    mvn r3, #0x1f
    add r1, r10, r0
    mov r0, #0xa
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
    ldr r1, =0x0000c8dc
    add r0, r10, #0x8900
    mov r2, #0
    strh r2, [r0, #0xe0]
    mvn r2, #0x1f
    strh r2, [r0, #0xe2]
    add r1, r10, r1
    mov r0, #0xa
    bl func_ov003_020542e0
    ldr r0, =0x0000c8dc
    mov r2, #0
    add r1, r10, r0
    add r0, r10, #0x8900
    strh r2, [r0, #0xe0]
    mvn r2, #0x4b
    strh r2, [r0, #0xe2]
    mov r0, #0xa
    bl func_ov003_020542e0
    mov r1, #0
    add r0, r10, #0x8900
    strh r1, [r0, #0xe0]
    mvn r1, #0x4b
    strh r1, [r0, #0xe2]
    mov r0, #0xa
    ldr r1, =0x0000c8dc
    add r1, r10, r1
    bl func_ov003_020542e0
L8fd18:
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r3, #0
    strh r3, [r2, #0xe0]
    add r1, r10, r0
    mov r0, #0xb
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r3, #0
    strh r3, [r2, #0xe0]
    add r1, r10, r0
    mov r0, #0xb
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
L8fd58:
    mov r0, #0
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}