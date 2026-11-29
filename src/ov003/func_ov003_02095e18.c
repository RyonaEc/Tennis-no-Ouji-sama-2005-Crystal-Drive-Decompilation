#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02023eb8();
extern u32 func_02025c94();
extern u32 func_020269ec();
extern u32 func_02026a50();
extern u32 func_ov003_020521ec();
extern u32 func_ov003_0205220c();
extern void func_ov003_020540fc(void);
extern u32 func_ov003_02093ed4();
asm void func_ov003_02095e18(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #4
    ldr r1, =data_ov003_020eb720
    ldr r0, =0x0000b8dc
    ldr r4, [r1]
    add r1, r4, #0xb600
    ldrh r2, [r1, #0x40]
    add r6, r4, r0
    mov r1, r2, lsr #0x1f
    rsb r0, r1, r2, lsl #28
    add r0, r1, r0, ror #28
    mov r0, r0, lsl #0x10
    cmp r2, #0x10
    mov r5, r0, lsr #0x10
    blo L95e68
    cmp r2, #0x10
    rsbhs r0, r2, #0x20
    movhs r0, r0, lsl #0x10
    movhs r5, r0, lsr #0x10
    movlo r5, #0x10
L95e68:
    ldr r1, =0x78787879
    add r3, r4, #0x8600
    smull r0, r7, r1, r5
    mov r7, r7, asr #3
    mov r0, r5, lsr #0x1f
    ldr r2, =0x00000011
    add r7, r0, r7
    smull r0, r1, r2, r7
    sub r7, r5, r0
    mov r0, r7, lsl #0x10
    ldrh r2, [r3, #0xc2]
    ldr r1, =0x0000ffcd
    mov r5, r0, lsr #0x10
    add r0, r2, r1
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L95fbc
    add r1, r4, #0x8800
    ldrh r0, [r1, #0xc]
    cmp r0, #0
    bne L95f00
    add r0, r4, #0x8900
    ldrh r0, [r0, #0x7c]
    cmp r0, #0x10
    blo L95f00
    ldrh r0, [r1, #0x14]
    cmp r0, #0x180
    bhi L95f00
    ldrh r0, [r1, #0x16]
    cmp r0, #0
    bne L95f00
    ldrh r0, [r1, #0x18]
    cmp r0, #0
    bne L95f00
    add r0, r4, #0xb600
    ldrh r0, [r0, #0x5c]
    bl func_ov003_02093ed4
L95f00:
    ldr r0, =0x000089e8
    mov r1, #0x400
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x000089e8
    mov r1, #0x7000000
    add r0, r4, r0
    mov r2, #0x400
    bl func_02026a50
    ldr r0, =0x00008de8
    mov r1, #0x400
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x00008de8
    mov r1, #0
    add r0, r4, r0
    mov r2, #0x400
    bl func_02023eb8
    add r0, r6, #0x60
    add r5, r0, r5, lsl #5
    mov r0, r5
    mov r1, #0x20
    bl func_02025c94
    mov r0, r5
    ldr r1, =0x05000200
    mov r2, #0x20
    bl func_020269ec
    mov sb, #0
    ldr r0, =0x000089e8
    mov r6, sb
    add r7, r4, r0
    mov r5, #0x1000
L95f80:
    add r8, r7, sb, lsl #5
    mov r0, r8
    mov r1, r6
    bl func_ov003_0205220c
    add r0, r4, sb, lsl #2
    add r0, r0, #0x8000
    ldr r2, [r0, #0x740]
    mov r0, r8
    mov r1, r5
    bl func_ov003_020521ec
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #4
    blo L95f80
L95fbc:
    add r2, r4, #0xad00
    ldrh r5, [r2, #0xf4]
    ldr r1, =0x000001ff
    ldrh r0, [r2, #0xf6]
    ldr r3, =0x01ff0000
    and r6, r5, r1
    and r5, r3, r0, lsl #16
    ldr r0, =0x0400001c
    orr r5, r6, r5
    str r5, [r0]
    ldrh r6, [r2, #0xf0]
    ldrh r5, [r2, #0xf2]
    ldr r0, =0x04000018
    and r6, r6, r1
    and r5, r3, r5, lsl #16
    orr r5, r6, r5
    str r5, [r0]
    ldrh r6, [r2, #0xf4]
    ldr r0, =0x0000adf8
    ldr r5, =0x0000adf4
    strh r6, [r2, #0xf8]
    ldrh r6, [r2, #0xf6]
    add r8, r4, r0
    mvn r0, #0
    strh r6, [r2, #0xfa]
    ldrh r7, [r8]
    ldr r6, =0x04001010
    add r4, r4, r5
    mul r0, r7, r0
    strh r0, [r8]
    ldrh r5, [r2, #0xf8]
    ldrh r0, [r2, #0xfa]
    and r1, r5, r1
    and r0, r3, r0, lsl #16
    orr r0, r1, r0
    str r0, [r6]
    ldrh r0, [r4]
    add r0, r0, #1
    strh r0, [r4]
    bl func_ov003_020540fc
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}