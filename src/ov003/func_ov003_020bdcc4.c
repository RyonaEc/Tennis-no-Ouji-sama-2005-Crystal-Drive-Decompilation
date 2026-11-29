#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020065b0();
extern u32 func_020102b8();
extern u32 func_02010328();
extern u32 func_02021af0();
extern u32 func_020269b8();
extern u32 func_02026a04();
extern u32 func_ov003_0204cb54();
extern u32 func_ov003_0205286c();
extern u32 func_ov003_02054190();
extern u32 func_ov003_02057b4c();
extern u32 func_ov003_02057c7c();
extern u32 func_ov003_020baf6c();
extern u32 func_ov003_020bb0b0();
extern u32 func_ov003_020bb128();
extern u32 func_ov003_020bb900();
extern u32 func_ov003_020bc0f8();
extern u32 func_ov003_020be188();
extern u32 func_ov003_020be1a0();
extern u32 func_ov003_020be94c();
asm void func_ov003_020bdcc4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x18
    ldr r1, =data_ov003_020eb720
    ldr r0, =data_ov003_020eb724
    ldr r5, [r1]
    ldr r2, [r0]
    add r0, r5, #0x8600
    ldrh r1, [r0, #0xcc]
    ldr r0, =0x0000b8dc
    add r6, r2, #0x50000
    cmp r1, #8
    add r4, r5, r0
    addls pc, pc, r1, lsl #2
    b Lbdf88
    b Lbdd20
    b Lbddf4
    b Lbde08
    b Lbde90
    b Lbdec0
    b Lbdee0
    b Lbdef8
    b Lbdf20
    b Lbdf44
Lbdd20:
    mov r0, #0
    str r0, [sp, #0xc]
    ldr r0, [sp, #0xc]
    mov r1, #0x6000000
    mov r2, #0xc000
    bl func_02026a04
    mov r0, #0
    str r0, [sp, #0x10]
    ldr r0, [sp, #0x10]
    ldr r1, =0x06018000
    mov r2, #0x2000
    bl func_02026a04
    add r0, r5, #0x8700
    ldrh r4, [r0, #0x18]
    mov r0, #0
    ldr r2, =0x0000d8dc
    strh r0, [sp]
    ldrh r0, [sp]
    mov r1, r5
    bl func_020269b8
    add r0, r5, #0x8700
    strh r4, [r0, #0x18]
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
    ldr r4, =0x04000048
    ldr r3, =0x04001048
    ldrh r2, [r4]
    mov r0, #1
    mov r1, #0x30c
    bic r2, r2, #0x3f
    orr r2, r2, #0x20
    strh r2, [r4]
    ldrh r2, [r3]
    bic r2, r2, #0x3f
    orr r2, r2, #0x20
    strh r2, [r3]
    bl func_020065b0
    mov r1, #1
    add r0, r5, #0x8600
    strh r1, [r0, #0xcc]
    b Lbe12c
Lbddf4:
    bl func_ov003_020be188
    add r0, r5, #0x8600
    mov r1, #2
    strh r1, [r0, #0xcc]
    b Lbe12c
Lbde08:
    ldr r0, =0x04001050
    mov r1, #0xf
    mov r2, #1
    bl func_02021af0
    ldr r0, =0x04001050
    mov r1, #0xf
    mov r2, #1
    bl func_02021af0
    mov r0, #0
    bl func_ov003_020bb900
    mov r0, #1
    bl func_ov003_020bb900
    add r0, r5, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    ldr r0, =0x04001050
    mov r1, #0x3f
    add r2, r5, #0x8900
    ldrh r2, [r2, #0x8c]
    rsb r2, r2, #0
    bl func_02021af0
    mov r0, #0
    bl func_ov003_020be94c
    mov r0, #1
    bl func_ov003_020be94c
    mov r1, #3
    add r0, r5, #0x8600
    strh r1, [r0, #0xcc]
    b Lbe12c
Lbde90:
    mov r0, #0
    bl func_ov003_020bb128
    mov r0, #1
    bl func_ov003_020bb128
    mov r0, #0
    bl func_ov003_020be1a0
    mov r0, #1
    bl func_ov003_020be1a0
    add r0, r5, #0x8600
    mov r1, #4
    strh r1, [r0, #0xcc]
    b Lbe12c
Lbdec0:
    mov r0, #0
    bl func_ov003_020bb0b0
    mov r0, #1
    bl func_ov003_020bb0b0
    add r0, r5, #0x8600
    mov r1, #5
    strh r1, [r0, #0xcc]
    b Lbe12c
Lbdee0:
    mov r0, #6
    bl func_ov003_0204cb54
    add r0, r5, #0x8600
    mov r1, #6
    strh r1, [r0, #0xcc]
    b Lbe12c
Lbdef8:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Lbdf10
    mov r0, #0
    bl func_ov003_02057c7c
Lbdf10:
    add r0, r5, #0x8600
    mov r1, #7
    strh r1, [r0, #0xcc]
    b Lbe12c
Lbdf20:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Lbdf34
    bl func_ov003_02057b4c
Lbdf34:
    add r0, r5, #0x8600
    mov r1, #8
    strh r1, [r0, #0xcc]
    b Lbe12c
Lbdf44:
    ldr r0, =0x000447c0
    add r3, r4, #0x88
    add r2, r6, r0
    mov r0, #5
    mov r1, #0
    bl func_ov003_0205286c
    ldr r0, =0x0004d5e0
    ldr r1, =0x00000a08
    add r2, r6, r0
    add r3, r4, r1
    mov r0, #5
    mov r1, #0
    bl func_ov003_0205286c
    add r0, r5, #0x8600
    mov r1, #9
    strh r1, [r0, #0xcc]
    b Lbe12c
Lbdf88:
    add r1, r5, #0x8600
    mov r2, #5
    mov r0, #0x1f4
    strh r2, [r1, #0xc4]
    bl func_ov003_02054190
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Lbdfd8
    add r0, r5, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    mov r1, #0
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    b Lbdffc
Lbdfd8:
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0x8c]
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
Lbdffc:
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
    mov r2, #0
    strh r2, [r0, #0xcc]
    mov r3, #0x4000000
    ldr r0, [r3]
    ldr r1, =0x04001000
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1f00
    str r0, [r3]
    ldr r0, [r1]
    add r6, r5, #0xb600
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1f00
    str r0, [r1]
    mov r1, #0x20
    strh r1, [r6, #0xe]
    strh r2, [r6, #0x26]
    add r0, r5, #0x12
    ldrh r7, [r0]
    ldr lr, =func_ov003_020bc0f8
    add r3, r5, #0x8800
    orr r7, r7, #2
    strh r7, [r0]
    ldrh r8, [r0]
    mov r12, #0x21
    mov r7, #0x80
    orr r8, r8, #1
    strh r8, [r0]
    str lr, [r5]
    strh r1, [r3, #8]
    strh r2, [r4, #0xc]
    strh r2, [r4, #0xe]
    strh r12, [r6, #0xc]
    strh r2, [r4, #0x12]
    strh r7, [r4, #0x10]
    bl func_02010328
    strh r0, [r4, #8]
    mov r7, #0
    add r6, sp, #2
Lbe0bc:
    mov r0, r7
    mov r1, r6
    bl func_020102b8
    ldrb r1, [sp, #2]
    add r2, r4, r7, lsl #4
    add r0, r7, #1
    strh r1, [r2, #0x58]
    ldrb r1, [sp, #3]
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    strh r1, [r2, #0x5a]
    ldrb r0, [sp, #4]
    cmp r7, #3
    strh r0, [r2, #0x5c]
    ldrb r0, [sp, #5]
    strh r0, [r2, #0x5e]
    ldrb r0, [sp, #6]
    strh r0, [r2, #0x60]
    blo Lbe0bc
    mov r0, #1
    mov r1, #0x30c
    bl func_020065b0
    ldr r1, =func_ov003_020baf6c
    add sp, sp, #0x18
    mov r0, #1
    str r1, [r5, #4]
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
Lbe12c:
    add r0, r5, #0x8600
    mov r1, #0x61
    strh r1, [r0, #0xc2]
    mov r0, #0
    add sp, sp, #0x18
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}