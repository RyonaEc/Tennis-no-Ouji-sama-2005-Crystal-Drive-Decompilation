#include "types.h"

extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c9744[];
extern u32 func_02023e58();
extern u32 func_02025c94();
asm void func_ov005_02061a4c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x7c
    ldr r2, =data_ov005_020c9740
    ldr r0, =data_ov005_020c9744
    ldr r3, [r2]
    ldr r2, [r0]
    ldr r0, =0x0000774c
    mov r8, #0
    mov r7, r8
    cmp r1, #3
    add r10, r3, r0
    add sb, r2, #0x50000
    bne L61f38
    ldrh r0, [r10, #6]
    add r0, r10, r0, lsl #1
    ldrh r1, [r0, #0x64]
    cmp r1, #0
    addeq r0, r10, #0x100
    ldreqh r8, [r0, #0x6a]
    cmp r1, #1
    addeq r0, r10, #0x100
    ldreqh r8, [r0, #0x6c]
    cmp r1, #2
    addeq r0, r10, #0x100
    ldreqh r8, [r0, #0x6e]
    cmp r1, #3
    addeq r0, r10, #0x100
    ldreqh r8, [r0, #0x70]
    cmp r1, #4
    addeq r0, r10, #0x100
    ldreqh r8, [r0, #0x72]
    cmp r1, #0
    bne L61c24
    cmp r8, #0
    mov r4, #0
    bls L61c24
    mov r0, #2
    str r0, [sp, #4]
    mov r0, #3
    str r0, [sp, #8]
    mov r0, #4
    str r0, [sp, #0xc]
    mov r0, #5
    str r0, [sp, #0x10]
    mov r0, #6
    str r0, [sp, #0x14]
    mov r0, #7
    str r0, [sp, #0x18]
    mov r0, #9
    str r0, [sp, #0x1c]
    mov r0, #0xa
    str r0, [sp, #0x20]
    mov r0, #8
    str r0, [sp, #0x24]
    mov r0, #0xb
    str r4, [sp]
    mov r11, #1
    str r0, [sp, #0x28]
    mov r5, #0x400
L61b38:
    add r0, r10, r4, lsl #1
    ldrh r0, [r0, #0x84]
    cmp r0, #0
    ldreq r7, [sp]
    cmp r0, #1
    moveq r7, r11
    cmp r0, #2
    ldreq r7, [sp, #4]
    cmp r0, #3
    ldreq r7, [sp, #8]
    cmp r0, #4
    ldreq r7, [sp, #0xc]
    cmp r0, #5
    ldreq r7, [sp, #0x10]
    cmp r0, #6
    ldreq r7, [sp, #0x14]
    cmp r0, #7
    ldreq r7, [sp, #0x18]
    cmp r0, #8
    ldreq r7, [sp, #0x1c]
    cmp r0, #9
    ldreq r7, [sp, #0x20]
    cmp r0, #0xa
    ldreq r7, [sp, #0x24]
    cmp r0, #0xb
    ldreq r7, [sp, #0x28]
    cmp r7, #8
    bhs L61bdc
    ldr r0, =0x0002ca40
    mov r1, r5
    add r0, r0, r7, lsl #10
    add r6, sb, r0
    mov r0, r6
    bl func_02025c94
    mov r1, r4, lsl #5
    add r1, r1, #0xc8
    mov r0, r6
    mov r1, r1, lsl #5
    mov r2, r5
    bl func_02023e58
    b L61c10
L61bdc:
    ldr r0, =0x0002ea60
    sub r1, r7, #8
    add r0, r0, r1, lsl #10
    add r6, sb, r0
    mov r0, r6
    mov r1, r5
    bl func_02025c94
    mov r1, r4, lsl #5
    add r1, r1, #0xc8
    mov r0, r6
    mov r1, r1, lsl #5
    mov r2, r5
    bl func_02023e58
L61c10:
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r4, r8
    blo L61b38
L61c24:
    ldrh r0, [r10, #6]
    add r0, r10, r0, lsl #1
    ldrh r0, [r0, #0x64]
    cmp r0, #1
    bne L61d0c
    cmp r8, #0
    mov r5, #0
    bls L61d0c
    mov r0, #2
    str r0, [sp, #0x30]
    mov r0, #3
    str r0, [sp, #0x34]
    mov r0, #4
    str r0, [sp, #0x38]
    mov r0, #6
    str r0, [sp, #0x3c]
    mov r0, #7
    str r0, [sp, #0x40]
    mov r0, #5
    str r5, [sp, #0x2c]
    mov r11, #1
    str r0, [sp, #0x44]
    mov r4, #0x400
L61c80:
    add r0, r10, r5, lsl #1
    ldrh r0, [r0, #0xa4]
    mov r1, r4
    cmp r0, #0xc
    ldreq r7, [sp, #0x2c]
    cmp r0, #0xd
    moveq r7, r11
    cmp r0, #0xe
    ldreq r7, [sp, #0x30]
    cmp r0, #0xf
    ldreq r7, [sp, #0x34]
    cmp r0, #0x10
    ldreq r7, [sp, #0x38]
    cmp r0, #0x11
    ldreq r7, [sp, #0x3c]
    cmp r0, #0x12
    ldreq r7, [sp, #0x40]
    cmp r0, #0x13
    ldreq r7, [sp, #0x44]
    ldr r0, =0x0002fa80
    add r0, r0, r7, lsl #10
    add r6, sb, r0
    mov r0, r6
    bl func_02025c94
    mov r1, r5, lsl #5
    add r1, r1, #0xc8
    mov r0, r6
    mov r1, r1, lsl #5
    mov r2, r4
    bl func_02023e58
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, r8
    blo L61c80
L61d0c:
    ldrh r0, [r10, #6]
    add r0, r10, r0, lsl #1
    ldrh r0, [r0, #0x64]
    cmp r0, #2
    bne L61dc4
    cmp r8, #0
    mov r5, #0
    bls L61dc4
    mov r0, #3
    str r0, [sp, #0x4c]
    mov r0, #4
    str r0, [sp, #0x50]
    mov r0, #2
    str r5, [sp, #0x48]
    mov r11, #1
    str r0, [sp, #0x54]
    mov r4, #0x400
L61d50:
    add r0, r10, r5, lsl #1
    ldrh r0, [r0, #0xc4]
    mov r1, r4
    cmp r0, #0x15
    ldreq r7, [sp, #0x48]
    cmp r0, #0x16
    moveq r7, r11
    cmp r0, #0x17
    ldreq r7, [sp, #0x4c]
    cmp r0, #0x18
    ldreq r7, [sp, #0x50]
    cmp r0, #0x19
    ldreq r7, [sp, #0x54]
    ldr r0, =0x00031aa0
    add r0, r0, r7, lsl #10
    add r6, sb, r0
    mov r0, r6
    bl func_02025c94
    mov r1, r5, lsl #5
    add r1, r1, #0xc8
    mov r0, r6
    mov r1, r1, lsl #5
    mov r2, r4
    bl func_02023e58
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, r8
    blo L61d50
L61dc4:
    ldrh r0, [r10, #6]
    add r0, r10, r0, lsl #1
    ldrh r0, [r0, #0x64]
    cmp r0, #3
    bne L61e5c
    cmp r8, #0
    mov r5, #0
    bls L61e5c
    mov r0, #1
    str r5, [sp, #0x58]
    mov r11, #2
    str r0, [sp, #0x5c]
    mov r4, #0x400
L61df8:
    add r0, r10, r5, lsl #1
    ldrh r0, [r0, #0xe4]
    mov r1, r4
    cmp r0, #0x1a
    ldreq r7, [sp, #0x58]
    cmp r0, #0x1b
    moveq r7, r11
    cmp r0, #0x1c
    ldreq r7, [sp, #0x5c]
    ldr r0, =0x00032ea0
    add r0, r0, r7, lsl #10
    add r6, sb, r0
    mov r0, r6
    bl func_02025c94
    mov r1, r5, lsl #5
    add r1, r1, #0xc8
    mov r0, r6
    mov r1, r1, lsl #5
    mov r2, r4
    bl func_02023e58
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, r8
    blo L61df8
L61e5c:
    ldrh r0, [r10, #6]
    add r0, r10, r0, lsl #1
    ldrh r0, [r0, #0x64]
    cmp r0, #4
    bne L61f38
    cmp r8, #0
    mov r5, #0
    bls L61f38
    mov r0, #2
    str r0, [sp, #0x64]
    mov r0, #3
    str r0, [sp, #0x68]
    mov r0, #4
    str r0, [sp, #0x6c]
    mov r0, #6
    str r0, [sp, #0x70]
    mov r0, #5
    str r5, [sp, #0x60]
    mov r11, #1
    str r0, [sp, #0x74]
    mov r4, #0x400
L61eb0:
    add r0, r10, r5, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #4]
    mov r1, r4
    cmp r0, #0x1d
    ldreq r7, [sp, #0x60]
    cmp r0, #0x1e
    moveq r7, r11
    cmp r0, #0x1f
    ldreq r7, [sp, #0x64]
    cmp r0, #0x20
    ldreq r7, [sp, #0x68]
    cmp r0, #0x21
    ldreq r7, [sp, #0x6c]
    cmp r0, #0x22
    ldreq r7, [sp, #0x70]
    cmp r0, #0x23
    ldreq r7, [sp, #0x74]
    ldr r0, =0x00033ac0
    add r0, r0, r7, lsl #10
    add r6, sb, r0
    mov r0, r6
    bl func_02025c94
    mov r1, r5, lsl #5
    add r1, r1, #0xc8
    mov r0, r6
    mov r1, r1, lsl #5
    mov r2, r4
    bl func_02023e58
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, r8
    blo L61eb0
L61f38:
    mov r0, #0
    add sp, sp, #0x7c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}