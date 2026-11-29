#include "types.h"

extern u8 data_ov009_02054f80[];
extern u8 data_ov009_02054f84[];
extern u32 func_02021af0();
extern u32 func_020269b8();
extern u32 func_02026a04();
extern u32 func_ov009_0204c7c0();
extern u32 func_ov009_0204c958();
extern u32 func_ov009_0204e500();
extern u32 func_ov009_0204f93c();
extern u32 func_ov009_0204fa10();
extern u32 func_ov009_0204fa80();
extern u32 func_ov009_0204fc60();
extern u32 func_ov009_0204ff10();
extern u32 func_ov009_02050af4();
extern u32 func_ov009_02050b0c();
extern u32 func_ov009_02050bd8();
asm void func_ov009_02050644(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #8
    ldr r1, =data_ov009_02054f84
    ldr r0, =data_ov009_02054f80
    ldr r5, [r1]
    ldr r3, [r0]
    add r1, r5, #0x300
    ldrh r2, [r1, #4]
    ldr r0, =0x00003714
    add r12, r3, #0x50000
    cmp r2, #5
    add r4, r5, r0
    addls pc, pc, r2, lsl #2
    b L5090c
    b L50694
    b L507d8
    b L507ec
    b L5088c
    b L508bc
    b L508dc
L50694:
    ldrh r0, [r1, #0x50]
    cmp r0, #0x1f4
    blo L506ec
    add r0, r5, #0x500
    mov r1, #0
    strh r1, [r0, #0xc4]
    ldrh r2, [r0, #0xc4]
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
    b L5074c
L506ec:
    add r0, r5, #0x500
    mov r1, #0x10
    strh r1, [r0, #0xc4]
    ldrh r2, [r0, #0xc4]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r5, #0x500
    ldrh r2, [r0, #0xc4]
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
L5074c:
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    mov r1, #0x6000000
    mov r2, #0xc000
    bl func_02026a04
    add r0, r5, #0x300
    ldrh r6, [r0, #0x50]
    cmp r6, #0x1f4
    blo L50790
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    ldr r2, =0x0000501c
    add r1, r5, #0x2f8
    bl func_020269b8
    b L507a8
L50790:
    mov r0, #0
    strh r0, [sp, #2]
    ldrh r0, [sp, #2]
    ldr r2, =0x0000501c
    add r1, r5, #0x2f8
    bl func_020269b8
L507a8:
    add r0, r5, #0x300
    strh r6, [r0, #0x50]
    ldrh r0, [r5, #0xf0]
    mov r1, #1
    cmp r0, #0
    moveq r0, #1
    streqh r0, [r4, #8]
    movne r0, #0
    strneh r0, [r4, #8]
    add r0, r5, #0x300
    strh r1, [r0, #4]
    b L50aa4
L507d8:
    bl func_ov009_02050af4
    add r0, r5, #0x300
    mov r1, #2
    strh r1, [r0, #4]
    b L50aa4
L507ec:
    ldrh r0, [r1, #0x50]
    cmp r0, #0x1f4
    blo L5080c
    ldr r0, =0x04000050
    mov r1, #9
    mov r2, #0
    bl func_02021af0
    b L5081c
L5080c:
    ldr r0, =0x04000050
    mov r1, #8
    mvn r2, #0xf
    bl func_02021af0
L5081c:
    mov r0, #0
    bl func_ov009_0204fc60
    mov r0, #1
    bl func_ov009_0204fc60
    add r0, r5, #0x500
    mov r1, #0x10
    strh r1, [r0, #0xc4]
    mov r1, #0
    strh r1, [r0, #0xcc]
    ldrh r2, [r0, #0xc4]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r5, #0x500
    ldrh r2, [r0, #0xc4]
    ldr r0, =0x04001050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    mov r0, #0
    bl func_ov009_02050bd8
    mov r0, #1
    bl func_ov009_02050bd8
    add r0, r5, #0x300
    mov r1, #3
    strh r1, [r0, #4]
    b L50aa4
L5088c:
    mov r0, #0
    bl func_ov009_0204fa80
    mov r0, #1
    bl func_ov009_0204fa80
    mov r0, #0
    bl func_ov009_02050b0c
    mov r0, #1
    bl func_ov009_02050b0c
    add r0, r5, #0x300
    mov r1, #4
    strh r1, [r0, #4]
    b L50aa4
L508bc:
    mov r0, #0
    bl func_ov009_0204fa10
    mov r0, #1
    bl func_ov009_0204fa10
    add r0, r5, #0x300
    mov r1, #5
    strh r1, [r0, #4]
    b L50aa4
L508dc:
    ldr r0, =0x0000fa40
    add r3, r4, #0x30
    add r2, r12, r0
    mov r0, #9
    mov r1, #0
    bl func_ov009_0204c958
    mov r0, #6
    bl func_ov009_0204c7c0
    add r0, r5, #0x300
    mov r1, #6
    strh r1, [r0, #4]
    b L50aa4
L5090c:
    add r1, r5, #0x200
    mov r2, #5
    mov r0, #0x1f4
    strh r2, [r1, #0xfc]
    bl func_ov009_0204e500
    add r0, r5, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0x1f4
    bhs L50974
    add r0, r5, #0x500
    mov r1, #0x10
    strh r1, [r0, #0xc4]
    mov r1, #0
    strh r1, [r0, #0xcc]
    ldrh r2, [r0, #0xc4]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r5, #0x500
    ldrh r2, [r0, #0xc4]
    ldr r0, =0x04001050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    b L50994
L50974:
    add r0, r5, #0x500
    mov r1, #0
    strh r1, [r0, #0xc4]
    strh r1, [r0, #0xcc]
    ldrh r2, [r0, #0xc4]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
L50994:
    add r0, r5, #0x500
    mov r1, #8
    strh r1, [r0, #0xb4]
    strh r1, [r0, #0xbc]
    ldrh r1, [r0, #0xb4]
    ldrh r2, [r0, #0xbc]
    ldr r12, =0x04000052
    rsb r1, r1, #0
    orr r1, r2, r1, lsl #8
    strh r1, [r12]
    ldrh r2, [r0, #0xb4]
    ldrh r3, [r0, #0xbc]
    add r1, r5, #0x300
    rsb r0, r2, #0
    orr r0, r3, r0, lsl #8
    strh r0, [r12]
    mov r0, #0
    strh r0, [r1, #4]
    mov r1, #0x1e00
    strh r1, [r5, #0x30]
    mov r1, #0x3c0
    strh r1, [r5, #0x2e]
    mov r2, #0x4000000
    ldr r1, [r2]
    ldr r3, =0x04001000
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1c00
    str r1, [r2]
    ldr r2, [r3]
    add r1, r5, #0x3200
    bic r2, r2, #0x1f00
    orr r2, r2, #0x1700
    str r2, [r3]
    mov r2, #0x20
    strh r2, [r1, #0x48]
    ldr r2, =func_ov009_0204ff10
    strh r0, [r1, #0x5e]
    str r2, [r5]
L50a2c:
    add r1, r0, #1
    mov r3, r0, lsl #1
    add r2, r5, r0, lsl #1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x10
    add r3, r3, #0x18
    add r1, r2, #0x400
    strh r3, [r1, #0x40]
    cmp r0, #5
    blo L50a2c
    add r1, r5, #0x3200
    mov r2, #0x21
    strh r2, [r1, #0x44]
    ldr r0, =func_ov009_0204f93c
    mov r3, #0
    str r0, [r5, #4]
    add r0, r5, #0x500
    strh r3, [r0, #0xb4]
    mov r2, #0x10
    strh r2, [r0, #0xbc]
    mov r0, #0xa
    strh r0, [r1, #0x70]
    add r0, r5, #0x100
    strh r3, [r0, #0x16]
    strh r2, [r4, #0x10]
    add sp, sp, #8
    strh r3, [r4, #0xc]
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L50aa4:
    add r0, r5, #0x200
    mov r1, #0x5c
    strh r1, [r0, #0xfa]
    mov r0, #0
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}