#include "types.h"

extern u8 data_ov003_020dcd64[];
extern u8 data_ov003_020dcd68[];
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
extern u32 func_ov003_02055744();
extern u32 func_ov003_0205578c();
extern u32 func_ov003_0205e3c0();
asm void func_ov003_020735a4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r1, =data_ov003_020eb724
    ldr r2, =data_ov003_020eb720
    ldr r6, [r1]
    cmp r0, #0
    add r7, r6, #0x50000
    ldr r10, [r2]
    mov sb, #0x2000
    mov r8, #0x20
    bne L738e8
    mov r0, #1
    bl func_02020d44
    mov r0, #0x40
    bl func_02020c50
    add r0, r10, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs L735f4
    bl func_ov003_0205e3c0
L735f4:
    bl func_020245f4
    mov r5, #0
L735fc:
    ldr r0, =data_ov003_020dcd64
    add r1, r0, r5, lsl #4
    ldr r0, [r0, r5, lsl #4]
    ldr r4, [r1, #8]
    add r11, r6, r0
    mov r0, r11
    mov r1, r4
    bl func_02025c94
    mov r0, r11
    mov r1, sb
    mov r2, r4
    bl func_02024498
    add r0, r5, #1
    add r2, r10, r5, lsl #2
    mov r1, r0, lsl #0x10
    add r0, r2, #0xb000
    mov r5, r1, lsr #0x10
    str r4, [r0, #0x6dc]
    cmp r5, #5
    add sb, sb, r4
    blo L735fc
    mov r4, #5
L73654:
    ldr r0, =data_ov003_020dcd64
    add r0, r0, r4, lsl #4
    ldr r5, [r0, #8]
    ldr r0, =data_ov003_020dcd64
    mov r1, r5
    ldr r11, [r0, r4, lsl #4]
    add r0, r6, r11
    bl func_02025c94
    mov r1, sb
    mov r2, r5
    add r0, r7, r11
    bl func_02024498
    add r0, r4, #1
    add r2, r10, r4, lsl #2
    mov r1, r0, lsl #0x10
    add r0, r2, #0xb000
    mov r4, r1, lsr #0x10
    str r5, [r0, #0x6dc]
    cmp r4, #0x13
    add sb, sb, r5
    blo L73654
    mov r4, #0x13
L736ac:
    ldr r0, =data_ov003_020dcd64
    add r1, r0, r4, lsl #4
    ldr r0, [r0, r4, lsl #4]
    ldr r5, [r1, #8]
    add r11, r6, r0
    mov r0, r11
    mov r1, r5
    bl func_02025c94
    mov r0, r11
    mov r1, sb
    mov r2, r5
    bl func_02024498
    add r0, r4, #1
    add r2, r10, r4, lsl #2
    mov r1, r0, lsl #0x10
    add r0, r2, #0xb000
    mov r4, r1, lsr #0x10
    str r5, [r0, #0x6dc]
    cmp r4, #0x18
    add sb, sb, r5
    blo L736ac
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    beq L73778
    ldr r0, =0x000148a0
    mov r1, #0x800
    add r0, r7, r0
    bl func_02025c94
    ldr r1, =0x0000b6dc
    mov r0, #8
    add r1, r10, r1
    bl func_ov003_0205578c
    ldr r2, =0x000148a0
    mov r1, r0
    add r0, r7, r2
    mov r2, #0x800
    bl func_02024498
    ldr r0, =0x000148a0
    mov r1, #0x800
    add r0, r7, r0
    bl func_02025c94
    mov r0, #0xa
    ldr r1, =0x0000b6dc
    add r1, r10, r1
    bl func_ov003_0205578c
    mov r1, r0
    ldr r0, =0x00001060
    mov r2, #0x800
    add r0, r7, r0
    bl func_02024498
L73778:
    bl func_02024428
    bl func_020243e0
    mov r4, #0
    ldr r11, =data_ov003_020dcd64
L73788:
    add r1, r11, r4, lsl #4
    ldr r0, [r1, #4]
    ldr sb, [r1, #0xc]
    add r5, r6, r0
    mov r0, r5
    mov r1, sb
    bl func_02025c94
    mov r0, r5
    mov r1, r8
    mov r2, sb
    bl func_0202436c
    add r0, r4, #1
    add r2, r10, r4, lsl #2
    mov r1, r0, lsl #0x10
    add r0, r2, #0xb000
    mov r4, r1, lsr #0x10
    str sb, [r0, #0x7dc]
    cmp r4, #5
    add r8, r8, sb
    blo L73788
    ldr r11, =data_ov003_020dcd64
    mov r4, #5
L737e0:
    add r0, r11, r4, lsl #4
    ldr sb, [r0, #0xc]
    ldr r5, [r0, #4]
    mov r1, sb
    add r0, r6, r5
    bl func_02025c94
    mov r1, r8
    mov r2, sb
    add r0, r7, r5
    bl func_0202436c
    add r0, r4, #1
    add r2, r10, r4, lsl #2
    mov r1, r0, lsl #0x10
    add r0, r2, #0xb000
    mov r4, r1, lsr #0x10
    str sb, [r0, #0x7dc]
    cmp r4, #0x13
    add r8, r8, sb
    blo L737e0
    ldr r11, =data_ov003_020dcd64
    mov r4, #0x13
L73834:
    add r1, r11, r4, lsl #4
    ldr r0, [r1, #4]
    ldr sb, [r1, #0xc]
    add r5, r6, r0
    mov r0, r5
    mov r1, sb
    bl func_02025c94
    mov r0, r5
    mov r1, r8
    mov r2, sb
    bl func_0202436c
    add r0, r4, #1
    add r2, r10, r4, lsl #2
    mov r1, r0, lsl #0x10
    add r0, r2, #0xb000
    mov r4, r1, lsr #0x10
    str sb, [r0, #0x7dc]
    cmp r4, #0x18
    add r8, r8, sb
    blo L73834
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    beq L738cc
    ldr r0, =data_ov003_020dcd68
    mov r1, #0x20
    ldr r0, [r0, r4, lsl #4]
    add r0, r6, r0
    bl func_02025c94
    ldr r1, =0x0000b7dc
    mov r0, #0xa
    add r1, r10, r1
    bl func_ov003_02055744
    ldr r2, =0x00014880
    mov r1, r0
    add r0, r7, r2
    mov r2, #0x20
    bl func_0202436c
L738cc:
    bl func_02024314
    ldr r1, =0x04000008
    ldrh r0, [r1]
    bic r0, r0, #3
    orr r0, r0, #2
    strh r0, [r1]
    b L739fc
L738e8:
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r3, #0
    strh r3, [r2, #0xe4]
    strh r3, [r2, #0xe0]
    add r1, r10, r0
    mov r0, #0x12
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
    ldr r1, =0x0000c8dc
    mov r0, #0x12
    add r1, r10, r1
    bl func_ov003_020542e0
    ldr r1, =0x0000c8dc
    mov r0, #0x12
    add r1, r10, r1
    bl func_ov003_020542e0
    ldr r1, =0x0000c8dc
    mov r0, #0x12
    add r1, r10, r1
    bl func_ov003_020542e0
    mov r7, #4
    ldr r0, =0x0000c8dc
    mov r6, #0
    add r4, r10, r0
    mov r5, #3
    add r8, r10, #0x8900
L73954:
    mov r0, r7, lsl #4
    strh r6, [r8, #0xe4]
    add r0, r0, #0x40
    strh r0, [r8, #0xe0]
    mov r0, r5
    mov r1, r4
    strh r6, [r8, #0xe2]
    bl func_ov003_020542e0
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #6
    blo L73954
    ldr r0, =0x0000c8dc
    mov r7, #6
    mov r6, #0
    add r4, r10, r0
    mov r5, #2
    add r8, r10, #0x8900
L739a0:
    strh r6, [r8, #0xe4]
    mov r2, r7, lsl #4
    mov r0, r5
    mov r1, r4
    strh r6, [r8, #0xe0]
    add r2, r2, #0x40
    strh r2, [r8, #0xe2]
    bl func_ov003_020542e0
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0xb
    blo L739a0
    ldr r0, =0x0000c8dc
    add r2, r10, #0x8900
    mov r1, #0
    strh r1, [r2, #0xe4]
    strh r1, [r2, #0xe0]
    mov r3, #0x20
    add r1, r10, r0
    mov r0, #0x15
    strh r3, [r2, #0xe2]
    bl func_ov003_020542e0
L739fc:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}