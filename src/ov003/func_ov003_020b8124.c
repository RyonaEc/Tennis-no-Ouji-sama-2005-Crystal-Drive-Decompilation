#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020065b0();
extern u32 func_02008150();
extern u32 func_02008c44();
extern u32 func_02010440();
extern u32 func_02021af0();
extern u32 func_020269b8();
extern u32 func_02026a04();
extern u32 func_ov003_0204f384();
extern u32 func_ov003_02050a60();
extern u32 func_ov003_02052384();
extern u32 func_ov003_02054190();
extern u32 func_ov003_020555d0();
extern u32 func_ov003_020b779c();
extern u32 func_ov003_020b7928();
extern u32 func_ov003_020b7b14();
extern u32 func_ov003_020b7cf0();
extern u32 func_ov003_020b85a0();
extern u32 func_ov003_020b85b8();
extern u32 func_ov003_020b866c();
asm void func_ov003_020b8124(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0xc
    ldr r1, =data_ov003_020eb720
    ldr r0, =data_ov003_020eb724
    ldr r5, [r1]
    ldr r2, [r0]
    add r0, r5, #0x8600
    ldrh r1, [r0, #0xcc]
    ldr r0, =0x0000b8dc
    add r3, r2, #0x50000
    cmp r1, #6
    add r4, r5, r0
    addls pc, pc, r1, lsl #2
    b Lb83f4
    b Lb8178
    b Lb8280
    b Lb8294
    b Lb8350
    b Lb8380
    b Lb83a0
    b Lb83c8
Lb8178:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo Lb81c4
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0x8c]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    mov r1, #0x4000000
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1b00
    str r0, [r1]
    bl func_ov003_020555d0
    b Lb8228
Lb81c4:
    add r0, r5, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r5, #0x8900
    ldrh r2, [r0, #0x8c]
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
    bl func_ov003_020555d0
Lb8228:
    bl func_ov003_020555d0
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    mov r1, #0x6000000
    mov r2, #0xc000
    bl func_02026a04
    add r0, r5, #0x8700
    ldr r1, =0x000086c0
    ldrh r4, [r0, #0x18]
    mov r0, #0
    ldr r2, =0x0000521c
    strh r0, [sp]
    ldrh r0, [sp]
    add r1, r5, r1
    bl func_020269b8
    add r0, r5, #0x8700
    strh r4, [r0, #0x18]
    add r0, r5, #0x8600
    mov r1, #1
    strh r1, [r0, #0xcc]
    b Lb854c
Lb8280:
    bl func_ov003_020b85a0
    add r0, r5, #0x8600
    mov r1, #2
    strh r1, [r0, #0xcc]
    b Lb854c
Lb8294:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo Lb82c8
    ldr r0, =0x04000050
    mov r1, #9
    mov r2, #0
    bl func_02021af0
    ldr r0, =0x04001050
    mov r1, #1
    mov r2, #0
    bl func_02021af0
    b Lb82e8
Lb82c8:
    ldr r0, =0x04000050
    mov r1, #8
    mvn r2, #0xf
    bl func_02021af0
    ldr r0, =0x04001050
    mov r1, #1
    mvn r2, #0xf
    bl func_02021af0
Lb82e8:
    mov r0, #0
    bl func_ov003_020b7b14
    mov r0, #1
    bl func_ov003_020b7b14
    add r0, r5, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r5, #0x8900
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04001050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    mov r0, #0
    bl func_ov003_020b866c
    mov r0, #1
    bl func_ov003_020b866c
    add r0, r5, #0x8600
    mov r1, #3
    strh r1, [r0, #0xcc]
    b Lb854c
Lb8350:
    mov r0, #0
    bl func_ov003_020b7928
    mov r0, #1
    bl func_ov003_020b7928
    mov r0, #0
    bl func_ov003_020b85b8
    mov r0, #1
    bl func_ov003_020b85b8
    add r0, r5, #0x8600
    mov r1, #4
    strh r1, [r0, #0xcc]
    b Lb854c
Lb8380:
    mov r0, #0
    bl func_ov003_020b779c
    mov r0, #1
    bl func_ov003_020b779c
    add r0, r5, #0x8600
    mov r1, #5
    strh r1, [r0, #0xcc]
    b Lb854c
Lb83a0:
    ldr r2, =0x00016a60
    mov r0, #0
    mov r1, r0
    add r2, r3, r2
    add r3, r4, #0x50
    bl func_ov003_02052384
    add r0, r5, #0x8600
    mov r1, #6
    strh r1, [r0, #0xcc]
    b Lb854c
Lb83c8:
    bl func_02008c44
    cmp r0, #0
    beq Lb83e4
    bl func_02008150
    cmp r0, #0xb
    bne Lb83e4
    bl func_02010440
Lb83e4:
    add r0, r5, #0x8600
    mov r1, #7
    strh r1, [r0, #0xcc]
    b Lb854c
Lb83f4:
    add r1, r5, #0x8600
    mov r2, #5
    mov r0, #0x1f4
    strh r2, [r1, #0xc4]
    bl func_ov003_02054190
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Lb8444
    add r0, r5, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    mov r1, #0
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    b Lb8464
Lb8444:
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0x8c]
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
Lb8464:
    add r3, r5, #0x8900
    mov r0, #8
    strh r0, [r3, #0x7c]
    strh r0, [r3, #0x84]
    ldrh r2, [r3, #0x84]
    ldrh r1, [r3, #0x7c]
    ldr r0, =0x04000052
    add r12, r5, #0x8600
    orr r1, r2, r1, lsl #8
    strh r1, [r0]
    mov r1, #0
    strh r1, [r12, #0xcc]
    mov r2, #0x4000000
    ldr r0, [r2]
    ldr r6, =0x04001000
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1900
    str r0, [r2]
    ldr r2, [r6]
    mov r0, #0x1e00
    bic r2, r2, #0x1f00
    orr r2, r2, #0x100
    str r2, [r6]
    strh r0, [r5, #0x30]
    mov r0, #0x3c0
    strh r0, [r5, #0x2e]
    add r2, r5, #0xb600
    mov r0, #0x20
    strh r0, [r2, #0xe]
    strh r1, [r2, #0x26]
    add r0, r5, #0x12
    ldrh r6, [r0]
    ldr r8, =func_ov003_020b7cf0
    mov r7, #0x14
    orr r6, r6, #2
    strh r6, [r0]
    ldrh sb, [r0]
    mov r6, #0x10
    mov lr, #0x6000
    orr sb, sb, #1
    strh sb, [r0]
    str r8, [r5]
    strh r7, [r2, #0xc]
    strh r1, [r3, #0x7e]
    strh r6, [r3, #0x86]
    strh lr, [r4, #8]
    ldrh r0, [r12, #0xc2]
    bl func_ov003_02050a60
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204f384
    ldr r1, =0x00000321
    mov r0, #1
    bl func_020065b0
    add sp, sp, #0xc
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
Lb854c:
    add r0, r5, #0x8600
    mov r1, #0x44
    strh r1, [r0, #0xc2]
    mov r0, #0
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}