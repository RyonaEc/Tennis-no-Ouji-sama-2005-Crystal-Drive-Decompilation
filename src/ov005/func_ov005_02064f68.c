#include "types.h"

extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c9744[];
extern u32 func_02008908();
extern u32 func_02008a90();
extern u32 func_0200e9cc();
extern u32 func_0200e9e0();
extern u32 func_0200fd58();
extern u32 func_0200fdf4();
extern u32 func_02021af0();
extern u32 func_020269b8();
extern u32 func_02026a04();
extern u32 func_ov005_0204cd00();
extern u32 func_ov005_0204ce98();
extern u32 func_ov005_0204dcf0();
extern u32 func_ov005_0204eadc();
extern u32 func_ov005_0205587c();
extern u32 func_ov005_02061f6c();
extern u32 func_ov005_02062e68();
extern u32 func_ov005_0206301c();
extern u32 func_ov005_0206378c();
extern u32 func_ov005_02063dbc();
extern u32 func_ov005_020656c0();
extern u32 func_ov005_020656d8();
extern u32 func_ov005_020657b4();
asm void func_ov005_02064f68(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xbc
    ldr r1, =data_ov005_020c9740
    ldr r0, =data_ov005_020c9744
    ldr r5, [r1]
    ldr r3, [r0]
    add r1, r5, #0x4300
    ldrh r2, [r1, #0x3c]
    ldr r0, =0x0000774c
    add r6, r3, #0x50000
    cmp r2, #5
    add r4, r5, r0
    addls pc, pc, r2, lsl #2
    b L652bc
    b L64fb8
    b L65168
    b L65198
    b L6523c
    b L6526c
    b L6528c
L64fb8:
    ldrh r0, [r1, #0x88]
    cmp r0, #0x1f4
    blo L65010
    add r0, r5, #0x4500
    mov r1, #0
    strh r1, [r0, #0xfc]
    ldrh r2, [r0, #0xfc]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    mov r2, #0x4000000
    ldr r0, [r2]
    ldr r1, =0x04001000
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1b00
    str r0, [r2]
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1100
    str r0, [r1]
    b L65070
L65010:
    add r0, r5, #0x4500
    mov r1, #0x10
    strh r1, [r0, #0xfc]
    ldrh r2, [r0, #0xfc]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r5, #0x4500
    ldrh r2, [r0, #0xfc]
    ldr r0, =0x04001050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    ldr r2, =0x04000048
    ldr r1, =0x04001048
    ldrh r0, [r2]
    bic r0, r0, #0x3f
    orr r0, r0, #0x20
    strh r0, [r2]
    ldrh r0, [r1]
    bic r0, r0, #0x3f
    orr r0, r0, #0x20
    strh r0, [r1]
L65070:
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    mov r1, #0x6000000
    mov r2, #0xc000
    bl func_02026a04
    add r0, r5, #0x4300
    ldrh r6, [r0, #0x88]
    cmp r6, #0x1f4
    blo L650b8
    mov r0, #0
    strh r0, [sp]
    ldr r1, =0x00004330
    ldrh r0, [sp]
    ldr r2, =0x0000321c
    add r1, r5, r1
    bl func_020269b8
    b L650d4
L650b8:
    mov r0, #0
    strh r0, [sp, #2]
    ldr r1, =0x00004330
    ldrh r0, [sp, #2]
    ldr r2, =0x0000501c
    add r1, r5, r1
    bl func_020269b8
L650d4:
    add r0, r5, #0x4300
    strh r6, [r0, #0x88]
    mov r0, #0
    mov r3, #0xe
L650e4:
    add r2, r5, r0, lsl #1
    strh r3, [r2, #0xb4]
    add r0, r0, #1
    ldrh r1, [r2, #0xb4]
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    strh r1, [r2, #0xac]
    cmp r0, #4
    blo L650e4
    mov r3, #0
    mov r2, #0xe
L65110:
    add r0, r3, #1
    add r1, r3, #4
    mov r0, r0, lsl #0x10
    add r1, r5, r1, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0xb4]
    cmp r3, #4
    blo L65110
    mov r3, #0
    mov r2, r3
L65138:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r5, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x4c]
    cmp r3, #0xc
    blo L65138
    mov r1, #1
    strh r1, [r4, #8]
    add r0, r5, #0x4300
    strh r1, [r0, #0x3c]
    b L65668
L65168:
    bl func_ov005_020656c0
    bl func_0200fd58
    mvn r1, #0
    cmp r0, r1
    moveq r0, #0
    streqh r0, [r4, #0xc]
    movne r0, #1
    strneh r0, [r4, #0xc]
    add r0, r5, #0x4300
    mov r1, #2
    strh r1, [r0, #0x3c]
    b L65668
L65198:
    ldrh r0, [r1, #0x88]
    cmp r0, #0x1f4
    blo L651b8
    ldr r0, =0x04000050
    mov r1, #9
    mov r2, #0
    bl func_02021af0
    b L651c8
L651b8:
    ldr r0, =0x04000050
    mov r1, #8
    mvn r2, #0xf
    bl func_02021af0
L651c8:
    mov r0, #0
    bl func_ov005_0206378c
    mov r0, #1
    bl func_ov005_0206378c
    add r1, r5, #0x4500
    mov r0, #0x10
    strh r0, [r1, #0xfc]
    add r0, r5, #0x4600
    mov r2, #0
    strh r2, [r0, #4]
    ldrh r2, [r1, #0xfc]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r5, #0x4500
    ldrh r2, [r0, #0xfc]
    ldr r0, =0x04001050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    mov r0, #0
    bl func_ov005_020657b4
    mov r0, #1
    bl func_ov005_020657b4
    add r0, r5, #0x4300
    mov r1, #3
    strh r1, [r0, #0x3c]
    b L65668
L6523c:
    mov r0, #0
    bl func_ov005_0206301c
    mov r0, #1
    bl func_ov005_0206301c
    mov r0, #0
    bl func_ov005_020656d8
    mov r0, #1
    bl func_ov005_020656d8
    add r0, r5, #0x4300
    mov r1, #4
    strh r1, [r0, #0x3c]
    b L65668
L6526c:
    mov r0, #0
    bl func_ov005_02062e68
    mov r0, #1
    bl func_ov005_02062e68
    add r0, r5, #0x4300
    mov r1, #5
    strh r1, [r0, #0x3c]
    b L65668
L6528c:
    ldr r0, =0x0002bb20
    add r3, r4, #0x178
    add r2, r6, r0
    mov r0, #9
    mov r1, #0
    bl func_ov005_0204ce98
    mov r0, #6
    bl func_ov005_0204cd00
    add r0, r5, #0x4300
    mov r1, #6
    strh r1, [r0, #0x3c]
    b L65668
L652bc:
    add r1, r5, #0x4300
    mov r2, #5
    mov r0, #0x1f4
    strh r2, [r1, #0x34]
    bl func_ov005_0205587c
    add r0, r5, #0x4300
    ldrh r0, [r0, #0x88]
    cmp r0, #0x1f4
    bhs L65328
    add r1, r5, #0x4500
    mov r0, #0x10
    strh r0, [r1, #0xfc]
    add r0, r5, #0x4600
    mov r2, #0
    strh r2, [r0, #4]
    ldrh r2, [r1, #0xfc]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r5, #0x4500
    ldrh r2, [r0, #0xfc]
    ldr r0, =0x04001050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    b L6534c
L65328:
    add r1, r5, #0x4500
    mov r2, #0
    strh r2, [r1, #0xfc]
    add r0, r5, #0x4600
    strh r2, [r0, #4]
    ldrh r2, [r1, #0xfc]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
L6534c:
    add r0, r5, #0x4500
    mov r1, #8
    strh r1, [r0, #0xec]
    strh r1, [r0, #0xf4]
    ldrh r1, [r0, #0xec]
    ldrh r2, [r0, #0xf4]
    ldr r3, =0x04000052
    rsb r1, r1, #0
    orr r1, r2, r1, lsl #8
    strh r1, [r3]
    ldrh r1, [r0, #0xec]
    ldrh r2, [r0, #0xf4]
    add r0, r5, #0x4300
    rsb r1, r1, #0
    orr r1, r2, r1, lsl #8
    strh r1, [r3]
    mov r1, #0
    strh r1, [r0, #0x3c]
    mov r0, #0x1e00
    strh r0, [r5, #0x30]
    mov r0, #0x3c0
    strh r0, [r5, #0x2e]
    ldrh r0, [r4, #0xc]
    cmp r0, #0
    moveq r1, #0x4000000
    ldreq r0, [r1]
    biceq r0, r0, #0x1f00
    orreq r0, r0, #0x1b00
    streq r0, [r1]
    beq L653d8
    mov r1, #0x4000000
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1f00
    str r0, [r1]
L653d8:
    ldr r3, =0x04001000
    add r1, r5, #0x7200
    ldr r2, [r3]
    mov r0, #0x20
    bic r2, r2, #0x1f00
    orr r2, r2, #0x1700
    str r2, [r3]
    strh r0, [r1, #0x80]
    mov r0, #0
    strh r0, [r1, #0x96]
    add r3, r5, #0x12
    ldrh r2, [r3]
    ldr r1, =func_ov005_02063dbc
    orr r2, r2, #2
    strh r2, [r3]
    ldrh r2, [r3]
    orr r2, r2, #1
    strh r2, [r3]
    str r1, [r5]
L65424:
    add r1, r0, #1
    mov r3, r0, lsl #1
    add r2, r5, r0, lsl #1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x10
    add r3, r3, #0x18
    add r1, r2, #0x4400
    strh r3, [r1, #0x78]
    cmp r0, #5
    blo L65424
    add r1, r5, #0x7200
    mov r0, #0x21
    strh r0, [r1, #0x7c]
    mov r2, #0x14
    mov r0, #1
    strh r2, [r1, #0x7c]
    bl func_0200e9e0
    add r0, sp, #0x18
    bl func_02008a90
    ldrh r0, [sp, #0x18]
    mov r8, #0
    cmp r0, #0
    bls L654c4
    add r0, sp, #0x18
    add r6, r4, #0x168
    add r1, r4, #0x100
L6548c:
    add r2, r0, r8, lsl #1
    ldrh r3, [r1, #0x68]
    ldrh r7, [r2, #2]
    add r2, r8, #1
    add r3, r4, r3, lsl #1
    strh r7, [r3, #0x64]
    ldrh r3, [r6]
    mov r2, r2, lsl #0x10
    mov r8, r2, lsr #0x10
    add r2, r3, #1
    strh r2, [r6]
    ldrh r2, [sp, #0x18]
    cmp r8, r2
    blo L6548c
L654c4:
    mov r10, #0
    str r10, [r4, #0x164]
    add r7, sp, #0x18
    add r6, sp, #8
    mov r11, r10
L654d8:
    and r0, r10, #0xff
    bl func_0200e9cc
    mov r0, r7
    add r1, sp, #0x68
    bl func_02008908
    ldrh r0, [sp, #0x18]
    mov r8, r11
    cmp r0, #0
    bls L65568
    add sb, r10, #1
L65500:
    add r0, r4, sb, lsl #1
    add r1, r0, #0x100
    add r2, r7, r8, lsl #1
    ldrh r12, [r1, #0x68]
    add r3, r4, sb, lsl #5
    ldrh r1, [r2, #2]
    add r3, r3, r12, lsl #1
    add r0, r0, #0x168
    strh r1, [r3, #0x64]
    ldrh r3, [r0]
    mov r1, r6
    add r3, r3, #1
    strh r3, [r0]
    ldrh r0, [r2, #2]
    bl func_0200fdf4
    add r0, r4, #0x164
    add r1, r8, #1
    mov r1, r1, lsl #0x10
    ldr r3, [r0]
    ldr r2, [sp, #0x14]
    mov r8, r1, lsr #0x10
    add r1, r3, r2
    str r1, [r0]
    ldrh r0, [sp, #0x18]
    cmp r8, r0
    blo L65500
L65568:
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #5
    blo L654d8
    mov r3, #0
    mov r2, #0x10
L65584:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r4, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x34]
    cmp r3, #6
    blo L65584
    mov r3, #0
    mov r2, #0x1f
L655a8:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r4, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x10]
    cmp r3, #0x10
    blo L655a8
    mov r3, #0
L655c8:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r2, r3, #8
    add r1, r4, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x44]
    cmp r3, #0x10
    blo L655c8
    mov r3, #0
    mov r2, r3
L655f0:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r4, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x10]
    cmp r3, #0x10
    blo L655f0
    mov r1, #4
    strh r1, [r4, #0xa]
    ldr r0, =func_ov005_02061f6c
    mov r1, #0x10
    str r0, [r5, #4]
    add r0, r5, #0x4500
    strh r2, [r0, #0xec]
    strh r1, [r0, #0xf4]
    add r0, r5, #0x7200
    mov r1, #0xa
    strh r1, [r0, #0xa8]
    add r0, r5, #0x100
    strh r2, [r0, #0x1e]
    add r0, r5, #0x4300
    ldrh r0, [r0, #0x32]
    bl func_ov005_0204eadc
    add r0, r5, #0x4300
    ldrh r0, [r0, #0x32]
    bl func_ov005_0204dcf0
    add sp, sp, #0xbc
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L65668:
    add r0, r5, #0x4300
    mov r1, #0x4a
    strh r1, [r0, #0x32]
    mov r0, #0
    add sp, sp, #0xbc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}