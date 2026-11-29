#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_ov002_020fc208[];
extern u8 data_ov002_020fc288[];
extern u8 data_ov002_02102070[];
extern u8 data_ov002_02102074[];
extern u32 func_ov002_0204f808();
extern u32 func_ov002_0204fb48();
extern u32 func_ov002_0204fc18();
extern u32 func_ov002_020772d8();
extern u32 func_ov002_02077404();
extern u32 func_ov002_020777a0();
asm void func_ov002_020734c8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    mov r10, r0
    ldrb r1, [r10, #6]
    ldr r2, =data_ov002_02102074
    ldrb r0, [r10, #7]
    ldr r12, [r2, r1, lsl #5]
    add r1, r2, r1, lsl #5
    mov r2, r0, lsl #2
    ldrh r3, [r12, r2]
    ldrh r2, [r10, #8]
    ldr sb, [r1, #4]
    add r0, r12, r0, lsl #2
    add r6, r3, r2
    mov r2, r6, lsl #2
    ldrh r5, [sb, r2]
    ldr r8, [r1, #8]
    add r6, sb, r6, lsl #2
    mov r2, r5, lsl #2
    str r6, [sp, #0x1c]
    add r5, r8, r5, lsl #2
    ldrh r2, [r8, r2]
    str r5, [sp, #0x20]
    ldr r6, [r1, #0xc]
    mov r5, #0x18
    mla r5, r2, r5, r6
    ldr lr, =data_ov002_02102070
    str r5, [sp, #0x24]
    ldrb r3, [r10, #4]
    ldr r6, [lr]
    ldr r5, =0x00001e6c
    ldr r2, =0x00001824
    ldrb r4, [r10, #3]
    add sb, r6, r2
    add r5, r6, r5
    str r0, [sp, #0x18]
    ldr r6, =0x00000584
    ldr r2, [r1, #0x10]
    add r1, r5, r6
    add r1, r1, r4
    str r1, [sp, #0x14]
    ldr r1, =0x0000058c
    mov r7, r3, lsl #5
    ldrh r11, [r10]
    mov r0, r4, lsl #0xa
    add r1, r5, r1
    add r6, r7, #0x160
    add r5, r0, #0x10c0
    add r8, r10, #0x10
    add r7, r1, r3, lsl #3
    ands r0, r11, #2
    beq L735b0
    bic r1, r11, #2
    strh r1, [r10]
    ldr r0, [sp, #0x20]
    ldr r1, [sp, #0x24]
    mov r3, r5
    bl func_ov002_020777a0
L735b0:
    ldr r1, [sb, #0xcc]
    ldr r0, [r8, #0x14]
    cmp r1, r0
    bne L73870
    ldrb r0, [r10, #6]
    cmp r0, #0x22
    beq L735d8
    cmp r0, #0x30
    beq L73740
    b L73870
L735d8:
    ldrb r11, [r8, #0x18]
    mov r0, #6
    ldrb r1, [r8, #0x19]
    mul r0, r11, r0
    bl _s32_div_f
    ldr r1, =0x2aaaaaab
    add r4, r0, #2
    smull r3, r2, r1, r11
    mov r0, r11, lsr #0x1f
    mov r2, r2, asr #1
    add r2, r0, r2
    ldr r0, =0x0000000c
    add r3, sp, #0x34
    smull r2, r12, r0, r2
    sub r2, r11, r2
    mov r2, r2, lsl #8
    smull r0, r11, r1, r2
    mov r0, r2, lsr #0x1f
    mov r11, r11, asr #1
    add r11, r0, r11
    and r0, r11, #0xff
    str r0, [sp, #0x28]
    ldmia r8, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, r3
    add r1, sp, #0x2c
    bl func_ov002_0204f808
    ldrsh r11, [sp, #0x2c]
    mov r3, #0x1c
    mov r2, #0
    strh r11, [r8, #0xc]
    ldrsh r12, [sp, #0x2e]
    ldrsh r11, [sp, #0x30]
    ldr r0, [sp, #0x20]
    ldr r1, [sp, #0x24]
    sub r11, r12, r11
    strh r11, [r8, #0xe]
    str r5, [sp]
    str r6, [sp, #4]
    str r3, [sp, #8]
    str r2, [sp, #0xc]
    ldrh r2, [r8, #0xc]
    ldrh r3, [r8, #0xe]
    bl func_ov002_020772d8
    ldr r0, [sp, #0x28]
    ldr r2, =data_ov002_020fc288
    mov r6, r0, lsl #1
    ldr r0, =data_ov002_020fc208
    ldrsh r2, [r2, r6]
    ldrsh r5, [r0, r6]
    ldr r1, [sp, #0x34]
    mul r2, r4, r2
    mul r5, r4, r5
    mov r4, r5, asr #8
    add r1, r1, r4, lsl #16
    str r1, [sp, #0x34]
    ldr r3, [sp, #0x38]
    mov r1, r2, asr #8
    add r1, r3, r1, lsl #16
    str r1, [sp, #0x38]
    add r0, sp, #0x34
    add r1, sp, #0x2c
    bl func_ov002_0204f808
    ldrsh r0, [sp, #0x2c]
    strh r0, [r8, #0xc]
    ldrsh r0, [sp, #0x2e]
    strh r0, [r8, #0xe]
    ldrh r0, [r8, #0xc]
    ldrh r1, [r8, #0xe]
    bl func_ov002_0204fb48
    ldrsh r0, [sp, #0x2c]
    mov r3, #0x1000
    mov r2, #0
    strh r0, [r8, #0xc]
    ldrsh r5, [sp, #0x2e]
    ldrsh r4, [sp, #0x30]
    mov r1, #2
    mov r0, #1
    sub r4, r5, r4
    strh r4, [r8, #0xe]
    str r3, [sp]
    str r2, [sp, #4]
    str r1, [sp, #8]
    str r0, [sp, #0xc]
    ldrh r0, [r8, #0xc]
    ldrh r1, [r8, #0xe]
    ldrsh r2, [sp, #0x30]
    mov r3, #0x1f
    bl func_ov002_0204fc18
    b L73870
L73740:
    ldrb r4, [r8, #0x18]
    ldr r3, =0x2aaaaaab
    ldr r2, =0x0000000c
    smull r0, r1, r3, r4
    mov r1, r1, asr #1
    mov r0, r4, lsr #0x1f
    add r1, r0, r1
    smull r0, r1, r2, r1
    sub r1, r4, r0
    mov r1, r1, lsl #8
    smull r0, r2, r3, r1
    mov r0, r1, lsr #0x1f
    mov r2, r2, asr #1
    add r2, r0, r2
    and r0, r2, #0xff
    mov r1, r0, lsl #1
    ldr r0, =data_ov002_020fc208
    add r3, sp, #0x34
    ldrsh r4, [r0, r1]
    ldmia r8, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r4, r4, lsl #1
    mov r0, r3
    add r1, sp, #0x2c
    mov r4, r4, asr #8
    bl func_ov002_0204f808
    ldrsh r11, [sp, #0x2c]
    mov r3, #0x1c
    mov r2, #0
    strh r11, [r8, #0xc]
    ldrsh r12, [sp, #0x2e]
    ldrsh r11, [sp, #0x30]
    ldr r0, [sp, #0x20]
    ldr r1, [sp, #0x24]
    sub r11, r12, r11
    strh r11, [r8, #0xe]
    str r5, [sp]
    str r6, [sp, #4]
    ldrsh r5, [r8, #0x10]
    str r5, [sp, #8]
    str r3, [sp, #0xc]
    str r2, [sp, #0x10]
    ldrh r2, [r8, #0xc]
    ldrh r3, [r8, #0xe]
    bl func_ov002_02077404
    ldr r1, [sp, #0x34]
    add r0, sp, #0x34
    add r1, r1, r4, lsl #16
    str r1, [sp, #0x34]
    add r1, sp, #0x2c
    bl func_ov002_0204f808
    ldrsh r0, [sp, #0x2c]
    strh r0, [r8, #0xc]
    ldrsh r0, [sp, #0x2e]
    strh r0, [r8, #0xe]
    ldrh r0, [r8, #0xc]
    ldrh r1, [r8, #0xe]
    bl func_ov002_0204fb48
    ldrsh r2, [sp, #0x2c]
    mov r1, #0x1000
    mov r0, #1
    strh r2, [r8, #0xc]
    ldrsh r4, [sp, #0x2e]
    ldrsh r2, [sp, #0x30]
    mov r3, #0x1f
    sub r2, r4, r2
    strh r2, [r8, #0xe]
    str r1, [sp]
    ldrsh r1, [r8, #0x10]
    str r1, [sp, #4]
    str r0, [sp, #8]
    str r0, [sp, #0xc]
    ldrh r0, [r8, #0xc]
    ldrh r1, [r8, #0xe]
    ldrsh r2, [sp, #0x30]
    bl func_ov002_0204fc18
L73870:
    ldrh r0, [r10]
    add r1, r10, #0xa
    bic r0, r0, #8
    strh r0, [r10]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldr r0, [sp, #0x1c]
    ldrh r1, [r0, #2]
    ldrh r0, [r10, #0xa]
    cmp r0, r1
    bhs L738a8
    cmp r1, #0x40
    blo L738ec
L738a8:
    mov r2, #0
    strh r2, [r10, #0xa]
    add r1, r10, #8
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r10]
    orr r0, r0, #2
    strh r0, [r10]
    ldr r0, [sp, #0x18]
    ldrh r1, [r10, #8]
    ldrh r0, [r0, #2]
    cmp r1, r0
    strhsh r2, [r10, #8]
    ldrhsh r0, [r10]
    orrhs r0, r0, #8
    strhsh r0, [r10]
L738ec:
    ldr r1, [sb, #0xcc]
    ldr r0, [r8, #0x14]
    cmp r1, r0
    bne L73908
    ldrb r0, [r8, #0x18]
    cmp r0, #0
    bne L73930
L73908:
    ldr r0, [sp, #0x14]
    mov r3, #0
    strb r3, [r0]
    ldrb r0, [r10, #2]
    mov r1, #1
    ldr r2, [r7]
    mvn r0, r1, lsl r0
    and r0, r2, r0
    str r0, [r7]
    strh r3, [r10]
L73930:
    ldrb r0, [r8, #0x18]
    cmp r0, #0
    addne r1, r8, #0x18
    ldrneb r0, [r1]
    subne r0, r0, #1
    strneb r0, [r1]
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}