#include "types.h"

extern u8 data_0204ad00[];
extern u32 func_0202c458();
extern u32 func_0202cbf4();
asm void func_0202c4dc(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    cmp r2, #0
    beq L2c54c
    ldr r0, =data_0204ad00
    ldr r2, =data_0204ad00
    ldr r1, [r0, #0x18]
    ldr r4, [r2, #4]
    cmp r1, #0
    movne r1, #0
    strne r1, [r0, #0x18]
    ldr r0, =data_0204ad00
    ldr r1, [r0]
    cmp r1, #0
    movne r1, #0
    strne r1, [r0]
    cmp r4, #0
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
    ldr r1, [r2, #0x10]
    mov r3, #0
    mov r0, #6
    str r3, [r2, #4]
    blx r4
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L2c54c:
    and r0, r1, #0x7f00
    mov r0, r0, lsr #8
    and r0, r0, #0xff
    cmp r0, #0x30
    and r2, r1, #0xff
    bne L2c58c
    ldr r0, =data_0204ad00
    ldr r0, [r0, #0x1c]
    cmp r0, #0
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
    blx r0
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L2c58c:
    cmp r2, #0
    bne L2c9c0
    ldr r0, =data_0204ad00
    mov r5, #0
    ldr r1, [r0, #0x14]
    cmp r1, #0xf
    addls pc, pc, r1, lsl #2
    b L2c9ac
    b L2c5ec
    b L2c648
    b L2c698
    b L2ca08
    b L2ca08
    b L2ca08
    b L2c748
    b L2c778
    b L2c79c
    b L2c84c
    b L2c900
    b L2ca08
    b L2ca08
    b L2ca08
    b L2ca08
    b L2ca08
L2c5ec:
    ldr r1, =0x027ffde8
    ldr r4, [r0, #8]
    ldrb r0, [r1]
    bl func_0202c458
    ldr r1, =0x027ffde8
    str r0, [r4]
    ldr r0, [r1]
    mov r0, r0, lsl #0x13
    mov r0, r0, lsr #0x1b
    bl func_0202c458
    ldr r1, =0x027ffde8
    str r0, [r4, #4]
    ldr r0, [r1]
    mov r0, r0, lsl #0xa
    mov r0, r0, lsr #0x1a
    bl func_0202c458
    ldr r1, =0x027ffde8
    str r0, [r4, #8]
    ldr r0, [r1]
    mov r0, r0, lsl #5
    mov r0, r0, lsr #0x1d
    str r0, [r4, #0xc]
    b L2ca08
L2c648:
    ldr r1, =0x027ffdec
    ldr r4, [r0, #8]
    ldr r0, [r1]
    mov r0, r0, lsl #0x1a
    mov r0, r0, lsr #0x1a
    bl func_0202c458
    ldr r1, =0x027ffdec
    str r0, [r4]
    ldr r0, [r1]
    mov r0, r0, lsl #0x11
    mov r0, r0, lsr #0x19
    bl func_0202c458
    ldr r1, =0x027ffdec
    str r0, [r4, #4]
    ldr r0, [r1]
    mov r0, r0, lsl #9
    mov r0, r0, lsr #0x19
    bl func_0202c458
    str r0, [r4, #8]
    b L2ca08
L2c698:
    ldr r1, =0x027ffde8
    ldr r4, [r0, #8]
    ldr r0, [r1]
    and r0, r0, #0xff
    bl func_0202c458
    ldr r1, =0x027ffde8
    str r0, [r4]
    ldr r0, [r1]
    mov r0, r0, lsl #0x13
    mov r0, r0, lsr #0x1b
    bl func_0202c458
    ldr r1, =0x027ffde8
    str r0, [r4, #4]
    ldr r0, [r1]
    mov r0, r0, lsl #0xa
    mov r0, r0, lsr #0x1a
    bl func_0202c458
    ldr r1, =0x027ffde8
    str r0, [r4, #8]
    ldr r1, [r1]
    ldr r0, =0x027ffdec
    mov r1, r1, lsl #5
    mov r1, r1, lsr #0x1d
    str r1, [r4, #0xc]
    ldr r0, [r0]
    ldr r1, =data_0204ad00
    mov r0, r0, lsl #0x1a
    mov r0, r0, lsr #0x1a
    ldr r4, [r1, #0xc]
    bl func_0202c458
    ldr r1, =0x027ffdec
    str r0, [r4]
    ldr r0, [r1]
    mov r0, r0, lsl #0x11
    mov r0, r0, lsr #0x19
    bl func_0202c458
    ldr r1, =0x027ffdec
    str r0, [r4, #4]
    ldr r0, [r1]
    mov r0, r0, lsl #9
    mov r0, r0, lsr #0x19
    bl func_0202c458
    str r0, [r4, #8]
    b L2ca08
L2c748:
    ldr r1, =0x027ffdea
    ldr r2, [r0, #8]
    ldrh r0, [r1]
    mov r0, r0, lsl #0x1c
    mov r0, r0, lsr #0x1c
    cmp r0, #4
    bne L2c770
    mov r0, #1
    str r0, [r2]
    b L2ca08
L2c770:
    str r5, [r2]
    b L2ca08
L2c778:
    ldr r1, =0x027ffdea
    ldr r2, [r0, #8]
    ldrh r0, [r1]
    mov r0, r0, lsl #0x19
    movs r0, r0, lsr #0x1f
    movne r0, #1
    strne r0, [r2]
    streq r5, [r2]
    b L2ca08
L2c79c:
    ldr r1, =0x027ffdec
    ldr r4, [r0, #8]
    ldr r0, [r1]
    mov r0, r0, lsl #0x1d
    mov r0, r0, lsr #0x1d
    str r0, [r4]
    ldr r0, [r1]
    mov r0, r0, lsl #0x12
    mov r0, r0, lsr #0x1a
    bl func_0202c458
    ldr r1, =0x027ffdec
    str r0, [r4, #4]
    ldr r0, [r1]
    mov r0, r0, lsl #9
    mov r0, r0, lsr #0x19
    bl func_0202c458
    str r0, [r4, #8]
    mov r1, r5
    ldr r0, =0x027ffdec
    str r1, [r4, #0xc]
    ldr r0, [r0]
    mov r0, r0, lsl #0x18
    movs r0, r0, lsr #0x1f
    addne r1, r4, #0xc
    ldrne r0, [r1]
    addne r0, r0, #1
    strne r0, [r1]
    ldr r0, =0x027ffdec
    ldr r0, [r0]
    mov r0, r0, lsl #0x10
    movs r0, r0, lsr #0x1f
    addne r1, r4, #0xc
    ldrne r0, [r1]
    addne r0, r0, #2
    strne r0, [r1]
    ldr r0, =0x027ffdec
    ldr r0, [r0]
    mov r0, r0, lsl #8
    movs r0, r0, lsr #0x1f
    addne r1, r4, #0xc
    ldrne r0, [r1]
    addne r0, r0, #4
    strne r0, [r1]
    b L2ca08
L2c84c:
    ldr r3, [r0, #0x18]
    cmp r3, #0
    bne L2c8f8
    ldr r1, [r0, #8]
    ldr r1, [r1]
    cmp r1, #1
    bne L2c8b4
    ldr r2, =0x027ffdea
    ldrh r1, [r2]
    mov r1, r1, lsl #0x1c
    mov r1, r1, lsr #0x1c
    cmp r1, #4
    beq L2ca08
    add r1, r3, #1
    str r1, [r0, #0x18]
    ldrh r0, [r2]
    bic r0, r0, #0xf
    orr r0, r0, #4
    strh r0, [r2]
    bl func_0202cbf4
    cmp r0, #0
    moveq r1, r5
    ldreq r0, =data_0204ad00
    moveq r5, #3
    streq r1, [r0, #0x18]
    b L2ca08
L2c8b4:
    ldr r2, =0x027ffdea
    ldrh r1, [r2]
    mov r1, r1, lsl #0x1c
    movs r1, r1, lsr #0x1c
    beq L2ca08
    add r1, r3, #1
    str r1, [r0, #0x18]
    ldrh r0, [r2]
    bic r0, r0, #0xf
    strh r0, [r2]
    bl func_0202cbf4
    cmp r0, #0
    moveq r1, r5
    ldreq r0, =data_0204ad00
    moveq r5, #3
    streq r1, [r0, #0x18]
    b L2ca08
L2c8f8:
    str r5, [r0, #0x18]
    b L2ca08
L2c900:
    ldr r3, [r0, #0x18]
    cmp r3, #0
    bne L2c9a4
    ldr r1, [r0, #8]
    ldr r1, [r1]
    cmp r1, #1
    bne L2c960
    ldr r2, =0x027ffdea
    ldrh r1, [r2]
    mov r1, r1, lsl #0x19
    movs r1, r1, lsr #0x1f
    bne L2ca08
    add r1, r3, #1
    str r1, [r0, #0x18]
    ldrh r0, [r2]
    orr r0, r0, #0x40
    strh r0, [r2]
    bl func_0202cbf4
    cmp r0, #0
    moveq r1, r5
    ldreq r0, =data_0204ad00
    moveq r5, #3
    streq r1, [r0, #0x18]
    b L2ca08
L2c960:
    ldr r2, =0x027ffdea
    ldrh r1, [r2]
    mov r1, r1, lsl #0x19
    movs r1, r1, lsr #0x1f
    beq L2ca08
    add r1, r3, #1
    str r1, [r0, #0x18]
    ldrh r0, [r2]
    bic r0, r0, #0x40
    strh r0, [r2]
    bl func_0202cbf4
    cmp r0, #0
    moveq r1, r5
    ldreq r0, =data_0204ad00
    moveq r5, #3
    streq r1, [r0, #0x18]
    b L2ca08
L2c9a4:
    str r5, [r0, #0x18]
    b L2ca08
L2c9ac:
    ldr r0, =data_0204ad00
    mov r1, #0
    str r1, [r0, #0x18]
    mov r5, #4
    b L2ca08
L2c9c0:
    ldr r0, =data_0204ad00
    mov r1, #0
    str r1, [r0, #0x18]
    cmp r2, #4
    addls pc, pc, r2, lsl #2
    b L2ca04
    b L2ca04
    b L2c9ec
    b L2c9f4
    b L2c9fc
    b L2ca04
L2c9ec:
    mov r5, #4
    b L2ca08
L2c9f4:
    mov r5, #5
    b L2ca08
L2c9fc:
    mov r5, #1
    b L2ca08
L2ca04:
    mov r5, #6
L2ca08:
    ldr r0, =data_0204ad00
    ldr r1, [r0, #0x18]
    cmp r1, #0
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, lr}
    bxne lr
    ldr r2, =data_0204ad00
    ldr r1, [r0]
    ldr r4, [r2, #4]
    cmp r1, #0
    movne r1, #0
    strne r1, [r0]
    cmp r4, #0
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
    ldr r1, [r2, #0x10]
    mov r3, #0
    mov r0, r5
    str r3, [r2, #4]
    blx r4
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}