#include "types.h"

extern u8 data_ov003_020dc9fc[];
extern u8 data_ov003_020eb720[];
extern u32 func_02021b14();
extern u32 func_ov003_02052100();
extern u32 func_ov003_0205c5ac();
asm void func_ov003_0206c3f4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r3, =0x04001048
    ldr r0, =data_ov003_020eb720
    ldrh r1, [r3]
    ldr r10, [r0]
    ldr r0, =0x0000b8dc
    bic r1, r1, #0x3f
    orr r1, r1, #0x1f
    orr r1, r1, #0x20
    ldr r2, =0x04001000
    strh r1, [r3]
    ldr r1, [r2]
    add sb, r10, r0
    bic r0, r1, #0x1f00
    orr r0, r0, #0x1500
    str r0, [r2]
    add r0, sb, #0x300
    ldrh r0, [r0, #0x48]
    cmp r0, #0
    beq L6c458
    cmp r0, #0xb
    beq L6c458
    cmp r0, #1
    bne L6c4ac
L6c458:
    ldr r0, =0x0000897e
    ldr r2, =0x00008986
    mov r1, #0
    add r4, r10, r2
    add r0, r10, r0
    add r2, r10, #0x8900
L6c470:
    ldrh r3, [r2, #0x7e]
    add r1, r1, #1
    mov r1, r1, lsl #0x10
    cmp r3, #0x10
    ldrloh r3, [r0]
    mov r1, r1, lsr #0x10
    addlo r3, r3, #1
    strloh r3, [r0]
    ldrh r3, [r2, #0x86]
    cmp r3, #0
    ldrneh r3, [r4]
    subne r3, r3, #1
    strneh r3, [r4]
    cmp r1, #2
    blo L6c470
L6c4ac:
    add r2, r10, #0x8900
    ldrh r3, [r2, #0x86]
    ldr r0, =0x04001050
    mov r1, #0xc
    str r3, [sp]
    ldrh r3, [r2, #0x7e]
    mov r2, #0x24
    bl func_02021b14
    mov r6, #0
    ldr r5, =data_ov003_020dc9fc
    str r6, [sp, #8]
    str r6, [sp, #4]
    mov r11, r6
    mov r4, #0xc0
L6c4e4:
    ldr r1, =0x00009fe8
    add r0, sb, #0x300
    add r3, r10, r1
    mov r1, #0x1c
    ldrh r2, [r0, #0x4c]
    mla r8, r6, r1, r3
    cmp r2, #0
    beq L6c634
    ldrh r2, [r0, #0xc]
    mov r1, #0x24
    mla r3, r2, r1, sb
    add r1, sb, r2, lsl #1
    ldrh r1, [r1, #0x50]
    add r1, r3, r1, lsl #1
    ldrh r3, [r1, #0x70]
    cmp r3, #0
    beq L6c620
    add r3, r10, #0x8900
    ldrh r3, [r3, #0x86]
    cmp r3, #0
    bne L6c620
    ldr r3, =0x0000ffff
    add r2, r2, r3
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    cmp r2, #4
    bhi L6c644
    add r1, r1, #0x100
    ldrh r7, [r1, #0x48]
    ldrh r0, [r0, #0x72]
    mov r1, r7
    bl func_ov003_0205c5ac
    cmp r6, r0
    bhs L6c60c
    add r0, sb, #0x300
    ldrh r0, [r0, #0xc]
    cmp r0, #1
    bne L6c5e0
    cmp r7, #0xb
    bne L6c5b4
    mov r1, r6, lsl #1
    add r0, r1, #1
    ldr r1, [r5, r1, lsl #2]
    ldr r0, [r5, r0, lsl #2]
    add r1, r1, #0x1c
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r8, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L6c644
L6c5b4:
    mov r1, r6, lsl #1
    add r0, r1, #1
    ldr r1, [r5, r1, lsl #2]
    ldr r0, [r5, r0, lsl #2]
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r8, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L6c644
L6c5e0:
    mov r1, r6, lsl #1
    add r0, r1, #1
    ldr r1, [r5, r1, lsl #2]
    ldr r0, [r5, r0, lsl #2]
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r8, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L6c644
L6c60c:
    ldr r0, [r8, #0x10]
    mov r1, r11
    mov r2, r4
    bl func_ov003_02052100
    b L6c644
L6c620:
    ldr r0, [r8, #0x10]
    ldr r1, [sp, #4]
    mov r2, r4
    bl func_ov003_02052100
    b L6c644
L6c634:
    ldr r0, [r8, #0x10]
    ldr r1, [sp, #8]
    mov r2, r4
    bl func_ov003_02052100
L6c644:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #4
    blo L6c4e4
    mov r0, #0
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}