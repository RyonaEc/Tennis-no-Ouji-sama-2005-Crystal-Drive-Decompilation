#include "types.h"

extern u64 func_0203aeb8(u64, u64);
extern s32 func_0203aec4(u64, u64);
asm void func_020359d8(void)
{
    stmdb sp!, {r0, r1, r2, r3}
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    mov sb, r1
    ldrb r1, [sp, #0x4d]
    str r2, [sp]
    mov r2, #0
    str r1, [sp, #0xc]
    ldr r1, [sp, #0x58]
    ldrb r3, [sp, #0x4f]
    str r1, [sp, #8]
    ldr r1, [sp, #0x54]
    mov r10, r0
    mov r0, r2
    cmp sb, r0
    ldrb r5, [sp, #0x51]
    ldr r7, [sp]
    str r3, [sp, #0x14]
    str r2, [sp, #4]
    str r1, [sp, #0x10]
    mov r6, r2
    cmpeq r10, r0
    strb r0, [r7, #-1]!
    bne L35a68
    ldr r0, [sp, #8]
    cmp r0, #0
    bne L35a68
    movs r0, r3
    beq L35a54
    cmp r5, #0x6f
    beq L35a68
L35a54:
    add sp, sp, #0x1c
    mov r0, r7
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    add sp, sp, #0x10
    bx lr
L35a68:
    cmp r5, #0x69
    bgt L35a98
    cmp r5, #0x69
    bge L35ad8
    cmp r5, #0x58
    bgt L35a8c
    cmp r5, #0x58
    beq L35b10
    b L35b1c
L35a8c:
    cmp r5, #0x64
    beq L35ad8
    b L35b1c
L35a98:
    cmp r5, #0x6f
    bgt L35ab4
    cmp r5, #0x6f
    moveq r11, #0
    streq r11, [sp, #0xc]
    moveq r8, #8
    b L35b1c
L35ab4:
    cmp r5, #0x78
    bgt L35b1c
    cmp r5, #0x75
    blt L35b1c
    cmp r5, #0x75
    beq L35b00
    cmp r5, #0x78
    beq L35b10
    b L35b1c
L35ad8:
    mov r11, #0
    subs r0, r10, r11
    sbcs r0, sb, r11
    mov r8, #0xa
    bge L35b1c
    mov r0, #1
    rsbs r10, r10, #0
    rsc sb, sb, #0
    str r0, [sp, #4]
    b L35b1c
L35b00:
    mov r11, #0
    str r11, [sp, #0xc]
    mov r8, #0xa
    b L35b1c
L35b10:
    mov r11, #0
    str r11, [sp, #0xc]
    mov r8, #0x10
L35b1c:
    mov r0, r10
    mov r1, sb
    mov r2, r8
    mov r3, r11
    bl func_0203aec4
    mov r4, r0
    mov r0, r10
    mov r1, sb
    mov r2, r8
    mov r3, r11
    bl func_0203aeb8
    mov r10, r0
    cmp r4, #0xa
    mov sb, r1
    addlt r0, r4, #0x30
    blt L35b68
    cmp r5, #0x78
    addeq r0, r4, #0x57
    addne r0, r4, #0x37
L35b68:
    strb r0, [r7, #-1]!
    mov r0, #0
    cmp sb, r0
    cmpeq r10, r0
    add r6, r6, #1
    bne L35b1c
    cmp r11, r0
    cmpeq r8, #8
    bne L35bac
    ldr r0, [sp, #0x14]
    cmp r0, #0
    beq L35bac
    ldrb r0, [r7]
    cmp r0, #0x30
    movne r0, #0x30
    strneb r0, [r7, #-1]!
    addne r6, r6, #1
L35bac:
    ldrb r0, [sp, #0x4c]
    cmp r0, #2
    bne L35c04
    ldr r0, [sp, #0x10]
    str r0, [sp, #8]
    ldr r0, [sp, #4]
    cmp r0, #0
    bne L35bd8
    ldr r0, [sp, #0xc]
    cmp r0, #0
    beq L35be4
L35bd8:
    ldr r0, [sp, #8]
    sub r0, r0, #1
    str r0, [sp, #8]
L35be4:
    cmp r11, #0
    cmpeq r8, #0x10
    bne L35c04
    ldr r0, [sp, #0x14]
    cmp r0, #0
    ldrne r0, [sp, #8]
    subne r0, r0, #2
    strne r0, [sp, #8]
L35c04:
    ldr r0, [sp]
    ldr r1, =0x000001fd
    sub r2, r0, r7
    ldr r0, [sp, #8]
    add r0, r0, r2
    cmp r0, r1
    addgt sp, sp, #0x1c
    movgt r0, #0
    ldmgtia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    addgt sp, sp, #0x10
    bxgt lr
    ldr r0, [sp, #8]
    cmp r6, r0
    bge L35c54
    mov r1, #0x30
L35c40:
    ldr r0, [sp, #8]
    add r6, r6, #1
    cmp r6, r0
    strb r1, [r7, #-1]!
    blt L35c40
L35c54:
    cmp r11, #0
    cmpeq r8, #0x10
    bne L35c74
    ldr r0, [sp, #0x14]
    cmp r0, #0
    movne r0, #0x30
    strneb r5, [r7, #-1]
    strneb r0, [r7, #-2]!
L35c74:
    ldr r0, [sp, #4]
    cmp r0, #0
    movne r0, #0x2d
    strneb r0, [r7, #-1]!
    bne L35ca8
    ldr r0, [sp, #0xc]
    cmp r0, #1
    moveq r0, #0x2b
    streqb r0, [r7, #-1]!
    beq L35ca8
    cmp r0, #2
    moveq r0, #0x20
    streqb r0, [r7, #-1]!
L35ca8:
    mov r0, r7
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    add sp, sp, #0x10
    bx lr
}