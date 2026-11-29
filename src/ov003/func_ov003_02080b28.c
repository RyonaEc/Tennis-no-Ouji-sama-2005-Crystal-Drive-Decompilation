#include "types.h"

extern u8 data_ov003_020dd128[];
extern u8 data_ov003_020eb720[];
extern u32 func_02021b14();
extern u32 func_ov003_02052100();
extern u32 func_ov003_02052258();
extern u32 func_ov003_020ce080();
asm void func_ov003_02080b28(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r1, =data_ov003_020eb720
    mov r0, #0
    ldr r10, [r1]
    ldr r4, =0x0000b8dc
    add r2, r10, #0x8900
    str r0, [sp, #4]
    strh r0, [r2, #0x86]
    mov r0, #0x10
    strh r0, [r2, #0x7e]
    ldrh r3, [r2, #0x86]
    ldr r0, =0x04001050
    mov r1, #5
    str r3, [sp]
    ldrh r3, [r2, #0x7e]
    mov r2, #0x24
    add sb, r10, r4
    bl func_02021b14
    add r0, r10, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #0
    beq L80ba0
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [sp, #4]
    cmp r0, #1
    movhs r0, #1
    strhs r0, [sp, #4]
L80ba0:
    ldr r0, [sp, #4]
    mov r1, #0xa
    mul r7, r0, r1
    ldr r0, =0x00009fe8
    mov r8, #0x3c
    mov r5, #0
    mov r11, #0xc0
    mov r4, #0x1c
    add r6, r10, r0
L80bc4:
    sub r0, r8, #0x3c
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, sb, r2, lsl #1
    ldrh r1, [r0, #0x40]
    mla r0, r8, r4, r6
    cmp r1, #5
    mov r2, r2, lsl #1
    bls L80c28
    cmp r1, #0xfe
    beq L80c28
    add r3, r7, r2
    ldr r1, =data_ov003_020dd128
    add r2, r3, #1
    ldr r3, [r1, r3, lsl #2]
    ldr r1, [r1, r2, lsl #2]
    sub r3, r3, #0x10
    sub r2, r1, #0x10
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L80c38
L80c28:
    ldr r0, [r0, #0x10]
    mov r1, r5
    mov r2, r11
    bl func_ov003_02052100
L80c38:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x41
    blo L80bc4
    ldr r0, =0x00009fe8
    mov r8, #0x46
    mov r5, #0
    mov r11, #0xc0
    mov r4, #0x1c
    add r6, r10, r0
L80c64:
    sub r0, r8, #0x46
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, sb, r2, lsl #1
    ldrh r1, [r0, #0x40]
    mla r0, r8, r4, r6
    cmp r1, #0
    mov r1, r2, lsl #1
    bne L80cc0
    add r3, r7, r1
    ldr r1, =data_ov003_020dd128
    add r2, r3, #1
    ldr r3, [r1, r3, lsl #2]
    ldr r1, [r1, r2, lsl #2]
    sub r3, r3, #0x10
    sub r2, r1, #0x10
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L80cd0
L80cc0:
    ldr r0, [r0, #0x10]
    mov r1, r5
    mov r2, r11
    bl func_ov003_02052100
L80cd0:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x4b
    blo L80c64
    add r0, r10, #0x200
    ldrh r0, [r0, #0xa2]
    cmp r0, #0
    beq L80d10
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    str r0, [sp, #4]
    cmp r0, #1
    movhs r0, #1
    strhs r0, [sp, #4]
L80d10:
    ldr r0, [sp, #4]
    mov r1, #0xa
    mul r8, r0, r1
    ldr r0, =0x00009fe8
    mov r7, #0x41
    add r6, r10, r0
    mov r5, #0
    mov r11, #0xc0
    mov r4, #0x1c
L80d34:
    sub r0, r7, #0x41
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r2, #5
    add r0, sb, r0, lsl #1
    ldrh r1, [r0, #0x40]
    mla r0, r7, r4, r6
    cmp r1, #5
    bls L80d90
    add r3, r8, r2, lsl #1
    ldr r1, =data_ov003_020dd128
    add r2, r3, #1
    ldr r3, [r1, r3, lsl #2]
    ldr r1, [r1, r2, lsl #2]
    sub r3, r3, #0x10
    sub r2, r1, #0x10
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L80da0
L80d90:
    ldr r0, [r0, #0x10]
    mov r1, r5
    mov r2, r11
    bl func_ov003_02052100
L80da0:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x46
    blo L80d34
    ldr r0, =0x00009fe8
    mov r7, #0x4b
    add r6, r10, r0
    mov r5, #0
    mov r11, #0xc0
    mov r4, #0x1c
L80dcc:
    sub r0, r7, #0x4b
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r2, #5
    add r0, sb, r0, lsl #1
    ldrh r1, [r0, #0x40]
    mla r0, r7, r4, r6
    cmp r1, #0
    bne L80e28
    add r3, r8, r2, lsl #1
    ldr r1, =data_ov003_020dd128
    add r2, r3, #1
    ldr r3, [r1, r3, lsl #2]
    ldr r1, [r1, r2, lsl #2]
    sub r3, r3, #0x10
    sub r2, r1, #0x10
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L80e38
L80e28:
    ldr r0, [r0, #0x10]
    mov r1, r5
    mov r2, r11
    bl func_ov003_02052100
L80e38:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x50
    blo L80dcc
    add r0, r10, #0x8900
    mov r6, #0
    strh r6, [r0, #0x86]
    mov r1, #0x10
    strh r1, [r0, #0x7e]
    ldr r0, =0x00008de8
    mov r4, r6
    add r5, r10, r0
L80e6c:
    add r0, r10, r6, lsl #2
    add r0, r0, #0x8000
    ldr r0, [r0, #0x740]
    mov r1, r4
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    mov r3, r2
    add r0, r5, r6, lsl #5
    bl func_ov003_02052258
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0xa
    blo L80e6c
    ldrh r0, [sb, #0xe0]
    cmp r0, #0
    bne L80f1c
    mov r2, #0
    ldr r4, =0x00008740
    mov r0, r2
    mov r5, #0x100
L80ec0:
    mov r1, r0
L80ec4:
    add r6, r10, r1, lsl #2
    add r3, r6, #0x8000
    ldr r3, [r3, #0x740]
    cmp r3, #0x100
    ldrlt r3, [r6, r4]!
    addlt r3, r3, #8
    strlt r3, [r6]
    add r3, r10, r1, lsl #2
    add r3, r3, #0x8000
    add r1, r1, #1
    ldr r6, [r3, #0x740]
    mov r1, r1, lsl #0x10
    cmp r6, #0x100
    mov r1, r1, lsr #0x10
    strgt r5, [r3, #0x740]
    cmp r1, #0xa
    blo L80ec4
    add r1, r2, #1
    mov r1, r1, lsl #0x10
    mov r2, r1, lsr #0x10
    cmp r2, #6
    blo L80ec0
L80f1c:
    ldrh r0, [sb, #0xa4]
    cmp r0, #0
    bne L80f50
    mov r1, #0
    mov r3, #1
L80f30:
    add r0, r1, #1
    add r2, r10, r1, lsl #1
    mov r1, r0, lsl #0x10
    add r0, r2, #0x200
    mov r1, r1, lsr #0x10
    strh r3, [r0, #0xcc]
    cmp r1, #4
    blo L80f30
L80f50:
    ldrh r0, [sb, #0xa4]
    cmp r0, #1
    bne L80f84
    mov r1, #0
    mov r3, #1
L80f64:
    add r0, r1, #1
    add r2, r10, r1, lsl #1
    mov r1, r0, lsl #0x10
    add r0, r2, #0x200
    mov r1, r1, lsr #0x10
    strh r3, [r0, #0xcc]
    cmp r1, #4
    blo L80f64
L80f84:
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    bl func_ov003_020ce080
    mov r0, #0
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}