#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02006d00();
extern u32 func_0200800c();
extern u32 func_020080d0();
extern u32 func_ov003_0204c7c0();
asm void func_ov003_0204e5fc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x24
    ldr r0, =data_ov003_020eb720
    mov r2, #0
    ldr r10, [r0]
    add r1, sp, #8
    strh r2, [r1]
    add r0, sp, #0xc
    strh r2, [r1, #2]
    strh r2, [r0]
    strh r2, [r0, #2]
    mov r3, r2
L4e62c:
    add r0, r2, #1
    add r2, r10, r2, lsl #1
    mov r1, r0, lsl #0x10
    add r0, r2, #0x200
    mov r2, r1, lsr #0x10
    strh r3, [r0, #0xac]
    cmp r2, #4
    blo L4e62c
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #1
    bne L4e684
    add r0, r10, #0x200
    ldrh r1, [r0, #0x9c]
    strh r1, [r0, #0xac]
    ldrh r1, [r0, #0x9e]
    strh r1, [r0, #0xae]
    ldrh r1, [r0, #0xa0]
    strh r1, [r0, #0xb0]
    ldrh r1, [r0, #0xa2]
    strh r1, [r0, #0xb2]
    b L4e768
L4e684:
    cmp r0, #4
    bne L4e744
    add r0, r10, #0x348
    add r1, r10, #0x354
    bl func_02006d00
    ldr r0, [r10, #0x354]
    cmp r0, #0
    bne L4e71c
    add r0, r10, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0
    beq L4e6f4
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
    b L4e768
L4e6f4:
    add r0, r10, #0x200
    ldrh r3, [r0, #0x9c]
    mov r2, #4
    mov r1, #3
    strh r3, [r0, #0xac]
    ldrh r3, [r0, #0xa2]
    strh r3, [r0, #0xb2]
    strh r2, [r0, #0xae]
    strh r1, [r0, #0xb0]
    b L4e768
L4e71c:
    add r0, r10, #0x200
    ldrh r3, [r0, #0x9c]
    mov r2, #3
    mov r1, #4
    strh r3, [r0, #0xac]
    ldrh r3, [r0, #0xa2]
    strh r3, [r0, #0xb2]
    strh r2, [r0, #0xae]
    strh r1, [r0, #0xb0]
    b L4e768
L4e744:
    add r0, r10, #0x200
    ldrh r3, [r0, #0x9c]
    mov r2, #3
    mov r1, #4
    strh r3, [r0, #0xac]
    ldrh r3, [r0, #0xa2]
    strh r3, [r0, #0xb2]
    strh r2, [r0, #0xae]
    strh r1, [r0, #0xb0]
L4e768:
    add r0, r10, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0
    beq L4ea1c
    add r0, r10, #0x348
    add r1, r10, #0x354
    bl func_02006d00
    add r0, r10, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #0
    bne L4e7d8
    mov r5, #0
    add r4, sp, #0
L4e79c:
    mov r0, r5
    mov r1, r4
    bl func_020080d0
    add r0, r5, #1
    add r1, r10, r5, lsl #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    ldrb r2, [sp]
    add r0, r1, #0x200
    cmp r5, #2
    strh r2, [r0, #0x74]
    blo L4e79c
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L4e7d8:
    cmp r0, #1
    bne L4e824
    mov r5, #0
    add r4, sp, #0
L4e7e8:
    mov r0, r5
    mov r1, r4
    bl func_020080d0
    add r0, r5, #1
    add r1, r10, r5, lsl #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    ldrb r2, [sp]
    add r0, r1, #0x200
    cmp r5, #4
    strh r2, [r0, #0x74]
    blo L4e7e8
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L4e824:
    cmp r0, #2
    bne L4e870
    mov r5, #0
    add r4, sp, #0
L4e834:
    mov r0, r5
    mov r1, r4
    bl func_020080d0
    add r0, r5, #1
    add r1, r10, r5, lsl #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    ldrb r2, [sp]
    add r0, r1, #0x200
    cmp r5, #2
    strh r2, [r0, #0x74]
    blo L4e834
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L4e870:
    cmp r0, #3
    bne L4e908
    add r1, sp, #0x10
    add r2, sp, #8
    add r3, sp, #0xa
    mov r0, #0
    bl func_ov003_0204c7c0
    add r0, r10, #0x200
    ldrh r0, [r0, #0xac]
    mov r6, #0
    add r5, sp, #0
    cmp r0, #1
    ldreqh r1, [sp, #0xa]
    ldreqh r0, [sp, #8]
    add r4, sp, #0xc
    streqh r1, [sp, #0xc]
    streqh r0, [sp, #0xe]
    ldrneh r1, [sp, #8]
    ldrneh r0, [sp, #0xa]
    strneh r1, [sp, #0xc]
    strneh r0, [sp, #0xe]
L4e8c4:
    mov r0, r6
    mov r1, r5
    bl func_020080d0
    mov r0, r6, lsl #1
    ldrh r2, [r4, r0]
    add r0, r6, #1
    add r1, r10, r6, lsl #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    ldrb r2, [r5, r2]
    add r0, r1, #0x200
    cmp r6, #2
    strh r2, [r0, #0x74]
    blo L4e8c4
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L4e908:
    cmp r0, #4
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [r10, #0x354]
    cmp r0, #0
    bne L4e97c
    mov r5, #0
    add r4, sp, #0
L4e92c:
    mov r0, r5
    mov r1, r4
    bl func_020080d0
    add r2, r10, r5, lsl #1
    add r1, r5, #2
    add r0, r5, #1
    add r1, r10, r1, lsl #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    ldrb r3, [sp, #2]
    add r0, r2, #0x200
    add r1, r1, #0x200
    strh r3, [r0, #0x74]
    ldrb r0, [sp, #3]
    cmp r5, #2
    strh r0, [r1, #0x74]
    blo L4e92c
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L4e97c:
    cmp r0, #1
    bne L4e9c8
    mov r5, #0
    add r4, sp, #0
L4e98c:
    mov r0, r5
    mov r1, r4
    bl func_020080d0
    add r0, r5, #1
    add r1, r10, r5, lsl #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    ldrb r2, [sp, #1]
    add r0, r1, #0x200
    cmp r5, #2
    strh r2, [r0, #0x74]
    blo L4e98c
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L4e9c8:
    cmp r0, #2
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov r5, #0
    add r4, sp, #0
L4e9e0:
    mov r0, r5
    mov r1, r4
    bl func_020080d0
    add r0, r5, #1
    add r1, r10, r5, lsl #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    ldrb r2, [sp]
    add r0, r1, #0x200
    cmp r5, #2
    strh r2, [r0, #0x74]
    blo L4e9e0
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L4ea1c:
    add r0, r10, #0x348
    add r1, r10, #0x354
    bl func_02006d00
    add r4, r10, #0x300
    ldrh r0, [r4, #0x52]
    cmp r0, #0
    bne L4ea98
    mov r6, #0
    add r4, sp, #0
    mov r5, r6
L4ea44:
    cmp r6, #0
    bne L4ea5c
    mov r0, r5
    mov r1, r4
    bl func_020080d0
    b L4ea68
L4ea5c:
    ldr r0, [r10, #0x348]
    mov r1, r4
    bl func_0200800c
L4ea68:
    add r0, r6, #1
    add r1, r10, r6, lsl #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    ldrb r2, [sp]
    add r0, r1, #0x200
    cmp r6, #2
    strh r2, [r0, #0x74]
    blo L4ea44
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L4ea98:
    cmp r0, #1
    bne L4eb20
    mov r5, #0
    add r4, sp, #0
L4eaa8:
    cmp r5, #1
    bhi L4ead0
    mov r0, r5
    mov r1, r4
    bl func_020080d0
    add r0, r10, r5, lsl #1
    ldrb r1, [sp]
    add r0, r0, #0x200
    strh r1, [r0, #0x74]
    b L4eb00
L4ead0:
    ldr r0, [r10, #0x348]
    mov r1, r4
    bl func_0200800c
    add r2, r10, r5, lsl #1
    add r0, r5, #1
    add r1, r10, r0, lsl #1
    ldrb r3, [sp]
    add r0, r2, #0x200
    add r1, r1, #0x200
    strh r3, [r0, #0x74]
    ldrb r0, [sp, #1]
    strh r0, [r1, #0x74]
L4eb00:
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #3
    blo L4eaa8
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L4eb20:
    cmp r0, #2
    bne L4ebc4
    mov sb, #0
    add r7, sp, #0
    mov r6, sb
    mov r8, sb
    mov r5, #1
L4eb3c:
    ldrh r0, [r4, #0x50]
    cmp r0, #0
    bne L4eb70
    cmp sb, #0
    bne L4eb60
    mov r0, r8
    mov r1, r7
    bl func_020080d0
    b L4eb94
L4eb60:
    ldr r0, [r10, #0x348]
    mov r1, r7
    bl func_0200800c
    b L4eb94
L4eb70:
    cmp sb, #0
    bne L4eb88
    mov r0, r6
    mov r1, r7
    bl func_020080d0
    b L4eb94
L4eb88:
    mov r0, r5
    mov r1, r7
    bl func_020080d0
L4eb94:
    add r0, sb, #1
    add r1, r10, sb, lsl #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    ldrb r2, [sp]
    add r0, r1, #0x200
    cmp sb, #2
    strh r2, [r0, #0x74]
    blo L4eb3c
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L4ebc4:
    cmp r0, #3
    bne L4ec98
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
    mov r6, sb
    mov r8, sb
    mov r5, #1
L4ec08:
    ldrh r0, [r4, #0x50]
    cmp r0, #0
    bne L4ec3c
    cmp sb, #0
    bne L4ec2c
    mov r0, r8
    mov r1, r7
    bl func_020080d0
    b L4ec60
L4ec2c:
    ldr r0, [r10, #0x348]
    mov r1, r7
    bl func_0200800c
    b L4ec60
L4ec3c:
    cmp sb, #0
    bne L4ec54
    mov r0, r6
    mov r1, r7
    bl func_020080d0
    b L4ec60
L4ec54:
    mov r0, r5
    mov r1, r7
    bl func_020080d0
L4ec60:
    mov r0, sb, lsl #1
    ldrh r1, [r11, r0]
    add r0, sb, #1
    add r2, r10, sb, lsl #1
    ldrb r3, [r7, r1]
    mov r1, r0, lsl #0x10
    add r0, r2, #0x200
    mov sb, r1, lsr #0x10
    strh r3, [r0, #0x74]
    cmp sb, #2
    blo L4ec08
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L4ec98:
    cmp r0, #4
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r0, [r10, #0x354]
    cmp r0, #0
    bne L4ed64
    mov sb, #0
    add r7, sp, #0
    mov r6, sb
    mov r8, sb
    mov r5, #1
L4ecc8:
    ldrh r0, [r4, #0x50]
    cmp r0, #0
    bne L4ecfc
    cmp sb, #0
    bne L4ecec
    mov r0, r8
    mov r1, r7
    bl func_020080d0
    b L4ed20
L4ecec:
    ldr r0, [r10, #0x348]
    mov r1, r7
    bl func_0200800c
    b L4ed20
L4ecfc:
    cmp sb, #0
    bne L4ed14
    mov r0, r6
    mov r1, r7
    bl func_020080d0
    b L4ed20
L4ed14:
    mov r0, r5
    mov r1, r7
    bl func_020080d0
L4ed20:
    ldrb r1, [sp, #2]
    add r0, r10, sb, lsl #1
    add r0, r0, #0x200
    strh r1, [r0, #0x74]
    add r1, sb, #2
    add r0, sb, #1
    add r1, r10, r1, lsl #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    ldrb r2, [sp, #3]
    add r0, r1, #0x200
    cmp sb, #2
    strh r2, [r0, #0x74]
    blo L4ecc8
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L4ed64:
    cmp r0, #1
    bne L4ee08
    mov sb, #0
    add r7, sp, #0
    mov r6, sb
    mov r8, sb
    mov r5, #1
L4ed80:
    ldrh r0, [r4, #0x50]
    cmp r0, #0
    bne L4edb4
    cmp sb, #0
    bne L4eda4
    mov r0, r8
    mov r1, r7
    bl func_020080d0
    b L4edd8
L4eda4:
    ldr r0, [r10, #0x348]
    mov r1, r7
    bl func_0200800c
    b L4edd8
L4edb4:
    cmp sb, #0
    bne L4edcc
    mov r0, r6
    mov r1, r7
    bl func_020080d0
    b L4edd8
L4edcc:
    mov r0, r5
    mov r1, r7
    bl func_020080d0
L4edd8:
    add r0, sb, #1
    add r1, r10, sb, lsl #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    ldrb r2, [sp, #1]
    add r0, r1, #0x200
    cmp sb, #2
    strh r2, [r0, #0x74]
    blo L4ed80
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L4ee08:
    cmp r0, #2
    addne sp, sp, #0x24
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    mov sb, #0
    add r7, sp, #0
    mov r6, sb
    mov r8, sb
    mov r5, #1
L4ee2c:
    ldrh r0, [r4, #0x50]
    cmp r0, #0
    bne L4ee60
    cmp sb, #0
    bne L4ee50
    mov r0, r8
    mov r1, r7
    bl func_020080d0
    b L4ee84
L4ee50:
    ldr r0, [r10, #0x348]
    mov r1, r7
    bl func_0200800c
    b L4ee84
L4ee60:
    cmp sb, #0
    bne L4ee78
    mov r0, r6
    mov r1, r7
    bl func_020080d0
    b L4ee84
L4ee78:
    mov r0, r5
    mov r1, r7
    bl func_020080d0
L4ee84:
    add r0, sb, #1
    add r1, r10, sb, lsl #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    ldrb r2, [sp]
    add r0, r1, #0x200
    cmp sb, #2
    strh r2, [r0, #0x74]
    blo L4ee2c
    add sp, sp, #0x24
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}