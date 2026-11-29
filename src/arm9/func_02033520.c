#include "types.h"

extern u8 data_02041fcc[];
extern u8 data_02041fdc[];
extern u8 data_02041ffc[];
extern u8 data_0204203c[];
extern u8 data_0204205c[];
extern u8 data_0204208c[];
extern u8 data_020420ac[];
extern u8 data_0204c260[];
extern u32 func_02032f38();
extern u32 func_02033a5c();
extern u32 func_02033a84();
extern u32 func_02033ab8();
extern u32 func_02033b34();
extern u32 func_02033ca8();
asm void func_02033520(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    cmp r0, #2
    mov r8, r1
    ldrlo r1, =data_0204c260
    movhs r6, #0
    ldrlo r6, [r1, r0, lsl #2]
    str r2, [sp]
    cmp r6, #0
    mov r7, r3
    moveq r0, #0
    beq L33a1c
    cmp r7, #0
    moveq r0, #1
    beq L33a1c
    add r0, sp, #0x34
    bl func_02033a84
    add r4, r6, #4
    mov r5, #0x80
L3356c:
    mov r0, r5
    mov r1, r4
    bl func_02033ca8
    cmp r0, #0
    bne L3356c
    add r5, r6, #8
    ldr r1, [r5]
    mov r0, #0
    orr r4, r1, #2
    adds r3, r8, r7
    adc r2, r0, #0
    cmp r2, #1
    str r4, [r5]
    cmpeq r3, r0
    bls L335ac
    subs r7, r0, r8
L335ac:
    adds r5, r8, r7
    mov r1, #0
    adc r11, r0, #0
    mov r0, #0x13c
    str r0, [sp, #0x28]
    mov r0, #0x128
    str r1, [sp, #4]
    mov r4, r1
    str r1, [sp, #0xc]
    str r1, [sp, #0x18]
    str r1, [sp, #0x2c]
    mov sb, #1
    str r0, [sp, #0x1c]
    b L339ac
L335e4:
    add r0, r6, r4, lsl #4
    ldr r3, [r0, #0x10]
    cmp r3, r8
    bls L3372c
    mov r0, r6
    mov r1, r4
    str sb, [sp, #4]
    bl func_02033b34
    add r1, r6, r4, lsl #4
    ldr r0, [sp]
    str r8, [r1, #0x10]
    str r0, [r1, #0x14]
    ldr r0, [sp, #0x18]
    str r7, [r1, #0x18]
    str r0, [r1, #0x1c]
    add r0, r4, #1
    str r0, [sp, #0x14]
    b L33718
L3362c:
    ldr r0, [sp, #0x14]
    mov r3, #0
    add r1, r6, r0, lsl #4
    ldr r0, [r1, #0x10]
    ldr r2, [r1, #0x18]
    adds r10, r0, r2
    adc r1, r3, #0
    cmp r1, r11
    cmpeq r10, r5
    bhi L33664
    mov r0, r6
    add r1, r4, #1
    bl func_02033ab8
    b L33718
L33664:
    subs r10, r5, r0
    sbc r1, r11, r3
    subs r0, r3, r10
    sbcs r0, r3, r1
    bge L339a8
    cmp r2, r10
    bhi L33694
    ldr r0, =data_02041fcc
    ldr r1, =0x00000121
    ldr r2, =data_0204205c
    mov r3, sb
    bl func_02032f38
L33694:
    ldr r0, [sp, #0x14]
    add r0, r6, r0, lsl #4
    add r2, r0, #0x10
    ldr r1, [r2]
    add r3, r0, #0x14
    add r1, r1, r10
    str r1, [r2]
    ldr r1, [r3]
    add r2, r0, #0x18
    add r1, r1, r10
    str r1, [r3]
    ldr r1, [r2]
    sub r1, r1, r10
    str r1, [r2]
    ldr r0, [r0, #0x18]
    cmp r0, #0
    bne L336ec
    ldr r0, =data_02041fcc
    ldr r1, =0x00000127
    ldr r2, =data_0204208c
    mov r3, sb
    bl func_02032f38
L336ec:
    ldr r0, [sp, #0x14]
    add r0, r6, r0, lsl #4
    ldr r0, [r0, #0x18]
    cmp r0, #0xf0000000
    blo L339a8
    ldr r0, =data_02041fcc
    ldr r1, [sp, #0x1c]
    ldr r2, =data_020420ac
    mov r3, sb
    bl func_02032f38
    b L339a8
L33718:
    add r1, r4, #1
    ldr r0, [r6]
    cmp r1, r0
    blo L3362c
    b L339a8
L3372c:
    cmp r3, r8
    bhi L339a8
    ldr r0, [r0, #0x18]
    mov r1, #0
    adds r2, r3, r0
    ldr r0, [sp, #0xc]
    adc r1, r1, #0
    cmp r0, r1
    cmpeq r8, r2
    bhs L339a8
    cmp r3, r8
    bls L33770
    ldr r0, =data_02041fcc
    ldr r1, =0x0000012e
    ldr r2, =data_02041fdc
    mov r3, sb
    bl func_02032f38
L33770:
    add r0, r6, r4, lsl #4
    ldr r2, [r0, #0x10]
    ldr r0, [r0, #0x18]
    mov r1, #0
    adds r2, r2, r0
    ldr r0, [sp, #0xc]
    adc r1, r1, #0
    cmp r1, r0
    cmpeq r2, r8
    bhi L337ac
    ldr r0, =data_02041fcc
    ldr r1, =0x0000012f
    ldr r2, =data_02041ffc
    mov r3, sb
    bl func_02032f38
L337ac:
    add r0, r6, r4, lsl #4
    ldr r0, [r0, #0x10]
    cmp r8, r0
    beq L3384c
    mov r0, r6
    mov r1, r4
    bl func_02033b34
    add r0, r4, #1
    add r12, r6, r4, lsl #4
    add r1, r6, r0, lsl #4
    mov r4, r0
    add r0, r12, #0x10
    str r0, [sp, #0x20]
    add r0, r1, #0x14
    str r0, [sp, #0x30]
    add r0, r1, #0x18
    ldr r10, [sp, #0x20]
    add lr, r1, #0x10
    str r0, [sp, #0x24]
    ldmia lr, {r0, r1, r2, r3}
    stmia r10, {r0, r1, r2, r3}
    ldr r0, [r12, #0x10]
    sub r0, r8, r0
    str r0, [r12, #0x18]
    ldr r1, [lr]
    ldr r0, [r12, #0x18]
    add r0, r1, r0
    str r0, [lr]
    ldr r0, [sp, #0x30]
    ldr r1, [r0]
    ldr r0, [r12, #0x18]
    add r1, r1, r0
    ldr r0, [sp, #0x30]
    str r1, [r0]
    ldr r0, [sp, #0x24]
    ldr r1, [r12, #0x18]
    ldr r0, [r0]
    sub r1, r0, r1
    ldr r0, [sp, #0x24]
    str r1, [r0]
L3384c:
    add r0, r6, r4, lsl #4
    ldr r0, [r0, #0x10]
    cmp r8, r0
    beq L33870
    ldr r0, =data_02041fcc
    ldr r1, [sp, #0x28]
    ldr r2, =data_0204203c
    mov r3, sb
    bl func_02032f38
L33870:
    add r0, r6, r4, lsl #4
    ldr r1, [r0, #0x18]
    cmp r1, r7
    bhi L3394c
    ldr r1, [sp]
    str sb, [sp, #4]
    str r1, [r0, #0x14]
    str r7, [r0, #0x18]
    add r0, r4, #1
    str r0, [sp, #0x10]
    b L33938
L3389c:
    ldr r0, [sp, #0x10]
    mov r3, #0
    add r1, r6, r0, lsl #4
    ldr r0, [r1, #0x18]
    ldr r10, [r1, #0x10]
    adds r2, r10, r0
    adc r1, r3, #0
    cmp r1, r11
    cmpeq r2, r5
    bhi L338d4
    mov r0, r6
    add r1, r4, #1
    bl func_02033ab8
    b L33938
L338d4:
    subs r10, r5, r10
    sbc r2, r11, r3
    subs r1, r3, r10
    sbcs r1, r3, r2
    bge L339a8
    cmp r0, r10
    bhi L33904
    ldr r0, =data_02041fcc
    ldr r1, =0x00000151
    ldr r2, =data_0204205c
    mov r3, sb
    bl func_02032f38
L33904:
    ldr r0, [sp, #0x10]
    add r1, r6, r0, lsl #4
    add r3, r1, #0x10
    ldr r0, [r3]
    add r2, r1, #0x14
    add r0, r0, r10
    str r0, [r3]
    ldr r0, [r2]
    add r0, r0, r10
    str r0, [r2]
    ldr r0, [r1, #0x18]!
    sub r0, r0, r10
    str r0, [r1]
L33938:
    add r1, r4, #1
    ldr r0, [r6]
    cmp r1, r0
    blo L3389c
    b L339a8
L3394c:
    add r3, r0, #0x10
    ldr r1, [r3]
    add r2, r0, #0x14
    add r1, r1, r7
    str r1, [r3]
    ldr r1, [r2]
    add r3, r0, #0x18
    add r1, r1, r7
    str r1, [r2]
    ldr r2, [r3]
    mov r0, r6
    sub r2, r2, r7
    mov r1, r4
    str sb, [sp, #4]
    str r2, [r3]
    bl func_02033b34
    add r1, r6, r4, lsl #4
    ldr r0, [sp]
    str r8, [r1, #0x10]
    str r0, [r1, #0x14]
    ldr r0, [sp, #0x2c]
    str r7, [r1, #0x18]
    str r0, [r1, #0x1c]
L339a8:
    add r4, r4, #1
L339ac:
    ldr r0, [r6]
    cmp r4, r0
    bhs L339c4
    ldr r0, [sp, #4]
    cmp r0, #0
    beq L335e4
L339c4:
    ldr r0, [sp, #4]
    cmp r0, #0
    bne L339f8
    mov r0, r6
    mov r1, r4
    bl func_02033b34
    add r1, r6, r4, lsl #4
    ldr r0, [sp]
    str r8, [r1, #0x10]
    str r0, [r1, #0x14]
    str r7, [r1, #0x18]
    mov r0, #0
    str r0, [r1, #0x1c]
L339f8:
    add r2, r6, #8
    ldr r1, [r2]
    add r0, sp, #0x34
    bic r1, r1, #2
    str r1, [r2]
    mov r1, #0
    str r1, [r6, #4]
    bl func_02033a5c
    mov r0, #1
L33a1c:
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}