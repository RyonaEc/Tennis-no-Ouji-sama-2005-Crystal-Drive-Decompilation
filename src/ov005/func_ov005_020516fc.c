#include "types.h"

extern u8 data_ov005_020c9740[];
extern u8 data_ov005_020c9744[];
extern u32 func_0200ef7c();
extern u32 func_02024314();
extern u32 func_0202436c();
extern u32 func_020243e0();
extern u32 func_02024428();
extern u32 func_020245f4();
extern u32 func_02025c94();
extern u32 func_020269ec();
extern u32 func_02026a04();
extern u32 func_ov005_0204cf6c();
extern u32 func_ov005_0204cfd8();
extern u32 func_ov005_0204d130();
extern u32 func_ov005_02051c1c();
asm void func_ov005_020516fc(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0xc
    ldr r3, =data_ov005_020c9740
    ldr r2, =data_ov005_020c9744
    ldr r4, [r3]
    ldr r6, [r2]
    ldr r3, =0x000b0200
    ldr r2, =0x0000774c
    mov r5, r1
    add r7, r6, r3
    cmp r0, #9
    add r1, r4, r2
    add r6, r6, #0xb0000
    addls pc, pc, r0, lsl #2
    b L51a64
    b L51a64
    b L51994
    b L51994
    b L51954
    b L51a64
    b L51938
    b L51878
    b L517b8
    b L5178c
    b L51760
L51760:
    bl func_020245f4
    mov r0, #0
    str r0, [sp]
    ldr r0, [sp]
    ldr r1, =0x06805400
    mov r2, #0x3000
    bl func_02026a04
    bl func_02024428
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
L5178c:
    bl func_020245f4
    mov r0, #0
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    ldr r1, =0x06808400
    mov r2, #0x3000
    bl func_02026a04
    bl func_02024428
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
L517b8:
    add r0, r1, #0x300
    ldrh r0, [r0, #0xe2]
    add r0, r1, r0, lsl #1
    add r0, r0, #0x300
    ldrh r0, [r0, #0x58]
    cmp r0, #8
    add r0, r4, #0x100
    moveq r3, #1
    ldrh r2, [r0, #0x14]
    movne r3, #0
    mov r0, r3, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r2, #0
    bne L51810
    add r0, r1, #0x300
    ldrh r2, [r0, #0x30]
    mov r0, r5
    add r1, r1, r2, lsl #1
    add r1, r1, #0x300
    ldrh r1, [r1, #0x70]
    bl func_ov005_0204d130
    b L51858
L51810:
    add r0, r1, #0x300
    ldrh r0, [r0, #0x30]
    cmp r5, #0
    add r0, r1, r0, lsl #1
    add r0, r0, #0x300
    ldrh r6, [r0, #0x70]
    beq L51838
    mov r1, r6
    cmp r6, #0x17
    b L51850
L51838:
    mov r0, r6
    bl func_0200ef7c
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    cmp r1, #0x45
    movhs r1, r6
L51850:
    mov r0, r5
    bl func_ov005_0204d130
L51858:
    bl func_ov005_0204cfd8
    ldr r1, =0x04000006
    add r0, r4, #0x4300
    ldrh r1, [r1]
    add sp, sp, #0xc
    strh r1, [r0, #0x7e]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
L51878:
    add r0, r1, #0x300
    ldrh r0, [r0, #0xe2]
    add r0, r1, r0, lsl #1
    add r0, r0, #0x300
    ldrh r0, [r0, #0x58]
    cmp r0, #8
    add r0, r4, #0x100
    moveq r3, #1
    ldrh r2, [r0, #0x14]
    movne r3, #0
    mov r0, r3, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r2, #0
    bne L518d0
    add r0, r1, #0x300
    ldrh r2, [r0, #0x30]
    mov r0, r5
    add r1, r1, r2, lsl #1
    add r1, r1, #0x300
    ldrh r1, [r1, #0x70]
    bl func_ov005_0204d130
    b L51918
L518d0:
    add r0, r1, #0x300
    ldrh r0, [r0, #0x30]
    cmp r5, #0
    add r0, r1, r0, lsl #1
    add r0, r0, #0x300
    ldrh r6, [r0, #0x70]
    beq L518f8
    mov r1, r6
    cmp r6, #0x17
    b L51910
L518f8:
    mov r0, r6
    bl func_0200ef7c
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    cmp r1, #0x45
    movhs r1, r6
L51910:
    mov r0, r5
    bl func_ov005_0204d130
L51918:
    bl func_ov005_0204cf6c
    ldr r1, =0x04000006
    add r0, r4, #0x4300
    ldrh r1, [r1]
    add sp, sp, #0xc
    strh r1, [r0, #0x7e]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
L51938:
    ldr r1, =0x04000006
    add r0, r4, #0x4300
    ldrh r1, [r1]
    add sp, sp, #0xc
    strh r1, [r0, #0x7e]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
L51954:
    bl func_020243e0
    mov r0, r6
    mov r1, #0x200
    bl func_02025c94
    ldr r1, =0x0000754c
    mov r0, #5
    add r1, r4, r1
    bl func_ov005_02051c1c
    mov r1, r0
    mov r0, r6
    mov r2, #0x200
    bl func_0202436c
    bl func_02024314
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
L51994:
    bl func_020245f4
    cmp r5, #0
    bne L519ec
    ldr sb, =0x06805400
    mov r6, #0
    mov r5, #0x80
    add r8, r4, #0x7200
L519b0:
    ldrh r0, [r8, #0xaa]
    mov r2, r5
    mov r1, r0, lsl #6
    mov r0, r0, lsl #7
    add r3, r1, r6, lsl #9
    add r1, r0, r6, lsl #10
    add r0, r7, r3, lsl #1
    add r1, r1, sb
    bl func_020269ec
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x17
    blo L519b0
    b L51a34
L519ec:
    ldr sb, =0x06805400
    mov r6, #0
    mov r5, #0x80
    add r8, r4, #0x7200
L519fc:
    ldrh r0, [r8, #0xaa]
    mov r2, r5
    mov r1, r0, lsl #6
    mov r0, r0, lsl #7
    add r3, r1, r6, lsl #9
    add r1, r0, r6, lsl #10
    add r0, r7, r3, lsl #1
    add r1, r1, sb
    bl func_020269ec
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x17
    blo L519fc
L51a34:
    ldr r0, =0x000072aa
    add r1, r4, #0x7200
    add r2, r4, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1, #0xaa]
    cmp r0, #8
    movhs r0, #0
    strhsh r0, [r1, #0xa8]
    strhsh r0, [r1, #0xaa]
    bl func_02024428
L51a64:
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}