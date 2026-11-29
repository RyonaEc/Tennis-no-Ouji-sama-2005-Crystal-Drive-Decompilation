#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d22c();
extern u32 func_ov002_0204d270();
extern u32 func_ov002_0204d350();
extern u32 func_ov002_02052650();
extern u32 func_ov002_0205a670();
extern u32 func_ov002_0207495c();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern u32 func_ov002_02075d18();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_02077818();
extern u32 func_ov002_0207c584();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020e2c8c();
extern u32 func_ov002_020e2f54();
extern u32 func_ov002_020e31c8();
extern u32 func_ov002_020e33f8();
extern u32 func_ov002_020e36a0();
asm void func_ov002_020e3968(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0x14
    mov sb, r0
    mov r1, #0x158
    mul r6, sb, r1
    ldr r2, =data_ov002_02102070
    mov r1, #0x1c
    ldr r4, [r2]
    ldr r2, =0x00001824
    add r5, r4, r6
    ldrb r8, [r5, #0x2e6]
    add r3, r4, #0x2e4
    add r7, r3, r6
    add r5, r4, #0x274
    mla r6, r8, r1, r5
    ldrb r12, [r7, #0xd1]
    ldr r3, =0x00001e6c
    add r5, r4, r2
    cmp r12, #6
    add r1, r4, r3
    addls pc, pc, r12, lsl #2
    b Le3ef8
    b Le3ef8
    b Le39dc
    b Le3b7c
    b Le3c18
    b Le3cd4
    b Le3d70
    b Le3e2c
Le39dc:
    add r3, r7, #0x66
    ldrsh r2, [r3]
    add r2, r2, #1
    strh r2, [r3]
    ldrb r2, [r6, #2]
    cmp r2, #0xc
    beq Le3a64
    cmp r2, #0xf
    beq Le3a14
    cmp r2, #0x2d
    beq Le3af0
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
Le3a14:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    beq Le3a50
    ldrsh r0, [r7, #0x6a]
    cmp r0, #0x29
    bne Le3a50
    mov r0, #0
    strh r0, [r7, #0x68]
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0xc
    bl func_ov002_0204d22c
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
Le3a50:
    mov r0, sb
    bl func_ov002_02052650
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
Le3a64:
    ldrsh r2, [r7, #0x68]
    cmp r2, #0
    bne Le3a90
    add r3, r4, #0x28
    ldr r2, [r3]
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r1]
    orr r2, r2, #8
    str r2, [r1]
    bl func_ov002_0207c584
Le3a90:
    ldrsh r0, [r7, #0x68]
    cmp r0, #0x10
    bne Le3aa4
    mov r0, sb
    bl func_ov002_0205a670
Le3aa4:
    ldrsh r0, [r7, #0x68]
    cmp r0, #0x3c
    addne r1, r7, #0x68
    ldrnesh r0, [r1]
    addne sp, sp, #0x14
    addne r0, r0, #1
    strneh r0, [r1]
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxne lr
    ldrb r1, [r7, #1]
    mov r0, r8
    mov r2, #0x2d
    bl func_ov002_0204d270
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
Le3af0:
    ldrsh r1, [r7, #0x66]
    cmp r1, #0x89
    bne Le3b48
    ldrh r1, [r7, #0xdc]
    ands r1, r1, #1
    beq Le3b10
    bl func_ov002_020e36a0
    b Le3b14
Le3b10:
    bl func_ov002_020e33f8
Le3b14:
    ldr r1, [r5, #8]
    mov r0, #4
    str r1, [sp]
    str r0, [sp, #4]
    mov r0, #0x15
    str r0, [sp, #8]
    mov r0, #0x20
    str r0, [sp, #0xc]
    ldr r2, [r5]
    ldr r3, [r5, #4]
    mov r0, #0x2d
    mov r1, #0
    bl func_ov002_02075d18
Le3b48:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
Le3b7c:
    add r3, r7, #0x66
    ldrsh r2, [r3]
    add r2, r2, #1
    strh r2, [r3]
    ldrsh r2, [r7, #0x66]
    cmp r2, #0x18
    bne Le3bb8
    add r3, r4, #0x28
    ldr r2, [r3]
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r1]
    orr r2, r2, #8
    str r2, [r1]
    bl func_ov002_0207c584
Le3bb8:
    ldrsh r0, [r7, #0x66]
    cmp r0, #0x19
    bne Le3bd4
    mov r2, sb
    mov r0, #0x2d
    mov r1, #1
    bl func_ov002_020759d4
Le3bd4:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    add r1, r4, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
Le3c18:
    add r3, r7, #0x66
    ldrsh r2, [r3]
    add r2, r2, #1
    strh r2, [r3]
    ldrsh r2, [r7, #0x66]
    cmp r2, #7
    bne Le3c54
    add r3, r4, #0x28
    ldr r2, [r3]
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r1]
    orr r2, r2, #8
    str r2, [r1]
    bl func_ov002_0207c584
Le3c54:
    ldrsh r0, [r7, #0x66]
    cmp r0, #8
    bne Le3c6c
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Le3c6c:
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    cmp r1, r0
    bne Le3ca0
    mov r0, sb
    bl func_ov002_020e31c8
    ldr r1, [r5, #8]
    mov r0, #0x2d
    str r1, [sp]
    ldr r2, [r5]
    ldr r3, [r5, #4]
    mov r1, #2
    bl func_ov002_02076258
Le3ca0:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
Le3cd4:
    add r3, r7, #0x66
    ldrsh r2, [r3]
    add r2, r2, #1
    strh r2, [r3]
    ldrsh r2, [r7, #0x66]
    cmp r2, #0x18
    bne Le3d10
    add r3, r4, #0x28
    ldr r2, [r3]
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r1]
    orr r2, r2, #8
    str r2, [r1]
    bl func_ov002_0207c584
Le3d10:
    ldrsh r0, [r7, #0x66]
    cmp r0, #0x19
    bne Le3d2c
    mov r2, sb
    mov r0, #0x2d
    mov r1, #6
    bl func_ov002_020759d4
Le3d2c:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    add r1, r4, #0x38
    ldr r0, [r1]
    mov r2, #0
    bic r0, r0, #2
    str r0, [r1]
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
Le3d70:
    add r3, r7, #0x66
    ldrsh r2, [r3]
    add r2, r2, #1
    strh r2, [r3]
    ldrsh r2, [r7, #0x66]
    cmp r2, #7
    bne Le3dac
    add r3, r4, #0x28
    ldr r2, [r3]
    orr r2, r2, #2
    str r2, [r3]
    ldr r2, [r1]
    orr r2, r2, #8
    str r2, [r1]
    bl func_ov002_0207c584
Le3dac:
    ldrsh r0, [r7, #0x66]
    cmp r0, #8
    bne Le3dc4
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Le3dc4:
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    cmp r1, r0
    bne Le3df8
    mov r0, sb
    bl func_ov002_020e2f54
    ldr r1, [r5, #8]
    mov r0, #0x2d
    str r1, [sp]
    ldr r2, [r5]
    ldr r3, [r5, #4]
    mov r1, #7
    bl func_ov002_02076258
Le3df8:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
Le3e2c:
    add r3, r7, #0x66
    ldrsh r2, [r3]
    add r2, r2, #1
    strh r2, [r3]
    ldrsh r2, [r7, #0x66]
    cmp r2, #7
    bne Le3e6c
    add r12, r4, #0x28
    ldr r3, [r12]
    ldr r2, =0x00000808
    orr r3, r3, #2
    str r3, [r12]
    ldr r3, [r1]
    orr r2, r3, r2
    str r2, [r1]
    bl func_ov002_0207c584
Le3e6c:
    ldrsh r0, [r7, #0x66]
    cmp r0, #8
    bne Le3e84
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_020882b8
Le3e84:
    ldrsh r1, [r7, #0x66]
    ldrh r0, [r7, #0x8e]
    cmp r1, r0
    bne Le3ed0
    mov r0, sb
    bl func_ov002_020e2c8c
    ldr r1, [r5]
    ldr r2, [r5, #4]
    ldr r3, [r5, #8]
    mov r0, #0
    bl func_ov002_020766c4
    mov r0, #0x2d
    mov r1, #4
    mov r2, #0x20
    bl func_ov002_0207495c
    ldrb r0, [r4, #0xc4]
    cmp r0, #0
    bne Le3ed0
    bl func_ov002_02077818
Le3ed0:
    ldr r0, [r6, #0x18]
    ands r0, r0, #4
    addeq sp, sp, #0x14
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bxeq lr
    mov r2, #0
    strb r2, [r7, #0xd1]
    ldrb r1, [r7, #1]
    mov r0, r8
    bl func_ov002_0204d350
Le3ef8:
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}