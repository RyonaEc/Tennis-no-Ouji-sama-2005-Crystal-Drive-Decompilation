#include "types.h"

extern u8 data_ov002_02102070[];
extern u8 data_ov002_02102074[];
extern u32 func_ov002_0204d488();
extern u32 func_ov002_02076f3c();
extern u32 func_ov002_020777a0();
asm void func_ov002_02071f1c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x5c
    ldr r2, =data_ov002_02102070
    mov r8, r0
    ldr r2, [r2]
    ldr r3, =0x00001e6c
    ldrb r1, [r8, #4]
    add sb, r2, r3
    ldr r4, =0x0000058c
    ldr r5, =0x00001824
    add r7, r8, #0x10
    add r2, r2, r5
    add r11, sb, r4
    ldrb r10, [r8, #6]
    ldr r3, =data_ov002_02102074
    mov r0, r1, lsl #5
    add r5, r11, r1, lsl #3
    add r4, r3, r10, lsl #5
    add r11, r0, #0x160
    ldr r0, [r4, #0x10]
    ldr r6, [r7, #0x14]
    str r2, [sp, #0x20]
    str r0, [sp, #0x24]
    bl func_ov002_0204d488
    ldr r1, =data_ov002_02102074
    ldrb r3, [r8, #3]
    ldr r2, [r1, r10, lsl #5]
    str r0, [sp, #0x28]
    ldr r10, =0x00000584
    mov r0, r3, lsl #0xa
    add sb, sb, r10
    add r0, r0, #0x10c0
    add r3, sb, r3
    ldrb r1, [r6, #3]
    str r0, [sp, #0x34]
    str r3, [sp, #0x2c]
    add r3, sb, r1
    mov r0, r1, lsl #0xa
    add r0, r0, #0x10c0
    str r0, [sp, #0x38]
    str r3, [sp, #0x30]
    ldr r1, [r4, #4]
    ldr r0, [r4, #8]
    ldr r10, [r4, #0xc]
    mov r3, #0
    add lr, sp, #0x3c
    add r12, sp, #0x44
    add sb, sp, #0x4c
    add r4, sp, #0x54
L71fe0:
    str r2, [lr, r3, lsl #2]
    str r1, [r12, r3, lsl #2]
    str r0, [sb, r3, lsl #2]
    str r10, [r4, r3, lsl #2]
    add r3, r3, #1
    cmp r3, #2
    blt L71fe0
    ldrb r0, [r8, #7]
    ldr r3, [sp, #0x3c]
    ldr r2, [sp, #0x44]
    mov r1, r0, lsl #2
    add r0, r3, r0, lsl #2
    str r0, [sp, #0x3c]
    ldrh r1, [r3, r1]
    ldrh r0, [r8, #8]
    ldr r3, [sp, #0x4c]
    ldr r4, [sp, #0x54]
    add r0, r1, r0
    mov r1, r0, lsl #2
    add r0, r2, r0, lsl #2
    str r0, [sp, #0x44]
    ldrh r0, [r2, r1]
    mov r2, #0x18
    ldr r10, [sp, #0x40]
    mov r1, r0, lsl #2
    add r0, r3, r0, lsl #2
    str r0, [sp, #0x4c]
    ldrh r3, [r3, r1]
    ldr r1, [sp, #0x48]
    ldr r0, [sp, #0x50]
    mla r4, r3, r2, r4
    str r4, [sp, #0x54]
    ldrb r4, [r6, #7]
    ldr r3, [sp, #0x58]
    mov sb, r4, lsl #2
    add r4, r10, r4, lsl #2
    str r4, [sp, #0x40]
    ldrh r10, [r10, sb]
    ldrh sb, [r6, #8]
    add sb, r10, sb
    mov r10, sb, lsl #2
    add sb, r1, sb, lsl #2
    str sb, [sp, #0x48]
    ldrh r1, [r1, r10]
    mov r12, r1, lsl #2
    add r10, r0, r1, lsl #2
    str r10, [sp, #0x50]
    ldrh r0, [r0, r12]
    mla r1, r0, r2, r3
    str r1, [sp, #0x58]
    ldrh r0, [r8]
    ands r1, r0, #2
    beq L720d0
    bic r0, r0, #2
    strh r0, [r8]
    ldr r0, [sp, #0x4c]
    ldr r1, [sp, #0x54]
    ldr r2, [sp, #0x24]
    ldr r3, [sp, #0x34]
    bl func_ov002_020777a0
L720d0:
    ldr r0, [sp, #0x34]
    str r0, [sp]
    str r11, [sp, #4]
    mov r0, #0x1e
    str r0, [sp, #8]
    mov r0, #0
    str r0, [sp, #0xc]
    ldrh r1, [r7, #4]
    mov r0, #0x2000
    str r1, [sp, #0x10]
    str r0, [sp, #0x14]
    ldr r0, [r7, #0x10]
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x28]
    str r0, [sp, #0x1c]
    ldrh r2, [r7]
    ldrh r3, [r7, #2]
    ldr r0, [sp, #0x4c]
    ldr r1, [sp, #0x54]
    bl func_ov002_02076f3c
    ldrh r0, [r8]
    add r1, r8, #0xa
    bic r0, r0, #8
    strh r0, [r8]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldr r1, [sp, #0x44]
    ldrh r0, [r8, #0xa]
    ldrh r1, [r1, #2]
    cmp r0, r1
    bhs L72158
    cmp r1, #0x40
    blo L7219c
L72158:
    mov r0, #0
    strh r0, [r8, #0xa]
    add r2, r8, #8
    ldrh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    ldrh r1, [r8]
    orr r1, r1, #2
    strh r1, [r8]
    ldr r1, [sp, #0x3c]
    ldrh r2, [r8, #8]
    ldrh r1, [r1, #2]
    cmp r2, r1
    strhsh r0, [r8, #8]
    ldrhsh r0, [r8]
    orrhs r0, r0, #8
    strhsh r0, [r8]
L7219c:
    ldr r0, [r7, #8]
    cmp r0, #1
    ble L72294
    ldrh r0, [r6]
    ands r1, r0, #2
    beq L721d0
    bic r0, r0, #2
    strh r0, [r6]
    ldr r2, [sp, #0x24]
    ldr r1, [sp, #0x58]
    ldr r3, [sp, #0x38]
    mov r0, r10
    bl func_ov002_020777a0
L721d0:
    ldr r0, [sp, #0x38]
    str r0, [sp]
    str r11, [sp, #4]
    mov r0, #0x1e
    str r0, [sp, #8]
    mov r0, #0
    str r0, [sp, #0xc]
    str r0, [sp, #0x10]
    mov r0, #0x2000
    str r0, [sp, #0x14]
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x28]
    str r0, [sp, #0x1c]
    ldrh r2, [r7]
    ldrh r3, [r7, #2]
    ldr r1, [sp, #0x58]
    mov r0, r10
    bl func_ov002_02076f3c
    ldrh r0, [r6]
    add r1, r6, #0xa
    bic r0, r0, #8
    strh r0, [r6]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldr r0, [sp, #0x44]
    ldrh r1, [r6, #0xa]
    ldrh r0, [r0, #2]
    cmp r1, r0
    bhs L72254
    ldrh r0, [sb, #2]
    cmp r0, #0x40
    blo L72294
L72254:
    mov r2, #0
    strh r2, [r6, #0xa]
    add r1, r6, #8
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r6]
    orr r0, r0, #2
    strh r0, [r6]
    ldrh r1, [r6, #8]
    ldrh r0, [r4, #2]
    cmp r1, r0
    strhsh r2, [r6, #8]
    ldrhsh r0, [r6]
    orrhs r0, r0, #8
    strhsh r0, [r6]
L72294:
    add r1, r7, #8
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    ldr r1, [r7, #8]
    ldr r0, [r7, #0xc]
    cmp r1, r0
    beq L722cc
    ldr r0, [sp, #0x20]
    ldr r0, [r0, #0xb8]
    ands r0, r0, #8
    addeq sp, sp, #0x5c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
L722cc:
    ldr r0, [sp, #0x2c]
    mov r3, #0
    strb r3, [r0]
    ldrb r0, [r8, #2]
    mov r1, #1
    ldr r2, [r5]
    mvn r0, r1, lsl r0
    and r0, r2, r0
    str r0, [r5]
    ldr r0, [sp, #0x30]
    strh r3, [r8]
    strb r3, [r0]
    strh r3, [r6]
    add sp, sp, #0x5c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}