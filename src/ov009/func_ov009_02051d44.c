#include "types.h"

extern u32 VBlankIntrWait();
extern u8 data_ov009_02054f80[];
extern u8 data_ov009_02054f84[];
extern u32 func_020065b0();
extern u32 func_020153ec();
extern u32 func_02021af0();
extern u32 func_020269b8();
extern u32 func_02026a04();
extern u32 func_ov009_0204c7c0();
extern u32 func_ov009_0204c958();
extern u32 func_ov009_0204e500();
extern u32 func_ov009_02051080();
extern u32 func_ov009_02051154();
extern u32 func_ov009_020511c4();
extern u32 func_ov009_0205136c();
extern u32 func_ov009_02051628();
extern u32 func_ov009_02052224();
extern u32 func_ov009_0205223c();
extern u32 func_ov009_02052448();
asm void func_ov009_02051d44(void)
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
    cmp r2, #6
    add r4, r5, r0
    addls pc, pc, r2, lsl #2
    b L52028
    b L51d98
    b L51ec8
    b L51edc
    b L51f7c
    b L51fac
    b L51fcc
    b L51ffc
L51d98:
    ldrh r0, [r1, #0x50]
    cmp r0, #0x1f4
    blo L51df0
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
    b L51e50
L51df0:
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
L51e50:
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    mov r1, #0x6000000
    mov r2, #0xc000
    bl func_02026a04
    add r0, r5, #0x300
    ldrh r6, [r0, #0x50]
    cmp r6, #0x1f4
    blo L51e94
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    ldr r2, =0x0000501c
    add r1, r5, #0x2f8
    bl func_020269b8
    b L51eac
L51e94:
    mov r0, #0
    strh r0, [sp, #2]
    ldrh r0, [sp, #2]
    ldr r2, =0x0000501c
    add r1, r5, #0x2f8
    bl func_020269b8
L51eac:
    add r0, r5, #0x300
    strh r6, [r0, #0x50]
    mov r1, #0
    strh r1, [r4, #8]
    mov r1, #1
    strh r1, [r0, #4]
    b L521d4
L51ec8:
    bl func_ov009_02052224
    add r0, r5, #0x300
    mov r1, #2
    strh r1, [r0, #4]
    b L521d4
L51edc:
    ldrh r0, [r1, #0x50]
    cmp r0, #0x1f4
    blo L51efc
    ldr r0, =0x04000050
    mov r1, #9
    mov r2, #0
    bl func_02021af0
    b L51f0c
L51efc:
    ldr r0, =0x04000050
    mov r1, #8
    mvn r2, #0xf
    bl func_02021af0
L51f0c:
    mov r0, #0
    bl func_ov009_0205136c
    mov r0, #1
    bl func_ov009_0205136c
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
    bl func_ov009_02052448
    mov r0, #1
    bl func_ov009_02052448
    add r0, r5, #0x300
    mov r1, #3
    strh r1, [r0, #4]
    b L521d4
L51f7c:
    mov r0, #0
    bl func_ov009_020511c4
    mov r0, #1
    bl func_ov009_020511c4
    mov r0, #0
    bl func_ov009_0205223c
    mov r0, #1
    bl func_ov009_0205223c
    add r0, r5, #0x300
    mov r1, #4
    strh r1, [r0, #4]
    b L521d4
L51fac:
    mov r0, #0
    bl func_ov009_02051154
    mov r0, #1
    bl func_ov009_02051154
    add r0, r5, #0x300
    mov r1, #5
    strh r1, [r0, #4]
    b L521d4
L51fcc:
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
    b L521d4
L51ffc:
    bl func_020153ec
    cmp r0, #0
    bne L52018
L52008:
    bl VBlankIntrWait
    bl func_020153ec
    cmp r0, #0
    beq L52008
L52018:
    add r0, r5, #0x300
    mov r1, #7
    strh r1, [r0, #4]
    b L521d4
L52028:
    add r1, r5, #0x200
    mov r2, #5
    mov r0, #0x1f4
    strh r2, [r1, #0xfc]
    bl func_ov009_0204e500
    add r0, r5, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0x1f4
    bhs L52090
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
    b L520b0
L52090:
    add r0, r5, #0x500
    mov r1, #0
    strh r1, [r0, #0xc4]
    strh r1, [r0, #0xcc]
    ldrh r2, [r0, #0xc4]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
L520b0:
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
    ldr r2, =func_ov009_02051628
    strh r0, [r1, #0x5e]
    str r2, [r5]
L52148:
    add r1, r0, #1
    mov r3, r0, lsl #1
    add r2, r5, r0, lsl #1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x10
    add r3, r3, #0x18
    add r1, r2, #0x400
    strh r3, [r1, #0x40]
    cmp r0, #5
    blo L52148
    add r1, r5, #0x3200
    mov r2, #0x21
    strh r2, [r1, #0x44]
    ldr r0, =func_ov009_02051080
    mov r3, #0
    str r0, [r5, #4]
    add r0, r5, #0x500
    strh r3, [r0, #0xb4]
    mov r2, #0x10
    strh r2, [r0, #0xbc]
    mov r0, #0xa
    strh r0, [r1, #0x70]
    add r2, r5, #0x100
    mov r0, #1
    mov r1, #0x31c
    strh r3, [r2, #0x16]
    bl func_020065b0
    mov r0, #0x10
    strh r0, [r4, #0x10]
    mov r0, #0
    strh r0, [r4, #0xc]
    add sp, sp, #8
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L521d4:
    add r0, r5, #0x200
    mov r1, #0x5f
    strh r1, [r0, #0xfa]
    mov r0, #0
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}