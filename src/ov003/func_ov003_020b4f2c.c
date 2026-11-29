#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_ov003_02052100();
asm void func_ov003_020b4f2c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    ldr r1, =data_ov003_020eb720
    ldr r0, =0x0000b8dc
    ldr r5, [r1]
    mov r8, #0
    add r4, r5, r0
    mov r7, r8
    mov r6, #0xc0
    mov sb, #0x1c
Lb4f54:
    mla r0, r8, sb, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #4
    blo Lb4f54
    mov r8, #0xe
    mov r7, #0
    mov r6, #0xc0
    mov sb, #0x1c
Lb4f90:
    mla r0, r8, sb, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x12
    blo Lb4f90
    mov r8, #0xa
    mov r7, #0
    mov r6, #0xc0
    mov sb, #0x1c
Lb4fcc:
    mla r0, r8, sb, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0xe
    blo Lb4fcc
    mov r8, #0x32
    mov r7, #0
    mov r6, #0xc0
    mov sb, #0x1c
Lb5008:
    mla r0, r8, sb, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x35
    blo Lb5008
    mov r8, #0x1e
    mov r7, #0
    mov r6, #0xc0
    mov sb, #0x1c
Lb5044:
    mla r0, r8, sb, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x2d
    blo Lb5044
    mov r8, #0x35
    mov r7, #0
    mov r6, #0xc0
    mov sb, #0x1c
Lb5080:
    mla r0, r8, sb, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x37
    blo Lb5080
    mov r8, #0x3c
    mov r7, #0
    mov r6, #0xc0
    mov sb, #0x1c
Lb50bc:
    mla r0, r8, sb, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x4b
    blo Lb50bc
    mov r8, #0
    mov r7, r8
    mov r6, #0xc0
    mov sb, #0x1c
Lb50f8:
    mla r0, r8, sb, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #4
    blo Lb50f8
    ldr r0, =0x0000adfe
    mov r3, #0
    add r2, r5, r0
    add r1, r5, #0xad00
Lb5134:
    ldrh r0, [r1, #0xfe]
    cmp r0, #4
    ldrhih r0, [r2]
    subhi r0, r0, #1
    strhih r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #8
    blo Lb5134
    ldrh r1, [r4, #0x12]
    add r2, r5, #0xae00
    mov r0, r1, lsl #4
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #2
    add r0, r1, r0, lsr #29
    mov r0, r0, lsl #0xd
    mov r0, r0, asr #0x10
    cmp r0, #0x100
    movgt r0, #0x100
    mov r1, r0, lsl #0x10
    mov r0, #0
    strh r0, [r2]
    mov r1, r1, lsr #0x10
    strh r1, [r2, #2]
    strh r1, [r2, #6]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}