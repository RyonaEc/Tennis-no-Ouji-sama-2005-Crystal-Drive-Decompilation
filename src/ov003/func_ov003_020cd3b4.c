#include "types.h"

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
extern u32 func_02023c78();
extern u32 func_02023d38();
extern u32 func_0202404c();
extern u32 func_02025c94();
extern u32 func_020269b8();
extern u32 func_020269ec();
asm void func_ov003_020cd3b4(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0xc
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r6, [r2]
    ldr r4, [r1]
    ldr r1, =0x0000ae08
    cmp r0, #0
    add r5, r4, #0x50000
    add r7, r6, r1
    beq Lcd3ec
    cmp r0, #1
    beq Lcd5c8
    b Lcd7b0
Lcd3ec:
    mov r0, #4
    bl func_02020a44
    mov r0, #0x80
    bl func_0202093c
    mov r0, #0
    bl func_02020224
    ldr r3, =0x04001008
    ldr r0, =0x00008090
    ldrh r1, [r3]
    ldr r2, =0x0400100a
    ldr r7, =0x00008290
    and r1, r1, #0x43
    orr r0, r1, r0
    strh r0, [r3]
    ldrh r0, [r2]
    ldr r1, =0x0400100c
    ldr r12, =0x00008618
    and r0, r0, #0x43
    orr r0, r0, r7
    strh r0, [r2]
    ldrh lr, [r1]
    ldr r0, =0x0400100e
    ldr r7, =0x00008414
    and lr, lr, #0x43
    orr r12, lr, r12
    strh r12, [r1]
    ldrh lr, [r0]
    mov r12, #0
    and lr, lr, #0x43
    orr r7, lr, r7
    strh r7, [r0]
    ldrh r7, [r3]
    bic r7, r7, #3
    strh r7, [r3]
    ldrh r3, [r2]
    bic r3, r3, #3
    orr r3, r3, #2
    strh r3, [r2]
    ldrh r2, [r1]
    bic r2, r2, #3
    strh r2, [r1]
    ldrh r1, [r0]
    bic r1, r1, #3
    orr r1, r1, #3
    strh r1, [r0]
    mov r3, r12
Lcd4a4:
    add r0, r6, r12, lsl #2
    add r1, r12, #1
    add r0, r0, #0xad00
    mov r1, r1, lsl #0x10
    strh r3, [r0, #0xf8]
    mov r12, r1, lsr #0x10
    strh r3, [r0, #0xfa]
    cmp r12, #4
    blo Lcd4a4
    add r2, r6, #0xad00
    strh r3, [r2, #0xf8]
    strh r3, [r2, #0xfa]
    strh r3, [r2, #0xfc]
    strh r3, [r2, #0xfe]
    add r0, r6, #0xae00
    strh r3, [r0]
    mov r1, #0x100
    strh r1, [r0, #2]
    strh r3, [r0, #4]
    strh r1, [r0, #6]
    ldrh r7, [r2, #0xf8]
    ldr r1, =0x000001ff
    ldrh r6, [r2, #0xfa]
    ldr r3, =0x01ff0000
    and r12, r7, r1
    and r7, r3, r6, lsl #16
    ldr r6, =0x04001010
    orr r7, r12, r7
    str r7, [r6]
    ldrh r12, [r0, #4]
    ldrh r7, [r0, #6]
    ldr r6, =0x0400101c
    and r12, r12, r1
    and r7, r3, r7, lsl #16
    orr r7, r12, r7
    str r7, [r6]
    ldrh r7, [r0]
    ldrh r6, [r0, #2]
    ldr r0, =0x04001018
    and r7, r7, r1
    and r6, r3, r6, lsl #16
    orr r6, r7, r6
    str r6, [r0]
    ldrh r6, [r2, #0xfc]
    ldrh r0, [r2, #0xfe]
    ldr r2, =0x04001014
    and r1, r6, r1
    and r0, r3, r0, lsl #16
    orr r1, r1, r0
    mov r0, #0x80
    str r1, [r2]
    bl func_0202093c
    mov r0, r4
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
    add r0, r5, #0x200
    ldr r1, =0x00006340
    bl func_02025c94
    add r0, r5, #0x200
    mov r1, #0x40
    ldr r2, =0x00006340
    bl func_02023a38
    b Lcd7b0
Lcd5c8:
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    mov r1, r7
    mov r2, #0x800
    bl func_020269b8
    ldr r0, =0x00006540
    mov r6, #0x10
    add r0, r5, r0
    mov r4, #0
Lcd5f0:
    mov lr, r4
    mov r12, r6, lsl #5
Lcd5f8:
    add r1, lr, r12
    mov r3, r1, lsl #1
    ldrh r2, [r0, r3]
    add r1, lr, #1
    mov r1, r1, lsl #0x10
    add r2, r2, #1
    mov lr, r1, lsr #0x10
    strh r2, [r7, r3]
    cmp lr, #0x20
    blo Lcd5f8
    add r1, r6, #1
    mov r1, r1, lsl #0x10
    mov r6, r1, lsr #0x10
    cmp r6, #0x18
    blo Lcd5f0
    mov r0, r7
    mov r1, #0x800
    bl func_02025c94
    mov r0, r7
    mov r1, #0
    mov r2, #0x800
    bl func_02023d38
    mov r0, #0
    strh r0, [sp, #2]
    ldrh r0, [sp, #2]
    mov r1, r7
    mov r2, #0x800
    bl func_020269b8
    ldr r0, =0x00006540
    mov r12, #0
    add r4, r5, r0
    mov r3, r12
Lcd678:
    mov r6, r3
    mov lr, r12, lsl #5
Lcd680:
    add r0, r6, lr
    mov r2, r0, lsl #1
    ldrh r1, [r4, r2]
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #1
    mov r6, r0, lsr #0x10
    strh r1, [r7, r2]
    cmp r6, #0x20
    blo Lcd680
    add r0, r12, #1
    mov r0, r0, lsl #0x10
    mov r12, r0, lsr #0x10
    cmp r12, #0x10
    blo Lcd678
    mov r0, r7
    mov r1, #0x800
    bl func_02025c94
    mov r0, r7
    mov r1, #0
    mov r2, #0x800
    bl func_02023c78
    ldr r0, =0x0001eb40
    mov r1, #0x20
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0001eb40
    mov r1, #0x1a0
    add r0, r5, r0
    mov r2, #0x20
    bl func_0202404c
    ldr r0, =0x0001eb60
    mov r1, #0x780
    add r0, r5, r0
    bl func_02025c94
    ldr r0, =0x0001eb60
    ldr r1, =0x06218020
    add r0, r5, r0
    mov r2, #0x780
    bl func_020269ec
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    mov r1, r7
    mov r2, #0x800
    bl func_020048e8
    ldr r1, =0x0001f2e0
    mov r0, #0
    add r6, r5, r1
    mov r5, r0
    ldr r1, =0x0000d001
Lcd74c:
    mov r12, r5
    mov lr, r0, lsl #5
Lcd754:
    add r2, r12, lr
    mov r4, r2, lsl #1
    ldrh r3, [r6, r4]
    add r2, r12, #1
    mov r2, r2, lsl #0x10
    add r3, r3, r1
    mov r12, r2, lsr #0x10
    strh r3, [r7, r4]
    cmp r12, #0x20
    blo Lcd754
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #0x10
    blo Lcd74c
    mov r0, r7
    mov r1, #0x800
    bl func_02025c94
    bl func_020218f4
    mov r1, r0
    mov r0, r7
    mov r2, #0x800
    bl func_020269ec
Lcd7b0:
    mov r0, #0
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}