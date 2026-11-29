#include "types.h"

extern u8 data_020423e0[];
extern u32 func_02026b88();
extern u32 func_020289f4();
extern u32 func_02028af4();
extern u32 func_02029c8c();
asm void func_02028198(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xdc
    mov r4, r0
    ldr r1, [r4, #8]
    add r0, sp, #0x98
    add r11, r4, #0x2c
    str r1, [sp]
    bl func_02029c8c
    ldr r0, [r4, #8]
    str r0, [sp, #0xa0]
    ldr r0, [r4, #0xc]
    ands r0, r0, #0x20
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    ldrneh r5, [r4, #0x20]
    movne r4, #0x10000
    bne L28284
    ldrh r0, [r11, #8]
    ldr r4, [r4, #0x1c]
    cmp r0, #0
    ldrneh r5, [r11, #0xa]
    bne L28284
    mov r10, #0
    mov sb, r10
    mov r5, #0x10000
    add r8, sp, #0x98
    mov r6, #3
    mov r7, #1
L2820c:
    mov r0, r8
    mov r1, r10
    bl func_020289f4
    add r2, sp, #4
    cmp r10, #0
    mov r0, r8
    mov r1, r6
    ldreq sb, [sp, #0xc0]
    str r2, [sp, #0xc4]
    str r7, [sp, #0xc8]
    bl func_02028af4
    cmp r0, #0
    bne L28270
L28240:
    ldr r0, [sp, #0x10]
    cmp r0, #0
    bne L2825c
    ldr r0, [sp, #8]
    cmp r0, r4
    ldreqh r5, [sp, #0xb8]
    beq L28270
L2825c:
    mov r0, r8
    mov r1, r6
    bl func_02028af4
    cmp r0, #0
    beq L28240
L28270:
    cmp r5, #0x10000
    bne L28284
    add r10, r10, #1
    cmp r10, sb
    blo L2820c
L28284:
    cmp r5, #0x10000
    moveq r0, #0
    streqh r0, [r11, #8]
    addeq sp, sp, #0xdc
    moveq r0, #1
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrh r0, [r11, #8]
    cmp r0, #0
    bne L28380
    ldr r0, [sp]
    mov r1, #0
    ldr r0, [r0]
    cmp r0, #0xff
    addls sb, r1, #1
    bls L282d0
    cmp r0, #0xff00
    addls sb, r1, #2
    addhi sb, r1, #3
L282d0:
    cmp r4, #0x10000
    ldrne r0, [sp, #0x14]
    add sb, sb, #2
    addne sb, sb, r0
    mov r10, r5
    cmp r5, #0
    beq L28374
    add r0, sp, #0x98
    mov r1, r5
    bl func_020289f4
    add r8, sp, #0x98
    mov r6, #3
    mov r7, #1
L28304:
    ldr r1, [sp, #0xc0]
    mov r0, r8
    bl func_020289f4
    add r2, sp, #4
    mov r0, r8
    mov r1, r6
    str r2, [sp, #0xc4]
    str r7, [sp, #0xc8]
    bl func_02028af4
    cmp r0, #0
    bne L28368
L28330:
    ldr r0, [sp, #0x10]
    cmp r0, #0
    beq L28354
    ldrh r0, [sp, #8]
    cmp r0, r10
    ldreq r0, [sp, #0x14]
    addeq r0, r0, #1
    addeq sb, sb, r0
    beq L28368
L28354:
    mov r0, r8
    mov r1, r6
    bl func_02028af4
    cmp r0, #0
    beq L28330
L28368:
    ldrh r10, [sp, #0xb8]
    cmp r10, #0
    bne L28304
L28374:
    add r0, sb, #1
    strh r0, [r11, #8]
    strh r5, [r11, #0xa]
L28380:
    ldr r7, [r11]
    cmp r7, #0
    addeq sp, sp, #0xdc
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrh r6, [r11, #8]
    ldr r0, [r11, #4]
    cmp r0, r6
    addlo sp, sp, #0xdc
    movlo r0, #1
    ldmloia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxlo lr
    ldr r0, [sp]
    mov sb, #0
    ldr r0, [r0]
    cmp r0, #0xff
    movls r8, #1
    bls L283d8
    cmp r0, #0xff00
    movls r8, #2
    movhi r8, #3
L283d8:
    ldr r0, [sp]
    mov r1, r7
    mov r2, r8
    bl func_02026b88
    add r1, sb, r8
    ldr r0, =data_020423e0
    add r1, r7, r1
    mov r2, #2
    bl func_02026b88
    add r0, sp, #0x98
    mov r1, r5
    bl func_020289f4
    cmp r4, #0x10000
    beq L2848c
    add r3, sp, #4
    mov r2, #0
    add r0, sp, #0x98
    mov r1, #3
    str r3, [sp, #0xc4]
    str r2, [sp, #0xc8]
    bl func_02028af4
    cmp r0, #0
    bne L28468
    add sb, sp, #0x98
    mov r8, #3
L2843c:
    ldr r0, [sp, #0x10]
    cmp r0, #0
    bne L28454
    ldr r0, [sp, #8]
    cmp r0, r4
    beq L28468
L28454:
    mov r0, sb
    mov r1, r8
    bl func_02028af4
    cmp r0, #0
    beq L2843c
L28468:
    ldr r0, [sp, #0x14]
    add r1, r7, r6
    add r4, r0, #1
    add r0, sp, #0x18
    mov r2, r4
    sub r1, r1, r4
    bl func_02026b88
    sub r6, r6, r4
    b L2849c
L2848c:
    add r0, r7, r6
    mov r1, #0
    strb r1, [r0, #-1]
    sub r6, r6, #1
L2849c:
    cmp r5, #0
    beq L28544
    add r10, sp, #0x98
    add r11, sp, #4
    mov r4, #3
    mov sb, #0
    mov r8, #0x2f
L284b8:
    ldr r1, [sp, #0xc0]
    mov r0, r10
    bl func_020289f4
    add r2, r7, r6
    mov r0, r10
    mov r1, r4
    str r11, [sp, #0xc4]
    str sb, [sp, #0xc8]
    strb r8, [r2, #-1]
    sub r6, r6, #1
    bl func_02028af4
    cmp r0, #0
    bne L28538
L284ec:
    ldr r0, [sp, #0x10]
    cmp r0, #0
    beq L28524
    ldrh r0, [sp, #8]
    cmp r0, r5
    bne L28524
    ldr r5, [sp, #0x14]
    add r1, r7, r6
    add r0, sp, #0x18
    mov r2, r5
    sub r1, r1, r5
    bl func_02026b88
    sub r6, r6, r5
    b L28538
L28524:
    mov r0, r10
    mov r1, r4
    bl func_02028af4
    cmp r0, #0
    beq L284ec
L28538:
    ldrh r5, [sp, #0xb8]
    cmp r5, #0
    bne L284b8
L28544:
    mov r0, #0
    add sp, sp, #0xdc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}