#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov001_02051c20[];
extern u8 data_ov001_02051c34[];
extern u8 data_ov001_02051cc0[];
extern u32 func_02017b20();
extern u32 func_02017b60();
extern u32 func_020233f0();
extern u32 func_0202343c();
extern u32 func_020234b0();
extern u32 func_02023610();
extern u32 func_02023674();
extern u32 func_020236f4();
extern u32 func_020237f8();
extern u32 func_02023858();
extern u32 func_02023af8();
extern u32 func_02023b58();
extern u32 func_02025c94();
extern u32 func_020263cc();
extern u32 func_02026a04();
extern u32 func_02026a50();
extern u32 func_02029828();
extern u32 func_020298e4();
extern u32 func_02029930();
extern u32 func_02029c8c();
asm void func_ov001_0204e100(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x4c
    add r0, sp, #8
    bl func_02029c8c
    ldr r0, =data_ov001_02051cc0
    ldr r3, =data_ov001_02051c20
    ldr r0, [r0]
    mov r2, #9
    add r4, r0, #0x4c
L4e124:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r4], #1
    strb r0, [r4], #1
    bne L4e124
    ldr r1, =data_ov001_02051cc0
    add r0, sp, #8
    ldr r1, [r1]
    add r1, r1, #0x4c
    bl func_02029930
    cmp r0, #0
    bne L4e15c
    bl func_020263cc
