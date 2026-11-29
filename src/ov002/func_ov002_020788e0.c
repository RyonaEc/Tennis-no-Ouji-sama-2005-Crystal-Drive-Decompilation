#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d2b4();
extern u32 func_ov002_02057e58();
extern u32 func_ov002_020759d4(u32, u32, u32);
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_02078d9c();
extern u32 func_ov002_020a038c();
asm void func_ov002_020788e0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r2, =data_ov002_02102070
    ldr r1, =0x00001824
    ldr r12, [r2]
    mov r2, #0x158
    add r4, r12, r1
    ldrb r1, [r4, #0x8f]
    mov r6, r0
    add r7, r12, #0x2e4
    mul r3, r1, r2
    ldrb r0, [r7, r3]
    mla r5, r6, r2, r7
    cmp r0, #0x28
    add r11, r7, r3
    mov sb, #0
    bgt L789c8
    cmp r0, #0x28
    bge L78ba4
    cmp r0, #0x1e
    bgt L789bc
    cmp r0, #0
    addge pc, pc, r0, lsl #2
    b L78c58
    b L78c58
    b L78a20
    b L78c58
    b L78c58
    b L78c58
    b L78c58
    b L78a38
    b L78c58
    b L78a50
    b L78a78
    b L78c58
    b L78aa4
    b L78c58
    b L78c58
    b L78c58
    b L78c58
    b L78c58
    b L78acc
    b L78c58
    b L78c58
    b L78c58
    b L78ae4
    b L78c58
    b L78ba4
    b L78c58
    b L78c58
    b L78b44
    b L78b60
    b L78b44
    b L78c58
    b L78b88
L789bc:
    cmp r0, #0x21
    beq L78b2c
    b L78c58
L789c8:
    cmp r0, #0x2e
    bgt L789e4
    cmp r0, #0x2e
    bge L78be8
    cmp r0, #0x29
    beq L78bc0
    b L78c58
L789e4:
    sub r0, r0, #0x30
    cmp r0, #0xa
    addls pc, pc, r0, lsl #2
    b L78c58
    b L78c40
    b L78c58
    b L78c58
    b L78acc
    b L78c58
    b L78c58
    b L78c58
    b L78c28
    b L78c00
    b L78b44
    b L78acc
L78a20:
    mov r3, #0x140000
    mov r10, r3
    mov r1, #3
    mov r2, #1
    mov r8, #0x2b
    b L78c6c
L78a38:
    mov r3, #0x140000
    mov r10, r3
    mov r1, #2
    mov r2, #1
    mov r8, #0x2b
    b L78c6c
L78a50:
    ldr r1, [r5, #4]
    ldr r0, [r4]
    mov r10, #0x140000
    cmp r1, r0
    movgt r8, #0x55
    rsb r3, r10, #0
    mov r1, #2
    mov r2, #1
    movle r8, #0x56
    b L78c6c
L78a78:
    ldr r1, [r5, #4]
    ldr r0, [r4]
    mov r2, #1
    cmp r1, r0
    movgt r8, #0x55
    mov r3, sb
    mov r10, sb
    mov sb, r2
    mov r1, #2
    movle r8, #0x56
    b L78c6c
L78aa4:
    ldr r1, [r5, #4]
    ldr r0, [r4]
    mov r10, #0x140000
    cmp r1, r0
    movgt r8, #0x55
    rsb r3, r10, #0
    mov r1, #5
    mov r2, #1
    movle r8, #0x56
    b L78c6c
L78acc:
    mov r3, #0x140000
    mov r10, r3
    mov r1, #5
    mov r2, #1
    mov r8, #0x2b
    b L78c6c
L78ae4:
    ldr r0, [r5, #4]
    mov r3, #0
    cmp r0, #0
    addlt r2, r12, #0x80
    ldrlt r1, [r2]
    mvnlt r0, #0
    mullt r0, r1, r0
    strlt r0, [r2]
    ldr r1, [r5, #4]
    ldr r0, [r4]
    mov r2, #1
    cmp r1, r0
    movgt r8, #0x55
    mov r10, r3
    mov sb, r2
    mov r1, #2
    movle r8, #0x56
    b L78c6c
L78b2c:
    mov r1, #3
    mov r2, #1
    mov r3, #0xf0000
    mov r10, #0x140000
    mov r8, #0x2b
    b L78c6c
L78b44:
    mov r2, #1
    mov r3, #0
    mov r10, r3
    mov sb, r2
    mov r1, #2
    mov r8, #0x2b
    b L78c6c
L78b60:
    ldr r1, [r5, #4]
    ldr r0, [r4]
    mov r3, #0x140000
    cmp r1, r0
    movgt r8, #0x55
    mov r10, r3
    mov r1, #2
    mov r2, #1
    movle r8, #0x56
    b L78c6c
L78b88:
    mov r2, #1
    mov r3, sb
    mov r10, sb
    mov sb, r2
    mov r1, #3
    mov r8, #0x2b
    b L78c6c
L78ba4:
    mov r2, #1
    mov sb, r2
    mov r1, #3
    mov r3, #0x140000
    mov r10, #0
    mov r8, #0x2b
    b L78c6c
L78bc0:
    ldr r1, [r5, #4]
    ldr r0, [r4]
    mov r10, #0x140000
    cmp r1, r0
    movgt r8, #0x55
    rsb r3, r10, #0
    mov r1, #3
    mov r2, #1
    movle r8, #0x56
    b L78c6c
L78be8:
    mov r1, #1
    mov r3, #0x140000
    mov r2, r1
    mov r10, r3
    mov r8, #0x57
    b L78c6c
L78c00:
    ldr r1, [r5, #4]
    ldr r0, [r4]
    mov r3, #0x140000
    cmp r1, r0
    movgt r8, #0x55
    mov r10, r3
    mov r1, #5
    mov r2, #1
    movle r8, #0x56
    b L78c6c
L78c28:
    mov r1, #1
    mov r2, r1
    mov r3, sb
    mov r10, #0x3c0000
    mov r8, #0x2b
    b L78c6c
L78c40:
    mov r10, #0x140000
    rsb r3, r10, #0
    mov r1, #2
    mov r2, #3
    mov r8, #0x2b
    b L78c6c
L78c58:
    mov r1, #3
    mov r2, #1
    mov r3, #0
    mov r10, #0x140000
    mov r8, #0x2b
L78c6c:
    ldrb r7, [r4, #0x8f]
    mov lr, #0
    mov r0, r6
    strb r7, [r12, #0x77]
    strb r6, [r12, #0x78]
    str r10, [sp]
    str sb, [sp, #4]
    str lr, [sp, #8]
    bl func_ov002_02078d9c
    ldrb r0, [r11]
    cmp r0, #6
    beq L78cb0
    cmp r0, #8
    beq L78cd0
    cmp r0, #0x2e
    beq L78cd8
    b L78cec
L78cb0:
    ldr r1, [r4, #8]
    mov r0, #7
    str r1, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r1, #8
    bl func_ov002_02076258
    b L78d00
L78cd0:
    bl func_ov002_020a038c
    b L78d00
L78cd8:
    and r2, r6, #0xff
    mov r0, #0x2f
    mov r1, #6
    bl func_ov002_020759d4
    b L78d00
L78cec:
    ldr r1, [r4]
    ldr r2, [r4, #4]
    ldr r3, [r4, #8]
    mov r0, #5
    bl func_ov002_020766c4
L78d00:
    cmp r8, #0x55
    beq L78d10
    cmp r8, #0x56
    bne L78d28
L78d10:
    mov r0, r6
    mov r1, r8
    bl func_ov002_02057e58
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L78d28:
    ldrb r0, [r5, #2]
    ldrb r1, [r5, #1]
    and r2, r8, #0xff
    bl func_ov002_0204d2b4
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}