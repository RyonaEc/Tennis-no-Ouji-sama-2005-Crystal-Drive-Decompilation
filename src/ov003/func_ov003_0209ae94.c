#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02006c40();
extern u32 func_020136b0();
extern u32 func_02021af0();
extern u32 func_02026a04();
extern u32 func_ov003_0204cb54();
extern u32 func_ov003_02054190();
extern u32 func_ov003_020555d0();
extern u32 func_ov003_0209a640();
extern u32 func_ov003_0209b240();
extern u32 func_ov003_0209b258();
extern u32 func_ov003_0209be58();
asm void func_ov003_0209ae94(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r1, =data_ov003_020eb720
    ldr r0, =0x0000b8dc
    ldr r5, [r1]
    add r1, r5, #0x8600
    ldrh r2, [r1, #0xcc]
    add r4, r5, r0
    cmp r2, #8
    addls pc, pc, r2, lsl #2
    b L9b078
    b L9aee4
    b L9afc0
    b L9afe0
    b L9b078
    b L9b078
    b L9b078
    b L9aff8
    b L9b04c
    b L9b06c
L9aee4:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo L9af30
    add r0, r5, #0x8900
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
    orr r0, r0, #0x1900
    str r0, [r1]
    bl func_ov003_020555d0
    b L9af94
L9af30:
    add r0, r5, #0x8900
    mov r1, #0x10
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
L9af94:
    mov r0, #0
    strh r0, [r5, #0x14]
    str r0, [sp]
    ldr r0, [sp]
    ldr r1, =0x0621c060
    mov r2, #0x20
    bl func_02026a04
    add r0, r5, #0x8600
    mov r1, #1
    strh r1, [r0, #0xcc]
    b L9b1fc
L9afc0:
    bl func_ov003_0209b240
    bl func_02006c40
    add r1, r5, #0x200
    strh r0, [r1, #0x6c]
    add r0, r5, #0x8600
    mov r1, #2
    strh r1, [r0, #0xcc]
    b L9b1fc
L9afe0:
    mov r0, #0
    bl func_020136b0
    add r0, r5, #0x8600
    mov r1, #6
    strh r1, [r0, #0xcc]
    b L9b1fc
L9aff8:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo L9b01c
    ldr r0, =0x04000050
    mov r1, #9
    mov r2, #0
    bl func_02021af0
    b L9b02c
L9b01c:
    ldr r0, =0x04000050
    mov r1, #9
    mov r2, #1
    bl func_02021af0
L9b02c:
    mov r0, #0
    bl func_ov003_0209be58
    mov r0, #1
    bl func_ov003_0209be58
    add r0, r5, #0x8600
    mov r1, #7
    strh r1, [r0, #0xcc]
    b L9b1fc
L9b04c:
    mov r0, #0
    bl func_ov003_0209b258
    mov r0, #1
    bl func_ov003_0209b258
    add r0, r5, #0x8600
    mov r1, #8
    strh r1, [r0, #0xcc]
    b L9b1fc
L9b06c:
    mov r0, #9
    strh r0, [r1, #0xcc]
    b L9b1fc
L9b078:
    add r1, r5, #0x8600
    mov r2, #5
    mov r0, #0x1f4
    strh r2, [r1, #0xc4]
    bl func_ov003_02054190
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs L9b0d8
    add r0, r5, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    mov r1, #0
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
    b L9b10c
L9b0d8:
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0x8c]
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
L9b10c:
    add r0, r5, #0x8900
    mov r1, #8
    strh r1, [r0, #0x7c]
    strh r1, [r0, #0x84]
    ldrh r3, [r0, #0x84]
    ldrh r2, [r0, #0x7c]
    ldr r1, =0x04000052
    add r0, r5, #0x8600
    orr r2, r3, r2, lsl #8
    strh r2, [r1]
    mov r1, #0
    strh r1, [r0, #0xcc]
    mov r2, #0x4000000
    ldr r1, [r2]
    add r0, r5, #0x200
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1900
    str r1, [r2]
    ldrh r0, [r0, #0x6c]
    cmp r0, #0
    ldrne r1, =0x04001000
    ldrne r0, [r1]
    bicne r0, r0, #0x1f00
    orrne r0, r0, #0x1300
    strne r0, [r1]
    bne L9b188
    ldr r1, =0x04001000
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1700
    str r0, [r1]
L9b188:
    add r0, r5, #0xb600
    mov r1, #0x20
    strh r1, [r0, #0xe]
    mov r12, #0
    strh r12, [r0, #0x26]
    add r3, r5, #0x12
    ldrh r2, [r3]
    ldr r1, =func_ov003_0209a640
    mov r0, #0x80
    orr r2, r2, #1
    strh r2, [r3]
    str r1, [r5]
    strh r0, [r4, #0x50]
    mov r0, #1
    strh r0, [r4, #0x34]
    add r1, r5, #0x8700
    strh r12, [r1, #0x36]
    mov r1, #0x10
    strh r1, [r4, #0x3c]
    strh r12, [r4, #0x3a]
    add r1, r5, #0x200
    ldrh r1, [r1, #0x6c]
    cmp r1, #0
    bne L9b1ec
    bl func_ov003_0204cb54
L9b1ec:
    add sp, sp, #4
    mov r0, #1
    ldmia sp!, {r4, r5, lr}
    bx lr
L9b1fc:
    add r0, r5, #0x8600
    mov r1, #0x35
    strh r1, [r0, #0xc2]
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}