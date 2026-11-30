#include "types.h"

extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c9744[];
extern u32 func_020065b0();
extern u32 func_020101b4();
extern u32 func_020101d0();
extern u32 func_02021af0();
extern u32 func_020269b8();
extern u32 func_02026a04();
extern u32 func_ov005_0204cd00();
extern u32 func_ov005_0204ce98();
extern u32 func_ov005_0204dcf0();
extern u32 func_ov005_0204eadc();
extern u32 func_ov005_0205587c();
extern u32 func_ov005_0205f8f4();
extern u32 func_ov005_0205fbe8();
extern u32 func_ov005_0205fdac();
extern u32 func_ov005_0205ff98();
extern u32 func_ov005_02060318();
extern u32 func_ov005_0206148c();
extern u32 func_ov005_020614a4();
extern u32 func_ov005_02061580();
asm void func_ov005_02060d1c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #0x10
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
    b L61080
    b L60d6c
    b L60f48
    b L60f5c
    b L61000
    b L61030
    b L61050
L60d6c:
    ldrh r0, [r1, #0x88]
    cmp r0, #0x1f4
    blo L60dc4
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
    b L60e24
L60dc4:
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
L60e24:
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    mov r1, #0x6000000
    mov r2, #0xc000
    bl func_02026a04
    mov r0, #0
    str r0, [sp, #8]
    ldr r0, [sp, #8]
    ldr r1, =0x06018000
    mov r2, #0x8000
    bl func_02026a04
    mov r0, #0
    str r0, [sp, #0xc]
    ldr r0, [sp, #0xc]
    ldr r1, =0x06210000
    mov r2, #0x10000
    bl func_02026a04
    add r0, r5, #0x4300
    ldrh r4, [r0, #0x88]
    cmp r4, #0x1f4
    blo L60e9c
    mov r0, #0
    strh r0, [sp]
    ldr r1, =0x00004330
    ldrh r0, [sp]
    ldr r2, =0x0000321c
    add r1, r5, r1
    bl func_020269b8
    b L60eb8
L60e9c:
    mov r0, #0
    strh r0, [sp, #2]
    ldr r1, =0x00004330
    ldrh r0, [sp, #2]
    ldr r2, =0x0000501c
    add r1, r5, r1
    bl func_020269b8
L60eb8:
    add r0, r5, #0x4300
    strh r4, [r0, #0x88]
    mov r0, #0
    mov r3, #0xe
L60ec8:
    add r2, r5, r0, lsl #1
    strh r3, [r2, #0xb4]
    add r0, r0, #1
    ldrh r1, [r2, #0xb4]
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    strh r1, [r2, #0xac]
    cmp r0, #4
    blo L60ec8
    mov r3, #0
    mov r2, #0xe
L60ef4:
    add r0, r3, #1
    add r1, r3, #4
    mov r0, r0, lsl #0x10
    add r1, r5, r1, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0xb4]
    cmp r3, #4
    blo L60ef4
    mov r3, #0
    mov r2, r3
L60f1c:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r5, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x4c]
    cmp r3, #0xc
    blo L60f1c
    add r0, r5, #0x4300
    mov r1, #1
    strh r1, [r0, #0x3c]
    b L61424
L60f48:
    bl func_ov005_0206148c
    add r0, r5, #0x4300
    mov r1, #2
    strh r1, [r0, #0x3c]
    b L61424
L60f5c:
    ldrh r0, [r1, #0x88]
    cmp r0, #0x1f4
    blo L60f7c
    ldr r0, =0x04000050
    mov r1, #9
    mov r2, #0
    bl func_02021af0
    b L60f8c
L60f7c:
    ldr r0, =0x04000050
    mov r1, #8
    mvn r2, #0xf
    bl func_02021af0
L60f8c:
    mov r0, #0
    bl func_ov005_0205ff98
    mov r0, #1
    bl func_ov005_0205ff98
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
    bl func_ov005_02061580
    mov r0, #1
    bl func_ov005_02061580
    add r0, r5, #0x4300
    mov r1, #3
    strh r1, [r0, #0x3c]
    b L61424
L61000:
    mov r0, #0
    bl func_ov005_0205fdac
    mov r0, #1
    bl func_ov005_0205fdac
    mov r0, #0
    bl func_ov005_020614a4
    mov r0, #1
    bl func_ov005_020614a4
    add r0, r5, #0x4300
    mov r1, #4
    strh r1, [r0, #0x3c]
    b L61424
L61030:
    mov r0, #0
    bl func_ov005_0205fbe8
    mov r0, #1
    bl func_ov005_0205fbe8
    add r0, r5, #0x4300
    mov r1, #5
    strh r1, [r0, #0x3c]
    b L61424
L61050:
    ldr r0, =0x0000fa40
    add r3, r4, #0x4c
    add r2, r6, r0
    mov r0, #9
    mov r1, #0
    bl func_ov005_0204ce98
    mov r0, #6
    bl func_ov005_0204cd00
    add r0, r5, #0x4300
    mov r1, #6
    strh r1, [r0, #0x3c]
    b L61424
L61080:
    add r1, r5, #0x4300
    mov r2, #5
    mov r0, #0x1f4
    strh r2, [r1, #0x34]
    bl func_ov005_0205587c
    add r0, r5, #0x4300
    ldrh r0, [r0, #0x88]
    cmp r0, #0x1f4
    bhs L610ec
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
    b L61110
L610ec:
    add r1, r5, #0x4500
    mov r2, #0
    strh r2, [r1, #0xfc]
    add r0, r5, #0x4600
    strh r2, [r0, #4]
    ldrh r2, [r1, #0xfc]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
L61110:
    add r0, r5, #0x4500
    mov r1, #8
    strh r1, [r0, #0xec]
    strh r1, [r0, #0xf4]
    ldrh r1, [r0, #0xec]
    ldrh r2, [r0, #0xf4]
    ldr r6, =0x04000052
    rsb r1, r1, #0
    orr r1, r2, r1, lsl #8
    strh r1, [r6]
    ldrh r2, [r0, #0xec]
    ldrh r3, [r0, #0xf4]
    add r1, r5, #0x4300
    rsb r0, r2, #0
    orr r0, r3, r0, lsl #8
    strh r0, [r6]
    mov r0, #0
    strh r0, [r1, #0x3c]
    mov r1, #0x1e00
    strh r1, [r5, #0x30]
    mov r1, #0x3c0
    strh r1, [r5, #0x2e]
    mov r2, #0x4000000
    ldr r1, [r2]
    ldr r3, =0x04001000
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1f00
    str r1, [r2]
    ldr r2, [r3]
    add r1, r5, #0x7200
    bic r2, r2, #0x1f00
    orr r2, r2, #0x1700
    str r2, [r3]
    mov r2, #0x20
    strh r2, [r1, #0x80]
    strh r0, [r1, #0x96]
    add r3, r5, #0x12
    ldrh r2, [r3]
    ldr r1, =func_ov005_02060318
    orr r2, r2, #2
    strh r2, [r3]
    ldrh r2, [r3]
    orr r2, r2, #1
    strh r2, [r3]
    str r1, [r5]
L611c4:
    add r1, r0, #1
    mov r3, r0, lsl #1
    add r2, r5, r0, lsl #1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x10
    add r3, r3, #0x18
    add r1, r2, #0x4400
    strh r3, [r1, #0x78]
    cmp r0, #5
    blo L611c4
    add r1, r5, #0x7200
    mov r2, #0x21
    ldr r0, =func_ov005_0205f8f4
    strh r2, [r1, #0x7c]
    str r0, [r5, #4]
    add r0, r5, #0x4500
    mov r3, #0
    strh r3, [r0, #0xec]
    mov r2, #0x10
    strh r2, [r0, #0xf4]
    mov r0, #0xa
    strh r0, [r1, #0xa8]
    mov r6, r3
L61220:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r4, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r6, [r1, #0xc]
    cmp r3, #8
    blo L61220
L6123c:
    add r0, r6, #1
    mov r2, r6, lsl #1
    mov r0, r0, lsl #0x10
    add r1, r4, r6, lsl #1
    add r2, r2, #7
    mov r6, r0, lsr #0x10
    strh r2, [r1, #0x1c]
    cmp r6, #8
    blo L6123c
    mov r3, #0
    strh r3, [r4, #0x3c]
    add r2, r4, #0x3c
L6126c:
    add r0, r4, r3, lsl #1
    strh r3, [r0, #0x2c]
    ldrh r1, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #1
    mov r3, r0, lsr #0x10
    strh r1, [r2]
    cmp r3, #3
    blo L6126c
    mov r10, #0
    mov sb, r10
    strh r10, [r4, #8]
    add r7, r4, #8
    mov r8, #1
    ldr r6, =0x0000fffe
L612ac:
    and r0, sb, #0xff
    bl func_020101b4
    add r0, r0, r6
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    ldrlsh r0, [r7]
    movls r10, r8
    addls r0, r0, #1
    strlsh r0, [r7]
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x12
    blo L612ac
    cmp r10, #0
    beq L61310
    ldrh r0, [r4, #0x3c]
    mov r2, #3
    add r1, r4, #0x3c
    add r0, r4, r0, lsl #1
    strh r2, [r0, #0x2c]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
L61310:
    mov r0, #0x12
    mov r6, #0
    bl func_020101d0
    cmp r0, #0
    movne r6, #1
    mov r0, #0x13
    bl func_020101d0
    cmp r0, #0
    movne r6, #1
    mov r0, #0x14
    bl func_020101d0
    cmp r0, #0
    movne r6, #1
    mov r0, #0x15
    bl func_020101d0
    cmp r0, #0
    movne r6, #1
    mov r0, #0x16
    bl func_020101d0
    cmp r0, #0
    movne r6, #1
    mov r0, #0x17
    bl func_020101d0
    cmp r0, #0
    movne r6, #1
    mov r0, #0x18
    bl func_020101d0
    cmp r0, #0
    movne r6, #1
    mov r0, #0x19
    bl func_020101d0
    cmp r0, #0
    movne r6, #1
    mov r0, #0x1a
    bl func_020101d0
    cmp r0, #0
    movne r6, #1
    cmp r6, #0
    beq L613dc
    ldrh r0, [r4, #0x3c]
    mov r1, #4
    add r2, r4, #0x3c
    add r0, r4, r0, lsl #1
    strh r1, [r0, #0x2c]
    ldrh r0, [r2]
    add r1, r4, #8
    add r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
L613dc:
    add r0, r5, #0x100
    mov r1, #0
    strh r1, [r0, #0x1e]
    add r0, r5, #0x4300
    ldrh r0, [r0, #0x32]
    bl func_ov005_0204eadc
    add r0, r5, #0x4300
    ldrh r0, [r0, #0x32]
    bl func_ov005_0204dcf0
    ldr r1, =0x0000030f
    mov r0, #1
    bl func_020065b0
    mov r0, #0
    strh r0, [r4, #8]
    add sp, sp, #0x10
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L61424:
    add r0, r5, #0x4300
    mov r1, #0x47
    strh r1, [r0, #0x32]
    mov r0, #0
    add sp, sp, #0x10
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}