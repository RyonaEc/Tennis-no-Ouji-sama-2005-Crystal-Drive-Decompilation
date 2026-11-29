#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02021af0();
extern u32 func_020269b8();
extern u32 func_02026a04();
extern u32 func_ov003_02054190();
extern u32 func_ov003_020555d0();
extern u32 func_ov003_020b6a08();
extern u32 func_ov003_020b6b60();
extern u32 func_ov003_020b6b94();
extern u32 func_ov003_020b6cd4();
extern u32 func_ov003_020b7314();
extern u32 func_ov003_020b732c();
extern u32 func_ov003_020b7360();
asm void func_ov003_020b7000(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0xc
    ldr r0, =data_ov003_020eb720
    ldr r4, [r0]
    add r0, r4, #0x8600
    ldrh r0, [r0, #0xcc]
    cmp r0, #4
    addls pc, pc, r0, lsl #2
    b Lb71dc
    b Lb7038
    b Lb7114
    b Lb7128
    b Lb718c
    b Lb71bc
Lb7038:
    add r0, r4, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo Lb7084
    add r0, r4, #0x8900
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
    b Lb70bc
Lb7084:
    add r0, r4, #0x8900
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
Lb70bc:
    bl func_ov003_020555d0
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    mov r1, #0x6000000
    mov r2, #0xc000
    bl func_02026a04
    add r0, r4, #0x8700
    ldr r1, =0x000086c0
    ldrh r5, [r0, #0x18]
    mov r0, #0
    ldr r2, =0x0000521c
    strh r0, [sp]
    ldrh r0, [sp]
    add r1, r4, r1
    bl func_020269b8
    add r0, r4, #0x8700
    strh r5, [r0, #0x18]
    add r0, r4, #0x8600
    mov r1, #1
    strh r1, [r0, #0xcc]
    b Lb72dc
Lb7114:
    bl func_ov003_020b7314
    add r0, r4, #0x8600
    mov r1, #2
    strh r1, [r0, #0xcc]
    b Lb72dc
Lb7128:
    add r0, r4, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo Lb714c
    ldr r0, =0x04000050
    mov r1, #9
    mov r2, #0
    bl func_02021af0
    b Lb715c
Lb714c:
    ldr r0, =0x04000050
    mov r1, #8
    mov r2, #1
    bl func_02021af0
Lb715c:
    mov r0, #0
    bl func_ov003_020b6b94
    mov r0, #1
    bl func_ov003_020b6b94
    mov r0, #0
    bl func_ov003_020b7360
    mov r0, #1
    bl func_ov003_020b7360
    add r0, r4, #0x8600
    mov r1, #3
    strh r1, [r0, #0xcc]
    b Lb72dc
Lb718c:
    mov r0, #0
    bl func_ov003_020b6b60
    mov r0, #1
    bl func_ov003_020b6b60
    mov r0, #0
    bl func_ov003_020b732c
    mov r0, #1
    bl func_ov003_020b732c
    add r0, r4, #0x8600
    mov r1, #4
    strh r1, [r0, #0xcc]
    b Lb72dc
Lb71bc:
    mov r0, #0
    bl func_ov003_020b6a08
    mov r0, #1
    bl func_ov003_020b6a08
    add r0, r4, #0x8600
    mov r1, #5
    strh r1, [r0, #0xcc]
    b Lb72dc
Lb71dc:
    add r1, r4, #0x8600
    mov r2, #5
    mov r0, #0x1f4
    strh r2, [r1, #0xc4]
    bl func_ov003_02054190
    add r0, r4, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Lb7228
    add r0, r4, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    mov r1, #0xff
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
    b Lb724c
Lb7228:
    add r0, r4, #0x8900
    mov r1, #0
    strh r1, [r0, #0x8c]
    mov r1, #0xff
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
Lb724c:
    add r0, r4, #0x8900
    mov r1, #8
    strh r1, [r0, #0x7c]
    strh r1, [r0, #0x84]
    ldrh r3, [r0, #0x84]
    ldrh r2, [r0, #0x7c]
    ldr r1, =0x04000052
    add r0, r4, #0x8600
    orr r2, r3, r2, lsl #8
    strh r2, [r1]
    mov r3, #0
    mov r2, #0x4000000
    strh r3, [r0, #0xcc]
    ldr r0, [r2]
    add r1, r4, #0xb600
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1b00
    str r0, [r2]
    mov r0, #0x20
    strh r0, [r1, #0xe]
    strh r3, [r1, #0x26]
    add lr, r4, #0x12
    ldrh r0, [lr]
    ldr r3, =func_ov003_020b6cd4
    mov r2, #0x14
    orr r0, r0, #2
    strh r0, [lr]
    ldrh r12, [lr]
    add sp, sp, #0xc
    mov r0, #1
    orr r12, r12, #1
    strh r12, [lr]
    str r3, [r4]
    strh r2, [r1, #0xc]
    ldmia sp!, {r4, r5, lr}
    bx lr
Lb72dc:
    add r0, r4, #0x8600
    mov r1, #0x1f
    strh r1, [r0, #0xc2]
    mov r0, #0
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, lr}
    bx lr
}