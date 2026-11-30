#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02006d00();
extern u32 func_0200800c();
extern u32 func_020080d0();
extern u32 func_ov003_0204c7c0();
asm void func_ov003_020a3ab8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    ldr r0, =data_ov003_020eb720
    add r1, sp, #8
    ldr r10, [r0]
    mov r4, #0
    strh r4, [r1]
    add r0, sp, #0xc
    strh r4, [r1, #2]
    strh r4, [r0]
    strh r4, [r0, #2]
    add r0, r10, #0x200
    ldrh r1, [r0, #0x9c]
    cmp r1, #0
    beq La3b14
    cmp r1, #1
    beq La3b08
    ldrh r0, [r0, #0x9e]
    cmp r0, #1
    bne La3b10
La3b08:
    mov r4, #0
    b La3b14
La3b10:
    mov r4, #1
La3b14:
    mov r1, #0
    mov r3, r1
La3b1c:
    add r0, r1, #1
    add r2, r10, r1, lsl #1
    mov r1, r0, lsl #0x10
    add r0, r2, #0x200
    mov r1, r1, lsr #0x10
    strh r3, [r0, #0xac]
    cmp r1, #4
    blo La3b1c
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #1
    bne La3b74
    add r0, r10, #0x200
    ldrh r1, [r0, #0x9c]
    strh r1, [r0, #0xac]
    ldrh r1, [r0, #0x9e]
    strh r1, [r0, #0xae]
    ldrh r1, [r0, #0xa0]
    strh r1, [r0, #0xb0]
    ldrh r1, [r0, #0xa2]
    strh r1, [r0, #0xb2]
    b La3c58
La3b74:
    cmp r0, #4
    bne La3c34
    add r0, r10, #0x348
    add r1, r10, #0x354
    bl func_02006d00
    ldr r0, [r10, #0x354]
    cmp r0, #0
    bne La3c0c
    add r0, r10, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0
    beq La3be4
    add r0, r10, #0x200
    ldrh r1, [r0, #0x9c]
    strh r1, [r0, #0xac]
    ldrh r1, [r0, #0xa2]
    strh r1, [r0, #0xb2]
    ldrh r1, [r0, #0xac]
    cmp r1, #1
    moveq r1, #3
    streqh r1, [r0, #0xae]
    moveq r1, #4
    streqh r1, [r0, #0xb0]
    movne r1, #4
    strneh r1, [r0, #0xae]
    movne r1, #3
    strneh r1, [r0, #0xb0]
    b La3c58
La3be4:
    add r0, r10, #0x200
    ldrh r3, [r0, #0x9c]
    mov r2, #4
    mov r1, #3
    strh r3, [r0, #0xac]
    ldrh r3, [r0, #0xa2]
    strh r3, [r0, #0xb2]
    strh r2, [r0, #0xae]
    strh r1, [r0, #0xb0]
    b La3c58
La3c0c:
    add r0, r10, #0x200
    ldrh r3, [r0, #0x9c]
    mov r2, #3
    mov r1, #4
    strh r3, [r0, #0xac]
    ldrh r3, [r0, #0xa2]
    strh r3, [r0, #0xb2]
    strh r2, [r0, #0xae]
    strh r1, [r0, #0xb0]
    b La3c58
La3c34:
    add r0, r10, #0x200
    ldrh r3, [r0, #0x9c]
    mov r2, #3
    mov r1, #4
    strh r3, [r0, #0xac]
    ldrh r3, [r0, #0xa2]
    strh r3, [r0, #0xb2]
    strh r2, [r0, #0xae]
    strh r1, [r0, #0xb0]
La3c58:
    add r0, r10, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0
    beq La4270
    add r0, r10, #0x348
    add r1, r10, #0x354
    bl func_02006d00
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #0
    bne La3d2c
    add r0, r10, #0x200
    ldrh r0, [r0, #0x9c]
    subs r0, r0, #1
    bne La3ce0
    add r1, sp, #0
    mov r0, #1
    bl func_020080d0
    ldrb r0, [sp]
    add r2, r10, #0x200
    add r1, sp, #0
    strh r0, [r2, #0x74]
    ldrb r3, [sp, #4]
    mov r0, #0
    strh r3, [r2, #0x80]
    bl func_020080d0
    ldrb r1, [sp]
    add r0, r10, #0x200
    strh r1, [r0, #0x76]
    ldrb r1, [sp, #4]
    add sp, sp, #0x24
    strh r1, [r0, #0x82]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La3ce0:
    add r1, sp, #0
    mov r0, #0
    bl func_020080d0
    ldrb r0, [sp]
    add r2, r10, #0x200
    add r1, sp, #0
    strh r0, [r2, #0x74]
    ldrb r3, [sp, #4]
    mov r0, #1
    strh r3, [r2, #0x80]
    bl func_020080d0
    ldrb r1, [sp]
    add r0, r10, #0x200
    strh r1, [r0, #0x76]
    ldrb r1, [sp, #4]
    add sp, sp, #0x24
    strh r1, [r0, #0x82]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La3d2c:
    cmp r0, #1
    bne La3dec
    add r0, r10, #0x200
    ldrh r0, [r0, #0xa2]
    add r1, sp, #0
    sub r0, r0, #1
    bl func_020080d0
    ldrb r2, [sp, #4]
    add r0, r10, #0x200
    add r1, sp, #0
    strh r2, [r0, #0x80]
    ldrb r2, [sp]
    strh r2, [r0, #0x74]
    ldrh r0, [r0, #0xa0]
    sub r0, r0, #1
    bl func_020080d0
    add r0, r10, #0x200
    ldrh r1, [r0, #0x80]
    cmp r1, #0x17
    ldrhsb r1, [sp, #4]
    strhsh r1, [r0, #0x80]
    ldrb r2, [sp]
    add r0, r10, #0x200
    add r1, sp, #0
    strh r2, [r0, #0x76]
    ldrh r0, [r0, #0x9c]
    sub r0, r0, #1
    bl func_020080d0
    ldrb r2, [sp, #4]
    add r0, r10, #0x200
    add r1, sp, #0
    strh r2, [r0, #0x82]
    ldrb r2, [sp]
    strh r2, [r0, #0x78]
    ldrh r0, [r0, #0x9e]
    sub r0, r0, #1
    bl func_020080d0
    add r0, r10, #0x200
    ldrh r1, [r0, #0x82]
    cmp r1, #0x17
    ldrhsb r1, [sp, #4]
    strhsh r1, [r0, #0x82]
    ldrb r1, [sp]
    add r0, r10, #0x200
    add sp, sp, #0x24
    strh r1, [r0, #0x7a]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La3dec:
    cmp r0, #2
    bne La3ed4
    cmp r4, #0
    bne La3e68
    add r1, sp, #0
    mov r0, #0
    bl func_020080d0
    ldrb r0, [sp]
    add r2, r10, #0x200
    add r1, sp, #0
    strh r0, [r2, #0x7a]
    ldrb r3, [sp, #1]
    mov r0, #1
    strh r3, [r2, #0x7c]
    ldrb r3, [sp, #2]
    strh r3, [r2, #0x7e]
    ldrb r3, [sp, #4]
    strh r3, [r2, #0x82]
    bl func_020080d0
    ldrb r1, [sp]
    add r0, r10, #0x200
    strh r1, [r0, #0x74]
    ldrb r1, [sp, #1]
    strh r1, [r0, #0x76]
    ldrb r1, [sp, #2]
    strh r1, [r0, #0x78]
    ldrb r1, [sp, #4]
    add sp, sp, #0x24
    strh r1, [r0, #0x80]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La3e68:
    add r1, sp, #0
    mov r0, #0
    bl func_020080d0
    ldrb r0, [sp]
    add r2, r10, #0x200
    add r1, sp, #0
    strh r0, [r2, #0x74]
    ldrb r3, [sp, #1]
    mov r0, #1
    strh r3, [r2, #0x76]
    ldrb r3, [sp, #2]
    strh r3, [r2, #0x78]
    ldrb r3, [sp, #4]
    strh r3, [r2, #0x80]
    bl func_020080d0
    ldrb r1, [sp]
    add r0, r10, #0x200
    strh r1, [r0, #0x7a]
    ldrb r1, [sp, #1]
    strh r1, [r0, #0x7c]
    ldrb r1, [sp, #2]
    strh r1, [r0, #0x7e]
    ldrb r1, [sp, #4]
    add sp, sp, #0x24
    strh r1, [r0, #0x82]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La3ed4:
    cmp r0, #3
    bne La3fc8
    add r1, sp, #0x10
    add r2, sp, #8
    add r3, sp, #0xa
    mov r0, #0
    bl func_ov003_0204c7c0
    mov sb, #0
    ldrh r1, [sp, #8]
    ldrh r0, [sp, #0xa]
    add r7, sp, #0
    strh r1, [sp, #0xc]
    strh r0, [sp, #0xe]
    add r11, sp, #0xc
    mov r5, sb
    mov r6, sb
    mov r8, #1
    add r4, r10, #0x200
La3f1c:
    ldrh r0, [r4, #0xac]
    cmp r0, #1
    bne La3f54
    cmp sb, #0
    bne La3f3c
    mov r0, r8
    mov r1, r7
    bl func_020080d0
La3f3c:
    cmp sb, #1
    bne La3f7c
    mov r0, r6
    mov r1, r7
    bl func_020080d0
    b La3f7c
La3f54:
    cmp sb, #0
    bne La3f68
    mov r0, r5
    mov r1, r7
    bl func_020080d0
La3f68:
    cmp sb, #1
    bne La3f7c
    mov r0, r8
    mov r1, r7
    bl func_020080d0
La3f7c:
    mov r2, sb, lsl #1
    add r0, sb, #6
    add r1, r10, r0, lsl #1
    ldrh r0, [r11, r2]
    ldrb r3, [sp, #4]
    add r1, r1, #0x200
    add r2, sb, #1
    strh r3, [r1, #0x74]
    add r3, r10, sb, lsl #1
    mov r1, r2, lsl #0x10
    mov sb, r1, lsr #0x10
    ldrb r1, [r7, r0]
    add r0, r3, #0x200
    cmp sb, #2
    strh r1, [r0, #0x74]
    blo La3f1c
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La3fc8:
    cmp r0, #4
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [r10, #0x354]
    cmp r0, #0
    bne La40c8
    mov sb, #0
    add r7, sp, #0
    mov r5, sb
    mov r6, sb
    mov r8, #1
    add r4, r10, #0x200
La3ffc:
    ldrh r0, [r4, #0xac]
    cmp r0, #1
    bne La4034
    cmp sb, #0
    bne La401c
    mov r0, r8
    mov r1, r7
    bl func_020080d0
La401c:
    cmp sb, #1
    bne La405c
    mov r0, r6
    mov r1, r7
    bl func_020080d0
    b La405c
La4034:
    cmp sb, #0
    bne La4048
    mov r0, r5
    mov r1, r7
    bl func_020080d0
La4048:
    cmp sb, #1
    bne La405c
    mov r0, r8
    mov r1, r7
    bl func_020080d0
La405c:
    mov r1, sb, lsl #1
    add r0, r10, r1, lsl #1
    ldrb r2, [sp, #2]
    add r0, r0, #0x200
    add r1, r1, #1
    strh r2, [r0, #0x74]
    add r0, r10, r1, lsl #1
    ldrb r2, [sp, #3]
    add r0, r0, #0x200
    add r1, r10, sb, lsl #1
    strh r2, [r0, #0x74]
    ldrb r2, [sp, #5]
    add r0, r1, #0x100
    add r1, sb, #6
    strh r2, [r0, #0x28]
    add r0, sb, #1
    add r1, r10, r1, lsl #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    ldrb r2, [sp, #4]
    add r0, r1, #0x200
    cmp sb, #2
    strh r2, [r0, #0x74]
    blo La3ffc
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La40c8:
    cmp r0, #1
    bne La4198
    mov sb, #0
    add r7, sp, #0
    mov r5, sb
    mov r6, sb
    mov r8, #1
    add r4, r10, #0x200
La40e8:
    ldrh r0, [r4, #0xac]
    cmp r0, #1
    bne La4120
    cmp sb, #0
    bne La4108
    mov r0, r8
    mov r1, r7
    bl func_020080d0
La4108:
    cmp sb, #1
    bne La4148
    mov r0, r6
    mov r1, r7
    bl func_020080d0
    b La4148
La4120:
    cmp sb, #0
    bne La4134
    mov r0, r5
    mov r1, r7
    bl func_020080d0
La4134:
    cmp sb, #1
    bne La4148
    mov r0, r8
    mov r1, r7
    bl func_020080d0
La4148:
    ldrb r2, [sp, #1]
    add r1, r10, sb, lsl #1
    add r0, r1, #0x200
    strh r2, [r0, #0x74]
    ldrb r2, [sp, #5]
    add r0, r1, #0x100
    add r1, sb, #6
    strh r2, [r0, #0x28]
    add r0, sb, #1
    add r1, r10, r1, lsl #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    ldrb r2, [sp, #4]
    add r0, r1, #0x200
    cmp sb, #2
    strh r2, [r0, #0x74]
    blo La40e8
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La4198:
    cmp r0, #2
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov sb, #0
    add r7, sp, #0
    mov r5, sb
    mov r6, sb
    mov r8, #1
    add r4, r10, #0x200
La41c0:
    ldrh r0, [r4, #0xac]
    cmp r0, #1
    bne La41f8
    cmp sb, #0
    bne La41e0
    mov r0, r8
    mov r1, r7
    bl func_020080d0
La41e0:
    cmp sb, #1
    bne La4220
    mov r0, r6
    mov r1, r7
    bl func_020080d0
    b La4220
La41f8:
    cmp sb, #0
    bne La420c
    mov r0, r5
    mov r1, r7
    bl func_020080d0
La420c:
    cmp sb, #1
    bne La4220
    mov r0, r8
    mov r1, r7
    bl func_020080d0
La4220:
    ldrb r2, [sp]
    add r1, r10, sb, lsl #1
    add r0, r1, #0x200
    strh r2, [r0, #0x74]
    ldrb r2, [sp, #5]
    add r0, r1, #0x100
    add r1, sb, #6
    strh r2, [r0, #0x28]
    add r0, sb, #1
    add r1, r10, r1, lsl #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    ldrb r2, [sp, #4]
    add r0, r1, #0x200
    cmp sb, #2
    strh r2, [r0, #0x74]
    blo La41c0
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La4270:
    add r0, r10, #0x348
    add r1, r10, #0x354
    bl func_02006d00
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #0
    bne La4334
    add r0, r10, #0x200
    ldrh r0, [r0, #0x9c]
    subs r0, r0, #1
    bne La42e8
    add r1, sp, #0
    mov r0, #1
    bl func_020080d0
    ldrb r2, [sp]
    add r0, r10, #0x200
    add r1, sp, #0
    strh r2, [r0, #0x74]
    ldrb r2, [sp, #4]
    strh r2, [r0, #0x80]
    ldr r0, [r10, #0x348]
    bl func_0200800c
    ldrb r1, [sp]
    add r0, r10, #0x200
    strh r1, [r0, #0x76]
    ldrb r1, [sp, #4]
    add sp, sp, #0x24
    strh r1, [r0, #0x82]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La42e8:
    add r1, sp, #0
    mov r0, #0
    bl func_020080d0
    ldrb r2, [sp]
    add r0, r10, #0x200
    add r1, sp, #0
    strh r2, [r0, #0x74]
    ldrb r2, [sp, #4]
    strh r2, [r0, #0x80]
    ldr r0, [r10, #0x348]
    bl func_0200800c
    ldrb r1, [sp]
    add r0, r10, #0x200
    strh r1, [r0, #0x76]
    ldrb r1, [sp, #4]
    add sp, sp, #0x24
    strh r1, [r0, #0x82]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La4334:
    cmp r0, #1
    bne La43a8
    add r1, sp, #0
    mov r0, #0
    bl func_020080d0
    ldrb r0, [sp, #4]
    add r2, r10, #0x200
    add r1, sp, #0
    strh r0, [r2, #0x80]
    ldrb r3, [sp]
    mov r0, #1
    strh r3, [r2, #0x74]
    bl func_020080d0
    ldrb r2, [sp]
    add r0, r10, #0x200
    add r1, sp, #0
    strh r2, [r0, #0x76]
    ldr r0, [r10, #0x348]
    bl func_0200800c
    ldrb r1, [sp, #4]
    add r0, r10, #0x200
    strh r1, [r0, #0x82]
    ldrb r1, [sp]
    strh r1, [r0, #0x78]
    ldrb r1, [sp, #1]
    add sp, sp, #0x24
    strh r1, [r0, #0x7a]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La43a8:
    cmp r0, #2
    bne La441c
    add r1, sp, #0
    mov r0, #0
    bl func_020080d0
    ldrb r2, [sp]
    add r0, r10, #0x200
    add r1, sp, #0
    strh r2, [r0, #0x74]
    ldrb r2, [sp, #1]
    strh r2, [r0, #0x76]
    ldrb r2, [sp, #2]
    strh r2, [r0, #0x78]
    ldrb r2, [sp, #4]
    strh r2, [r0, #0x80]
    ldr r0, [r10, #0x348]
    bl func_0200800c
    ldrb r1, [sp]
    add r0, r10, #0x200
    strh r1, [r0, #0x7a]
    ldrb r1, [sp, #1]
    strh r1, [r0, #0x7c]
    ldrb r1, [sp, #2]
    strh r1, [r0, #0x7e]
    ldrb r1, [sp, #4]
    add sp, sp, #0x24
    strh r1, [r0, #0x82]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La441c:
    cmp r0, #3
    bne La44c8
    add r1, sp, #0x10
    add r2, sp, #8
    add r3, sp, #0xa
    mov r0, #0
    bl func_ov003_0204c7c0
    ldrh r1, [sp, #8]
    ldrh r0, [sp, #0xa]
    mov r7, #0
    strh r1, [sp, #0xc]
    strh r0, [sp, #0xe]
    add r5, sp, #0
    add r4, sp, #0xc
    mov r6, r7
La4458:
    cmp r7, #0
    bne La4470
    mov r0, r6
    mov r1, r5
    bl func_020080d0
    b La447c
La4470:
    ldr r0, [r10, #0x348]
    mov r1, r5
    bl func_0200800c
La447c:
    mov r1, r7, lsl #1
    add r0, r7, #6
    add r0, r10, r0, lsl #1
    ldrh r3, [r4, r1]
    ldrb r2, [sp, #4]
    add r0, r0, #0x200
    add r1, r7, #1
    strh r2, [r0, #0x74]
    add r2, r10, r7, lsl #1
    mov r0, r1, lsl #0x10
    mov r7, r0, lsr #0x10
    ldrb r1, [r5, r3]
    add r0, r2, #0x200
    cmp r7, #2
    strh r1, [r0, #0x74]
    blo La4458
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La44c8:
    cmp r0, #4
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [r10, #0x354]
    cmp r0, #0
    bne La4580
    mov r6, #0
    add r4, sp, #0
    mov r5, r6
La44f0:
    cmp r6, #0
    bne La4508
    mov r0, r5
    mov r1, r4
    bl func_020080d0
    b La4514
La4508:
    ldr r0, [r10, #0x348]
    mov r1, r4
    bl func_0200800c
La4514:
    ldrb r1, [sp, #5]
    add r0, r10, r6, lsl #1
    add r0, r0, #0x100
    strh r1, [r0, #0x28]
    add r0, r6, #6
    add r0, r10, r0, lsl #1
    ldrb r1, [sp, #4]
    add r0, r0, #0x200
    mov r3, r6, lsl #1
    strh r1, [r0, #0x74]
    add r0, r10, r3, lsl #1
    ldrb r2, [sp, #2]
    add r0, r0, #0x200
    add r1, r3, #1
    strh r2, [r0, #0x74]
    add r0, r6, #1
    add r1, r10, r1, lsl #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    ldrb r2, [sp, #3]
    add r0, r1, #0x200
    cmp r6, #2
    strh r2, [r0, #0x74]
    blo La44f0
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La4580:
    cmp r0, #1
    bne La4608
    mov r6, #0
    add r4, sp, #0
    mov r5, r6
La4594:
    cmp r6, #0
    bne La45ac
    mov r0, r5
    mov r1, r4
    bl func_020080d0
    b La45b8
La45ac:
    ldr r0, [r10, #0x348]
    mov r1, r4
    bl func_0200800c
La45b8:
    ldrb r1, [sp, #5]
    add r3, r10, r6, lsl #1
    add r0, r3, #0x100
    strh r1, [r0, #0x28]
    add r0, r6, #6
    add r0, r10, r0, lsl #1
    ldrb r2, [sp, #4]
    add r0, r0, #0x200
    add r1, r6, #1
    strh r2, [r0, #0x74]
    mov r0, r1, lsl #0x10
    mov r6, r0, lsr #0x10
    ldrb r1, [sp, #1]
    add r0, r3, #0x200
    cmp r6, #2
    strh r1, [r0, #0x74]
    blo La4594
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
La4608:
    cmp r0, #2
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r6, #0
    add r4, sp, #0
    mov r5, r6
La4624:
    cmp r6, #0
    bne La463c
    mov r0, r5
    mov r1, r4
    bl func_020080d0
    b La4648
La463c:
    ldr r0, [r10, #0x348]
    mov r1, r4
    bl func_0200800c
La4648:
    ldrb r1, [sp, #5]
    add r3, r10, r6, lsl #1
    add r0, r3, #0x100
    strh r1, [r0, #0x28]
    add r0, r6, #6
    add r0, r10, r0, lsl #1
    ldrb r2, [sp, #4]
    add r0, r0, #0x200
    add r1, r6, #1
    strh r2, [r0, #0x74]
    mov r0, r1, lsl #0x10
    mov r6, r0, lsr #0x10
    ldrb r1, [sp]
    add r0, r3, #0x200
    cmp r6, #2
    strh r1, [r0, #0x74]
    blo La4624
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}