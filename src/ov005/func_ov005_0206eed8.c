#include "types.h"

extern u8 data_ov005_020790a0[];
extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c9744[];
extern u32 func_02020224();
extern u32 func_0202093c();
extern u32 func_02020a44();
extern u32 func_020218f4();
extern u32 func_020233f0();
extern u32 func_0202343c();
extern u32 func_020234b0();
extern u32 func_02023a38();
extern u32 func_02023bb8();
extern u32 func_02023c78();
extern u32 func_02023d38();
extern u32 func_0202404c();
extern u32 func_02025c94();
extern u32 func_020269b8();
extern u32 func_020269d0();
extern u32 func_020269ec();
asm void func_ov005_0206eed8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #8
    ldr r2, =data_ov005_020c9740
    ldr r1, =data_ov005_020c9744
    ldr r8, [r2]
    ldr r5, [r1]
    ldr r1, =0x0000774c
    ldr r2, =0x00006a78
    cmp r0, #0
    add r7, r8, r1
    add r6, r5, #0x50000
    add r4, r8, r2
    beq L6ef18
    cmp r0, #1
    beq L6f0f4
    b L6f304
L6ef18:
    mov r0, #4
    bl func_02020a44
    mov r0, #0
    bl func_02020224
    ldr r2, =0x04001000
    ldr lr, =0x04001008
    ldr r0, [r2]
    ldr r1, =0x00008090
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1700
    str r0, [r2]
    ldrh r2, [lr]
    ldr r12, =0x0400100a
    add r0, r8, #0x6a00
    and r2, r2, #0x43
    orr r1, r2, r1
    strh r1, [lr]
    ldrh r2, [r12]
    ldr r1, =0x00008290
    ldr r4, =0x0400100c
    and r2, r2, #0x43
    orr r1, r2, r1
    strh r1, [r12]
    ldrh r2, [r4]
    ldr r1, =0x0000861c
    mov r3, #0
    and r2, r2, #0x43
    orr r1, r2, r1
    strh r1, [r4]
    ldrh r8, [lr]
    mov r2, #4
    ldr r1, =0x000001fe
    bic r8, r8, #3
    orr r8, r8, #3
    strh r8, [lr]
    ldrh r8, [r12]
    ldr lr, =0x01fe0000
    ldr r10, =0x04001010
    bic r8, r8, #3
    strh r8, [r12]
    ldrh r12, [r4]
    ldr sb, =0x0400101c
    ldr r8, =0x000001ff
    bic r12, r12, #3
    orr r12, r12, #2
    strh r12, [r4]
    strh r3, [r0, #0x68]
    strh r3, [r0, #0x6a]
    strh r3, [r0, #0x6c]
    strh r2, [r0, #0x6e]
    strh r3, [r0, #0x70]
    strh r1, [r0, #0x72]
    str lr, [r10]
    str r3, [sb]
    ldrh r3, [r0, #0x70]
    ldrh r2, [r0, #0x72]
    ldr r1, =0x01ff0000
    and r3, r3, r8
    and r2, r1, r2, lsl #16
    orr r4, r3, r2
    ldr r3, =0x04001018
    ldr r2, =0x04001014
    str r4, [r3]
    ldrh r4, [r0, #0x6c]
    ldrh r3, [r0, #0x6e]
    mov r0, #0x80
    and r4, r4, r8
    and r1, r1, r3, lsl #16
    orr r1, r4, r1
    str r1, [r2]
    bl func_0202093c
    ldr r0, =0x0000c080
    mov r1, #0x200
    add r0, r5, r0
    bl func_02025c94
    bl func_020234b0
    ldr r0, =0x0000c080
    mov r1, #0
    add r0, r5, r0
    mov r2, #0x200
    bl func_0202343c
    ldr r0, =0x0000c080
    mov r1, #0x2000
    add r0, r5, r0
    mov r2, #0x200
    bl func_0202343c
    bl func_020233f0
    ldr r0, =0x00012600
    mov r1, #0x3dc0
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x00012600
    mov r1, #0x40
    add r0, r5, r0
    mov r2, #0x3dc0
    bl func_02023a38
    ldrh r0, [r7, #0x6c]
    cmp r0, #1
    bne L6f0cc
    ldr r0, =0x00021190
    ldr r1, =0x00005680
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00021190
    ldr r2, =0x00005680
    add r0, r6, r0
    mov r1, #0x3e00
    bl func_02023a38
    b L6f304
L6f0cc:
    ldr r0, =0x0000c480
    mov r1, #0x2c80
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0000c480
    mov r1, #0x3e00
    add r0, r5, r0
    mov r2, #0x2c80
    bl func_02023a38
    b L6f304
L6f0f4:
    mov r1, #0x800
    ldr r0, =data_ov005_020790a0
    mov r2, r1
    bl func_02023d38
    mov r1, #0x800
    ldr r0, =data_ov005_020790a0
    mov r2, r1
    bl func_02023c78
    mov r1, #0x800
    ldr r0, =data_ov005_020790a0
    mov r2, r1
    bl func_02023bb8
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    mov r1, r4
    mov r2, #0x800
    bl func_020269b8
    ldr r0, =0x000163c0
    mov sb, #0
    add lr, r5, r0
    mov r2, sb
L6f14c:
    add r0, sb, #0x10
    mov r8, r2
    mov r12, sb, lsl #5
    mov r3, r0, lsl #5
L6f15c:
    add r0, r8, r12
    mov r0, r0, lsl #1
    ldrh r1, [lr, r0]
    add r10, r8, #1
    add r0, r8, r3
    mov r8, r10, lsl #0x10
    mov r8, r8, lsr #0x10
    add r1, r1, #1
    mov r0, r0, lsl #1
    strh r1, [r4, r0]
    cmp r8, #0x20
    blo L6f15c
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #8
    blo L6f14c
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    mov r0, r4
    mov r1, #0
    mov r2, #0x800
    bl func_02023d38
    mov r0, #0
    strh r0, [sp, #2]
    ldrh r0, [sp, #2]
    mov r1, r4
    mov r2, #0x800
    bl func_020269b8
    ldrh r0, [r7, #0x6c]
    mov r8, #0
    cmp r0, #1
    ldreq r0, =0x00026810
    addeq r0, r6, r0
    addne r0, r5, #0xf100
    mov r5, r8
L6f1f0:
    add r1, r8, #1
    mov r7, r5
    mov sb, r1, lsl #5
L6f1fc:
    add r1, r7, sb
    mov r3, r1, lsl #1
    ldrh r2, [r0, r3]
    add r1, r7, #1
    mov r1, r1, lsl #0x10
    add r2, r2, #0xf8
    mov r7, r1, lsr #0x10
    strh r2, [r4, r3]
    cmp r7, #0x20
    blo L6f1fc
    add r1, r8, #1
    mov r1, r1, lsl #0x10
    mov r8, r1, lsr #0x10
    cmp r8, #0x10
    blo L6f1f0
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    mov r0, r4
    mov r1, #0
    mov r2, #0x800
    bl func_02023c78
    ldr r0, =0x0001e750
    mov r1, #0x1a0
    add r0, r6, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x0001e770
    ldr r1, =0x0621c020
    add r0, r6, r0
    mov r2, #0x2400
    bl func_020269d0
    mov r8, #0
    mov r6, r8
    ldr r1, =0x0000d001
L6f288:
    add r2, r8, #5
    mov r7, r6
    mov r0, r8, lsl #5
    mov sb, r2, lsl #5
L6f298:
    add r2, r7, #1
    add r5, r7, r0
    add r3, r7, sb
    mov r2, r2, lsl #0x10
    mov r7, r2, lsr #0x10
    add r5, r5, r1
    mov r2, r3, lsl #1
    strh r5, [r4, r2]
    cmp r7, #0x20
    blo L6f298
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #9
    blo L6f288
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    bl func_020218f4
    mov r1, r0
    mov r0, r4
    mov r2, #0x800
    bl func_020269ec
    ldr r0, =data_ov005_020790a0
    mov r1, #0
    mov r2, #0x20
    bl func_0202404c
L6f304:
    mov r0, #0
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}