#include "types.h"

extern u8 data_ov002_020fc578[];
extern u8 data_ov002_02102070[];
extern u32 func_02021dc4();
extern u32 func_02021de8();
extern u32 func_02021ec4();
extern u32 func_02021f1c();
extern u32 func_02021f60();
extern u32 func_02021f98();
extern u32 func_02022020();
extern u32 func_02022048();
extern u32 func_02022144();
extern u32 func_0202216c();
extern u32 func_ov002_02050300();
extern u32 func_ov002_0207a93c();
asm void func_ov002_02067eac(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00001e34
    ldr r4, [r1]
    ldr r1, =0x001a89a4
    add r5, r4, r0
    ldr r0, =0x00001e6c
    ldr r3, [r5, #0x34]
    add r6, r4, r0
    ands r0, r3, #8
    ldr r2, =0x00020030
    add r1, r4, r1
    add r10, r1, r2
    addne sp, sp, #0x3c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add r0, r6, #0x1700
    mov r1, #0xa
    strh r1, [r0, #0xd6]
    ldrb r0, [r4, #0x3d]
    cmp r0, #0x17
    beq L67f14
    ldrb r0, [r4, #0x3e]
    cmp r0, #0x17
    bne L67f3c
L67f14:
    add r0, r6, #0x1000
    ldrb r0, [r0, #0x7d4]
    cmp r0, #0x10
    bhs L68110
    ldr r0, =0x000017d4
    add r1, r6, r0
    ldrb r0, [r1]
    add r0, r0, #1
    strb r0, [r1]
    b L68110
L67f3c:
    add r0, r6, #0x1000
    mov r1, #0
    strb r1, [r0, #0x7d4]
    bl func_ov002_0207a93c
    cmp r0, #0
    bne L67f94
    bl func_ov002_02050300
    cmp r0, #1
    bne L67f94
    ldrb r0, [r4, #0x100]
    cmp r0, #0
    bne L67f94
    add r0, r6, #0x1000
    ldrb r0, [r0, #0x7d5]
    cmp r0, #8
    bhs L67fb4
    ldr r0, =0x000017d5
    add r1, r6, r0
    ldrb r0, [r1]
    add r0, r0, #1
    strb r0, [r1]
    b L67fb4
L67f94:
    add r0, r6, #0x1000
    ldrb r0, [r0, #0x7d5]
    cmp r0, #0
    ldrne r0, =0x000017d5
    addne r1, r6, r0
    ldrneb r0, [r1]
    subne r0, r0, #1
    strneb r0, [r1]
L67fb4:
    add r0, r6, #0x1000
    ldrb r1, [r0, #0x7d5]
    mov r0, #0xe
    mul r2, r1, r0
    mov r0, r2, asr #2
    add r0, r2, r0, lsr #29
    movs r4, r0, asr #3
    addeq sp, sp, #0x3c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, =0x000017d6
    add r1, r6, #0x1700
    add r2, r6, r0
    ldrh r0, [r2]
    add r0, r0, r4
    strh r0, [r2]
    ldrh r0, [r1, #0xd6]
    mov r2, #1
    cmp r0, #0x1f
    movhi r0, #0x1f
    strhih r0, [r1, #0xd6]
    mov r1, #0
    str r1, [sp]
    str r1, [sp, #4]
    str r1, [sp, #8]
    str r1, [sp, #0xc]
    mov r0, r10
    mov r3, r1
    str r1, [sp, #0x10]
    bl func_02021ec4
    mov r0, #0x2a
    str r0, [sp]
    mov r1, #0
    str r4, [sp, #4]
    mov r0, r10
    mov r2, r1
    mov r3, #3
    str r1, [sp, #8]
    bl func_02021f1c
    mov r0, r10
    bl func_0202216c
    ldrh r1, [r5, #2]
    ldrh r2, [r5, #4]
    ldr r3, =0x00000e01
    rsb r1, r1, #0
    rsb r2, r2, #0
    mov r0, r10
    mov r1, r1, lsl #5
    mov r2, r2, lsl #5
    bl func_02022048
    mov r0, r10
    mov r1, #0
    bl func_02022020
    mov r0, r10
    mov r1, #1
    bl func_02021de8
    ldr r1, =data_ov002_020fc578
    mov r0, r10
    ldrsh r4, [r1, #0x84]
    ldrsh r1, [r1]
    mov r3, #0
    mov r2, r4
    bl func_02021f98
    ldr r1, =data_ov002_020fc578
    mov r2, r4
    ldrsh r1, [r1, #0x14]
    mov r0, r10
    bl func_02021f60
    ldr r1, =data_ov002_020fc578
    mov r0, r10
    ldrsh r4, [r1, #0x98]
    ldrsh r1, [r1, #0x2a]
    mov r2, r4
    bl func_02021f60
    ldr r1, =data_ov002_020fc578
    mov r2, r4
    ldrsh r1, [r1, #0x16]
    mov r0, r10
    bl func_02021f60
    mov r0, r10
    bl func_02021dc4
    mov r0, r10
    mov r1, #1
    bl func_02022144
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L68110:
    add r0, r6, #0x1000
    ldrb r1, [r0, #0x7d4]
    mov r0, #0x12
    mul r2, r1, r0
    mov r0, r2, asr #3
    add r0, r2, r0, lsr #28
    movs r4, r0, asr #4
    addeq sp, sp, #0x3c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, =0x000017d6
    add r1, r6, #0x1700
    add r2, r6, r0
    ldrh r0, [r2]
    add r0, r0, r4
    strh r0, [r2]
    ldrh r0, [r1, #0xd6]
    mov r2, #1
    cmp r0, #0x1f
    movhi r0, #0x1f
    strhih r0, [r1, #0xd6]
    mov r1, #0
    str r1, [sp]
    str r1, [sp, #4]
    str r1, [sp, #8]
    str r1, [sp, #0xc]
    mov r0, r10
    mov r3, r1
    str r1, [sp, #0x10]
    bl func_02021ec4
    mov r0, #0x2a
    str r0, [sp]
    mov r1, #0
    str r4, [sp, #4]
    mov r0, r10
    mov r2, r1
    mov r3, #3
    str r1, [sp, #8]
    bl func_02021f1c
    mov r0, r10
    bl func_0202216c
    ldrh r1, [r5, #2]
    ldrh r2, [r5, #4]
    ldr r3, =0x00000e01
    rsb r1, r1, #0
    rsb r2, r2, #0
    mov r0, r10
    mov r1, r1, lsl #5
    mov r2, r2, lsl #5
    bl func_02022048
    ldr r1, =0x0000294a
    mov r0, r10
    bl func_02022020
    mov sb, #0
    ldr r4, =data_ov002_020fc578
    str sb, [sp, #0x18]
    ldrsh r0, [r4, #0x98]
    ldrsh r11, [r4, #0x84]
    ldrsh r8, [r4, #0x88]
    ldrsh r7, [r4, #0x94]
    str r0, [sp, #0x14]
    str sb, [sp, #0x1c]
    str sb, [sp, #0x20]
    str sb, [sp, #0x24]
    str sb, [sp, #0x28]
    str sb, [sp, #0x2c]
    str sb, [sp, #0x30]
    str sb, [sp, #0x34]
L68220:
    ldr r1, [sp, #0x18]
    mov r0, r10
    bl func_02021de8
    mov r0, sb, lsl #1
    ldrsh r5, [r4, r0]
    ldr r3, [sp, #0x1c]
    mov r0, r10
    mov r2, r11
    mov r1, r5
    bl func_02021f98
    add r0, r4, sb, lsl #1
    ldrsh r6, [r0, #0x58]
    mov r0, r10
    mov r2, r8
    mov r1, r6
    bl func_02021f60
    mov r1, r5
    mov r0, r10
    mov r2, r11
    bl func_02021f60
    mov r0, r10
    bl func_02021dc4
    ldr r1, [sp, #0x20]
    mov r0, r10
    bl func_02021de8
    ldr r3, [sp, #0x24]
    mov r0, r10
    mov r1, r6
    mov r2, r8
    bl func_02021f98
    add r0, r4, sb, lsl #1
    ldrsh r5, [r0, #0x6e]
    mov r0, r10
    mov r2, r7
    mov r1, r5
    bl func_02021f60
    mov r1, r6
    mov r0, r10
    mov r2, r8
    bl func_02021f60
    mov r0, r10
    bl func_02021dc4
    ldr r1, [sp, #0x28]
    mov r0, r10
    bl func_02021de8
    ldr r3, [sp, #0x2c]
    mov r0, r10
    mov r1, r5
    mov r2, r7
    bl func_02021f98
    add r1, r4, sb, lsl #1
    ldrsh r1, [r1, #0x16]
    ldr r2, [sp, #0x14]
    mov r0, r10
    bl func_02021f60
    mov r1, r5
    mov r0, r10
    mov r2, r7
    bl func_02021f60
    mov r0, r10
    bl func_02021dc4
    ldr r1, [sp, #0x30]
    mov r0, r10
    bl func_02021de8
    add r0, r4, sb, lsl #1
    ldrsh r5, [r0, #0x84]
    ldrsh r6, [r0, #0x2c]
    ldr r3, [sp, #0x34]
    mov r0, r10
    mov r2, r5
    mov r1, r6
    bl func_02021f98
    add r1, r4, sb, lsl #1
    ldrsh r1, [r1, #0x42]
    mov r0, r10
    mov r2, r5
    bl func_02021f60
    mov r1, r6
    mov r2, r5
    mov r0, r10
    bl func_02021f60
    mov r0, r10
    bl func_02021dc4
    add sb, sb, #1
    cmp sb, #0xb
    blt L68220
    mov r0, r10
    mov r1, #0
    bl func_02022020
    mov r0, r10
    mov r1, #1
    bl func_02021de8
    ldr r1, =data_ov002_020fc578
    mov r0, r10
    ldrsh r4, [r1, #0x84]
    ldrsh r1, [r1]
    mov r3, #0
    mov r2, r4
    bl func_02021f98
    ldr r0, =data_ov002_020fc578
    mov r2, r4
    ldrsh r1, [r0, #0x14]
    mov r0, r10
    bl func_02021f60
    ldr r1, =data_ov002_020fc578
    mov r0, r10
    ldrsh r4, [r1, #0x98]
    ldrsh r1, [r1, #0x2a]
    mov r2, r4
    bl func_02021f60
    mov r2, r4
    mov r0, r10
    ldr r1, =data_ov002_020fc578
    ldrsh r1, [r1, #0x16]
    bl func_02021f60
    mov r0, r10
    bl func_02021dc4
    mov r0, r10
    mov r1, #1
    bl func_02022144
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}