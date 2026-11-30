#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u8 data_ov002_02102074[];
extern u32 func_ov002_0204f7c4();
extern u32 func_ov002_0204f808();
extern u32 func_ov002_02077404();
extern u32 func_ov002_020777a0();
asm void func_ov002_0207513c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x4c
    mov sb, r0
    ldrb r0, [sb, #6]
    ldr r1, =data_ov002_02102074
    ldrb r7, [sb, #5]
    add r2, r1, r0, lsl #5
    ldr r6, [r1, r0, lsl #5]
    ldrb r5, [sb, #7]
    mov r0, #0x158
    mul r0, r7, r0
    mov r1, r5, lsl #2
    ldrh r4, [r6, r1]
    ldrh r3, [sb, #8]
    str r0, [sp, #0x28]
    ldr r1, =data_ov002_02102070
    add r0, r4, r3
    add r6, r6, r5, lsl #2
    ldr r10, [r2, #4]
    mov r3, r0, lsl #2
    ldrh r8, [r10, r3]
    ldr r1, [r1]
    ldr r5, =0x00001e6c
    add r10, r10, r0, lsl #2
    ldr r7, [r2, #8]
    mov r12, r8, lsl #2
    add r8, r7, r8, lsl #2
    ldrh r7, [r7, r12]
    ldrh r0, [sb]
    str r8, [sp, #0x14]
    str r7, [sp, #0x2c]
    ldrb r11, [sb, #3]
    ldr lr, [r2, #0xc]
    ldr r7, =0x00000584
    add r5, r1, r5
    ands r8, r0, #2
    add r7, r5, r7
    add r8, r7, r11
    mov r7, r11, lsl #0xa
    add r11, r7, #0x10c0
    ldr r7, =0x0000058c
    ldrb r4, [sb, #4]
    add r5, r5, r7
    add r3, r1, #0x2e4
    add r7, r5, r4, lsl #3
    mov r4, r4, lsl #5
    add r4, r4, #0x160
    str r4, [sp, #0x1c]
    ldr r4, [sp, #0x28]
    ldr r2, [r2, #0x10]
    ldrb r12, [r3, r4]
    add r5, r3, r4
    ldr r4, =data_ov002_020fb544
    mov r3, #0x34
    mla r4, r12, r3, r4
    add r3, sb, #0x10
    str r3, [sp, #0x20]
    ldr r3, [sp, #0x2c]
    mov r12, #0x18
    mla r12, r3, r12, lr
    ldr r3, =0x00001e34
    str r12, [sp, #0x18]
    add r1, r1, r3
    str r1, [sp, #0x24]
    beq L75258
    bic r0, r0, #2
    strh r0, [sb]
    ldr r0, [sp, #0x14]
    mov r1, r12
    mov r3, r11
    bl func_ov002_020777a0
L75258:
    add r0, r5, #4
    add r3, sp, #0x3c
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldrb r0, [sb, #6]
    cmp r0, #0x18
    bgt L752c8
    cmp r0, #0x18
    bge L75508
    cmp r0, #0xa
    bgt L752bc
    cmp r0, #0
    addge pc, pc, r0, lsl #2
    b L754f4
    b L754f4
    b L754f4
    b L754f4
    b L75508
    b L754f4
    b L754f4
    b L75330
    b L75508
    b L754f4
    b L75508
    b L7545c
L752bc:
    cmp r0, #0x15
    beq L75508
    b L754f4
L752c8:
    cmp r0, #0x1c
    bgt L752e4
    cmp r0, #0x1c
    bge L75354
    cmp r0, #0x1a
    beq L75508
    b L754f4
L752e4:
    sub r0, r0, #0x24
    cmp r0, #0xe
    addls pc, pc, r0, lsl #2
    b L754f4
    b L75388
    b L753ac
    b L754f4
    b L754f4
    b L75508
    b L75508
    b L753d0
    b L75508
    b L75508
    b L754f4
    b L753fc
    b L754f4
    b L75430
    b L754f4
    b L75508
L75330:
    ldrb r0, [sb, #7]
    cmp r0, #4
    beq L75508
    ldr r0, [r4, #8]
    ldr r1, [sp, #0x44]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [sp, #0x44]
    b L75508
L75354:
    ldrb r0, [sb, #7]
    cmp r0, #5
    beq L75508
    cmp r0, #6
    beq L75508
    cmp r0, #7
    beq L75508
    ldr r0, [r4, #8]
    ldr r1, [sp, #0x44]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [sp, #0x44]
    b L75508
L75388:
    ldrb r0, [sb, #7]
    cmp r0, #5
    beq L75508
    ldr r0, [r4, #8]
    ldr r1, [sp, #0x44]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [sp, #0x44]
    b L75508
L753ac:
    ldrb r0, [sb, #7]
    cmp r0, #2
    beq L75508
    ldr r0, [r4, #8]
    ldr r1, [sp, #0x44]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [sp, #0x44]
    b L75508
L753d0:
    ldrb r0, [sb, #7]
    cmp r0, #0xf
    beq L75508
    cmp r0, #0x10
    beq L75508
    ldr r0, [r4, #8]
    ldr r1, [sp, #0x44]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [sp, #0x44]
    b L75508
L753fc:
    ldrb r0, [sb, #7]
    cmp r0, #0
    beq L75418
    cmp r0, #5
    beq L75418
    cmp r0, #7
    bne L75508
L75418:
    ldr r0, [r4, #8]
    ldr r1, [sp, #0x44]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [sp, #0x44]
    b L75508
L75430:
    ldrb r0, [sb, #7]
    cmp r0, #0
    beq L75444
    cmp r0, #7
    bne L75508
L75444:
    ldr r0, [r4, #8]
    ldr r1, [sp, #0x44]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [sp, #0x44]
    b L75508
L7545c:
    ldrb r1, [r5, #0xe5]
    cmp r1, #7
    bhs L75508
    ldrb r0, [sb, #7]
    mov r2, #0
    sub r0, r0, #0xc
    cmp r0, #3
    addls pc, pc, r0, lsl #2
    b L754c0
    b L75490
    b L754a0
    b L754ac
    b L754b8
L75490:
    ldrb r0, [r5, #0xe4]
    cmp r0, #3
    movhs r2, #1
    b L754c0
L754a0:
    cmp r1, #2
    movhs r2, #1
    b L754c0
L754ac:
    cmp r1, #4
    movhs r2, #1
    b L754c0
L754b8:
    cmp r1, #6
    movhs r2, #1
L754c0:
    cmp r2, #1
    bne L75508
    add r2, sb, #7
    ldrb r1, [r2]
    mov r0, #0
    add r1, r1, #1
    strb r1, [r2]
    strh r0, [sb, #0xa]
    strh r0, [sb, #8]
    ldrh r0, [sb]
    orr r0, r0, #2
    strh r0, [sb]
    b L75508
L754f4:
    ldr r0, [r4, #8]
    ldr r1, [sp, #0x44]
    add r0, r0, r0, lsr #31
    add r0, r1, r0, asr #1
    str r0, [sp, #0x44]
L75508:
    add r0, sp, #0x3c
    add r1, sp, #0x34
    bl func_ov002_0204f808
    add r0, sp, #0x3c
    add r1, sp, #0x32
    add r2, sp, #0x30
    bl func_ov002_0204f7c4
    ldr r0, [sp, #0x20]
    ldrsh r1, [sp, #0x36]
    ldrb r0, [r0]
    ldrh r2, [sp, #0x34]
    cmp r0, #0
    ldrsh r0, [sp, #0x38]
    sub r1, r1, r0
    mov r0, r1, lsl #0x10
    mov r3, r0, lsr #0x10
    bne L7558c
    ldr r0, [sp, #0x1c]
    str r11, [sp]
    str r0, [sp, #4]
    ldrsh r1, [sp, #0x32]
    mov r4, #0x1c
    ldr r0, [sp, #0x14]
    add r1, r1, #1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    str r1, [sp, #8]
    str r4, [sp, #0xc]
    mov r4, #0
    ldr r1, [sp, #0x18]
    str r4, [sp, #0x10]
    bl func_ov002_02077404
    b L7560c
L7558c:
    mov r4, #0
    ldrb r0, [sb, #6]
    cmp r0, #0x16
    bne L755c4
    ldr r0, [sp, #0x24]
    mvn r12, #0x3f
    ldrh r0, [r0, #4]
    sub r0, r1, r0
    sub r0, r0, #0x40
    cmp r0, r12
    ble L755c8
    cmp r0, #0xc0
    movlt r4, #1
    b L755c8
L755c4:
    mov r4, #1
L755c8:
    cmp r4, #1
    bne L7560c
    ldr r0, [sp, #0x1c]
    str r11, [sp]
    str r0, [sp, #4]
    ldrsh r1, [sp, #0x32]
    mov r4, #0x1c
    ldr r0, [sp, #0x14]
    sub r1, r1, #1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    str r1, [sp, #8]
    str r4, [sp, #0xc]
    mov r4, #0
    ldr r1, [sp, #0x18]
    str r4, [sp, #0x10]
    bl func_ov002_02077404
L7560c:
    ldrb r0, [sb, #6]
    cmp r0, #0xa
    bgt L75650
    cmp r0, #0
    addge pc, pc, r0, lsl #2
    b L758dc
    b L758dc
    b L758dc
    b L758dc
    b L75658
    b L758dc
    b L758dc
    b L75710
    b L758dc
    b L758dc
    b L75658
    b L75818
L75650:
    cmp r0, #0x32
    bne L758dc
L75658:
    ldrh r0, [sb]
    add r1, sb, #0xa
    bic r0, r0, #8
    strh r0, [sb]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [r10, #2]
    ldrh r0, [sb, #0xa]
    cmp r0, r1
    bhs L7568c
    cmp r1, #0x40
    blo L756cc
L7568c:
    mov r2, #0
    strh r2, [sb, #0xa]
    add r1, sb, #8
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [sb]
    orr r0, r0, #2
    strh r0, [sb]
    ldrh r1, [sb, #8]
    ldrh r0, [r6, #2]
    cmp r1, r0
    strhsh r2, [sb, #8]
    ldrhsh r0, [sb]
    orrhs r0, r0, #8
    strhsh r0, [sb]
L756cc:
    ldrb r0, [r5, #0xd1]
    cmp r0, #0
    addne sp, sp, #0x4c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r3, #0
    strb r3, [r8]
    ldrb r0, [sb, #2]
    mov r1, #1
    ldr r2, [r7]
    mvn r0, r1, lsl r0
    and r0, r2, r0
    str r0, [r7]
    add sp, sp, #0x4c
    strh r3, [sb]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L75710:
    ldrh r0, [sb]
    add r1, sb, #0xa
    bic r0, r0, #8
    strh r0, [sb]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [r10, #2]
    ldrh r0, [sb, #0xa]
    cmp r0, r1
    bhs L75744
    cmp r1, #0x40
    blo L75784
L75744:
    mov r2, #0
    strh r2, [sb, #0xa]
    add r1, sb, #8
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [sb]
    orr r0, r0, #2
    strh r0, [sb]
    ldrh r1, [sb, #8]
    ldrh r0, [r6, #2]
    cmp r1, r0
    strhsh r2, [sb, #8]
    ldrhsh r0, [sb]
    orrhs r0, r0, #8
    strhsh r0, [sb]
L75784:
    ldrb r0, [sb, #7]
    cmp r0, #4
    bne L757d4
    ldrb r0, [r5, #0xd1]
    cmp r0, #0
    addne sp, sp, #0x4c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r3, #0
    strb r3, [r8]
    ldrb r0, [sb, #2]
    mov r1, #1
    ldr r2, [r7]
    mvn r0, r1, lsl r0
    and r0, r2, r0
    str r0, [r7]
    add sp, sp, #0x4c
    strh r3, [sb]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L757d4:
    ldrh r0, [sb]
    ands r0, r0, #8
    addeq sp, sp, #0x4c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r3, #0
    strb r3, [r8]
    ldrb r0, [sb, #2]
    mov r1, #1
    ldr r2, [r7]
    mvn r0, r1, lsl r0
    and r0, r2, r0
    str r0, [r7]
    add sp, sp, #0x4c
    strh r3, [sb]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L75818:
    ldrh r0, [sb]
    add r1, sb, #0xa
    bic r0, r0, #8
    strh r0, [sb]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [r10, #2]
    ldrh r0, [sb, #0xa]
    cmp r0, r1
    bhs L7584c
    cmp r1, #0x40
    blo L7588c
L7584c:
    mov r2, #0
    strh r2, [sb, #0xa]
    add r1, sb, #8
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [sb]
    orr r0, r0, #2
    strh r0, [sb]
    ldrh r1, [sb, #8]
    ldrh r0, [r6, #2]
    cmp r1, r0
    strhsh r2, [sb, #8]
    ldrhsh r0, [sb]
    orrhs r0, r0, #8
    strhsh r0, [sb]
L7588c:
    ldrb r0, [r5, #0xe5]
    cmp r0, #7
    bhs L758ac
    ldrb r0, [r5, #0xd1]
    cmp r0, #0
    addne sp, sp, #0x4c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
L758ac:
    mov r3, #0
    strb r3, [r8]
    ldrb r0, [sb, #2]
    mov r1, #1
    ldr r2, [r7]
    mvn r0, r1, lsl r0
    and r0, r2, r0
    str r0, [r7]
    add sp, sp, #0x4c
    strh r3, [sb]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L758dc:
    ldrh r0, [sb]
    add r1, sb, #0xa
    bic r0, r0, #8
    strh r0, [sb]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r1, [r10, #2]
    ldrh r0, [sb, #0xa]
    cmp r0, r1
    bhs L75910
    cmp r1, #0x40
    blo L75950
L75910:
    mov r2, #0
    strh r2, [sb, #0xa]
    add r1, sb, #8
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [sb]
    orr r0, r0, #2
    strh r0, [sb]
    ldrh r1, [sb, #8]
    ldrh r0, [r6, #2]
    cmp r1, r0
    strhsh r2, [sb, #8]
    ldrhsh r0, [sb]
    orrhs r0, r0, #8
    strhsh r0, [sb]
L75950:
    ldrh r0, [sb]
    ands r0, r0, #8
    addeq sp, sp, #0x4c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r3, #0
    strb r3, [r8]
    ldrb r0, [sb, #2]
    mov r1, #1
    ldr r2, [r7]
    mvn r0, r1, lsl r0
    and r0, r2, r0
    str r0, [r7]
    strh r3, [sb]
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}