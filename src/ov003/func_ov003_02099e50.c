#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020065b0();
extern u32 func_02006d00();
extern u32 func_02021af0();
extern u32 func_020269b8();
extern u32 func_02026a04();
extern u32 func_ov003_0205286c();
extern u32 func_ov003_02054190();
extern u32 func_ov003_020555d0();
extern u32 func_ov003_02097bb0();
extern u32 func_ov003_02097cbc();
extern u32 func_ov003_02098afc();
extern u32 func_ov003_02098c6c();
extern u32 func_ov003_0209a33c();
extern u32 func_ov003_0209a354();
extern u32 func_ov003_0209a420();
asm void func_ov003_02099e50(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x18
    ldr r0, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr r5, [r0]
    ldr r0, =0x0000b8dc
    add r1, r5, #0x8600
    ldrh r3, [r1, #0xcc]
    ldr r12, [r2]
    add r4, r5, r0
    cmp r3, #7
    addls pc, pc, r3, lsl #2
    b L9a2d4
    b L99ea4
    b L9a088
    b L9a09c
    b L9a100
    b L9a130
    b L9a150
    b L9a178
    b L9a184
L99ea4:
    mov r1, #0
    str r1, [r5, #4]
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo L99f5c
    add r0, r5, #0x8900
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
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x3e8
    blo L99f2c
    mov r2, #0x4000000
    ldr r0, [r2]
    ldr r1, =0x04001000
    bic r0, r0, #0x1f00
    orr r0, r0, #0x400
    str r0, [r2]
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x400
    str r0, [r1]
    b L99f54
L99f2c:
    mov r2, #0x4000000
    ldr r0, [r2]
    ldr r1, =0x04001000
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1b00
    str r0, [r2]
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1b00
    str r0, [r1]
L99f54:
    bl func_ov003_020555d0
    b L99fc8
L99f5c:
    mov r2, #0x4000000
    ldr r1, [r2]
    add r0, r5, #0x8900
    bic r1, r1, #0x1f00
    str r1, [r2]
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
    add r0, r5, #0x8900
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04001050
    mov r1, #0x3f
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
L99fc8:
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    ldr r1, =0x06020000
    mov r2, #0x8000
    bl func_02026a04
    mov r0, #0
    str r0, [sp, #8]
    ldr r0, [sp, #8]
    ldr r1, =0x06028000
    mov r2, #0x20
    bl func_02026a04
    mov r0, #0
    str r0, [sp, #0xc]
    ldr r0, [sp, #0xc]
    mov r1, #0x6200000
    mov r2, #0x20000
    bl func_02026a04
    mov r0, #0
    str r0, [sp, #0x10]
    ldr r0, [sp, #0x10]
    mov r1, #0x6400000
    mov r2, #0x8000
    bl func_02026a04
    add r0, r5, #0x8700
    ldrh r6, [r0, #0x18]
    mov r1, #0
    ldr r0, =0x000086c0
    strh r1, [sp]
    add r1, r5, r0
    ldrh r0, [sp]
    ldr r2, =0x0000521c
    bl func_020269b8
    add r0, r5, #0x8700
    strh r6, [r0, #0x18]
    mov r0, #0
    str r0, [r5, #4]
    strh r0, [r5, #0x12]
    strh r0, [r4, #0x1a]
    mov r1, #1
    add r0, r5, #0x8600
    strh r1, [r0, #0xcc]
    add r0, r5, #0x348
    add r1, r5, #0x354
    bl func_02006d00
    mov r0, #0
    str r0, [r5, #4]
    b L9a2e4
L9a088:
    bl func_ov003_0209a33c
    add r0, r5, #0x8600
    mov r1, #2
    strh r1, [r0, #0xcc]
    b L9a2e4
L9a09c:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x3e8
    blo L9a0c0
    ldr r0, =0x04000050
    mov r1, #4
    mov r2, #1
    bl func_02021af0
    b L9a0d0
L9a0c0:
    ldr r0, =0x04000050
    mov r1, #0xa
    mov r2, #1
    bl func_02021af0
L9a0d0:
    mov r0, #0
    bl func_ov003_02098afc
    mov r0, #1
    bl func_ov003_02098afc
    mov r0, #0
    bl func_ov003_0209a420
    mov r0, #1
    bl func_ov003_0209a420
    add r0, r5, #0x8600
    mov r1, #3
    strh r1, [r0, #0xcc]
    b L9a2e4
L9a100:
    mov r0, #0
    bl func_ov003_02097cbc
    mov r0, #1
    bl func_ov003_02097cbc
    mov r0, #0
    bl func_ov003_0209a354
    mov r0, #1
    bl func_ov003_0209a354
    add r0, r5, #0x8600
    mov r1, #4
    strh r1, [r0, #0xcc]
    b L9a2e4
L9a130:
    mov r0, #0
    bl func_ov003_02097bb0
    mov r0, #1
    bl func_ov003_02097bb0
    add r0, r5, #0x8600
    mov r1, #5
    strh r1, [r0, #0xcc]
    b L9a2e4
L9a150:
    ldr r2, =0x0004d700
    mov r0, #0
    mov r1, r0
    add r2, r12, r2
    add r3, r4, #0x60
    bl func_ov003_0205286c
    add r0, r5, #0x8600
    mov r1, #6
    strh r1, [r0, #0xcc]
    b L9a2e4
L9a178:
    mov r0, #7
    strh r0, [r1, #0xcc]
    b L9a2e4
L9a184:
    mov r0, #5
    strh r0, [r1, #0xc4]
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs L9a1a0
    bl func_ov003_02054190
L9a1a0:
    add r0, r5, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    mov r1, #0xff
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
    add r0, r5, #0x8900
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04001050
    mov r1, #0x3f
    bl func_02021af0
    add r2, r5, #0x8900
    mov r1, #0
    strh r1, [r2, #0x7c]
    mov r0, #0x10
    strh r0, [r2, #0x84]
    ldrh lr, [r2, #0x84]
    ldrh r12, [r2, #0x7c]
    ldr r3, =0x04000052
    add r2, r5, #0x8600
    orr r12, lr, r12, lsl #8
    strh r12, [r3]
    strh r1, [r2, #0xcc]
    mov r3, #0x4000000
    ldr r2, [r3]
    ldr r12, =0x04001000
    bic r2, r2, #0x1f00
    orr r2, r2, #0x1900
    str r2, [r3]
    ldr r3, [r12]
    add r2, r5, #0xb600
    bic r3, r3, #0x1f00
    orr r3, r3, #0x1100
    str r3, [r12]
    mov r3, #0x20
    strh r3, [r2, #0xe]
    ldr r3, =func_ov003_02098c6c
    strh r1, [r2, #0x26]
    str r3, [r5]
    str r1, [r5, #4]
    strh r1, [r5, #0x12]
    add r12, r5, #0x12
    ldrh r3, [r12]
    add r2, r5, #0x8800
    orr r3, r3, #1
    strh r3, [r12]
    strh r0, [r2, #8]
    mov r3, r1
L9a26c:
    add r0, r1, #1
    add r2, r5, r1, lsl #1
    mov r1, r0, lsl #0x10
    add r0, r2, #0xb600
    mov r1, r1, lsr #0x10
    strh r3, [r0, #0x38]
    cmp r1, #6
    blo L9a26c
    add r0, r5, #0x8800
    mov r1, #0x10
    strh r1, [r0, #0x12]
    strh r1, [r0, #0x14]
    add r1, r5, #0x300
    mov r0, #1
    strh r0, [r1, #0x58]
    mov r2, #0xa
    mov r1, #0x310
    strh r2, [r4, #0x3e]
    bl func_020065b0
    add r0, r5, #0x8600
    mov r1, #0
    strh r1, [r0, #0xcc]
    add sp, sp, #0x18
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L9a2d4:
    add sp, sp, #0x18
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L9a2e4:
    add r0, r5, #0x8600
    mov r1, #0x38
    strh r1, [r0, #0xc2]
    mov r0, #0
    add sp, sp, #0x18
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}