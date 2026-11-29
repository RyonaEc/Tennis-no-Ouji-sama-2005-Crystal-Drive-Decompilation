#include "types.h"

extern u8 data_ov002_020fd2fc[];
extern u8 data_ov002_020fdbac[];
extern u8 data_ov002_02102070[];
extern u32 func_020207cc();
extern u32 func_02020808();
extern u32 func_0202081c();
extern u32 func_02020854();
extern u32 func_0202093c();
extern u32 func_02020c50(u32);
extern u32 func_02020d44();
extern u32 func_02021000();
extern u32 func_02026a50();
extern u32 func_02029768();
extern u32 func_0203447c();
extern u32 func_ov002_020848d0();
extern u32 func_ov002_0208efac();
asm void func_ov002_0204ed8c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r3, =data_ov002_02102070
    ldr r2, =0x00001e34
    ldr r3, [r3]
    mov r5, r0
    mov r10, r1
    add sb, r3, r2
    bl func_ov002_020848d0
    ldr r1, =data_ov002_02102070
    mov r2, r5, lsl #1
    sub r2, r2, #1
    ldr r3, [r1]
    ldr r1, =0x00004f4c
    mov r2, r2, lsl #0x10
    movs r8, r2, asr #0x10
    mov r7, r0
    add r4, r3, r1
    mov r0, sb
    mov r1, #0
    mov r2, #0x38
    movmi r8, #0
    bl func_0203447c
    cmp r5, #0
    beq L4ef4c
    cmp r10, #1
    addeq r0, r8, #1
    moveq r0, r0, lsl #0x10
    moveq r8, r0, asr #0x10
    ldr r0, =data_ov002_020fdbac
    bl func_02029768
    ldr r0, =data_ov002_020fd2fc
    ldr r1, =0x00016e5c
    ldr r0, [r0, r8, lsl #2]
    add r1, r4, r1
    mov r2, #0x20000
    bl func_ov002_0208efac
    ldr r0, =0x00016e5c
    ldr r1, =0x06010000
    add r5, r4, r0
    add r6, r5, #4
    ldr r0, [r6, #4]
    ldr r2, [r6]
    add r0, r5, r0
    bl func_02026a50
    ldr r0, [r6, #0xc]
    ldr r2, [r6, #8]
    ldr r1, =0x0601f000
    add r0, r5, r0
    bl func_02026a50
    ldr r0, [r6, #0x14]
    ldr r2, [r6, #0x10]
    ldr r1, =0x0620c000
    add r0, r5, r0
    bl func_02026a50
    ldr r0, [r6, #0x1c]
    ldr r2, [r6, #0x18]
    ldr r1, =0x06200800
    add r0, r5, r0
    bl func_02026a50
    bl func_02020854
    mov r4, r0
    ldr r0, [r6, #0x24]
    ldr r2, [r6, #0x20]
    ldr r1, =0x06896000
    add r0, r5, r0
    bl func_02026a50
    mov r0, r4
    bl func_02021000
    bl func_020207cc
    str r0, [sp]
    ldr r0, [r6, #0x2c]
    ldr r4, [r6, #0x28]
    add r11, r5, r0
    ldr r1, =0x0689e000
    mov r0, r11
    mov r2, r4
    bl func_02026a50
    ldr r1, =0x0689a000
    mov r0, r11
    mov r2, r4
    bl func_02026a50
    ldr r0, [sp]
    bl func_0202093c
    bl func_0202081c
    mov r4, r0
    ldr r0, [r6, #0x34]
    ldr r2, [r6, #0x30]
    ldr r1, =0x06830040
    add r0, r5, r0
    bl func_02026a50
    ldr r0, [r6, #0x3c]
    ldr r2, [r6, #0x38]
    ldr r1, =0x06832040
    add r0, r5, r0
    bl func_02026a50
    mov r0, r4
    bl func_02020d44
    bl func_02020808
    mov r4, r0
    ldr r0, [r6, #0x44]
    ldr r1, =0x06890520
    ldr r2, [r6, #0x40]
    add r0, r5, r0
    bl func_02026a50
    ldr r0, [r6, #0x4c]
    ldr r2, [r6, #0x48]
    ldr r1, =0x06890720
    add r0, r5, r0
    bl func_02026a50
    mov r0, r4
    bl func_02020c50
L4ef4c:
    ldr r0, =0x00001e93
    cmp r10, #0
    strh r0, [sb, #0x20]
    ldrh r0, [sb, #0x20]
    strh r0, [r7, #0x12]
    strb r8, [sb]
    moveq r0, #0x65
    streqh r0, [sb, #0x28]
    moveq r0, #0x800000
    streq r0, [sb, #0x2c]
    movne r0, #0x80
    strneh r0, [sb, #0x28]
    movne r0, #0x8c0000
    strne r0, [sb, #0x2c]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}