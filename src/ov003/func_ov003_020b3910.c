#include "types.h"

extern u8 data_ov003_020dfbd8[];
extern u8 data_ov003_020dfcb8[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02006c40();
extern u32 func_02008a60();
extern u32 func_02008c60();
extern u32 func_02008c74();
extern u32 func_02021af0();
extern u32 func_020269b8();
extern u32 func_02026a04();
extern u32 func_ov003_0204cb54();
extern u32 func_ov003_0204f384();
extern u32 func_ov003_02050a60();
extern u32 func_ov003_02052384();
extern u32 func_ov003_02052798();
extern u32 func_ov003_02054190();
extern u32 func_ov003_020555d0();
extern u32 func_ov003_020b13d8();
extern u32 func_ov003_020b14dc();
extern u32 func_ov003_020b1c28();
extern u32 func_ov003_020b1e08();
extern u32 func_ov003_020b4020();
extern u32 func_ov003_020b4038();
extern u32 func_ov003_020b4964();
asm void func_ov003_020b3910(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x18
    ldr r1, =data_ov003_020eb720
    ldr r0, =data_ov003_020eb724
    ldr r6, [r1]
    ldr r3, [r0]
    add r1, r6, #0x8600
    ldrh r2, [r1, #0xcc]
    ldr r0, =0x0000b8dc
    add r4, r3, #0x50000
    cmp r2, #8
    add r5, r6, r0
    addls pc, pc, r2, lsl #2
    b Lb3d10
    b Lb396c
    b Lb3b18
    b Lb3b2c
    b Lb3b38
    b Lb3ba4
    b Lb3bd4
    b Lb3bf4
    b Lb3ca4
    b Lb3cfc
Lb396c:
    add r0, r6, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo Lb39b8
    add r0, r6, #0x8900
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
    b Lb39f0
Lb39b8:
    add r0, r6, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    ldr r1, =0x04000048
    ldrh r0, [r1]
    bic r0, r0, #0x3f
    orr r0, r0, #0x20
    strh r0, [r1]
    bl func_ov003_020555d0
Lb39f0:
    mov r0, #0
    str r0, [sp, #0xc]
    ldr r0, [sp, #0xc]
    mov r1, #0x6000000
    mov r2, #0xc000
    bl func_02026a04
    mov r0, #0
    str r0, [sp, #0x10]
    ldr r0, [sp, #0x10]
    ldr r1, =0x06010000
    mov r2, #0x1000
    bl func_02026a04
    mov r0, #0
    str r0, [sp, #0x14]
    ldr r0, [sp, #0x14]
    ldr r1, =0x06404000
    mov r2, #0xc000
    bl func_02026a04
    add r0, r6, #0x8700
    ldr r1, =0x000086c0
    ldrh r4, [r0, #0x18]
    mov r0, #0
    add r1, r6, r1
    strh r0, [sp]
    ldrh r0, [sp]
    ldr r2, =0x0000521c
    bl func_020269b8
    add r0, r6, #0x8700
    strh r4, [r0, #0x18]
    add r0, r6, #0x8600
    mov r1, #1
    strh r1, [r0, #0xcc]
    bl func_02008c60
    cmp r0, #2
    bne Lb3b04
    add r0, r6, #0x200
    ldrh r0, [r0, #0x48]
    cmp r0, #0
    beq Lb3ac8
    bl func_02006c40
    cmp r0, #0
    bne Lb3ab0
    mov r0, #0
    strh r0, [r5, #0x7c]
    add r0, r6, #0x200
    mov r1, #1
    strh r1, [r0, #0x44]
    b Lb3fc0
Lb3ab0:
    mov r0, #1
    strh r0, [r5, #0x7c]
    add r0, r6, #0x200
    mov r1, #0
    strh r1, [r0, #0x44]
    b Lb3fc0
Lb3ac8:
    bl func_02006c40
    cmp r0, #0
    bne Lb3aec
    mov r0, #1
    strh r0, [r5, #0x7c]
    add r0, r6, #0x200
    mov r1, #0
    strh r1, [r0, #0x44]
    b Lb3fc0
Lb3aec:
    mov r0, #0
    strh r0, [r5, #0x7c]
    add r0, r6, #0x200
    mov r1, #1
    strh r1, [r0, #0x44]
    b Lb3fc0
Lb3b04:
    mov r1, #0
    strh r1, [r5, #0x7c]
    add r0, r6, #0x200
    strh r1, [r0, #0x44]
    b Lb3fc0
Lb3b18:
    bl func_ov003_020b4020
    add r0, r6, #0x8600
    mov r1, #2
    strh r1, [r0, #0xcc]
    b Lb3fc0
Lb3b2c:
    mov r0, #3
    strh r0, [r1, #0xcc]
    b Lb3fc0
Lb3b38:
    add r0, r6, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo Lb3b5c
    ldr r0, =0x04000050
    mov r1, #9
    mov r2, #0
    bl func_02021af0
    b Lb3b6c
Lb3b5c:
    ldr r0, =0x04000050
    mov r1, #0
    mvn r2, #0xf
    bl func_02021af0
Lb3b6c:
    bl func_02008c60
    mov r0, #0
    strh r0, [r5, #0x74]
    bl func_ov003_020b1c28
    mov r0, #1
    bl func_ov003_020b1c28
    mov r0, #0
    bl func_ov003_020b4964
    mov r0, #1
    bl func_ov003_020b4964
    add r0, r6, #0x8600
    mov r1, #4
    strh r1, [r0, #0xcc]
    b Lb3fc0
Lb3ba4:
    mov r0, #0
    bl func_ov003_020b14dc
    mov r0, #1
    bl func_ov003_020b14dc
    mov r0, #0
    bl func_ov003_020b4038
    mov r0, #1
    bl func_ov003_020b4038
    add r0, r6, #0x8600
    mov r1, #5
    strh r1, [r0, #0xcc]
    b Lb3fc0
Lb3bd4:
    mov r0, #0
    bl func_ov003_020b13d8
    mov r0, #1
    bl func_ov003_020b13d8
    add r0, r6, #0x8600
    mov r1, #6
    strh r1, [r0, #0xcc]
    b Lb3fc0
Lb3bf4:
    bl func_02008c60
    cmp r0, #0
    bne Lb3c28
    add r0, r6, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0
    bne Lb3c1c
    mov r0, #1
    bl func_ov003_0204cb54
    b Lb3c6c
Lb3c1c:
    mov r0, #2
    bl func_ov003_0204cb54
    b Lb3c6c
Lb3c28:
    bl func_02008c60
    cmp r0, #1
    bne Lb3c58
    bl func_02006c40
    cmp r0, #0
    bne Lb3c4c
    mov r0, #2
    bl func_ov003_0204cb54
    b Lb3c6c
Lb3c4c:
    mov r0, #1
    bl func_ov003_0204cb54
    b Lb3c6c
Lb3c58:
    bl func_02008c60
    cmp r0, #2
    bne Lb3c6c
    mov r0, #2
    bl func_ov003_0204cb54
Lb3c6c:
    mov r1, #1
    mov r3, #0
Lb3c74:
    add r0, r1, #1
    add r2, r6, r1, lsl #1
    mov r1, r0, lsl #0x10
    add r0, r2, #0x100
    mov r1, r1, lsr #0x10
    strh r3, [r0, #0xb8]
    cmp r1, #0x40
    blo Lb3c74
    add r0, r6, #0x8600
    mov r1, #7
    strh r1, [r0, #0xcc]
    b Lb3fc0
Lb3ca4:
    ldr r2, =data_ov003_020dfcb8
    add r3, r5, #0xc4
    mov r0, #3
    mov r1, #0
    bl func_ov003_02052384
    ldr r2, =0x00007d40
    ldr r3, =0x00000544
    mov r0, #0
    mov r1, r0
    add r2, r4, r2
    add r3, r5, r3
    bl func_ov003_02052384
    ldr r3, =0x000009c4
    mov r0, #0
    ldr r2, =data_ov003_020dfbd8
    mov r1, r0
    add r3, r5, r3
    bl func_ov003_02052798
    add r0, r6, #0x8600
    mov r1, #8
    strh r1, [r0, #0xcc]
    b Lb3fc0
Lb3cfc:
    bl func_02008c60
    add r0, r6, #0x8600
    mov r1, #9
    strh r1, [r0, #0xcc]
    b Lb3fc0
Lb3d10:
    bl func_02008c60
    cmp r0, #0
    moveq r0, #0
    streqh r0, [r5, #0x74]
    beq Lb3d3c
    bl func_02008c60
    cmp r0, #1
    moveq r0, #1
    streqh r0, [r5, #0x74]
    movne r0, #0
    strneh r0, [r5, #0x74]
Lb3d3c:
    add r1, r6, #0x8600
    mov r2, #5
    mov r0, #0x1f4
    strh r2, [r1, #0xc4]
    bl func_ov003_02054190
    add r0, r6, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Lb3d88
    add r0, r6, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    mov r1, #0xff
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
    b Lb3dac
Lb3d88:
    add r0, r6, #0x8900
    mov r1, #0
    strh r1, [r0, #0x8c]
    mov r1, #0xff
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
Lb3dac:
    add r0, r6, #0x8900
    mov r1, #8
    strh r1, [r0, #0x7c]
    strh r1, [r0, #0x84]
    mov r1, #0x1e00
    strh r1, [r6, #0x30]
    mov r1, #0x3c0
    strh r1, [r6, #0x2e]
    ldrh r3, [r0, #0x84]
    ldrh r2, [r0, #0x7c]
    ldr r1, =0x04000052
    add r0, r6, #0x8600
    orr r2, r3, r2, lsl #8
    strh r2, [r1]
    mov r1, #0
    strh r1, [r0, #0xcc]
    mov r1, #0x4000000
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1f00
    str r0, [r1]
    ldrh r0, [r5, #0x74]
    cmp r0, #0
    ldrne r1, =0x04001000
    ldrne r0, [r1]
    bicne r0, r0, #0x1f00
    orrne r0, r0, #0xf00
    strne r0, [r1]
    bne Lb3e34
    ldr r1, =0x04001000
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x700
    str r0, [r1]
Lb3e34:
    add r0, sp, #2
    bl func_02008a60
    ldrb r0, [sp, #7]
    add r4, r6, #0xb600
    mov r1, #0x20
    strh r0, [r5]
    ldrb r0, [sp, #8]
    mov r2, #0
    ldr r7, =func_ov003_020b1e08
    strh r0, [r5, #2]
    ldrb r0, [sp, #3]
    mov lr, #1
    mov r12, #0x10
    strh r0, [r5, #4]
    ldrb r0, [sp, #6]
    cmp r0, #0
    movne r0, #0
    strneh r0, [r5, #6]
    moveq r0, #1
    streqh r0, [r5, #6]
    ldrb r0, [sp, #4]
    cmp r0, #0
    movne r0, #0
    strneh r0, [r5, #8]
    moveq r0, #1
    streqh r0, [r5, #8]
    ldrb r0, [sp, #5]
    strh r0, [r5, #0xa]
    ldrb r3, [sp, #9]
    add r0, r6, #0x12
    strh r3, [r5, #0xc]
    strh r1, [r4, #0xe]
    strh r2, [r4, #0x26]
    ldrh r3, [r0]
    orr r3, r3, #2
    strh r3, [r0]
    ldrh r8, [r0]
    add r3, r6, #0x8800
    orr r8, r8, #1
    strh r8, [r0]
    str r7, [r6]
    strh lr, [r6, #0x36]
    strh r1, [r5, #0x10]
    strh r12, [r5, #0x12]
    strh r12, [r3, #8]
    add r0, r6, #0x8900
    strh r2, [r0, #0x7c]
    strh r12, [r0, #0x84]
    strh r2, [r0, #0x7e]
    strh r12, [r0, #0x86]
    strh r1, [r4, #0xc]
Lb3f00:
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    add r3, r2, #0x10
    add r1, r5, r2, lsl #1
    mov r2, r0, lsr #0x10
    strh r3, [r1, #0x20]
    cmp r2, #8
    blo Lb3f00
    mov r0, #0
    str r0, [r6, #0x354]
    ldr r0, [r6, #0x348]
    ldr r1, [r6, #0x354]
    bl func_02008c74
    add r0, r6, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_02050a60
    add r0, r6, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204f384
    bl func_02008c60
    cmp r0, #1
    bne Lb3f80
    bl func_02006c40
    cmp r0, #0
    moveq r0, #1
    streqh r0, [r5, #0x74]
    moveq r0, #0xa
    streqh r0, [r5, #0x4c]
    movne r0, #0
    strneh r0, [r5, #0x74]
    movne r0, #0x64
    strneh r0, [r5, #0x4c]
Lb3f80:
    bl func_02008c60
    cmp r0, #2
    bne Lb3fb0
    ldrh r0, [r5, #0x7c]
    cmp r0, #0
    movne r0, #0
    strneb r0, [r5, #0x80]
    moveq r0, #1
    streqb r0, [r5, #0x80]
    mov r0, #0
    strh r0, [r5, #0x4c]
    strh r0, [r5, #0x74]
Lb3fb0:
    add sp, sp, #0x18
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
Lb3fc0:
    add r0, r6, #0x8600
    mov r1, #0x41
    strh r1, [r0, #0xc2]
    mov r0, #0
    add sp, sp, #0x18
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}