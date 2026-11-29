#include "types.h"

extern u8 data_ov003_020e6fe4[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020048e8();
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
asm void func_ov003_0209318c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #8
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r7, [r2]
    ldr r5, [r1]
    ldr r1, =0x0000ae08
    cmp r0, #0
    add r6, r7, r1
    add r4, r5, #0x50000
    beq L931c4
    cmp r0, #1
    beq L93360
    b L93558
L931c4:
    mov r0, #4
    bl func_02020a44
    mov r0, #0
    bl func_02020224
    ldr r2, =0x04001000
    ldr r12, =0x04001008
    ldr r1, [r2]
    ldr r0, =0x00008090
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1700
    str r1, [r2]
    ldrh r2, [r12]
    ldr r6, =0x0400100a
    ldr r1, =0x00008290
    and r2, r2, #0x43
    orr r0, r2, r0
    strh r0, [r12]
    ldrh r2, [r6]
    ldr r3, =0x0400100c
    ldr r0, =0x0000861c
    and r2, r2, #0x43
    orr r1, r2, r1
    strh r1, [r6]
    ldrh r1, [r3]
    mov r2, #0
    add lr, r7, #0xad00
    and r1, r1, #0x43
    orr r0, r1, r0
    strh r0, [r3]
    add r7, r7, #0xae00
    ldrh r8, [r12]
    mov r1, #4
    mov r0, #0x100
    bic r8, r8, #3
    orr r8, r8, #3
    strh r8, [r12]
    ldrh r8, [r6]
    mov sb, #0x1fc0000
    ldr r12, =0x04001010
    bic r8, r8, #3
    strh r8, [r6]
    ldrh r10, [r3]
    ldr r8, =0x0400101c
    ldr r6, =0x000001ff
    bic r10, r10, #3
    orr r10, r10, #2
    strh r10, [r3]
    strh r2, [lr, #0xfc]
    strh r1, [lr, #0xfe]
    strh r2, [r7]
    strh r0, [r7, #2]
    str sb, [r12]
    str r2, [r8]
    ldrh r2, [r7]
    ldrh r1, [r7, #2]
    ldr r0, =0x01ff0000
    and r3, r2, r6
    and r2, r0, r1, lsl #16
    ldr r1, =0x04001018
    orr r2, r3, r2
    str r2, [r1]
    ldrh r3, [lr, #0xfc]
    ldrh r2, [lr, #0xfe]
    ldr r1, =0x04001014
    and r3, r3, r6
    and r0, r0, r2, lsl #16
    orr r2, r3, r0
    mov r0, #0x80
    str r2, [r1]
    bl func_0202093c
    mov r0, r5
    mov r1, #0x200
    bl func_02025c94
    bl func_020234b0
    mov r0, r5
    mov r1, #0
    mov r2, #0x200
    bl func_0202343c
    mov r0, r5
    mov r1, #0x2000
    mov r2, #0x200
    bl func_0202343c
    bl func_020233f0
    ldr r0, =0x00073ac0
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x20
    bl func_0202404c
    add r0, r5, #0x8c00
    mov r1, #0x3dc0
    bl func_02025c94
    add r0, r5, #0x8c00
    mov r1, #0x40
    mov r2, #0x3dc0
    bl func_02023a38
    add r0, r5, #0x34c0
    mov r1, #0x2c80
    bl func_02025c94
    add r0, r5, #0x34c0
    mov r1, #0x3e00
    mov r2, #0x2c80
    bl func_02023a38
    b L93558
L93360:
    mov r1, #0x800
    ldr r0, =data_ov003_020e6fe4
    mov r2, r1
    bl func_02023d38
    mov r1, #0x800
    ldr r0, =data_ov003_020e6fe4
    mov r2, r1
    bl func_02023c78
    mov r1, #0x800
    ldr r0, =data_ov003_020e6fe4
    mov r2, r1
    bl func_02023bb8
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    mov r1, r6
    mov r2, #0x800
    bl func_020269b8
    ldr r0, =0x0000c9c0
    mov r7, #0
    add r12, r5, r0
    mov r2, r7
    mov r0, r7
L933bc:
    add r1, r7, #0x10
    mov r3, r0
    mov r1, r1, lsl #5
L933c8:
    add r8, r3, r2
    mov r8, r8, lsl #1
    ldrh r8, [r12, r8]
    mov lr, r1, lsl #1
    add r3, r3, #1
    add r8, r8, #1
    strh r8, [r6, lr]
    cmp r3, #0x20
    add r1, r1, #1
    blt L933c8
    add r7, r7, #1
    cmp r7, #8
    add r2, r2, #0x20
    blt L933bc
    mov r0, r6
    mov r1, #0x800
    bl func_02025c94
    mov r0, r6
    mov r1, #0
    mov r2, #0x800
    bl func_02023d38
    mov r0, #0
    strh r0, [sp, #2]
    ldrh r0, [sp, #2]
    mov r1, r6
    mov r2, #0x800
    bl func_020269b8
    ldr r0, =0x00006140
    mov r7, #0
    add r5, r5, r0
    mov r2, r7
L93444:
    add r0, r7, #1
    mov r3, r2
    mov r8, r0, lsl #5
L93450:
    mov r1, r8, lsl #1
    ldrh r0, [r5, r1]
    add r3, r3, #1
    cmp r3, #0x20
    add r0, r0, #0xf8
    strh r0, [r6, r1]
    add r8, r8, #1
    blt L93450
    add r7, r7, #1
    cmp r7, #0x10
    blt L93444
    mov r0, r6
    mov r1, #0x800
    bl func_02025c94
    mov r0, r6
    mov r1, #0
    mov r2, #0x800
    bl func_02023c78
    ldr r0, =0x00073ac0
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00073ac0
    mov r1, #0x1a0
    add r0, r4, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x00073ae0
    mov r1, #0x160
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00073ae0
    ldr r1, =0x0621c020
    add r0, r4, r0
    mov r2, #0x160
    bl func_020269ec
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    mov r1, r6
    mov r2, #0x800
    bl func_020048e8
    ldr r0, =0x00073c40
    mov r5, #0
    add r7, r4, r0
    mov r8, r5
    mov r3, r5
    ldr r0, =0x0000d001
L93510:
    mov r4, r3
L93514:
    add r1, r4, r8
    mov r2, r1, lsl #1
    ldrh r1, [r7, r2]
    add r4, r4, #1
    cmp r4, #0x20
    add r1, r1, r0
    strh r1, [r6, r2]
    blt L93514
    add r5, r5, #1
    cmp r5, #0x11
    add r8, r8, #0x20
    blt L93510
    bl func_020218f4
    mov r1, r0
    mov r0, r6
    mov r2, #0x800
    bl func_020269d0
L93558:
    mov r0, #0
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}