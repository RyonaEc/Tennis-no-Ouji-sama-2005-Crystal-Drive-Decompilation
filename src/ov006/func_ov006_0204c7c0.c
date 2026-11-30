#include "types.h"

extern u8 data_0203d908[];
extern u8 data_02042a68[];
extern u8 data_ov006_02077e40[];
extern u32 func_020052ec();
extern u32 func_02005958();
extern u32 func_02006504();
extern u32 func_02006584();
extern u32 func_020065b0();
extern u32 func_02008150();
extern u32 func_02008178();
extern u32 func_0200fcac();
extern u32 func_0200fdd0();
extern u32 func_0200fdf4();
extern u32 func_02021af0();
extern u32 func_02021b14();
extern u32 func_02034148();
extern u32 func_ov006_0204d0c8();
extern u32 func_ov006_0204d44c();
extern u32 func_ov006_0204d61c();
extern u32 func_ov006_0204d768();
extern u32 func_ov006_0204da24();
extern u32 func_ov006_0204db20();
extern u32 func_ov006_0204ddc0();
extern u32 func_ov006_0204de34();
extern u32 func_ov006_0204e3b8();
asm void func_ov006_0204c7c0(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x14
    bl func_ov006_0204e3b8
    ldr r1, =data_ov006_02077e40
    ldr r3, [r1]
    ldr r2, [r3]
    cmp r2, #0xb
    addls pc, pc, r2, lsl #2
    b L4d07c
    b L4c814
    b L4c830
    b L4c850
    b L4c948
    b L4c984
    b L4ca9c
    b L4cad8
    b L4cc40
    b L4ccac
    b L4ce04
    b L4ce78
    b L4cfa4
L4c814:
    bl func_ov006_0204d44c
    ldr r0, =data_ov006_02077e40
    ldr r1, [r0]
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    b L4d07c
L4c830:
    bl func_ov006_0204d61c
    bl func_ov006_0204de34
    ldr r0, =data_ov006_02077e40
    ldr r1, [r0]
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    b L4d07c
L4c850:
    bl func_ov006_0204d768
    bl func_ov006_0204ddc0
    ldr r3, =data_ov006_02077e40
    mov r2, #0x18
    ldr r0, [r3]
    mov r4, #0x38
    add r0, r0, #0x1000
    str r2, [r0, #0x1ac]
    ldr r1, [r3]
    ldr r0, =0x04000050
    add r1, r1, #0x1000
    str r2, [r1, #0x1b0]
    ldr r1, [r3]
    mvn r2, #0xf
    add r1, r1, #0x1000
    str r4, [r1, #0x1b4]
    ldr r1, [r3]
    add r1, r1, #0x1000
    str r4, [r1, #0x1b8]
    ldr r1, [r3]
    add r1, r1, #0x1000
    ldr r1, [r1, #0x1b4]
    bl func_02021af0
    ldr r1, =data_ov006_02077e40
    ldr r0, =0x04001050
    ldr r1, [r1]
    mvn r2, #0xf
    add r1, r1, #0x1000
    ldr r1, [r1, #0x1b8]
    bl func_02021af0
    ldr r1, =data_ov006_02077e40
    mov r3, #0x4000000
    ldr r0, [r1]
    ldr r2, [r3]
    add r0, r0, #0x1000
    bic r4, r2, #0x1f00
    ldr r0, [r0, #0x1ac]
    ldr r2, =0x04001000
    orr r0, r4, r0, lsl #8
    str r0, [r3]
    ldr r0, [r1]
    ldr r1, [r2]
    add r0, r0, #0x1000
    bic r3, r1, #0x1f00
    ldr r1, [r0, #0x1b0]
    mov r0, #0
    orr r1, r3, r1, lsl #8
    str r1, [r2]
    ldr r1, =0x0000030a
    bl func_020065b0
    ldr r0, =data_ov006_02077e40
    mov r3, #0x1e
    ldr r2, [r0]
    mov r1, #0
    str r3, [r2, #4]
    ldr r3, [r0]
    ldr r2, [r3]
    add r2, r2, #1
    str r2, [r3]
    ldr r0, [r0]
    str r1, [r0, #8]
    b L4d07c
L4c948:
    ldr r0, [r3, #4]
    cmp r0, #0
    beq L4c968
    bl func_ov006_0204d0c8
    ldr r1, =data_ov006_02077e40
    ldr r1, [r1]
    str r0, [r1, #4]
    b L4d07c
L4c968:
    mov r0, #0x40
    str r0, [r3, #4]
    ldr r1, [r1]
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    b L4d07c
L4c984:
    ldr r0, [r3, #4]
    cmp r0, #0
    beq L4c9e4
    bl func_ov006_0204d0c8
    ldr r1, =data_ov006_02077e40
    ldr r2, [r1]
    str r0, [r2, #4]
    ldr r1, [r1]
    ldr r0, =0x04000050
    ldr r2, [r1, #4]
    add r1, r1, #0x1000
    mov r2, r2, asr #2
    rsb r4, r2, #0
    ldr r1, [r1, #0x1b4]
    mov r2, r4
    bl func_02021af0
    ldr r1, =data_ov006_02077e40
    ldr r0, =0x04001050
    ldr r1, [r1]
    mov r2, r4
    add r1, r1, #0x1000
    ldr r1, [r1, #0x1b8]
    bl func_02021af0
    b L4d07c
L4c9e4:
    add r0, r3, #0x1000
    ldr r1, [r0, #0x1b4]
    ldr r0, =0x04000050
    mov r2, #0
    bl func_02021af0
    ldr r1, =data_ov006_02077e40
    ldr r0, =0x04001050
    ldr r1, [r1]
    mov r2, #0
    add r1, r1, #0x1000
    ldr r1, [r1, #0x1b8]
    bl func_02021af0
    mov r1, #0
    mov r0, #0x30
    ldr r3, =data_ov006_02077e40
L4ca20:
    rsb r4, r1, #7
    add r2, r1, #0x16
    mul r5, r4, r2
    ldr r2, [r3]
    rsb r4, r5, #0x5a
    add r2, r2, r1, lsl #2
    add r2, r2, #0x1000
    str r4, [r2, #0x10c]
    ldr r4, [r3]
    add r2, r1, #0xf
    add r5, r4, r1, lsl #2
    mul r4, r1, r2
    add r2, r5, #0x1000
    str r0, [r2, #0x12c]
    ldr r2, [r3]
    add r4, r4, #0x58
    add r2, r2, r1, lsl #2
    add r2, r2, #0x1000
    add r1, r1, #1
    str r4, [r2, #0x14c]
    cmp r1, #8
    add r0, r0, #0xe
    blt L4ca20
    ldr r0, [r3]
    mov r1, #0x1e
    str r1, [r0, #4]
    ldr r1, [r3]
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    b L4d07c
L4ca9c:
    ldr r0, [r3, #4]
    cmp r0, #0
    beq L4cabc
    bl func_ov006_0204d0c8
    ldr r1, =data_ov006_02077e40
    ldr r1, [r1]
    str r0, [r1, #4]
    b L4d07c
L4cabc:
    mov r0, #0x40
    str r0, [r3, #4]
    ldr r1, [r1]
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    b L4d07c
L4cad8:
    ldr r0, [r3, #4]
    cmp r0, #0
    beq L4cbe8
    bl func_ov006_0204d0c8
    ldr r3, =data_ov006_02077e40
    mov r1, #0x10
    ldr r4, [r3]
    mov r2, #8
    str r0, [r4, #4]
    ldr r3, [r3]
    ldr r0, =0x04000050
    ldr r3, [r3, #4]
    mov r4, r3, asr #2
    rsb r3, r4, #0x10
    str r4, [sp]
    bl func_02021b14
    ldr r1, =data_ov006_02077e40
    ldr r0, =0x04001050
    ldr r2, [r1]
    mov r1, #0x10
    ldr r3, [r2, #4]
    mov r2, #8
    mov r4, r3, asr #2
    rsb r3, r4, #0x10
    str r4, [sp]
    bl func_02021b14
    mov r5, #0
    ldr r6, =data_ov006_02077e40
    ldr r4, =data_0203d908
L4cb4c:
    ldr r7, [r6]
    add r0, r7, r5, lsl #2
    add r0, r0, #0x1000
    ldr r0, [r0, #0x12c]
    bl func_02034148
    ldr r2, [r7, #4]
    add r1, r7, r5, lsl #2
    add r1, r1, #0x1000
    rsb r2, r2, #0x3f
    mov r2, r2, lsl #8
    mov r2, r2, asr #4
    mov r2, r2, lsl #2
    ldr r3, [r1, #0x14c]
    ldrsh r2, [r4, r2]
    sub r12, r3, r0
    ldr r3, [r1, #0x12c]
    mul r0, r12, r2
    add r2, r12, r3
    sub r0, r2, r0, asr #12
    str r0, [r1, #0x16c]
    ldr r2, [r6]
    add r0, r2, r5, lsl #2
    add r1, r0, #0x1000
    ldr r2, [r2, #4]
    ldr r0, [r1, #0x10c]
    rsb r2, r2, #0x3f
    mov r2, r2, lsl #8
    mov r2, r2, asr #4
    mov r2, r2, lsl #2
    ldr r3, [r1, #0x12c]
    add r5, r5, #1
    ldrsh r2, [r4, r2]
    sub r3, r3, r0
    cmp r5, #8
    mul r2, r3, r2
    add r0, r0, r2, asr #12
    str r0, [r1, #0x18c]
    blt L4cb4c
    b L4d07c
L4cbe8:
    mov r3, #0
L4cbec:
    ldr r0, [r1]
    add r0, r0, r3, lsl #2
    add r0, r0, #0x1000
    ldr r2, [r0, #0x12c]
    str r2, [r0, #0x16c]
    ldr r0, [r1]
    add r0, r0, r3, lsl #2
    add r0, r0, #0x1000
    ldr r2, [r0, #0x12c]
    add r3, r3, #1
    str r2, [r0, #0x18c]
    cmp r3, #8
    blt L4cbec
    ldr r3, [r1]
    mov r2, #0x118
    ldr r0, [r3]
    add r0, r0, #1
    str r0, [r3]
    ldr r0, [r1]
    str r2, [r0, #4]
    b L4d07c
L4cc40:
    ldr r0, [r3, #4]
    cmp r0, #0
    beq L4cc94
    bl func_ov006_0204d0c8
    ldr r2, =data_ov006_02077e40
    mov r1, #0x10
    ldr r2, [r2]
    mov r3, r1
    str r0, [r2, #4]
    mov r4, #0
    ldr r0, =0x04000050
    mov r2, #8
    str r4, [sp]
    bl func_02021b14
    mov r1, #0x10
    ldr r0, =0x04001050
    mov r3, r1
    mov r2, #8
    str r4, [sp]
    bl func_02021b14
    b L4d07c
L4cc94:
    add r0, r2, #1
    str r0, [r3]
    ldr r0, [r1]
    mov r1, #0x40
    str r1, [r0, #4]
    b L4d07c
L4ccac:
    ldr r0, [r3, #4]
    cmp r0, #0
    beq L4cda8
    bl func_ov006_0204d0c8
    ldr r3, =data_ov006_02077e40
    mov r1, #0x10
    ldr r4, [r3]
    mov r2, #8
    str r0, [r4, #4]
    ldr r3, [r3]
    ldr r0, =0x04000050
    ldr r3, [r3, #4]
    mov r3, r3, asr #2
    rsb r4, r3, #0x10
    str r4, [sp]
    bl func_02021b14
    ldr r1, =data_ov006_02077e40
    ldr r0, =0x04001050
    ldr r2, [r1]
    mov r1, #0x10
    ldr r3, [r2, #4]
    mov r2, #8
    mov r3, r3, asr #2
    rsb r4, r3, #0x10
    str r4, [sp]
    bl func_02021b14
    mov r1, #0
    ldr r3, =data_ov006_02077e40
    ldr r0, =data_0203d908
L4cd20:
    ldr r4, [r3]
    ldr r2, [r4, #4]
    add r5, r4, r1, lsl #2
    rsb r2, r2, #0x40
    mov r2, r2, lsl #8
    mov r4, r2, asr #4
    add r2, r5, #0x1000
    mov r4, r4, lsl #2
    ldr r6, [r2, #0x12c]
    ldr r5, [r2, #0x10c]
    ldrsh r4, [r0, r4]
    sub r5, r6, r5
    mul r4, r5, r4
    sub r4, r6, r4, asr #12
    str r4, [r2, #0x16c]
    ldr r2, [r3]
    ldr r4, [r2, #4]
    add r2, r2, r1, lsl #2
    add r2, r2, #0x1000
    rsb r4, r4, #0x40
    mov r4, r4, lsl #8
    mov r4, r4, asr #4
    mov r4, r4, lsl #2
    ldr r6, [r2, #0x12c]
    ldr r5, [r2, #0x14c]
    ldrsh r4, [r0, r4]
    sub r5, r5, r6
    add r1, r1, #1
    mul r4, r5, r4
    add r4, r6, r4, asr #12
    str r4, [r2, #0x18c]
    cmp r1, #8
    blt L4cd20
    b L4d07c
L4cda8:
    add r0, r2, #1
    str r0, [r3]
    ldr r0, [r1]
    add r2, r0, #8
    ldr r0, [r2]
    add r0, r0, #1
    str r0, [r2]
    ldr r2, [r1]
    ldr r0, [r2, #8]
    cmp r0, #0xe
    bne L4cdec
    mov r0, #9
    str r0, [r2]
    ldr r0, [r1]
    mov r1, #0x40
    str r1, [r0, #4]
    b L4d07c
L4cdec:
    mov r0, #5
    str r0, [r2]
    ldr r0, [r1]
    mov r1, #0x40
    str r1, [r0, #4]
    b L4d07c
L4ce04:
    ldr r0, [r3, #4]
    cmp r0, #0
    addeq r0, r2, #1
    streq r0, [r3]
    beq L4d07c
    bl func_ov006_0204d0c8
    ldr r3, =data_ov006_02077e40
    mov r1, #0x10
    ldr r4, [r3]
    mov r2, #8
    str r0, [r4, #4]
    ldr r3, [r3]
    ldr r0, =0x04000050
    ldr r3, [r3, #4]
    mov r4, r3, asr #2
    rsb r3, r4, #0x10
    str r4, [sp]
    bl func_02021b14
    ldr r1, =data_ov006_02077e40
    ldr r0, =0x04001050
    ldr r2, [r1]
    mov r1, #0x10
    ldr r3, [r2, #4]
    mov r2, #8
    mov r4, r3, asr #2
    rsb r3, r4, #0x10
    str r4, [sp]
    bl func_02021b14
    b L4d07c
L4ce78:
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x32]
    ands r0, r0, #1
    beq L4d07c
    mov r0, #0
    mov r1, #2
    bl func_02006504
    ldr r1, =data_ov006_02077e40
    mov r0, #0x20
    ldr r2, [r1]
    str r0, [r2, #4]
    ldr r2, [r1]
    ldr r1, [r2]
    add r1, r1, #1
    str r1, [r2]
    bl func_02006584
    bl func_02008150
    add r1, sp, #4
    mov r4, r0
    bl func_0200fdf4
    ldrh r1, [sp, #8]
    ldrh r0, [sp, #0xa]
    ldrh r2, [sp, #0xc]
    add r0, r1, r0
    adds r0, r2, r0
    beq L4cefc
    ldr r0, =data_02042a68
    ldr r1, [sp, #0x10]
    ldr r0, [r0, #0x10]
    ldr r2, [r0, #0x13c]
    cmp r1, r2
    strhi r2, [sp, #0x10]
    b L4cf0c
L4cefc:
    ldr r0, =data_02042a68
    ldr r0, [r0, #0x10]
    ldr r1, [r0, #0x13c]
    str r1, [sp, #0x10]
L4cf0c:
    add r1, r0, #0x100
    ldrh r1, [r1, #0x40]
    add r5, sp, #8
    ands r1, r1, #1
    ldrneb r2, [r0, #0xc8]
    addne r3, sp, #4
    ldrneb r1, [r3, r2]
    orrne r1, r1, #1
    strneb r1, [r3, r2]
    add r1, r0, #0x100
    ldrh r1, [r1, #0x40]
    ands r1, r1, #4
    ldrneb r2, [r0, #0xc8]
    addne r3, sp, #4
    ldrneb r1, [r3, r2]
    orrne r1, r1, #4
    strneb r1, [r3, r2]
    add r1, r0, #0x100
    ldrh r1, [r1, #0x40]
    ands r1, r1, #2
    ldrneb r2, [r0, #0xc8]
    addne r3, sp, #4
    ldrneb r1, [r3, r2]
    orrne r1, r1, #2
    strneb r1, [r3, r2]
    ldrb r0, [r0, #0xc8]
    add r1, sp, #4
    mov r3, r0, lsl #1
    ldrh r2, [r5, r3]
    mov r0, r4
    add r2, r2, #1
    strh r2, [r5, r3]
    bl func_0200fdd0
    mov r0, r4
    mov r1, #0
    bl func_02008178
    bl func_0200fcac
    b L4d07c
L4cfa4:
    add r2, r3, #4
    ldr r0, [r2]
    ldr r3, [r3, #4]
    sub r0, r0, #1
    str r0, [r2]
    cmp r3, #0
    beq L4d004
    ldr r1, [r1]
    ldr r0, =0x04000050
    ldr r2, [r1, #4]
    add r1, r1, #0x1000
    mov r2, r2, asr #1
    sub r4, r2, #0x10
    ldr r1, [r1, #0x1b4]
    mov r2, r4
    bl func_02021af0
    ldr r1, =data_ov006_02077e40
    ldr r0, =0x04001050
    ldr r1, [r1]
    mov r2, r4
    add r1, r1, #0x1000
    ldr r1, [r1, #0x1b8]
    bl func_02021af0
    b L4d07c
L4d004:
    ldr r1, [r1]
    ldr r0, =0x04000050
    add r1, r1, #0x1000
    ldr r1, [r1, #0x1b4]
    mvn r2, #0xf
    bl func_02021af0
    ldr r1, =data_ov006_02077e40
    ldr r0, =0x04001050
    ldr r1, [r1]
    mvn r2, #0xf
    add r1, r1, #0x1000
    ldr r1, [r1, #0x1b8]
    bl func_02021af0
    ldr r0, =data_02042a68
    ldr r0, [r0, #0x10]
    ldr r0, [r0]
    mov r0, r0, lsl #0x1c
    movs r0, r0, lsr #0x1f
    beq L4d070
    mov r0, #4
    mov r1, #0
    bl func_02005958
    ldr r0, =data_02042a68
    ldr r1, [r0, #0x10]
    ldr r0, [r1]
    bic r0, r0, #8
    str r0, [r1]
L4d070:
    mov r0, #2
    mov r1, #5
    bl func_020052ec
L4d07c:
    bl func_ov006_0204da24
    bl func_ov006_0204db20
    ldr r1, =data_ov006_02077e40
    ldr r0, =0x000011c4
    ldr r1, [r1]
    ldr r0, [r1, r0]!
    eor r0, r0, #1
    str r0, [r1]
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}