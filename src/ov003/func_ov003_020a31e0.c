#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020240b4();
extern u32 func_020269d0();
extern u32 func_02026a04();
extern u32 func_ov003_0204f2b0();
extern u32 func_ov003_020a3574();
asm void func_ov003_020a31e0(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #8
    ldr r2, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r6, [r2]
    ldr r2, [r1]
    ldr r1, =0x0000b8dc
    cmp r0, #0x50
    add r5, r6, r1
    add r4, r2, #0x50000
    bgt La3238
    cmp r0, #0x50
    bge La32e8
    cmp r0, #5
    bgt La335c
    cmp r0, #1
    blt La335c
    cmp r0, #1
    beq La3334
    cmp r0, #5
    beq La3300
    b La335c
La3238:
    cmp r0, #0x57
    bgt La335c
    cmp r0, #0x54
    blt La335c
    cmp r0, #0x54
    beq La32c8
    cmp r0, #0x55
    beq La3260
    cmp r0, #0x57
    b La335c
La3260:
    add r0, r5, #0x100
    ldrh r0, [r0, #0x4c]
    cmp r0, #1
    bne La329c
    ldr r0, =0x000541c0
    mov r1, #0x1c0
    add r0, r4, r0
    mov r2, #0x20
    bl func_020240b4
    ldr r0, =0x000541e0
    ldr r1, =0x06000020
    add r0, r4, r0
    mov r2, #0x2000
    bl func_020269d0
    b La335c
La329c:
    ldr r0, =0x000521a0
    mov r1, #0x1c0
    add r0, r4, r0
    mov r2, #0x20
    bl func_020240b4
    ldr r0, =0x000521c0
    ldr r1, =0x06000020
    add r0, r4, r0
    mov r2, #0x2000
    bl func_020269d0
    b La335c
La32c8:
    add r0, r5, #0x100
    ldrh r0, [r0, #0x34]
    mov r1, #7
    bl func_ov003_020a3574
    add r0, r5, #0x100
    mov r1, #0x10
    strh r1, [r0, #0x48]
    b La335c
La32e8:
    mov r1, #0x4000000
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1f00
    str r0, [r1]
    b La335c
La3300:
    mov r0, #0
    str r0, [sp]
    ldr r0, [sp]
    ldr r1, =0x0660c800
    mov r2, #0x1200
    bl func_02026a04
    bl func_ov003_0204f2b0
    add r0, r6, #0x200
    mov r1, #0
    strh r1, [r0, #0x44]
    mov r1, #4
    strh r1, [r0, #0x62]
    b La335c
La3334:
    mov r2, #0x4000000
    ldr r1, [r2]
    add r0, r5, #0x100
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1b00
    str r1, [r2]
    mov r1, #1
    strh r1, [r0, #0x3c]
    mov r1, #0
    strh r1, [r0, #0x38]
La335c:
    mov r0, #0
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}