L4e15c:
    ldr r0, =data_02042a68
    ldr r2, [sp, #0x2c]
    ldr r1, [sp, #0x28]
    ldr r0, [r0]
    sub r4, r2, r1
    mov r1, r4
    mvn r2, #3
    bl func_02017b60
    movs r10, r0
    bne L4e188
    bl func_020263cc
L4e188:
    add r0, sp, #8
    mov r1, r10
    mov r2, r4
    bl func_02029828
    add r0, sp, #8
    bl func_020298e4
    mov r0, r10
    mov r1, r4
    bl func_02025c94
    ldr r0, =0x04000008
    ldr r3, =0x00004088
    ldrh r1, [r0]
    ldr r4, =0x04000010
    mov sb, #0
    and r1, r1, #0x43
    orr r1, r1, r3
    strh r1, [r0]
    ldrh r1, [r0]
    ldr r2, =0x0400000a
    ldr r8, =0x04000014
    bic r1, r1, #3
    strh r1, [r0]
    ldrh r6, [r0]
    ldr r1, =0x0400000c
    ldr r5, =0x04000018
    bic r6, r6, #0x40
    strh r6, [r0]
    str sb, [r4]
    ldrh r6, [r2]
    ldr r0, =0x0400000e
    ldr r4, =0x0400001c
    and r6, r6, #0x43
    orr r6, r6, r3
    strh r6, [r2]
    ldrh r11, [r2]
    mov r7, sb
    mov r6, sb
    bic r11, r11, #3
    strh r11, [r2]
    ldrh r11, [r2]
    bic r11, r11, #0x40
    strh r11, [r2]
    str sb, [r8]
    ldrh r2, [r1]
    mov r11, sb
    and r2, r2, #0x43
    orr r2, r2, r3
    strh r2, [r1]
    ldrh r2, [r1]
    bic r2, r2, #3
    strh r2, [r1]
    ldrh r2, [r1]
    bic r2, r2, #0x40
    strh r2, [r1]
    str sb, [r5]
    ldrh r1, [r0]
    mov r5, #0x1f
    and r1, r1, #0x43
    orr r1, r1, r3
    strh r1, [r0]
    ldrh r1, [r0]
    bic r1, r1, #3
    strh r1, [r0]
    ldrh r1, [r0]
    bic r1, r1, #0x40
    strh r1, [r0]
    str sb, [r4]
    ldr r0, [r10, #4]
    mov r4, #0x200
    add r8, r10, r0
L4e2a0:
    mov r2, r11
L4e2a4:
    mov r0, r2, lsl #1
    ldrh r3, [r8, r0]
    and r1, r3, #0x1f
    and r0, r3, #0x3e0
    and r3, r3, #0x7c00
    mov r0, r0, asr #5
    mov r3, r3, asr #0xa
    add r1, r1, r7
    cmp r1, #0x1f
    add r0, r0, r7
    movgt r1, r5
    cmp r0, #0x1f
    add r3, r3, r7
    movgt r0, r5
    cmp r3, #0x1f
    movgt r3, r5
    mov r3, r3, lsl #0xa
    add r3, r3, r0, lsl #5
    mov r0, r2, lsl #1
    add r1, r1, r3
    add r2, r2, #1
    strh r1, [r8, r0]
    cmp r2, #0x100
    blt L4e2a4
    mov r0, r8
    mov r1, r4
    bl func_02025c94
    bl func_020236f4
    ldr r0, [r10, #4]
    mov r1, r6
    add r0, r10, r0
    ldr r2, [r10, #8]
    bl func_02023674
    bl func_02023610
    add r7, r7, #3
    add r6, r6, #0x2000
    add sb, sb, #1
    cmp sb, #4
    blt L4e2a0
    ldr r0, [r10, #0xc]
    ldr r2, [r10, #0x10]
    add r0, r10, r0
    mov r1, #0
    bl func_02023858
    ldr r0, =data_ov001_02051cc0
    mov r1, #0
    str r1, [sp]
    ldr r1, [r0]
    ldr r0, [sp]
    add r1, r1, #0x34c
    mov r2, #0x1000
    bl func_02026a04
    ldr r0, =data_ov001_02051cc0
    ldr r3, [r10, #0x14]
    ldr r2, [r0]
    ldr r1, =0x00000b4c
    add r0, r10, r3
    add r1, r2, r1
    mov r2, #0x800
    bl func_02026a50
    ldr r0, =data_ov001_02051cc0
    mov r1, #0x1000
    ldr r0, [r0]
    add r0, r0, #0x34c
    bl func_02025c94
    ldr r0, =data_ov001_02051cc0
    mov r1, #0
    ldr r0, [r0]
    mov r2, #0x1000
    add r0, r0, #0x34c
    bl func_02023b58
    mov r1, r10
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
    ldr r0, =data_ov001_02051cc0
    ldr r3, =data_ov001_02051c34
    ldr r0, [r0]
    mov r2, #9
    add r4, r0, #0x4c
L4e3e4:
    ldrb r1, [r3], #1
    ldrb r0, [r3], #1
    subs r2, r2, #1
    strb r1, [r4], #1
    strb r0, [r4], #1
    bne L4e3e4
    ldr r1, =data_ov001_02051cc0
    add r0, sp, #8
    ldr r1, [r1]
    add r1, r1, #0x4c
    bl func_02029930
    cmp r0, #0
    bne L4e41c
    bl func_020263cc
L4e41c:
    ldr r0, =data_02042a68
    ldr r2, [sp, #0x2c]
    ldr r1, [sp, #0x28]
    ldr r0, [r0]
    sub r4, r2, r1
    mov r1, r4
    mvn r2, #3
    bl func_02017b60
    movs r8, r0
    bne L4e448
    bl func_020263cc
L4e448:
    add r0, sp, #8
    mov r1, r8
    mov r2, r4
    bl func_02029828
    add r0, sp, #8
    bl func_020298e4
    mov r0, r8
    mov r1, r4
    bl func_02025c94
    ldr r0, =0x04001008
    ldr r4, =0x00004088
    ldrh r1, [r0]
    ldr r5, =0x04001010
    ldr r2, =0x0400100a
    and r1, r1, #0x43
    orr r1, r1, r4
    strh r1, [r0]
    ldrh r1, [r0]
    mov r3, #0x100
    mov r6, #0
    bic r1, r1, #3
    strh r1, [r0]
    ldrh r7, [r0]
    ldr r11, =0x04001014
    ldr r1, =0x0400100c
    bic r7, r7, #0x40
    strh r7, [r0]
    str r3, [r5]
    ldrh r5, [r2]
    ldr r7, =0x04001018
    ldr r0, =0x0400100e
    and r5, r5, #0x43
    orr r5, r5, r4
    strh r5, [r2]
    ldrh sb, [r2]
    ldr r5, =0x0400101c
    mov r10, r6
    bic sb, sb, #3
    strh sb, [r2]
    ldrh r12, [r2]
    mov sb, r6
    bic r12, r12, #0x40
    strh r12, [r2]
    str r3, [r11]
    ldrh r2, [r1]
    mov r11, r6
    and r2, r2, #0x43
    orr r2, r2, r4
    strh r2, [r1]
    ldrh r2, [r1]
    bic r2, r2, #3
    strh r2, [r1]
    ldrh r2, [r1]
    bic r2, r2, #0x40
    strh r2, [r1]
    str r3, [r7]
    ldrh r1, [r0]
    and r1, r1, #0x43
    orr r1, r1, r4
    strh r1, [r0]
    ldrh r1, [r0]
    mov r4, #0x200
    bic r1, r1, #3
    strh r1, [r0]
    ldrh r1, [r0]
    bic r1, r1, #0x40
    strh r1, [r0]
    str r3, [r5]
    ldr r0, [r8, #4]
    mov r5, #0x1f
    add r7, r8, r0
L4e564:
    mov r2, r11
L4e568:
    mov r0, r2, lsl #1
    ldrh r3, [r7, r0]
    and r1, r3, #0x1f
    and r0, r3, #0x3e0
    and r3, r3, #0x7c00
    mov r0, r0, asr #5
    mov r3, r3, asr #0xa
    add r1, r1, r10
    cmp r1, #0x1f
    add r0, r0, r10
    movgt r1, r5
    cmp r0, #0x1f
    add r3, r3, r10
    movgt r0, r5
    cmp r3, #0x1f
    movgt r3, r5
    mov r3, r3, lsl #0xa
    add r3, r3, r0, lsl #5
    mov r0, r2, lsl #1
    add r1, r1, r3
    add r2, r2, #1
    strh r1, [r7, r0]
    cmp r2, #0x100
    blt L4e568
    mov r0, r7
    mov r1, r4
    bl func_02025c94
    bl func_020234b0
    ldr r0, [r8, #4]
    mov r1, sb
    add r0, r8, r0
    ldr r2, [r8, #8]
    bl func_0202343c
    bl func_020233f0
    add r10, r10, #3
    add sb, sb, #0x2000
    add r6, r6, #1
    cmp r6, #4
    blt L4e564
    ldr r0, [r8, #0xc]
    ldr r2, [r8, #0x10]
    add r0, r8, r0
    mov r1, #0
    bl func_020237f8
    ldr r0, =data_ov001_02051cc0
    mov r1, #0
    str r1, [sp, #4]
    ldr r1, [r0]
    ldr r0, [sp, #4]
    add r1, r1, #0x34c
    mov r2, #0x1000
    bl func_02026a04
    ldr r0, =data_ov001_02051cc0
    ldr r2, [r8, #0x14]
    ldr r1, [r0]
    add r0, r8, r2
    add r1, r1, #0x34c
    mov r2, #0x800
    bl func_02026a50
    ldr r0, =data_ov001_02051cc0
    mov r1, #0x1000
    ldr r0, [r0]
    add r0, r0, #0x34c
    bl func_02025c94
    ldr r0, =data_ov001_02051cc0
    mov r1, #0
    ldr r0, [r0]
    mov r2, #0x1000
    add r0, r0, #0x34c
    bl func_02023af8
    mov r1, r8
    ldr r0, =data_02042a68
    ldr r0, [r0]
    bl func_02017b20
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}