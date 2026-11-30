#include "types.h"

extern u8 data_ov002_020fb544[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_02059d24();
extern u32 func_ov002_02059fa4();
extern u32 func_ov002_0205a060();
extern u32 func_ov002_0205a134();
extern u32 func_ov002_0205a260();
asm void func_ov002_020596e8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x16c
    ldr r1, =data_ov002_02102070
    mov r7, r0
    ldr r8, [r1]
    mov r0, #0x158
    add r1, r8, #0x2e4
    mla r6, r7, r0, r1
    add r5, sp, #0x14
    mov sb, r6
    mov r4, #0x15
L59714:
    ldmia sb!, {r0, r1, r2, r3}
    stmia r5!, {r0, r1, r2, r3}
    subs r4, r4, #1
    bne L59714
    ldmia sb, {r0, r1}
    stmia r5, {r0, r1}
    ldrb r3, [r6]
    ldrb r5, [r6, #2]
    ldr r11, =data_ov002_020fb544
    mov r1, #0x34
    mla r1, r3, r1, r11
    ldr r0, =0x00000844
    mov r10, r5, lsr #1
    ldr r4, =0x00001934
    str r1, [sp]
    ldr sb, =0x00001824
    and r11, r10, #0xff
    add r10, r8, sb
    add r3, r8, #0x274
    mov sb, #0x1c
    mla sb, r5, sb, r3
    add r0, r8, r0
    mov r3, #0x3c0
    mla r5, r7, r3, r0
    add r2, sp, #0x14
    mov r1, r7
    mov r0, #0x1e
    add r4, r8, r4
    bl func_ov002_02059d24
    add r2, r6, #0x4c
    ldr r0, [r2]
    mov r1, #0
    bic r0, r0, #0x78
    str r0, [r2]
    strb r1, [r6, #0x7c]
    strb r1, [r6, #0x7d]
    strb r1, [r6, #0x7e]
    mov r3, #1
    strb r3, [r6, #0x7f]
    ldr r2, [r10, #0xb8]
    ands r0, r2, #2
    moveq r3, r1
    and r0, r3, #0xff
    cmp r0, r11
    addeq sp, sp, #0x16c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ands r0, r2, #0x10
    addeq sp, sp, #0x16c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ands r0, r2, #1
    addeq sp, sp, #0x16c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ands r0, r2, #0x10000000
    beq L5980c
    ldrb r0, [sb, #2]
    cmp r0, #0xc
    addne sp, sp, #0x16c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
L5980c:
    mov r0, r7
    mov r1, #0
    mov r2, #0x1c
    bl func_ov002_0205a260
    ldr r0, [r8, #0x38]
    ands r0, r0, #1
    beq L5983c
    ldrb r0, [r8, #0x3c]
    cmp r0, r7
    movne r0, #1
    strne r0, [sp, #0xc]
    bne L59844
L5983c:
    mov r0, #0
    str r0, [sp, #0xc]
L59844:
    ldrb r0, [sb, #2]
    cmp r0, #0xc
    bne L598c8
    ldr r0, [sp, #0xc]
    cmp r0, #0
    addne sp, sp, #0x16c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add r8, r4, #0x64
    add r4, r5, #0xa0
    mov r5, #5
L59870:
    mov r0, r7
    mov r1, r4
    mov r2, r8
    bl func_ov002_0205a134
    cmp r0, #1
    addeq r1, r6, #0x4c
    ldreq r0, [r1]
    addeq sp, sp, #0x16c
    orreq r0, r0, #0x10
    streq r0, [r1]
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, asr #0x10
    cmp r5, #0xe
    add r8, r8, #0x14
    add r4, r4, #0x20
    ble L59870
    add sp, sp, #0x16c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L598c8:
    mov r0, #0
    str r0, [sp, #4]
    str r0, [sp, #8]
    ldr r0, [sp, #0xc]
    cmp r0, #0
    bne L59b00
    ldr r8, [sp, #4]
    mov r10, r4
    mov sb, r5
L598ec:
    mov r0, r7
    mov r1, sb
    mov r2, r10
    bl func_ov002_02059fa4
    cmp r0, #1
    bne L599bc
    mov r0, #0x14
    mla r0, r8, r0, r4
    ldr r1, [r5, r8, lsl #5]
    ldr r0, [r0, #4]
    cmp r11, #0
    sub r0, r1, r0
    beq L59930
    cmp r0, #0
    movlt r0, #2
    movge r0, #0
    b L5993c
L59930:
    cmp r0, #0
    movgt r0, #2
    movle r0, #0
L5993c:
    ldr r1, [sp]
    ldr r2, =0x55555556
    ldr r3, [r1, #0xc]
    add r10, r5, r8, lsl #5
    smull r1, sb, r2, r3
    ldr r2, [sp]
    add sb, sb, r3, lsr #31
    ldr r1, [r10, #0x10]
    ldr r3, [r2, #0x14]
    cmp r1, sb
    add r1, r5, r8, lsl #5
    mov r2, r3, asr #1
    ldr r1, [r1, #0x1c]
    movlt r0, #1
    cmp r1, #0
    movlt r1, #0
    add sb, r5, r8, lsl #5
    add r2, r3, r2, lsr #30
    ldr r3, [sb, #0x18]
    movge r1, #2
    cmp r3, r2, asr #2
    add sb, r6, #0x4c
    mov r2, #1
    ldr r3, [sb]
    str r2, [sp, #8]
    orr r2, r3, #0x40
    str r2, [sb]
    movlt r1, #1
    strb r0, [r6, #0x7e]
    strb r1, [r6, #0x7f]
    strb r8, [r6, #0x82]
    b L599d8
L599bc:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, asr #0x10
    cmp r8, #8
    add r10, r10, #0x14
    add sb, sb, #0x20
    blt L598ec
L599d8:
    add r10, r4, #0xa0
    add sb, r5, #0x100
    mov r8, #8
L599e4:
    mov r0, r7
    mov r1, sb
    mov r2, r10
    bl func_ov002_02059fa4
    cmp r0, #1
    bne L59ae4
    mov r0, #0x14
    mla r0, r8, r0, r4
    ldr r1, [r5, r8, lsl #5]
    ldr r0, [r0, #4]
    cmp r11, #0
    sub r0, r1, r0
    beq L59a30
    cmp r0, #0
    movlt sb, #1
    movlt r0, #2
    movge sb, #0
    movge r0, sb
    b L59a44
L59a30:
    cmp r0, #0
    movgt sb, #1
    movgt r0, #2
    movle sb, #0
    movle r0, sb
L59a44:
    add r3, r6, #0x4c
    ldr r1, [r3]
    ldr r2, =0x55555556
    orr r1, r1, #8
    str r1, [r3]
    strb sb, [r6, #0x7c]
    ldr r1, [sp]
    strb r8, [r6, #0x80]
    ldr r3, [r1, #0xc]
    add r10, r5, r8, lsl #5
    smull r1, sb, r2, r3
    ldr r1, [r10, #0x10]
    add sb, sb, r3, lsr #31
    cmp r1, sb
    mov r1, #1
    ldr r2, [sp]
    str r1, [sp, #4]
    ldr r3, [r2, #0x14]
    movlt r0, r1
    add r1, r5, r8, lsl #5
    ldr r1, [r1, #0x1c]
    mov r2, r3, asr #1
    cmp r1, #0
    movlt r1, #0
    add sb, r5, r8, lsl #5
    add r2, r3, r2, lsr #30
    ldr r3, [sb, #0x18]
    movge r1, #2
    cmp r3, r2, asr #2
    add sb, r6, #0x4c
    mov r2, #1
    ldr r3, [sb]
    str r2, [sp, #8]
    orr r2, r3, #0x40
    str r2, [sb]
    movlt r1, #1
    strb r0, [r6, #0x7e]
    strb r1, [r6, #0x7f]
    strb r8, [r6, #0x82]
    b L59b00
L59ae4:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, asr #0x10
    cmp r8, #0x1c
    add r10, r10, #0x14
    add sb, sb, #0x20
    ble L599e4
L59b00:
    ldr r0, [sp, #4]
    cmp r0, #0
    bne L59b40
    ldr r1, [r5, #0x100]
    ldr r0, [r4, #0xa4]
    cmp r11, #0
    sub r0, r1, r0
    beq L59b30
    cmp r0, #0
    movlt r0, #1
    movge r0, #0
    b L59b3c
L59b30:
    cmp r0, #0
    movgt r0, #1
    movle r0, #0
L59b3c:
    strb r0, [r6, #0x7c]
L59b40:
    ldr r0, [sp, #8]
    cmp r0, #0
    bne L59bd0
    ldr r1, [r5]
    ldr r0, [r4, #4]
    cmp r11, #0
    sub r0, r1, r0
    beq L59b70
    cmp r0, #0
    movlt r0, #2
    movge r0, #0
    b L59b7c
L59b70:
    cmp r0, #0
    movgt r0, #2
    movle r0, #0
L59b7c:
    ldr r1, [sp]
    ldr r2, =0x55555556
    ldr r3, [r1, #0xc]
    ldr sb, [r5, #0x10]
    smull r1, r8, r2, r3
    ldr r1, [r5, #0x1c]
    add r8, r8, r3, lsr #31
    cmp sb, r8
    movlt r0, #1
    cmp r1, #0
    ldr r1, [sp]
    movlt r8, #0
    ldr r2, [r1, #0x14]
    ldr r3, [r5, #0x18]
    mov r1, r2, asr #1
    movge r8, #2
    add r1, r2, r1, lsr #30
    cmp r3, r1, asr #2
    movlt r8, #1
    strb r0, [r6, #0x7e]
    strb r8, [r6, #0x7f]
L59bd0:
    ldr r0, [sp, #0xc]
    cmp r0, #0
    mov r0, #0
    str r0, [sp, #0x10]
    bne L59c80
    add r10, r4, #0x168
    add sb, r5, #0x240
    mov r8, #0x12
L59bf0:
    mov r0, r7
    mov r1, sb
    mov r2, r10
    bl func_ov002_0205a060
    cmp r0, #1
    bne L59c64
    mov r0, #0x14
    mla r0, r8, r0, r4
    ldr r1, [r5, r8, lsl #5]
    ldr r0, [r0, #4]
    cmp r11, #0
    sub r0, r1, r0
    beq L59c34
    cmp r0, #0
    movlt r3, #1
    movge r3, #0
    b L59c40
L59c34:
    cmp r0, #0
    movgt r3, #1
    movle r3, #0
L59c40:
    add r2, r6, #0x4c
    ldr r1, [r2]
    mov r0, #1
    str r0, [sp, #0x10]
    orr r0, r1, #0x20
    str r0, [r2]
    strb r3, [r6, #0x7d]
    strb r8, [r6, #0x81]
    b L59c80
L59c64:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, asr #0x10
    cmp r8, #0x1c
    add r10, r10, #0x14
    add sb, sb, #0x20
    ble L59bf0
L59c80:
    ldr r0, [sp, #0x10]
    cmp r0, #0
    bne L59cc0
    ldr r1, [r5, #0x240]
    ldr r0, [r4, #0x16c]
    cmp r11, #0
    sub r0, r1, r0
    beq L59cb0
    cmp r0, #0
    movlt r0, #1
    movge r0, #0
    b L59cbc
L59cb0:
    cmp r0, #0
    movgt r0, #1
    movle r0, #0
L59cbc:
    strb r0, [r6, #0x7d]
L59cc0:
    ldr r0, [sp]
    ldrb r0, [r0]
    cmp r0, #0
    addne sp, sp, #0x16c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrb r0, [r6, #0x7c]
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    strb r0, [r6, #0x7c]
    ldrb r0, [r6, #0x7d]
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    strb r0, [r6, #0x7d]
    add sp, sp, #0x16c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}