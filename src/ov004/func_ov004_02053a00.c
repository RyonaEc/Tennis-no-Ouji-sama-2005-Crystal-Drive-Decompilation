#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov004_020637a0[];
extern u8 data_ov004_020637a4[];
extern u8 data_ov004_020637b0[];
extern u8 data_ov004_020637bc[];
extern u32 func_02017b60();
extern u32 func_0201847c();
extern u32 func_020184d0();
extern u32 func_02018500();
extern u32 func_020269b8();
extern u32 func_020269d0();
extern u32 func_02034560();
extern u32 func_ov004_02053da4();
asm void func_ov004_02053a00(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x94
    str r1, [sp]
    mov r8, r2
    mov sb, r0
    ldr r1, =data_ov004_020637a0
    ldr r2, [sp]
    add r0, sp, #0x34
    ldr r4, [sp, #0xdc]
    mov r7, r3
    bl func_02018500
    cmp r0, #0
    addeq sp, sp, #0x94
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r1, =data_ov004_020637a4
    add r0, sp, #0x12
    mov r2, sb
    bl func_02034560
    add r0, sp, #0x12
    bl func_0201847c
    movs r10, r0
    beq L53d74
    ldr r1, =data_ov004_020637b0
    add r0, sp, #0x12
    mov r2, sb
    bl func_02034560
    add r0, sp, #0x12
    bl func_0201847c
    str r0, [sp, #0xc]
    cmp r0, #0
    beq L53d74
    ldr r1, =data_ov004_020637bc
    add r0, sp, #0x12
    mov r2, sb
    bl func_02034560
    add r0, sp, #0x12
    bl func_0201847c
    cmp r0, #0
    beq L53d74
    mov r1, #1
    str r1, [r4]
    ldr r1, [sp]
    ldr r2, [sp, #0xc0]
    str r1, [r4, #4]
    str r2, [r4, #0x28]
    ldr r1, [sp, #0xc4]
    ldr r2, [sp, #0xc8]
    str r1, [r4, #0x24]
    ldr r1, [sp, #0xb8]
    str r2, [r4, #0x2c]
    ldrh r3, [r1]
    ldrh r2, [r1, #2]
    ldr r1, [sp, #0xbc]
    ldr sb, [sp, #0xd4]
    strh r3, [r4, #0x30]
    strh r2, [r4, #0x32]
    ldrh r11, [r1]
    ldrh r1, [r1, #2]
    ldr r3, [sp, #0xcc]
    ldr r2, [sp, #0xd0]
    strh r11, [r4, #0x34]
    strh r1, [r4, #0x36]
    ldr r1, [sp, #0xc]
    str r10, [r4, #8]
    str r1, [r4, #0xc]
    str r0, [r4, #0x10]
    str sb, [r4, #0x68]
    str r3, [r4, #0x14]
    str r8, [r4, #0x6c]
    ldr r0, [sp]
    str r7, [r4, #0x70]
    str r2, [r4, #0x74]
    add r0, r0, #0x1c
    ldr r1, [r0, #4]
    ldr r0, [r0]
    sub r0, r1, r0
    str r0, [r4, #0x18]
    ldr r0, [r4, #0x6c]
    cmp r0, #3
    addls pc, pc, r0, lsl #2
    b L53b88
    b L53b5c
    b L53b68
    b L53b74
    b L53b80
L53b5c:
    mov r5, #0x20
    mov r6, r5
    b L53b88
L53b68:
    mov r5, #0x40
    mov r6, #0x20
    b L53b88
L53b74:
    mov r5, #0x20
    mov r6, #0x40
    b L53b88
L53b80:
    mov r5, #0x40
    mov r6, r5
L53b88:
    mul r0, r5, r6
    mov r0, r0, lsl #1
    str r0, [r4, #0x1c]
    ldr r0, =data_02042a68
    ldr r1, [r4, #0x1c]
    ldr r0, [r0]
    mov r2, #0x20
    bl func_02017b60
    str r0, [r4, #0x5c]
    ldr r0, [r4, #0x70]
    strh r0, [sp, #0x10]
    ldrh r0, [sp, #0x10]
    ldr r1, [r4, #0x5c]
    ldr r2, [r4, #0x1c]
    bl func_020269b8
    ldrsh r1, [r4, #0x34]
    ldrsh r2, [r4, #0x36]
    ldr r10, [r4, #0xc]
    mov r0, r1, asr #2
    add r0, r1, r0, lsr #29
    mov r1, r2, asr #2
    add r1, r2, r1, lsr #29
    mov r1, r1, asr #3
    str r1, [sp, #4]
    mov r1, #0
    mov r0, r0, asr #3
    str r1, [sp, #8]
    cmp r0, #0x20
    subgt r0, r0, #0x20
    strgt r0, [sp, #8]
    movgt r0, #0x20
    cmp r5, #0x20
    ldr r1, [sp, #4]
    movgt r5, #0x20
    ldr sb, [r4, #0x5c]
    cmp r1, #0
    mov r11, #0
    ble L53c84
    mul r1, r5, r6
    mov r6, r0, lsl #1
    ldr r0, [sp, #8]
    mov r7, r5, lsl #1
    add r8, sb, r1, lsl #1
    mov r5, r0, lsl #1
L53c38:
    mov r0, r10
    mov r1, sb
    mov r2, r6
    bl func_020269d0
    ldr r0, [sp, #8]
    add r10, r10, r6
    cmp r0, #0
    beq L53c6c
    mov r0, r10
    mov r1, r8
    mov r2, r5
    bl func_020269d0
    add r10, r10, r5
L53c6c:
    ldr r0, [sp, #4]
    add r11, r11, #1
    cmp r11, r0
    add r8, r8, r7
    add sb, sb, r7
    blt L53c38
L53c84:
    ldr r0, [r4, #0x5c]
    str r0, [r4, #0xc]
    ldr r3, [r4, #0x68]
    cmp r3, #0
    bne L53ca4
    ldr r0, [r4, #0x74]
    cmp r0, #0
    beq L53d28
L53ca4:
    ldr r1, [r4, #0x74]
    ldr r2, [r4, #0x1c]
    mov r0, r3, lsl #0x1c
    mov r1, r1, lsl #0xb
    mov r2, r2, asr #1
    cmp r2, #0
    mov r2, r0, lsr #0x10
    mov r1, r1, lsr #0x10
    ldr r3, [r4, #0xc]
    mov r0, #0
    ble L53d28
    ldr r5, =0x000003ff
L53cd4:
    ldr r6, [r4, #0x68]
    cmp r6, #0
    ldrneh r6, [r3]
    orrne r6, r6, r2
    strneh r6, [r3]
    ldr r6, [r4, #0x74]
    cmp r6, #0
    beq L53d14
    ldrh r7, [r3]
    and r6, r7, r5
    mov r6, r6, lsl #0x10
    add r6, r1, r6, lsr #16
    mov r6, r6, lsl #0x10
    and r7, r7, #0xfc00
    orr r6, r7, r6, lsr #16
    strh r6, [r3]
L53d14:
    ldr r6, [r4, #0x1c]
    add r0, r0, #1
    cmp r0, r6, asr #1
    add r3, r3, #2
    blt L53cd4
L53d28:
    ldr r0, [sp]
    add r0, r0, #0x2c
    ldr r2, [r0, #4]
    ldr r1, [r0]
    ldr r0, [sp, #0xd8]
    sub r1, r2, r1
    str r1, [r4, #0x20]
    cmp r0, #0
    beq L53d5c
    mov r1, #0x1f
    mov r0, r4
    str r1, [r4, #0x58]
    bl func_ov004_02053da4
L53d5c:
    add r0, sp, #0x34
    bl func_020184d0
    add sp, sp, #0x94
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L53d74:
    add r0, sp, #0x34
    bl func_020184d0
    mov r0, #0
    add sp, sp, #0x94
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}