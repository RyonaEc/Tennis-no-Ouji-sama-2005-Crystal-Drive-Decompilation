#include "types.h"

extern u8 data_ov004_02063ad0[];
extern u8 data_ov004_02063ad4[];
extern u8 data_ov004_02063ad8[];
extern u8 data_ov004_02063adc[];
extern u8 data_ov004_02067f18[];
extern u8 data_ov004_020686c4[];
extern u8 data_ov004_020690a0[];
extern u8 data_ov004_020690a8[];
extern u32 func_02006504();
extern u32 func_02006584();
extern u32 func_0200fcac();
extern u32 func_0200fd40();
extern u32 func_ov004_0204e874();
extern u8 *func_ov004_0204e8a4(s32, s32);
extern u32 func_ov004_0205245c();
extern u32 func_ov004_02052464();
extern u32 func_ov004_020528c8();
extern u32 func_ov004_02053518();
extern u32 func_ov004_020548e4();
extern u32 func_ov004_02055978();
extern u32 func_ov004_02055980();
extern u32 func_ov004_020576bc();
extern u32 func_ov004_02057dcc();
extern u32 func_ov004_0205a63c();
extern u32 func_ov004_0205a75c();
extern u32 func_ov004_0205a7b4();
extern u32 func_ov004_0205a8cc();
extern u32 func_ov004_020624e0();
extern u32 func_ov004_0206256c();
asm void func_ov004_02057f40(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x28
    ldr r0, =data_ov004_020690a0
    ldr r1, =data_ov004_020690a8
    ldr r4, [r0]
    ldr r0, =0x00000934
    ldr r2, [r4, #8]
    ldr r5, [r1]
    add r6, r4, r0
    cmp r2, #0xb
    addls pc, pc, r2, lsl #2
    b L58600
    b L57fa0
    b L57fbc
    b L5808c
    b L5810c
    b L581ec
    b L58600
    b L58270
    b L582f4
    b L58398
    b L5841c
    b L58484
    b L584a8
L57fa0:
    bl func_ov004_02057dcc
    cmp r0, #0
    movne r0, #1
    add sp, sp, #0x28
    strne r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L57fbc:
    ldr r0, =0x000035f0
    add r0, r5, r0
    bl func_ov004_0205245c
    cmp r0, #0
    addne sp, sp, #0x28
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    bl func_ov004_0205a7b4
    mov r0, #0xb
    bl func_ov004_0206256c
    cmp r0, #0
    beq L5806c
    ldr r0, [r5, #8]
    cmp r0, #1
    bne L58018
    mov r0, #0x3b
    bl func_ov004_0205a8cc
    cmp r0, #0
    movne r0, #8
    add sp, sp, #0x28
    strne r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58018:
    bl func_0200fd40
    ldr r1, =data_ov004_020686c4
    ldr r1, [r1]
    cmp r0, r1
    blt L5804c
    mov r0, #0x3a
    bl func_ov004_0205a8cc
    cmp r0, #0
    movne r0, #6
    add sp, sp, #0x28
    strne r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L5804c:
    mov r0, #0x3b
    bl func_ov004_0205a8cc
    cmp r0, #0
    movne r0, #8
    add sp, sp, #0x28
    strne r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L5806c:
    bl func_ov004_0205a7b4
    mov r0, #0x38
    bl func_ov004_0205a8cc
    mov r0, #2
    add sp, sp, #0x28
    str r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L5808c:
    bl func_ov004_0205a75c
    cmp r0, #0
    addne sp, sp, #0x28
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    ldr r0, =data_ov004_02063adc
    add r3, sp, #0x18
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    mov r2, #0
    strh r1, [sp, #0x18]
    strh r0, [sp, #0x1a]
    str r3, [sp]
    mov r1, #4
    str r1, [sp, #4]
    mov r1, #7
    str r1, [sp, #8]
    ldr r0, =0x00003710
    str r2, [sp, #0xc]
    mov r1, #2
    mov r3, r2
    str r1, [sp, #0x10]
    add r6, r5, #0xf0
    add r0, r5, r0
    str r6, [sp, #0x14]
    bl func_ov004_020548e4
    cmp r0, #0
    movne r0, #3
    add sp, sp, #0x28
    strne r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L5810c:
    ldr r0, =0x00003710
    add r0, r5, r0
    bl func_ov004_02055978
    cmp r0, #0
    addne sp, sp, #0x28
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    ldr r0, =0x00003710
    add r1, r6, #4
    add r0, r5, r0
    bl func_ov004_02055980
    cmp r0, #0
    addeq sp, sp, #0x28
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    ldr r0, [r6, #4]
    cmp r0, #0
    beq L58168
    cmp r0, #1
    beq L581c0
    add sp, sp, #0x28
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58168:
    mov r0, #0xb
    mov r1, #1
    bl func_ov004_020624e0
    ldr r0, =data_ov004_02067f18
    ldr r0, [r0, #4]
    rsb r0, r0, #0
    bl func_0200fcac
    mov r1, r0
    mov r0, #0x340
    bl func_ov004_020576bc
    mov r0, #1
    mov r1, #0xa
    bl func_02006504
    bl func_ov004_0205a63c
    bl func_ov004_0205a7b4
    mov r0, #0x39
    bl func_ov004_0205a8cc
    mov r0, #4
    add sp, sp, #0x28
    str r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L581c0:
    ldr r0, =0x000035f0
    mov r1, #0
    add r0, r5, r0
    mvn r2, #0xf
    mov r3, #0x1e
    bl func_ov004_02052464
    mov r0, #0xa
    add sp, sp, #0x28
    str r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L581ec:
    bl func_ov004_0205a75c
    cmp r0, #0
    addne sp, sp, #0x28
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    ldr r0, =data_ov004_02063ad8
    add r3, sp, #0x1c
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    mov r2, #0
    strh r1, [sp, #0x1c]
    strh r0, [sp, #0x1e]
    str r3, [sp]
    mov r1, #4
    str r1, [sp, #4]
    mov r1, #7
    str r1, [sp, #8]
    ldr r0, =0x00003710
    str r2, [sp, #0xc]
    mov r1, #2
    str r1, [sp, #0x10]
    add r6, r5, #0xf0
    mov r3, r2
    add r0, r5, r0
    mov r1, #6
    str r6, [sp, #0x14]
    bl func_ov004_020548e4
    cmp r0, #0
    movne r0, #7
    add sp, sp, #0x28
    strne r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58270:
    bl func_ov004_0205a75c
    cmp r0, #0
    addne sp, sp, #0x28
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    ldr r0, =data_ov004_02063ad4
    add r3, sp, #0x20
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    mov r2, #0
    strh r1, [sp, #0x20]
    strh r0, [sp, #0x22]
    str r3, [sp]
    mov r1, #4
    str r1, [sp, #4]
    mov r1, #7
    str r1, [sp, #8]
    ldr r0, =0x00003710
    str r2, [sp, #0xc]
    mov r1, #2
    str r1, [sp, #0x10]
    add r6, r5, #0xf0
    mov r3, r2
    add r0, r5, r0
    mov r1, #1
    str r6, [sp, #0x14]
    bl func_ov004_020548e4
    cmp r0, #0
    movne r0, #7
    add sp, sp, #0x28
    strne r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L582f4:
    ldr r0, =0x00003710
    add r0, r5, r0
    bl func_ov004_02055978
    cmp r0, #0
    addne sp, sp, #0x28
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    ldr r0, =0x00003710
    add r1, r6, #4
    add r0, r5, r0
    bl func_ov004_02055980
    cmp r0, #0
    addeq sp, sp, #0x28
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    ldr r0, [r6, #4]
    mov r1, #0
    cmp r0, #0
    moveq r0, #1
    streq r0, [r6, #8]
    ldr r0, =0x000035f0
    mvn r2, #0xf
    add r0, r5, r0
    mov r3, #0x1e
    bl func_ov004_02052464
    ldr r0, [r6, #8]
    cmp r0, #0
    beq L58384
    ldr r0, =0x00003610
    mov r1, #0
    add r0, r5, r0
    mvn r2, #0xf
    mov r3, #0x1e
    bl func_ov004_02052464
    mov r0, #0x1e
    bl func_02006584
L58384:
    mov r0, #0xa
    add sp, sp, #0x28
    str r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58398:
    bl func_ov004_0205a75c
    cmp r0, #0
    addne sp, sp, #0x28
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    ldr r0, =data_ov004_02063ad0
    add r3, sp, #0x24
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    mov r2, #0
    strh r1, [sp, #0x24]
    strh r0, [sp, #0x26]
    str r3, [sp]
    mov r1, #4
    str r1, [sp, #4]
    mov r1, #7
    str r1, [sp, #8]
    ldr r0, =0x00003710
    str r2, [sp, #0xc]
    mov r1, #2
    str r1, [sp, #0x10]
    add r6, r5, #0xf0
    mov r3, r2
    add r0, r5, r0
    mov r1, #6
    str r6, [sp, #0x14]
    bl func_ov004_020548e4
    cmp r0, #0
    movne r0, #9
    add sp, sp, #0x28
    strne r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L5841c:
    ldr r0, =0x00003710
    add r0, r5, r0
    bl func_ov004_02055978
    cmp r0, #0
    addne sp, sp, #0x28
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    ldr r0, =0x00003710
    add r1, r6, #4
    add r0, r5, r0
    bl func_ov004_02055980
    cmp r0, #0
    addeq sp, sp, #0x28
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    ldr r0, =0x000035f0
    mov r1, #0
    add r0, r5, r0
    mvn r2, #0xf
    mov r3, #0x1e
    bl func_ov004_02052464
    mov r0, #0xa
    add sp, sp, #0x28
    str r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58484:
    ldr r0, =0x000035f0
    add r0, r5, r0
    bl func_ov004_0205245c
    cmp r0, #0
    moveq r0, #0xb
    add sp, sp, #0x28
    streq r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L584a8:
    mov r0, #0x4000000
    ldr r1, [r0]
    mov r0, #0
    and r1, r1, #0x1f00
    mov r2, r1, lsr #8
    mov r1, #1
    bic r5, r2, #2
    bl func_ov004_0204e8a4
    cmp r0, #0
    beq L584d4
    bl func_ov004_02053518
L584d4:
    mov r0, #0
    mov r1, r0
    bl func_ov004_0204e8a4
    cmp r0, #0
    beq L584ec
    bl func_ov004_02053518
L584ec:
    mov r0, #0
    mov r1, #2
    bl func_ov004_0204e8a4
    cmp r0, #0
    beq L58504
    bl func_ov004_02053518
L58504:
    mov r0, #0x2c
    bl func_ov004_0204e874
    cmp r0, #0
    beq L58518
    bl func_ov004_020528c8
L58518:
    mov r0, #0x2d
    bl func_ov004_0204e874
    cmp r0, #0
    beq L5852c
    bl func_ov004_020528c8
L5852c:
    bl func_ov004_0205a7b4
    mov r2, #0x4000000
    ldr r1, [r2]
    mov r0, #0
    bic r1, r1, #0x1f00
    orr r1, r1, r5, lsl #8
    str r1, [r2]
    str r0, [r4, #4]
    ldr r0, [r6, #8]
    cmp r0, #0
    movne r0, #0xb
    strne r0, [r4, #4]
    mov r0, #0
    str r0, [r4, #8]
    ldr r1, [r4, #4]
    cmp r1, #0xb
    addne sp, sp, #0x28
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    bl func_ov004_0204e874
    cmp r0, #0
    beq L58588
    bl func_ov004_020528c8
L58588:
    mov r0, #1
    bl func_ov004_0204e874
    cmp r0, #0
    beq L5859c
    bl func_ov004_020528c8
L5859c:
    mov r0, #2
    bl func_ov004_0204e874
    cmp r0, #0
    beq L585b0
    bl func_ov004_020528c8
L585b0:
    mov r0, #1
    mov r1, r0
    bl func_ov004_0204e8a4
    cmp r0, #0
    beq L585c8
    bl func_ov004_02053518
L585c8:
    mov r0, #1
    mov r1, #2
    bl func_ov004_0204e8a4
    cmp r0, #0
    beq L585e0
    bl func_ov004_02053518
L585e0:
    mov r0, #1
    mov r1, #0
    bl func_ov004_0204e8a4
    cmp r0, #0
    addeq sp, sp, #0x28
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    bl func_ov004_02053518
L58600:
    add sp, sp, #0x28
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}