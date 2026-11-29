#include "types.h"

extern u8 data_ov002_02100a80[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204c918();
extern u32 func_ov002_0204cb44();
extern u32 func_ov002_0207a93c();
asm void func_ov002_0204cbb0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x54
    ldr r1, =data_ov002_02102070
    mov r0, #0
    str r0, [sp, #0x28]
    ldr r0, [r1]
    mov r11, #0x1f
    str r0, [sp, #0x24]
    add r0, r0, #0x274
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x28]
    str r0, [sp, #0x38]
    str r0, [sp, #0x3c]
    str r0, [sp, #0x4c]
    str r0, [sp, #0x50]
    mov r0, #1
    str r0, [sp, #0x34]
    mov r0, #0xa0
    str r0, [sp, #0x48]
    mov r0, #0x80
    str r0, [sp, #0x44]
    mov r0, #0xc0
    str r0, [sp, #0x40]
L4cc0c:
    ldr r0, [sp, #0x28]
    mov r1, #0x1c
    mul r1, r0, r1
    ldr r0, [sp, #0x18]
    add r4, r0, r1
    ldrb r0, [r0, r1]
    cmp r0, #0
    beq L4d00c
    cmp r0, #0x75
    bhs L4d00c
    ldr r0, [r4, #0x18]
    ands r0, r0, #1
    beq L4d00c
    add r5, r4, #0x18
    ldr r1, [r5]
    mov r0, #0x30
    bic r1, r1, #1
    str r1, [r5]
    ldrb r1, [r4]
    ldrb r6, [r4, #1]
    ldrh r7, [r4, #4]
    mul r2, r1, r0
    ldr r0, =data_ov002_02100a80
    add r8, r0, r2
    ldr sb, [r0, r2]
    ldr r3, [r8, #4]
    ldr r1, [r8, #8]
    ldr r0, [r8, #0xc]
    ldr r2, [r8, #0x10]
    mov r8, r6, lsl #2
    ldrh r8, [sb, r8]
    add r6, sb, r6, lsl #2
    str r6, [sp, #0x1c]
    ldr r6, [r4, #0x18]
    add r7, r8, r7
    ands r6, r6, #2
    add r6, r3, r7, lsl #2
    mov r8, r7, lsl #2
    ldrh r3, [r3, r8]
    str r6, [sp, #0x20]
    mov r6, r3, lsl #2
    add r10, r1, r3, lsl #2
    ldrh r1, [r1, r6]
    add sb, r0, r1, lsl #4
    beq L4cce4
    ldr r1, [r5]
    mov r3, #0x3c0
    bic r1, r1, #2
    str r1, [r5]
    ldr r5, [sp, #0x28]
    mov r0, r10
    mul r3, r5, r3
    mov r1, sb
    bl func_ov002_0204cb44
L4cce4:
    ldr r1, [r4, #0x18]
    ands r0, r1, #0x20
    ldrne r0, [sp, #0x34]
    ldreq r0, [sp, #0x38]
    and r7, r0, #0xff
    ldr r0, [sp, #0x24]
    ldr r0, [r0, #0x38]
    ands r0, r0, #3
    beq L4cd1c
    ands r0, r1, #0x100
    addeq r1, r4, #0x18
    ldreq r0, [r1]
    biceq r0, r0, #0x40
    streq r0, [r1]
L4cd1c:
    ldr r0, [sp, #0x28]
    mov r6, r0, lsl #5
    ldr r0, [r4, #0x18]
    mov r5, r6
    ands r0, r0, #0x40
    beq L4ce10
    add r1, r4, #0xf
    ldrb r0, [r1]
    add r0, r0, #1
    strb r0, [r1]
    ldrb r0, [r4, #0xf]
    cmp r0, #0xc
    ldrhs r0, [sp, #0x3c]
    strhsb r0, [r4, #0xf]
    ldrb r0, [r4, #0x10]
    cmp r0, #0
    beq L4cd74
    cmp r0, #1
    beq L4cdc4
    cmp r0, #2
    beq L4cde0
    b L4ce10
L4cd74:
    ldrb r0, [r4, #0xf]
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #30
    add r0, r1, r0, ror #30
    cmp r0, #2
    bge L4ce10
    ldr r0, [r4, #0x18]
    ands r0, r0, #0x200
    beq L4cdbc
    ldrb r0, [r4, #2]
    cmp r0, #0
    beq L4cdb4
    cmp r0, #0xb
    beq L4cdb4
    cmp r0, #0x1f
    bne L4ce10
L4cdb4:
    ldr r6, [sp, #0x40]
    b L4ce10
L4cdbc:
    ldr r6, [sp, #0x44]
    b L4ce10
L4cdc4:
    ldrb r0, [r4, #0xf]
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #30
    add r0, r1, r0, ror #30
    cmp r0, #2
    ldrlt r6, [sp, #0x48]
    b L4ce10
L4cde0:
    ldrb r3, [r4, #0xf]
    ldr r0, =0x2aaaaaab
    smull r1, r2, r0, r3
    ldr r0, =0x00000006
    add r2, r2, r3, lsr #31
    smull r1, r2, r0, r2
    sub r2, r3, r1
    cmp r2, #2
    ldrlt r6, [sp, #0x44]
    blt L4ce10
    cmp r2, #4
    ldrlt r6, [sp, #0x48]
L4ce10:
    ldr r0, [r4, #0x18]
    ands r0, r0, #0x80
    bne L4cf34
    ldrb r0, [r4, #0x11]
    cmp r0, #1
    bls L4cef8
    bl func_ov002_0207a93c
    cmp r0, #0
    bne L4cef8
    ldrb r0, [r4, #0x12]
    ldr r8, [sp, #0x4c]
    cmp r0, #0x30
    addlo r1, r4, #0x12
    ldrlob r0, [r1]
    addlo r0, r0, #3
    strlob r0, [r1]
    ldrb r2, [r4, #0x11]
    ldrb r0, [r4, #0x12]
    cmp r2, #0
    rsb r1, r0, #0
    sub r0, r2, #1
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r0, r0, asr #1
    str r0, [sp, #0x2c]
    ble L4cf34
    ldr r0, [sp, #0x28]
    mov r1, #0x3c0
    mul r1, r0, r1
    str r1, [sp, #0x30]
L4ce88:
    ldrb r3, [r4, #0x12]
    ldr r1, [sp, #0x2c]
    add r2, r4, r8
    mla r3, r8, r3, r1
    strb r3, [r2, #0x13]
    ldrh r2, [r4, #8]
    mov r0, r10
    mov r1, sb
    add r2, r3, r2
    ldr r3, [sp, #0x30]
    mov r2, r2, lsl #0x10
    str r3, [sp]
    str r6, [sp, #4]
    str r5, [sp, #8]
    ldrsh r3, [r4, #0xc]
    mov r2, r2, lsr #0x10
    str r3, [sp, #0xc]
    str r7, [sp, #0x10]
    str r11, [sp, #0x14]
    ldrh r3, [r4, #0xa]
    bl func_ov002_0204c918
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    ldrb r0, [r4, #0x11]
    cmp r8, r0
    blt L4ce88
    b L4cf34
L4cef8:
    ldr r2, [sp, #0x28]
    mov r3, #0x3c0
    mul r3, r2, r3
    str r3, [sp]
    str r6, [sp, #4]
    str r5, [sp, #8]
    ldrsh r2, [r4, #0xc]
    mov r0, r10
    mov r1, sb
    str r2, [sp, #0xc]
    str r7, [sp, #0x10]
    str r11, [sp, #0x14]
    ldrh r2, [r4, #8]
    ldrh r3, [r4, #0xa]
    bl func_ov002_0204c918
L4cf34:
    ldr r0, [r4, #0x18]
    ands r0, r0, #0x810
    bne L4d00c
    add r2, r4, #0x18
    ldr r0, [r2]
    add r1, r4, #6
    bic r0, r0, #4
    str r0, [r2]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldr r0, [sp, #0x20]
    ldrh r1, [r0, #2]
    ldrh r0, [r4, #6]
    cmp r0, r1
    bhs L4cf7c
    cmp r1, #0x40
    blo L4d00c
L4cf7c:
    ldr r0, [sp, #0x50]
    add r2, r4, #4
    strh r0, [r4, #6]
    ldrh r1, [r2]
    add r0, r4, #0x18
    add r1, r1, #1
    strh r1, [r2]
    ldr r1, [r0]
    orr r1, r1, #2
    str r1, [r0]
    ldr r1, [sp, #0x1c]
    ldrh r2, [r1, #2]
    ldrh r1, [r4, #4]
    cmp r1, r2
    blo L4d00c
    ldr r1, [r4, #0x18]
    ands r1, r1, #8
    bne L4cfdc
    ldr r1, [sp, #0x50]
    strh r1, [r4, #4]
    ldr r1, [r0]
    orr r1, r1, #4
    str r1, [r0]
    b L4d00c
L4cfdc:
    sub r1, r2, #1
    strh r1, [r4, #4]
    ldr r1, [r0]
    orr r1, r1, #4
    str r1, [r0]
    ldr r1, [sp, #0x20]
    ldrh r1, [r1, #2]
    sub r1, r1, #1
    strh r1, [r4, #6]
    ldr r1, [r0]
    bic r1, r1, #2
    str r1, [r0]
L4d00c:
    ldr r0, [sp, #0x28]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [sp, #0x28]
    cmp r0, #4
    blo L4cc0c
    add sp, sp, #0x54
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}