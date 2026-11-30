#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u32 func_02008164();
extern u32 func_0200851c();
extern u32 func_02008c44();
extern u32 func_02008c60();
extern u32 func_ov003_020588bc();
asm void func_ov003_02058184(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    mov r7, r0
    mov r6, r1
    bl func_02008164
    mov r0, #0
    str r0, [r6]
    str r0, [r6, #4]
    str r0, [r6, #8]
    bl func_02008c60
    cmp r0, #1
    beq L581c0
    bl func_02008c60
    cmp r0, #2
    bne L581c8
L581c0:
    mov r4, #1
    b L581cc
L581c8:
    mov r4, #0
L581cc:
    bl func_ov003_020588bc
    mov r5, r0
    cmp r7, #0x16
    addls pc, pc, r7, lsl #2
    b L588ac
    b L5823c
    b L582a4
    b L5830c
    b L58374
    b L583dc
    b L583dc
    b L58444
    b L584ac
    b L584ac
    b L58514
    b L5857c
    b L5857c
    b L585e4
    b L585e4
    b L5864c
    b L586b4
    b L586b4
    b L5871c
    b L58784
    b L587a4
    b L5880c
    b L5882c
    b L58848
L5823c:
    mov r0, #0
    bl func_0200851c
    mov r7, r0
    str r7, [r6]
    mov r0, #4
    str r0, [r6, #4]
    bl func_02008c44
    cmp r0, #0
    bne L58268
    cmp r4, #0
    beq L58298
L58268:
    cmp r5, #0
    movlt r0, #0
    strlt r0, [r6, #8]
    blt L588ac
    mov r0, r5
    mov r1, r7
    bl _s32_div_f
    ldr r1, [r6, #4]
    cmp r1, r0
    strgt r0, [r6, #8]
    strle r1, [r6, #8]
    b L588ac
L58298:
    ldr r0, [r6, #4]
    str r0, [r6, #8]
    b L588ac
L582a4:
    mov r0, #1
    bl func_0200851c
    mov r7, r0
    str r7, [r6]
    mov r0, #2
    str r0, [r6, #4]
    bl func_02008c44
    cmp r0, #0
    bne L582d0
    cmp r4, #0
    beq L58300
L582d0:
    cmp r5, #0
    movlt r0, #0
    strlt r0, [r6, #8]
    blt L588ac
    mov r0, r5
    mov r1, r7
    bl _s32_div_f
    ldr r1, [r6, #4]
    cmp r1, r0
    strgt r0, [r6, #8]
    strle r1, [r6, #8]
    b L588ac
L58300:
    ldr r0, [r6, #4]
    str r0, [r6, #8]
    b L588ac
L5830c:
    mov r0, #2
    bl func_0200851c
    mov r7, r0
    str r7, [r6]
    mov r0, #3
    str r0, [r6, #4]
    bl func_02008c44
    cmp r0, #0
    bne L58338
    cmp r4, #0
    beq L58368
L58338:
    cmp r5, #0
    movlt r0, #0
    strlt r0, [r6, #8]
    blt L588ac
    mov r0, r5
    mov r1, r7
    bl _s32_div_f
    ldr r1, [r6, #4]
    cmp r1, r0
    strgt r0, [r6, #8]
    strle r1, [r6, #8]
    b L588ac
L58368:
    ldr r0, [r6, #4]
    str r0, [r6, #8]
    b L588ac
L58374:
    mov r0, #3
    bl func_0200851c
    mov r7, r0
    str r7, [r6]
    mov r0, #5
    str r0, [r6, #4]
    bl func_02008c44
    cmp r0, #0
    bne L583a0
    cmp r4, #0
    beq L583d0
L583a0:
    cmp r5, #0
    movlt r0, #0
    strlt r0, [r6, #8]
    blt L588ac
    mov r0, r5
    mov r1, r7
    bl _s32_div_f
    ldr r1, [r6, #4]
    cmp r1, r0
    strgt r0, [r6, #8]
    strle r1, [r6, #8]
    b L588ac
L583d0:
    ldr r0, [r6, #4]
    str r0, [r6, #8]
    b L588ac
L583dc:
    mov r0, #4
    bl func_0200851c
    mov r7, r0
    str r7, [r6]
    mov r0, #3
    str r0, [r6, #4]
    bl func_02008c44
    cmp r0, #0
    bne L58408
    cmp r4, #0
    beq L58438
L58408:
    cmp r5, #0
    movlt r0, #0
    strlt r0, [r6, #8]
    blt L588ac
    mov r0, r5
    mov r1, r7
    bl _s32_div_f
    ldr r1, [r6, #4]
    cmp r1, r0
    strgt r0, [r6, #8]
    strle r1, [r6, #8]
    b L588ac
L58438:
    ldr r0, [r6, #4]
    str r0, [r6, #8]
    b L588ac
L58444:
    mov r0, #6
    bl func_0200851c
    mov r7, r0
    str r7, [r6]
    mov r0, #3
    str r0, [r6, #4]
    bl func_02008c44
    cmp r0, #0
    bne L58470
    cmp r4, #0
    beq L584a0
L58470:
    cmp r5, #0
    movlt r0, #0
    strlt r0, [r6, #8]
    blt L588ac
    mov r0, r5
    mov r1, r7
    bl _s32_div_f
    ldr r1, [r6, #4]
    cmp r1, r0
    strgt r0, [r6, #8]
    strle r1, [r6, #8]
    b L588ac
L584a0:
    ldr r0, [r6, #4]
    str r0, [r6, #8]
    b L588ac
L584ac:
    mov r0, #7
    bl func_0200851c
    mov r7, r0
    str r7, [r6]
    mov r0, #3
    str r0, [r6, #4]
    bl func_02008c44
    cmp r0, #0
    bne L584d8
    cmp r4, #0
    beq L58508
L584d8:
    cmp r5, #0
    movlt r0, #0
    strlt r0, [r6, #8]
    blt L588ac
    mov r0, r5
    mov r1, r7
    bl _s32_div_f
    ldr r1, [r6, #4]
    cmp r1, r0
    strgt r0, [r6, #8]
    strle r1, [r6, #8]
    b L588ac
L58508:
    ldr r0, [r6, #4]
    str r0, [r6, #8]
    b L588ac
L58514:
    mov r0, #9
    bl func_0200851c
    mov r7, r0
    str r7, [r6]
    mov r0, #3
    str r0, [r6, #4]
    bl func_02008c44
    cmp r0, #0
    bne L58540
    cmp r4, #0
    beq L58570
L58540:
    cmp r5, #0
    movlt r0, #0
    strlt r0, [r6, #8]
    blt L588ac
    mov r0, r5
    mov r1, r7
    bl _s32_div_f
    ldr r1, [r6, #4]
    cmp r1, r0
    strgt r0, [r6, #8]
    strle r1, [r6, #8]
    b L588ac
L58570:
    ldr r0, [r6, #4]
    str r0, [r6, #8]
    b L588ac
L5857c:
    mov r0, #0xa
    bl func_0200851c
    mov r7, r0
    str r7, [r6]
    mov r0, #3
    str r0, [r6, #4]
    bl func_02008c44
    cmp r0, #0
    bne L585a8
    cmp r4, #0
    beq L585d8
L585a8:
    cmp r5, #0
    movlt r0, #0
    strlt r0, [r6, #8]
    blt L588ac
    mov r0, r5
    mov r1, r7
    bl _s32_div_f
    ldr r1, [r6, #4]
    cmp r1, r0
    strgt r0, [r6, #8]
    strle r1, [r6, #8]
    b L588ac
L585d8:
    ldr r0, [r6, #4]
    str r0, [r6, #8]
    b L588ac
L585e4:
    mov r0, #0xc
    bl func_0200851c
    mov r7, r0
    str r7, [r6]
    mov r0, #3
    str r0, [r6, #4]
    bl func_02008c44
    cmp r0, #0
    bne L58610
    cmp r4, #0
    beq L58640
L58610:
    cmp r5, #0
    movlt r0, #0
    strlt r0, [r6, #8]
    blt L588ac
    mov r0, r5
    mov r1, r7
    bl _s32_div_f
    ldr r1, [r6, #4]
    cmp r1, r0
    strgt r0, [r6, #8]
    strle r1, [r6, #8]
    b L588ac
L58640:
    ldr r0, [r6, #4]
    str r0, [r6, #8]
    b L588ac
L5864c:
    mov r0, #0xe
    bl func_0200851c
    mov r7, r0
    str r7, [r6]
    mov r0, #4
    str r0, [r6, #4]
    bl func_02008c44
    cmp r0, #0
    bne L58678
    cmp r4, #0
    beq L586a8
L58678:
    cmp r5, #0
    movlt r0, #0
    strlt r0, [r6, #8]
    blt L588ac
    mov r0, r5
    mov r1, r7
    bl _s32_div_f
    ldr r1, [r6, #4]
    cmp r1, r0
    strgt r0, [r6, #8]
    strle r1, [r6, #8]
    b L588ac
L586a8:
    ldr r0, [r6, #4]
    str r0, [r6, #8]
    b L588ac
L586b4:
    mov r0, #0xf
    bl func_0200851c
    mov r7, r0
    str r7, [r6]
    mov r0, #3
    str r0, [r6, #4]
    bl func_02008c44
    cmp r0, #0
    bne L586e0
    cmp r4, #0
    beq L58710
L586e0:
    cmp r5, #0
    movlt r0, #0
    strlt r0, [r6, #8]
    blt L588ac
    mov r0, r5
    mov r1, r7
    bl _s32_div_f
    ldr r1, [r6, #4]
    cmp r1, r0
    strgt r0, [r6, #8]
    strle r1, [r6, #8]
    b L588ac
L58710:
    ldr r0, [r6, #4]
    str r0, [r6, #8]
    b L588ac
L5871c:
    mov r0, #0x11
    bl func_0200851c
    mov r7, r0
    str r7, [r6]
    mov r0, #2
    str r0, [r6, #4]
    bl func_02008c44
    cmp r0, #0
    bne L58748
    cmp r4, #0
    beq L58778
L58748:
    cmp r5, #0
    movlt r0, #0
    strlt r0, [r6, #8]
    blt L588ac
    mov r0, r5
    mov r1, r7
    bl _s32_div_f
    ldr r1, [r6, #4]
    cmp r1, r0
    strgt r0, [r6, #8]
    strle r1, [r6, #8]
    b L588ac
L58778:
    ldr r0, [r6, #4]
    str r0, [r6, #8]
    b L588ac
L58784:
    mov r0, #0x12
    bl func_0200851c
    mov r0, #0
    str r0, [r6]
    mov r0, #5
    str r0, [r6, #4]
    str r0, [r6, #8]
    b L588ac
L587a4:
    mov r0, #0x13
    bl func_0200851c
    mov r7, r0
    str r7, [r6]
    mov r0, #3
    str r0, [r6, #4]
    bl func_02008c44
    cmp r0, #0
    bne L587d0
    cmp r4, #0
    beq L58800
L587d0:
    cmp r5, #0
    movlt r0, #0
    strlt r0, [r6, #8]
    blt L588ac
    mov r0, r5
    mov r1, r7
    bl _s32_div_f
    ldr r1, [r6, #4]
    cmp r1, r0
    strgt r0, [r6, #8]
    strle r1, [r6, #8]
    b L588ac
L58800:
    ldr r0, [r6, #4]
    str r0, [r6, #8]
    b L588ac
L5880c:
    mov r0, #0x14
    bl func_0200851c
    mov r0, #0
    str r0, [r6]
    mov r0, #2
    str r0, [r6, #4]
    str r0, [r6, #8]
    b L588ac
L5882c:
    mov r0, #0x15
    bl func_0200851c
    str r0, [r6]
    mov r0, #3
    str r0, [r6, #4]
    str r0, [r6, #8]
    b L588ac
L58848:
    mov r0, #0x16
    bl func_0200851c
    mov r7, r0
    str r7, [r6]
    mov r0, #2
    str r0, [r6, #4]
    bl func_02008c44
    cmp r0, #0
    bne L58874
    cmp r4, #0
    beq L588a4
L58874:
    cmp r5, #0
    movlt r0, #0
    strlt r0, [r6, #8]
    blt L588ac
    mov r0, r5
    mov r1, r7
    bl _s32_div_f
    ldr r1, [r6, #4]
    cmp r1, r0
    strgt r0, [r6, #8]
    strle r1, [r6, #8]
    b L588ac
L588a4:
    ldr r0, [r6, #4]
    str r0, [r6, #8]
L588ac:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}