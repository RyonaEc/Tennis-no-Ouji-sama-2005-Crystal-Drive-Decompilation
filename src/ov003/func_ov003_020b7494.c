#include "types.h"

extern u8 data_ov003_020eb538[];
extern u8 data_ov003_020eb544[];
extern u8 data_ov003_020eb720[];
extern u32 func_02022738();
extern u32 func_02022994();
extern u32 func_020269b8();
extern u32 func_ov003_02053a1c();
extern u32 func_ov003_020555b4();
extern u32 func_ov003_02062d18();
extern u32 func_ov003_020636c0();
asm void func_ov003_020b7494(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0x74
    ldr r0, =data_ov003_020eb720
    mov r2, #0
    ldr r7, [r0]
    ldr r3, =0x0000b8dc
    ldrh r4, [r7, #0x36]
    ldr r5, =0x0000c8dc
    add r1, sp, #0x20
    strh r2, [sp, #4]
    ldrh r0, [sp, #4]
    mov r2, #0x30
    add r6, r7, r3
    add r5, r7, r5
    bl func_020269b8
    ldr r8, =0x04000060
    ldr r1, =0x04000448
    ldrh r2, [r8]
    mov r3, #1
    ldr r0, =data_ov003_020eb544
    bic r2, r2, #0x3000
    orr r2, r2, #8
    strh r2, [r8]
    str r3, [r1]
    add sb, sp, #0x50
    ldmia r0, {r0, r1, r2}
    stmia sb, {r0, r1, r2}
    add r8, sp, #0x5c
    mov lr, #0
    str lr, [r8]
    str lr, [r8, #4]
    ldr r0, =data_ov003_020eb538
    str lr, [r8, #8]
    add r12, sp, #0x68
    ldmia r0, {r0, r1, r2}
    stmia r12, {r0, r1, r2}
    mov r0, sb
    mov r1, r12
    mov r2, r8
    str lr, [sp]
    bl func_02022994
    ldr r0, =0x040004c8
    mov r2, #0x80000
    str r2, [r0]
    ldr r1, =0x00007fff
    ldr r0, =0x040004cc
    str r1, [r0]
    bl func_02022738
    ldr r1, =0x04000444
    mov r2, #0
    str r2, [r1]
    mov r0, #0x100
    strh r0, [sp, #0x14]
    strh r0, [sp, #0x18]
    mov r0, #0x20
    strh r0, [sp, #0x16]
    mov r0, #0x18
    strh r0, [sp, #0x1a]
    ldr r0, =0x04000448
    strh r2, [sp, #0xc]
    mov r1, #1
    str r1, [r0]
    strh r1, [r6]
    ldrsh r0, [r6, #8]
    cmp r0, #0x1000
    addgt r1, r6, #8
    ldrgtsh r0, [r1]
    subgt r0, r0, #0x150
    strgth r0, [r1]
    ldrsh r0, [r6, #8]
    cmp r0, #0x1000
    movlt r0, #0x1000
    strlth r0, [r6, #8]
    ldrh r0, [r5, #2]
    cmp r0, #2
    bne Lb76d0
    bl func_02022738
    ldr r0, =0x04000444
    mov r3, #0
    ldr r2, =0x04000440
    str r3, [r0]
    ldr r1, =0x04000454
    str r3, [r2]
    str r3, [r1]
    mov r0, #2
    str r0, [r2]
    str r3, [r1]
    mov r1, #0x100
    mov r0, #0xc0
    strh r1, [sp, #0x14]
    strh r1, [sp, #0x16]
    strh r1, [sp, #0x18]
    strh r0, [sp, #0x1a]
    strh r3, [sp, #0xc]
    add r0, r7, #0x8800
    ldrh r0, [r0, #8]
    bl func_ov003_02053a1c
    ldrsh r2, [r6, #8]
    ldr r1, =0x0400046c
    mov r0, #0
    str r2, [r1]
    str r2, [r1]
    str r0, [r1]
    cmp r4, #1
    bne Lb767c
    mov r0, #1
    mov r1, #0x100
    bl func_ov003_020555b4
    mov r5, r0
    mov r0, #0
    mov r1, #0x80
    bl func_ov003_020555b4
    ldr r4, =0x04000470
    add r2, sp, #8
    str r0, [r4]
    mov r0, #0
    mov r1, r0
    str r5, [r4]
    mov r3, #0x28
    str r3, [r4]
    bl func_ov003_02062d18
    b Lb76c4
Lb767c:
    cmp r4, #2
    bne Lb76c4
    mov r0, #1
    mov r1, #0x100
    bl func_ov003_020555b4
    mov r5, r0
    mov r0, #0
    mov r1, #0x82
    bl func_ov003_020555b4
    ldr r4, =0x04000470
    add r2, sp, #8
    str r0, [r4]
    mov r0, #0
    mov r1, r0
    str r5, [r4]
    mov r3, #0x28
    str r3, [r4]
    bl func_ov003_02062d18
Lb76c4:
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
Lb76d0:
    bl func_02022738
    ldr r0, =0x04000444
    mov r3, #0
    str r3, [r0]
    ldr r2, =0x04000440
    ldr r1, =0x04000454
    str r3, [r2]
    str r3, [r1]
    mov r0, #2
    str r0, [r2]
    str r3, [r1]
    mov r1, #0x40
    mov r0, #1
    strh r0, [sp, #0xc]
    strh r1, [sp, #0x14]
    strh r1, [sp, #0x16]
    strh r1, [sp, #0x18]
    strh r1, [sp, #0x1a]
    add r0, r7, #0x8800
    ldrh r0, [r0, #8]
    bl func_ov003_02053a1c
    mov r0, #0
    ldr r4, =0x04000470
    add r2, sp, #8
    str r0, [r4]
    mov r1, r0
    str r0, [r4]
    mvn r3, #0xc7
    str r3, [r4]
    bl func_ov003_020636c0
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    add sp, sp, #0x74
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}