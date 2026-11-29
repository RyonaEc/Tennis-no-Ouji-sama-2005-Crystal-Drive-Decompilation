#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_02082b98();
asm void func_ov002_02082880(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    ldr r2, =data_ov002_02102070
    mov r7, #0
    ldr r8, [r2]
    ldr r2, =0x000036ac
    mov sb, r0
    mov r3, r7
    add r4, r8, r2
    add r2, r8, sb, lsl #1
L828a8:
    add r0, r3, r2
    ldrb r0, [r0, #0x129]
    cmp r0, #0
    addne r0, r7, #1
    andne r7, r0, #0xff
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #2
    blo L828a8
    cmp r1, #0
    beq L828ec
    cmp r1, #1
    beq L82900
    cmp r1, #2
    beq L82914
    b L82944
L828ec:
    mov r0, #4
    mov r1, #0x80
    mov r2, #0x54
    bl func_ov002_02082b98
    b L82944
L82900:
    mov r0, #5
    mov r1, #0x80
    mov r2, #0x54
    bl func_ov002_02082b98
    b L82944
L82914:
    ldrb r0, [r4, #0x25]
    cmp r0, #0
    bne L82934
    mov r0, #0x10
    mov r1, #0x80
    mov r2, #0x54
    bl func_ov002_02082b98
    b L82944
L82934:
    mov r0, #0x19
    mov r1, #0x80
    mov r2, #0x54
    bl func_ov002_02082b98
L82944:
    cmp r7, #2
    bne L8295c
    mov r0, #0x17
    mov r1, #0x80
    mov r2, #0x6c
    bl func_ov002_02082b98
L8295c:
    mov r0, #0x1d
    str r0, [sp, #0x10]
    mov r0, #0x1c
    str r0, [sp, #0xc]
    mov r0, #0x1b
    str r0, [sp, #8]
    mov r0, #0x1a
    str r0, [sp, #4]
    mov r0, #0x15
    str r0, [sp]
    mov r0, #0x80
    mov r6, #0
    mov r11, #0x14
    mov r10, #0x13
    mov r5, #0x12
    mov r4, #0x6c
    str r0, [sp, #0x14]
L829a0:
    add r0, r8, sb, lsl #1
    add r0, r6, r0
    ldrb r0, [r0, #0x129]
    cmp r0, #8
    addls pc, pc, r0, lsl #2
    b L82a4c
    b L82a4c
    b L829dc
    b L829e4
    b L829ec
    b L829f4
    b L829fc
    b L82a04
    b L82a0c
    b L82a14
L829dc:
    mov r0, r5
    b L82a18
L829e4:
    mov r0, r10
    b L82a18
L829ec:
    mov r0, r11
    b L82a18
L829f4:
    ldr r0, [sp]
    b L82a18
L829fc:
    ldr r0, [sp, #4]
    b L82a18
L82a04:
    ldr r0, [sp, #8]
    b L82a18
L82a0c:
    ldr r0, [sp, #0xc]
    b L82a18
L82a14:
    ldr r0, [sp, #0x10]
L82a18:
    cmp r7, #1
    bne L82a30
    ldr r1, [sp, #0x14]
    mov r2, r4
    bl func_ov002_02082b98
    b L82a4c
L82a30:
    mov r1, r6, lsl #1
    sub r1, r1, #1
    mov r1, r1, lsl #5
    add r1, r1, #0x80
    and r1, r1, #0xff
    mov r2, r4
    bl func_ov002_02082b98
L82a4c:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #2
    blo L829a0
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}