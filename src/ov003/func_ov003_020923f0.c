#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02006c40();
extern u32 func_02008a60();
extern u32 func_02008c60();
extern u32 func_02013900();
extern u32 func_02021af0();
extern u32 func_020269b8();
extern u32 func_02026a04();
extern u32 func_ov003_0204cb54();
extern u32 func_ov003_0204f384();
extern u32 func_ov003_02050a60();
extern u32 func_ov003_02052798();
extern u32 func_ov003_02053aa4();
extern u32 func_ov003_02054190();
extern u32 func_ov003_020555cc();
extern u32 func_ov003_020555d0();
extern u32 func_ov003_0208e3f4();
extern u32 func_ov003_0208f750();
extern u32 func_ov003_0208fdb0();
extern u32 func_ov003_02090284();
extern u32 func_ov003_02090a10();
extern u32 func_ov003_02092a14();
extern u32 func_ov003_02092a2c();
extern u32 func_ov003_0209318c();
asm void func_ov003_020923f0(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x14
    ldr r0, =data_ov003_020eb720
    ldr r1, =data_ov003_020eb724
    ldr r5, [r0]
    ldr r0, =0x0000b8dc
    add r12, r5, #0x8600
    ldrh r2, [r12, #0xcc]
    ldr r3, [r1]
    add r4, r5, r0
    cmp r2, #7
    addls pc, pc, r2, lsl #2
    b L92780
    b L92444
    b L925fc
    b L92668
    b L926dc
    b L9270c
    b L92724
    b L9273c
    b L92754
L92444:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo L92490
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0x8c]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    mov r1, #0x4000000
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1900
    str r0, [r1]
    bl func_ov003_020555d0
    b L924c8
L92490:
    add r0, r5, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    ldr r1, =0x04000048
    ldrh r0, [r1]
    bic r0, r0, #0x3f
    orr r0, r0, #0x20
    strh r0, [r1]
    bl func_ov003_020555cc
L924c8:
    mov r0, #0
    str r0, [sp, #0xc]
    ldr r0, [sp, #0xc]
    mov r1, #0x6000000
    mov r2, #0xc000
    bl func_02026a04
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    ldr r1, =0x06010000
    mov r2, #0x1000
    bl func_020269b8
    add r0, r5, #0x8700
    ldr r1, =0x000086c0
    ldrh r6, [r0, #0x18]
    mov r0, #0
    ldr r2, =0x0000521c
    strh r0, [sp, #2]
    ldrh r0, [sp, #2]
    add r1, r5, r1
    bl func_020269b8
    add r0, r5, #0x8700
    strh r6, [r0, #0x18]
    bl func_02006c40
    add r1, r5, #0x200
    strh r0, [r1, #0x6c]
    add r0, r5, #0x8600
    mov r1, #1
    strh r1, [r0, #0xcc]
    bl func_02008c60
    cmp r0, #1
    bne L925ac
    add r0, r4, #0x90
    bl func_02013900
    mov r1, #0
    mov r3, #0xff
L92558:
    add r0, r1, #1
    add r2, r5, r1, lsl #1
    mov r1, r0, lsl #0x10
    add r0, r2, #0x200
    mov r1, r1, lsr #0x10
    strh r3, [r0, #0xd4]
    cmp r1, #4
    blo L92558
    mov r2, #0
    mov r1, r2
L92580:
    add r0, r4, r2
    ldrb r0, [r0, #0x98]
    cmp r0, #1
    addeq r0, r5, r2, lsl #1
    addeq r0, r0, #0x200
    streqh r1, [r0, #0xd4]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #4
    blo L92580
L925ac:
    add r0, r5, #0x200
    ldrh r1, [r0, #0xd4]
    mov r2, #1
    strh r1, [r4, #0x84]
    ldrh r1, [r0, #0xd6]
    strh r1, [r4, #0x86]
    ldrh r1, [r0, #0xd8]
    strh r1, [r4, #0x88]
    ldrh r0, [r0, #0xda]
    strh r0, [r4, #0x8a]
    mov r3, #0
L925d8:
    add r0, r2, #1
    add r2, r5, r2, lsl #1
    mov r1, r0, lsl #0x10
    add r0, r2, #0x100
    mov r2, r1, lsr #0x10
    strh r3, [r0, #0xb8]
    cmp r2, #0x40
    blo L925d8
    b L929a4
L925fc:
    bl func_ov003_02092a14
    add r0, sp, #4
    bl func_02008a60
    ldrb r0, [sp, #0xb]
    cmp r0, #0
    moveq r0, #0
    beq L92654
    cmp r0, #1
    moveq r0, #1
    beq L92654
    cmp r0, #2
    moveq r0, #2
    beq L92654
    cmp r0, #3
    moveq r0, #3
    beq L92654
    cmp r0, #4
    moveq r0, #4
    beq L92654
    cmp r0, #5
    moveq r0, #5
    movne r0, #0
L92654:
    bl func_ov003_0208e3f4
    add r0, r5, #0x8600
    mov r1, #2
    strh r1, [r0, #0xcc]
    b L929a4
L92668:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo L9269c
    ldr r0, =0x04000050
    mov r1, #9
    mov r2, #0
    bl func_02021af0
    ldr r0, =0x04001050
    mov r1, #9
    mov r2, #0
    bl func_02021af0
    b L926ac
L9269c:
    ldr r0, =0x04000050
    mov r1, #8
    mov r2, #1
    bl func_02021af0
L926ac:
    mov r0, #0
    bl func_ov003_02090284
    mov r0, #1
    bl func_ov003_02090284
    mov r0, #0
    bl func_ov003_0209318c
    mov r0, #1
    bl func_ov003_0209318c
    add r0, r5, #0x8600
    mov r1, #3
    strh r1, [r0, #0xcc]
    b L929a4
L926dc:
    mov r0, #0
    bl func_ov003_0208fdb0
    mov r0, #1
    bl func_ov003_0208fdb0
    mov r0, #0
    bl func_ov003_02092a2c
    mov r0, #1
    bl func_ov003_02092a2c
    add r0, r5, #0x8600
    mov r1, #4
    strh r1, [r0, #0xcc]
    b L929a4
L9270c:
    mov r0, #0
    bl func_ov003_0208f750
    add r0, r5, #0x8600
    mov r1, #5
    strh r1, [r0, #0xcc]
    b L929a4
L92724:
    mov r0, #1
    bl func_ov003_0208f750
    add r0, r5, #0x8600
    mov r1, #6
    strh r1, [r0, #0xcc]
    b L929a4
L9273c:
    mov r0, #2
    bl func_ov003_0208f750
    add r0, r5, #0x8600
    mov r1, #7
    strh r1, [r0, #0xcc]
    b L929a4
L92754:
    ldr r2, =0x00017240
    mov r0, #0
    mov r6, #8
    mov r1, r0
    add r2, r3, r2
    add r3, r4, #0xac
    strh r6, [r12, #0xcc]
    bl func_ov003_02052798
    mov r0, #3
    bl func_ov003_0204cb54
    b L929a4
L92780:
    add r0, r5, #0x8600
    mov r1, #5
    strh r1, [r0, #0xc4]
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs L927a0
    bl func_ov003_02054190
L927a0:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs L927f0
    cmp r0, #0
    movne r1, #0x4000000
    ldrne r0, [r1]
    bicne r0, r0, #0xe000
    orrne r0, r0, #0x2000
    strne r0, [r1]
    add r0, r5, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    mov r1, #0xff
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
    b L92814
L927f0:
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0x8c]
    mov r1, #0xff
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
L92814:
    add r1, r5, #0x8900
    mov r0, #0
    strh r0, [r1, #0x7c]
    mov r2, #0x10
    strh r2, [r1, #0x84]
    ldrh r6, [r1, #0x84]
    ldrh r2, [r1, #0x7c]
    ldr r1, =0x04000052
    mov r3, #0x4000000
    orr r2, r6, r2, lsl #8
    strh r2, [r1]
    ldr r1, [r3]
    add r2, r5, #0xb600
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1b00
    str r1, [r3]
    mov r1, #0x20
    strh r1, [r2, #0xe]
    strh r0, [r2, #0x26]
    add r7, r5, #0x12
    ldrh r1, [r7]
    mov lr, #0x1e00
    mov r12, #0x3c0
    orr r1, r1, #1
    strh r1, [r7]
    ldrh r6, [r7]
    add r1, r5, #0x8800
    mov r3, #0x26
    orr r6, r6, #2
    strh r6, [r7]
    strh r0, [r5, #0x18]
    strh lr, [r5, #0x30]
    strh r12, [r5, #0x2e]
    strh r3, [r1, #8]
    mov r1, #0x13
    ldr r0, =func_ov003_02090a10
    str r1, [r4, #0x74]
    str r0, [r5]
    mov r0, #1
    strh r0, [r5, #0x36]
    mov r0, #0x40
    strh r0, [r2, #0xc]
    bl func_ov003_02053aa4
    cmp r0, #2
    beq L928d4
    bl func_ov003_02053aa4
    cmp r0, #3
    bne L928f8
L928d4:
    mov r0, #3
    strh r0, [r4, #0x24]
    mov r0, #0
    strh r0, [r4, #0x26]
    mov r0, #2
    strh r0, [r4, #0x28]
    mov r0, #1
    strh r0, [r4, #0x2a]
    b L9291c
L928f8:
    bl func_ov003_02053aa4
    mov r0, #3
    strh r0, [r4, #0x24]
    mov r0, #0
    strh r0, [r4, #0x26]
    mov r0, #2
    strh r0, [r4, #0x28]
    mov r0, #1
    strh r0, [r4, #0x2a]
L9291c:
    add r3, r5, #0x26c
    ldrh r2, [r3]
    add r1, r5, #0x8900
    mov r0, #0
    and r2, r2, #3
    strh r2, [r3]
    strh r0, [r1, #0x7c]
    mov r2, #0x10
    strh r2, [r1, #0x84]
    add r1, r5, #0x8800
    mov r3, #0x26
    strh r3, [r1, #0x12]
    mov r1, #0x20
    strh r1, [r4, #0x80]
    strh r1, [r4, #0x7e]
L92958:
    add r1, r0, #1
    mov r1, r1, lsl #0x10
    add r2, r4, r0, lsl #1
    mov r0, r1, lsr #0x10
    strh r3, [r2, #0x64]
    cmp r0, #8
    blo L92958
    add r0, r5, #0x8600
    mov r1, #0
    strh r1, [r0, #0xcc]
    ldrh r0, [r0, #0xc2]
    bl func_ov003_02050a60
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204f384
    add sp, sp, #0x14
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L929a4:
    mov r2, #0
    mov r0, r2
L929ac:
    add r1, r2, #1
    add r3, r5, r2, lsl #1
    mov r2, r1, lsl #0x10
    add r1, r3, #0x200
    mov r2, r2, lsr #0x10
    strh r0, [r1, #0x9c]
    cmp r2, #4
    blo L929ac
    add r1, r5, #0x8600
    mov r2, #0x26
    strh r2, [r1, #0xc2]
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}