#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02021b14();
extern u32 func_ov003_02052100();
extern u32 func_ov003_020ce080();
asm void func_ov003_0207af64(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    ldr r0, =data_ov003_020eb720
    ldr r4, [r0]
    add r0, r4, #0x8600
    ldrh r0, [r0, #0xce]
    cmp r0, #2
    bne L7afe4
    add r0, r4, #0x8900
    ldrh r0, [r0, #0x86]
    add r2, r4, #0x8900
    cmp r0, #0x10
    ldrlo r0, =0x00008986
    addlo r1, r4, r0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r4, #0x8900
    ldrh r0, [r0, #0x7e]
    cmp r0, #0
    ldrne r0, =0x0000897e
    addne r1, r4, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r3, [r2, #0x86]
    ldr r0, =0x04001050
    mov r1, #0x10
    str r3, [sp]
    ldrh r3, [r2, #0x7e]
    mov r2, #4
    bl func_02021b14
L7afe4:
    add r0, r4, #0x8600
    ldrh r0, [r0, #0xce]
    cmp r0, #2
    bne L7b0ec
    add r0, r4, #0x8700
    ldrh r0, [r0, #0x36]
    cmp r0, #0x14
    bls L7b0e0
    mov r8, #0x3c
    mov r7, #0
    mov r6, #0xc0
    mov r5, #0x1c
L7b014:
    mla r0, r8, r5, r4
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x46
    blo L7b014
    mov r8, #0x46
    mov r7, #0
    mov r6, #0xc0
    mov r5, #0x1c
L7b050:
    mla r0, r8, r5, r4
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x50
    blo L7b050
    mov r8, #0x74
    mov r7, #0
    mov r6, #0xc0
    mov r5, #0x1c
L7b08c:
    mla r0, r8, r5, r4
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x78
    blo L7b08c
    mov r1, #0
    mov r3, r1
L7b0c0:
    add r0, r1, #1
    add r2, r4, r1, lsl #1
    mov r1, r0, lsl #0x10
    add r0, r2, #0x200
    mov r1, r1, lsr #0x10
    strh r3, [r0, #0xcc]
    cmp r1, #4
    blo L7b0c0
L7b0e0:
    add r0, r4, #0x300
    ldrh r0, [r0, #0x52]
    bl func_ov003_020ce080
L7b0ec:
    mov r0, #0
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}