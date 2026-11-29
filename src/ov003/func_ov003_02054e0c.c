#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_0200ef7c();
extern u32 func_02024314();
extern u32 func_0202436c();
extern u32 func_020243e0();
extern u32 func_02024428();
extern u32 func_02024498();
extern u32 func_020245f4();
extern u32 func_02025c94();
extern u32 func_02026a04();
extern u32 func_ov003_0204cf6c();
extern void func_ov003_0204d418(u32 a0, u32 a1);
extern u32 func_ov003_0204db30();
extern u32 func_ov003_0204db9c();
extern u32 func_ov003_02055744();
asm void func_ov003_02054e0c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    ldr r3, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr r4, [r3]
    ldr r6, [r2]
    ldr r3, =0x000f0200
    ldr r2, =0x0000b8dc
    mov r5, r1
    add r7, r6, r3
    cmp r0, #9
    add r1, r4, r2
    add r6, r6, #0xf0000
    addls pc, pc, r0, lsl #2
    b L55178
    b L55178
    b L55078
    b L55078
    b L55038
    b L55178
    b L55018
    b L54f70
    b L54ec8
    b L54e9c
    b L54e70
L54e70:
    bl func_020245f4
    mov r0, #0
    str r0, [sp]
    ldr r0, [sp]
    ldr r1, =0x06805400
    mov r2, #0x3000
    bl func_02026a04
    bl func_02024428
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L54e9c:
    bl func_020245f4
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    ldr r1, =0x06808400
    mov r2, #0x3000
    bl func_02026a04
    bl func_02024428
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L54ec8:
    ldrh r0, [r1, #0xa]
    cmp r0, #0
    add r0, r4, #0x200
    moveq r3, #1
    ldrh r2, [r0, #0x54]
    movne r3, #0
    mov r0, r3, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r2, #0
    bne L54f0c
    ldrh r2, [r1, #0xf6]
    mov r0, r5
    add r1, r1, r2, lsl #1
    add r1, r1, #0x100
    ldrh r1, [r1, #0x36]
    bl func_ov003_0204d418
    b L54f50
L54f0c:
    ldrh r0, [r1, #0xf6]
    cmp r5, #0
    add r0, r1, r0, lsl #1
    add r0, r0, #0x100
    ldrh r6, [r0, #0x36]
    beq L54f30
    mov r1, r6
    cmp r6, #0x17
    b L54f48
L54f30:
    mov r0, r6
    bl func_0200ef7c
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    cmp r1, #0x45
    movhs r1, r6
L54f48:
    mov r0, r5
    bl func_ov003_0204d418
L54f50:
    bl func_ov003_0204db9c
    ldr r1, =0x04000006
    add r0, r4, #0x8700
    ldrh r1, [r1]
    add sp, sp, #8
    strh r1, [r0, #0xe]
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L54f70:
    ldrh r0, [r1, #0xa]
    cmp r0, #0
    add r0, r4, #0x200
    moveq r3, #1
    ldrh r2, [r0, #0x54]
    movne r3, #0
    mov r0, r3, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r2, #0
    bne L54fb4
    ldrh r2, [r1, #0xf6]
    mov r0, r5
    add r1, r1, r2, lsl #1
    add r1, r1, #0x100
    ldrh r1, [r1, #0x36]
    bl func_ov003_0204d418
    b L54ff8
L54fb4:
    ldrh r0, [r1, #0xf6]
    cmp r5, #0
    add r0, r1, r0, lsl #1
    add r0, r0, #0x100
    ldrh r6, [r0, #0x36]
    beq L54fd8
    mov r1, r6
    cmp r6, #0x17
    b L54ff0
L54fd8:
    mov r0, r6
    bl func_0200ef7c
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    cmp r1, #0x45
    movhs r1, r6
L54ff0:
    mov r0, r5
    bl func_ov003_0204d418
L54ff8:
    bl func_ov003_0204db30
    ldr r1, =0x04000006
    add r0, r4, #0x8700
    ldrh r1, [r1]
    add sp, sp, #8
    strh r1, [r0, #0xe]
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L55018:
    bl func_ov003_0204cf6c
    ldr r1, =0x04000006
    add r0, r4, #0x8700
    ldrh r1, [r1]
    add sp, sp, #8
    strh r1, [r0, #0xe]
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L55038:
    bl func_020243e0
    mov r0, r6
    mov r1, #0x200
    bl func_02025c94
    ldr r1, =0x0000b7dc
    mov r0, #5
    add r1, r4, r1
    bl func_ov003_02055744
    mov r1, r0
    mov r0, r6
    mov r2, #0x200
    bl func_0202436c
    bl func_02024314
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L55078:
    bl func_020245f4
    cmp r5, #0
    bne L550e4
    mov r6, #0
    mov r5, #0x80
    add r8, r4, #0xb600
L55090:
    ldrh r0, [r8, #0x3a]
    mov r1, r5
    mov r0, r0, lsl #6
    add r0, r0, r6, lsl #9
    add r0, r7, r0, lsl #1
    bl func_02025c94
    ldrh r0, [r8, #0x3a]
    mov r2, r5
    mov r1, r0, lsl #6
    mov r0, r0, lsl #7
    add r3, r1, r6, lsl #9
    add r1, r0, r6, lsl #10
    add r0, r7, r3, lsl #1
    add r1, r1, #0x5400
    bl func_02024498
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x17
    blo L55090
    b L55148
L550e4:
    mov r6, #0
    mov r5, #0x80
    add r8, r4, #0xb600
L550f0:
    ldrh r0, [r8, #0x3a]
    mov r1, r5
    rsb r0, r0, #8
    mov r0, r0, lsl #6
    add r0, r0, r6, lsl #9
    add r0, r7, r0, lsl #1
    bl func_02025c94
    ldrh r0, [r8, #0x3a]
    mov r2, r5
    rsb r0, r0, #8
    mov r1, r0, lsl #6
    mov r0, r0, lsl #7
    add r3, r1, r6, lsl #9
    add r1, r0, r6, lsl #10
    add r0, r7, r3, lsl #1
    add r1, r1, #0x5400
    bl func_02024498
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x17
    blo L550f0
L55148:
    ldr r0, =0x0000b63a
    add r1, r4, #0xb600
    add r2, r4, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1, #0x3a]
    cmp r0, #8
    movhs r0, #0
    strhsh r0, [r1, #0x38]
    strhsh r0, [r1, #0x3a]
    bl func_02024428
L55178:
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}