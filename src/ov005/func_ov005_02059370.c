#include "types.h"

extern u8 data_ov005_020790a0[];
extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c9744[];
extern u32 func_02020224();
extern u32 func_0202093c();
extern u32 func_02020a44();
extern u32 func_020233f0();
extern u32 func_0202343c();
extern u32 func_020234b0();
extern u32 func_020238b8();
extern u32 func_02023a38();
extern u32 func_02023bb8();
extern u32 func_02023c78();
extern u32 func_02023d38();
extern u32 func_0202404c();
extern u32 func_02025c94();
extern u32 func_020269b8();
extern u32 func_020269d0();
extern u32 func_020269ec();
asm void func_ov005_02059370(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    ldr r2, =data_ov005_020c9740
    ldr r1, =data_ov005_020c9744
    ldr r7, [r2]
    ldr r5, [r1]
    ldr r1, =0x00006a78
    cmp r0, #0
    add r6, r5, #0x50000
    add r4, r7, r1
    beq L593a8
    cmp r0, #1
    beq L595f8
    b L598e0
L593a8:
    mov r0, #4
    bl func_02020a44
    mov r0, #0
    bl func_02020224
    ldr r2, =0x04001000
    ldr r3, =0x04001008
    ldr r1, [r2]
    ldr r0, =0x00008090
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1700
    str r1, [r2]
    ldrh r1, [r3]
    ldr r2, =0x0400100a
    ldr r4, =0x00004218
    and r1, r1, #0x43
    orr r0, r1, r0
    strh r0, [r3]
    ldrh r0, [r2]
    ldr r1, =0x0400100c
    add r7, r7, #0x6a00
    and r0, r0, #0x43
    orr r0, r0, r4
    strh r0, [r2]
    ldrh r8, [r1]
    ldr r4, =0x0000c618
    mov r0, #0
    and r8, r8, #0x43
    orr r4, r8, r4
    strh r4, [r1]
    ldrh r4, [r3]
    ldr lr, =0x01fe0000
    ldr r12, =0x04001010
    bic r4, r4, #3
    strh r4, [r3]
    ldrh r4, [r2]
    ldr r8, =0x0400101c
    ldr r3, =0x000001ff
    bic r4, r4, #3
    strh r4, [r2]
    ldrh sb, [r1]
    ldr r2, =0x01ff0000
    ldr r4, =0x04001018
    bic sb, sb, #3
    orr sb, sb, #3
    strh sb, [r1]
    strh r0, [r7, #0x68]
    strh r0, [r7, #0x6a]
    strh r0, [r7, #0x6c]
    strh r0, [r7, #0x6e]
    strh r0, [r7, #0x70]
    strh r0, [r7, #0x72]
    str lr, [r12]
    str r0, [r8]
    ldrh r8, [r7, #0x70]
    ldrh r0, [r7, #0x72]
    ldr r1, =0x04001014
    and r8, r8, r3
    and r0, r2, r0, lsl #16
    orr r0, r8, r0
    str r0, [r4]
    ldrh r8, [r7, #0x6c]
    ldrh r4, [r7, #0x6e]
    mov r0, #0x80
    and r3, r8, r3
    and r2, r2, r4, lsl #16
    orr r2, r3, r2
    str r2, [r1]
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
    ldr r0, =0x000035e0
    mov r1, #0xd60
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x000035e0
    mov r1, #0x40
    add r0, r6, r0
    mov r2, #0xd60
    bl func_020238b8
    ldr r0, =0x00004950
    mov r1, #0x3e0
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00004950
    mov r1, #0x3200
    add r0, r6, r0
    mov r2, #0x3e0
    bl func_020238b8
    ldr r0, =data_ov005_020790a0
    mov r1, #0x20
    bl func_02025c94
    mov r7, #0
    ldr r5, =data_ov005_020790a0
    mov r4, #0x20
L5957c:
    add r1, r7, #0x1f4
    mov r0, r5
    mov r2, r4
    mov r1, r1, lsl #5
    bl func_020238b8
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x20
    blo L5957c
    ldr r0, =0x00004950
    mov r1, #0x3e0
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00004950
    mov r1, #0x3e80
    add r0, r6, r0
    mov r2, #0x3e0
    bl func_020238b8
    ldr r0, =data_ov005_020790a0
    mov r1, #0x20
    bl func_02025c94
    ldr r0, =data_ov005_020790a0
    ldr r1, =0x00003ed8
    mov r2, #8
    bl func_020238b8
    ldr r0, =data_ov005_020790a0
    mov r1, #0x4200
    mov r2, #0x1c
    bl func_020238b8
    b L598e0
L595f8:
    ldr r0, =data_ov005_020790a0
    mov r1, #0x800
    bl func_02025c94
    mov r1, #0x800
    ldr r0, =data_ov005_020790a0
    mov r2, r1
    bl func_02023d38
    mov r1, #0x800
    ldr r0, =data_ov005_020790a0
    mov r2, r1
    bl func_02023c78
    ldr r0, =data_ov005_020790a0
    mov r1, #0
    mov r2, #0x800
    bl func_02023c78
    ldr r0, =data_ov005_020790a0
    mov r1, #0x800
    mov r2, r1
    bl func_02023bb8
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    mov r1, r4
    mov r2, #0x800
    bl func_020269b8
    ldr r0, =0x000163c0
    mov r1, #0
    add r5, r5, r0
    mov r0, r1
L5966c:
    add r2, r1, #0x10
    mov r12, r0
    mov r3, r1, lsl #5
    mov r2, r2, lsl #5
L5967c:
    add r7, r12, r3
    mov r7, r7, lsl #1
    ldrh r8, [r5, r7]
    add r7, r12, #1
    add lr, r12, r2
    mov r7, r7, lsl #0x10
    mov r12, r7, lsr #0x10
    add r8, r8, #1
    mov r7, lr, lsl #1
    strh r8, [r4, r7]
    cmp r12, #0x20
    blo L5967c
    add r1, r1, #1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #8
    blo L5966c
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    mov r0, r4
    mov r1, #0
    mov r2, #0x800
    bl func_02023d38
    ldr r3, =0x00004340
    add r0, r6, #0x35c0
    mov r1, #0x1a0
    mov r2, #0x20
    add r5, r6, r3
    bl func_0202404c
    ldr r0, =0x000035e0
    ldr r1, =0x06218020
    add r0, r6, r0
    mov r2, #0xd60
    bl func_020269d0
    mov r1, #0
    mov r0, r1
    ldr r3, =0x0000d001
L59714:
    mov r8, r0
    mov r2, r1, lsl #5
L5971c:
    add r7, r8, r2
    mov lr, r7, lsl #1
    ldrh r12, [r5, lr]
    add r7, r8, #1
    mov r7, r7, lsl #0x10
    add r12, r12, r3
    mov r8, r7, lsr #0x10
    strh r12, [r4, lr]
    cmp r8, #0x20
    blo L5971c
    add r1, r1, #1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #0x20
    blo L59714
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    ldr r1, =0x06203000
    mov r0, r4
    mov r2, #0x800
    bl func_020269ec
    ldr r0, =0x00004940
    ldr r3, =0x00004d30
    add r0, r6, r0
    mov r1, #0x180
    mov r2, #0x20
    add r5, r6, r3
    bl func_0202404c
    ldr r0, =0x00004950
    ldr r1, =0x0621b200
    add r0, r6, r0
    mov r2, #0x3e0
    bl func_020269d0
    mov r8, #0
    mov r6, r8
    ldr r1, =0x0000c190
L597b0:
    mov r7, r6
    mov sb, r8, lsl #5
L597b8:
    add r0, r7, sb
    mov r3, r0, lsl #1
    ldrh r2, [r5, r3]
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    add r2, r2, r1
    mov r7, r0, lsr #0x10
    strh r2, [r4, r3]
    cmp r7, #0x20
    blo L597b8
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x20
    blo L597b0
    ldr r0, =data_ov005_020790a0
    mov r1, #0
    mov r2, #0x20
    bl func_020238b8
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    ldr r1, =0x06203800
    mov r0, r4
    mov r2, #0x800
    bl func_020269ec
    mov r7, #0
    mov r0, r7
    mov r3, r7
L5982c:
    mov r6, r3
    mov r8, r7, lsl #5
L59834:
    add r1, r6, #1
    add r2, r6, r8
    mov r1, r1, lsl #0x10
    mov r2, r2, lsl #1
    mov r6, r1, lsr #0x10
    strh r0, [r4, r2]
    cmp r6, #0x20
    blo L59834
    add r1, r7, #1
    mov r1, r1, lsl #0x10
    mov r7, r1, lsr #0x10
    cmp r7, #0x20
    blo L5982c
    ldr r2, =0x0000c1f4
    mov r6, #0
L59870:
    mov r7, r6
    mov r8, r0, lsl #5
L59878:
    cmp r0, #1
    blo L59888
    cmp r0, #0xe
    bls L5989c
L59888:
    add r1, r7, r8
    mov r3, r1, lsl #1
    ldrh r1, [r5, r3]
    add r1, r1, r2
    strh r1, [r4, r3]
L5989c:
    add r1, r7, #1
    mov r1, r1, lsl #0x10
    mov r7, r1, lsr #0x10
    cmp r7, #0x20
    blo L59878
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #0x20
    blo L59870
    mov r0, r4
    mov r1, #0x800
    bl func_02025c94
    ldr r1, =0x06201800
    mov r0, r4
    mov r2, #0x800
    bl func_020269ec
L598e0:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}