#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_020065b0();
extern u32 func_020067fc();
extern u32 func_02014c5c();
extern u32 func_02034148();
extern u32 func_ov002_0204e84c();
extern u32 func_ov002_0204ed8c();
extern u32 func_ov002_02052a70();
extern u32 func_ov002_020590bc();
extern u32 func_ov002_0205940c();
extern u32 func_ov002_0205f9d8();
extern u32 func_ov002_0205fc64();
extern u32 func_ov002_0205fe04();
extern u32 func_ov002_02060060();
extern u32 func_ov002_0206046c();
extern u32 func_ov002_020604b4();
extern u32 func_ov002_02060614();
extern u32 func_ov002_02060640();
extern u32 func_ov002_02060b78();
extern u32 func_ov002_02060e58();
extern u32 func_ov002_020613d8();
extern u32 func_ov002_0206149c();
extern u32 func_ov002_02061694();
extern u32 func_ov002_02061850();
extern u32 func_ov002_02061910();
extern u32 func_ov002_020619ec();
extern u32 func_ov002_02062b48();
extern u32 func_ov002_02063168();
extern u32 func_ov002_0206766c();
extern u32 func_ov002_020679f8();
extern u32 func_ov002_02068450();
extern u32 func_ov002_02068bf4();
extern u32 func_ov002_02068c24();
extern u32 func_ov002_0206d5e0();
extern u32 func_ov002_0206de54();
extern u32 func_ov002_0206dfc8();
extern u32 func_ov002_0206e43c();
extern u32 func_ov002_0206e70c();
extern u32 func_ov002_02077b9c();
extern u32 func_ov002_0207808c();
extern u32 func_ov002_020781b4();
extern u32 func_ov002_0207bea4();
extern u32 func_ov002_0207c498();
extern u32 func_ov002_0207c4c4();
extern u32 func_ov002_0207fae8();
extern u32 func_ov002_0207ffa8();
extern u32 func_ov002_02080160();
extern u32 func_ov002_02080778();
extern u32 func_ov002_02080ce8();
extern u32 func_ov002_02080d90();
extern u32 func_ov002_02080e80();
extern u32 func_ov002_02081144();
extern u32 func_ov002_02081e24();
extern u32 func_ov002_02082090();
extern u32 func_ov002_020820f0();
extern u32 func_ov002_020821fc();
extern u32 func_ov002_02082c30();
extern u32 func_ov002_02083ae0();
extern u32 func_ov002_02084244();
extern u32 func_ov002_02084db0();
extern u32 func_ov002_02084e94();
extern u32 func_ov002_02084fa8();
extern u32 func_ov002_0208578c();
extern u32 func_ov002_020858e4();
extern u32 func_ov002_02085ff8();
extern u32 func_ov002_02086044();
extern u32 func_ov002_02086afc();
extern u32 func_ov002_0208729c();
extern u32 func_ov002_02088004();
extern u32 func_ov002_02088168();
extern u32 func_ov002_02089f68();
extern u32 func_ov002_0208b698();
extern u32 func_ov002_0208bec4();
extern u32 func_ov002_0208c124();
extern u32 func_ov002_0208cf64();
extern u32 func_ov002_0208f09c();
asm void func_ov002_02061ed0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    ldr r1, =data_ov002_02102070
    mov r0, #0
    ldr sb, [r1]
    ldr r1, =0x00001824
    str r0, [sp, #0xc]
    ldrh r0, [sb, #6]
    ldr r3, =0x000036ac
    ldr r4, =0x00003654
    add r1, sb, r1
    ldr r2, =0x00001e34
    str r1, [sp, #4]
    add r1, sb, r2
    cmp r0, #0x11
    str r1, [sp, #8]
    add r8, sb, #0x2e4
    add r7, sb, r3
    add r4, sb, r4
    addls pc, pc, r0, lsl #2
    b L62ac4
    b L61f6c
    b L6239c
    b L623c0
    b L627ac
    b L6279c
    b L627ac
    b L627ac
    b L627c0
    b L62814
    b L62850
    b L62994
    b L62994
    b L62994
    b L62994
    b L62994
    b L629a4
    b L62aac
    b L62abc
L61f6c:
    ldr r0, [sp, #0xc]
    strb r0, [sb, #0x24]
    mov r0, #1
    str r0, [sp, #0xc]
    bl func_ov002_02088004
    bl func_ov002_02086afc
    bl func_ov002_0208f09c
    ldrh r1, [sb, #0xb0]
    mov r0, #0
    bl func_020065b0
    bl func_ov002_02063168
    bl func_ov002_02060060
    bl func_ov002_02060b78
    bl func_ov002_02084244
    ldrb r0, [sb, #0xae]
    ldrb r1, [sb, #0x8c]
    bl func_ov002_0204ed8c
    bl func_ov002_02080e80
    mov r0, #0
    mov r1, #0x320000
    bl func_ov002_02081144
    mov r0, #1
    mov r1, #0x320000
    bl func_ov002_02081144
    ldrb r0, [sb, #0xc0]
    cmp r0, #1
    bne L61ff4
    mov r0, #0
    mov r1, #0x640000
    bl func_ov002_02080160
    mov r0, #1
    mov r1, #0x640000
    bl func_ov002_02080160
    b L6200c
L61ff4:
    mov r0, #0
    mov r1, r0
    bl func_ov002_02080160
    mov r0, #1
    mov r1, #0
    bl func_ov002_02080160
L6200c:
    mov r0, #0
    mov r1, r0
    bl func_ov002_0207ffa8
    mov r0, #1
    mov r1, #0
    bl func_ov002_0207ffa8
    bl func_ov002_02084fa8
    add r0, sb, #0x98
    add r1, sb, #0x9c
    add r2, sb, #0x94
    bl func_ov002_020679f8
    add r0, sb, #0xa0
    bl func_ov002_02084db0
    mov r0, #0
    bl func_ov002_0206e70c
    mov r1, #0
    strb r1, [sb, #0x101]
    strb r1, [sb, #0x102]
    mov r0, #1
    strb r0, [sb, #0x108]
    strb r1, [sb, #0x109]
    strb r1, [sb, #0x10b]
    strb r1, [sb, #0x10e]
    bl func_ov002_020619ec
    mov r6, #0
    mov r1, #0
    ldr r0, =0x0000011d
    strb r1, [sb, #0x11b]
    strb r1, [sb, #0x11c]
    add r0, sb, r0
    strb r1, [r0]
    strb r1, [r0, #1]
    strb r1, [r0, #2]
    strb r1, [r0, #3]
    strb r1, [r0, #4]
    strb r1, [r0, #5]
    strb r1, [r0, #6]
    strb r1, [r0, #7]
    strb r1, [r0, #8]
    strb r1, [r0, #9]
    ldrb r0, [sb, #0xbc]
    mov r12, r6
    mov r2, r6
    cmp r0, #2
    ldreqb r0, [sb, #0xbd]
    mov r3, r6
    mov r10, r6
    streqb r0, [sb, #0x11d]
    ldreqb r0, [sb, #0xbe]
    mov r1, #1
    streqb r0, [sb, #0x122]
    ldr r0, =0x00000127
    add r0, sb, r0
    strb r6, [r0]
    strb r6, [r0, #1]
    mov r0, r6
L620ec:
    add r4, sb, r6
    ldrb r5, [r4, #0x94]
    cmp r5, #3
    addls pc, pc, r5, lsl #2
    b L62140
    b L62110
    b L6211c
    b L62134
    b L62128
L62110:
    mov r5, r3
    mov r11, r3
    b L62148
L6211c:
    mov r5, r2
    mov r11, r1
    b L62148
L62128:
    mov r5, r1
    mov r11, r0
    b L62148
L62134:
    mov r5, r1
    mov r11, r1
    b L62148
L62140:
    mov r5, r12
    mov r11, r12
L62148:
    add r5, sb, r5, lsl #1
    add r5, r5, r11
    ldrb r11, [r4, #0x90]
    strb r11, [r5, #0x12d]
    ldrb r11, [r4, #0x98]
    cmp r11, #1
    addeq r11, r6, #5
    streqb r11, [r5, #0x129]
    addne r11, r6, #1
    strneb r11, [r5, #0x129]
    ldrb r4, [r4, #0x90]
    cmp r4, #0
    add r4, r6, #1
    mov r4, r4, lsl #0x10
    mov r6, r4, lsr #0x10
    streqb r10, [r5, #0x129]
    cmp r6, #4
    blo L620ec
    mov r0, #0
    strb r0, [sb, #0x131]
    mov r1, r0
    mov r2, r0
    strb r0, [r7, #0x18]
    bl func_ov002_02082c30
    mov r0, #1
    str r0, [r7, #0x20]
    ldrb r0, [sb, #0x8f]
    cmp r0, #0
    beq L621dc
    cmp r0, #1
    beq L621f0
    cmp r0, #2
    addeq r1, r7, #0x20
    ldreq r0, [r1]
    orreq r0, r0, #8
    streq r0, [r1]
    b L62200
L621dc:
    add r1, r7, #0x20
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
    b L62200
L621f0:
    add r1, r7, #0x20
    ldr r0, [r1]
    orr r0, r0, #4
    str r0, [r1]
L62200:
    bl func_ov002_0207c4c4
    bl func_ov002_020590bc
    mov r3, #0
    mov r2, r3
L62210:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, sb, r3, lsl #2
    mov r3, r0, lsr #0x10
    str r2, [r1, #0x54]
    cmp r3, #4
    blo L62210
    bl func_ov002_02060640
    bl func_ov002_02060614
    bl func_ov002_0206046c
    add r0, sb, #0x90
    bl func_ov002_0208578c
    bl func_ov002_02088168
    bl func_ov002_0208cf64
    bl func_ov002_0205fe04
    ldr r0, =0x0000022e
    ldr r1, =0x00000232
    ldr r2, =0x00000236
    ldr r3, =0x0000023a
    ldr r4, =0x0000023e
    add r6, sb, r0
    add r5, sb, r1
    add r2, sb, r2
    add r1, sb, r3
    add r4, sb, r4
    mov r0, #0
    strb r0, [r6]
    strb r0, [r6, #1]
    strb r0, [r6, #2]
    strb r0, [r6, #3]
    strb r0, [r5]
    strb r0, [r5, #1]
    strb r0, [r5, #2]
    strb r0, [r5, #3]
    strb r0, [r2]
    strb r0, [r2, #1]
    strb r0, [r2, #2]
    strb r0, [r2, #3]
    strb r0, [r1]
    strb r0, [r1, #1]
    strb r0, [r1, #2]
    strb r0, [r1, #3]
    strb r0, [r4]
    strb r0, [r4, #1]
    ldr r1, =0x00000242
    strb r0, [r4, #2]
    ldr r2, =0x00000246
    ldr r3, =0x0000024a
    strb r0, [r4, #3]
    add r4, sb, r1
    strb r0, [r4]
    strb r0, [r4, #1]
    strb r0, [r4, #2]
    ldr r1, =0x0000024e
    strb r0, [r4, #3]
    add r4, sb, r2
    strb r0, [r4]
    strb r0, [r4, #1]
    strb r0, [r4, #2]
    ldr r2, =0x00000252
    strb r0, [r4, #3]
    add r4, sb, r3
    strb r0, [r4]
    strb r0, [r4, #1]
    strb r0, [r4, #2]
    ldr r3, =0x00000256
    strb r0, [r4, #3]
    add r4, sb, r1
    strb r0, [r4]
    strb r0, [r4, #1]
    strb r0, [r4, #2]
    ldr r1, =0x0000025a
    strb r0, [r4, #3]
    add r2, sb, r2
    strb r0, [r2]
    strb r0, [r2, #1]
    strb r0, [r2, #2]
    strb r0, [r2, #3]
    add r2, sb, r3
    strb r0, [r2]
    strb r0, [r2, #1]
    strb r0, [r2, #2]
    strb r0, [r2, #3]
    add r1, sb, r1
    strb r0, [r1]
    strb r0, [r1, #1]
    strb r0, [r1, #2]
    strb r0, [r1, #3]
    add r2, sb, #0xe4
    mov r1, #4
L62378:
    strb r0, [r2], #1
    strb r0, [r2], #1
    strb r0, [r2], #1
    strb r0, [r2], #1
    subs r1, r1, #1
    bne L62378
    bl func_ov002_0208729c
    mov r0, #1
    strh r0, [sb, #6]
L6239c:
    add r0, sb, #0x90
    add r1, sb, #0x94
    add r2, sb, #0x98
    bl func_ov002_0205fc64
    bl func_ov002_02080d90
    mov r0, #2
    bl func_ov002_02085ff8
    mov r0, #2
    strh r0, [sb, #6]
L623c0:
    bl func_ov002_020858e4
    bl func_ov002_02068c24
    mov r0, #0
    strb r0, [sb, #0xb2]
    ldrh r1, [sb, #0xb0]
    mov r0, #1
    bl func_020065b0
    mov r5, #0
    str r5, [sp, #0x18]
    str r5, [sp, #0x14]
    str r5, [sp, #0x10]
    mov r4, #0xb
    mov r11, #0x1f
L623f4:
    mov r0, #0x158
    mla r6, r5, r0, r8
    add r1, sb, r5
    ldrb r3, [r1, #0x94]
    add r2, r6, #0x4c
    ldr r1, [sp, #0x10]
    mov r12, r3, lsr #0x1f
    rsb r10, r12, r3, lsl #31
    add r10, r12, r10, ror #31
    ldr r12, [r2]
    mov r3, r3, lsr #1
    bic r12, r12, #0x200
    str r12, [r2]
    ldrb lr, [sb, #0xac]
    mov r3, r3, lsl #1
    sub r3, r3, #1
    cmp r5, lr
    moveq r0, #0x8a0000
    muleq r0, r3, r0
    mov r10, r10, lsl #1
    sub r10, r10, #1
    moveq r1, r4
    moveq r3, r0
    beq L624e4
    ldrb r2, [sb, #0x8c]
    cmp r2, #0
    moveq r0, #0x6c0000
    muleq r0, r3, r0
    moveq r3, r0
    beq L624e4
    mla r0, lr, r0, r8
    ldrb r12, [r0, #2]
    ldrb r2, [r6, #2]
    rsb r0, r12, #3
    cmp r2, r0
    bne L624ac
    add r0, sb, #0x100
    ldrsb r0, [r0, #8]
    cmp r0, #1
    moveq r0, #0x6c0000
    muleq r0, r3, r0
    moveq r3, r0
    movne r0, #0x320000
    mulne r0, r3, r0
    movne r3, r0
    b L624e4
L624ac:
    mov r0, r2, lsr #1
    cmp r0, r12, lsr #1
    beq L624d8
    add r0, sb, #0x100
    ldrsb r2, [r0, #8]
    mvn r0, #0
    cmp r2, r0
    moveq r0, #0x6c0000
    muleq r0, r3, r0
    moveq r3, r0
    beq L624e4
L624d8:
    mov r0, #0x320000
    mul r0, r3, r0
    mov r3, r0
L624e4:
    ldrb r0, [r6]
    cmp r0, #0x16
    beq L624f8
    cmp r0, #0x36
    bne L62524
L624f8:
    mov r2, #0x158
    mla r2, lr, r2, r8
    ldrb r0, [r6, #2]
    mov r12, r0, lsr #1
    ldrb r0, [r2, #2]
    cmp r12, r0, lsr #1
    addne r2, r6, #0x4c
    ldrne r0, [r2]
    movne r1, r11
    orrne r0, r0, #0x200
    strne r0, [r2]
L62524:
    ldrb r2, [r6, #2]
    ldrb r0, [sb, #0xac]
    mov r12, #0x158
    mov r2, r2, lsr #1
    mla r12, r0, r12, r8
    ldrb r0, [r12, #2]
    cmp r2, r0, lsr #1
    beq L62550
    ldrb r0, [sb, #0x8c]
    cmp r0, #0
    bne L62574
L62550:
    ldr r0, [sp, #0x14]
    add r2, sb, #0x100
    str r0, [sp]
    ldrsb r12, [r2, #8]
    mov r10, r10, lsl #0x16
    and r0, r5, #0xff
    mul r2, r12, r10
    bl func_ov002_0205f9d8
    b L62588
L62574:
    ldr r0, [sp, #0x18]
    mov r2, r10, lsl #0x16
    str r0, [sp]
    and r0, r5, #0xff
    bl func_ov002_0205f9d8
L62588:
    ldr r0, [r6, #8]
    bl func_02034148
    cmp r0, #0x6c0000
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    streqb r5, [sb, #0xad]
    mov r5, r0, lsr #0x10
    cmp r5, #4
    blo L623f4
    ldrb r0, [sb, #0xac]
    bl func_ov002_02052a70
    ldr r0, [sp, #4]
    mov r1, #0
    str r1, [r0, #0xb8]
    str r1, [r0, #0xc8]
    ldrb r1, [sb, #0xac]
    mov r0, #0x158
    mla r0, r1, r0, r8
    ldrb r0, [r0, #2]
    movs r0, r0, lsr #1
    ldrne r0, [sp, #4]
    addne r1, r0, #0xb8
    ldrne r0, [r1]
    bicne r0, r0, #2
    strne r0, [r1]
    bne L62604
    ldr r0, [sp, #4]
    add r1, r0, #0xb8
    ldr r0, [r1]
    orr r0, r0, #2
    str r0, [r1]
L62604:
    ldr r0, [sp, #8]
    add r3, r0, #0x34
    ldr r1, [r3]
    mov r0, #0
    orr r2, r1, #1
    mov r1, r0
    str r2, [r3]
    bl func_ov002_0204e84c
    bl func_ov002_0206766c
    bl func_ov002_020781b4
    bl func_ov002_0207808c
    bl func_ov002_02077b9c
    bl func_ov002_0206e43c
    bl func_ov002_0206de54
    bl func_ov002_02068bf4
    bl func_ov002_0206d5e0
    bl func_ov002_02068450
    bl func_ov002_02062b48
    bl func_ov002_02080ce8
    bl func_ov002_02080778
    mov r0, #0
    strb r0, [r7, #0x16]
    ldrb r1, [sb, #0x11b]
    ldrb r0, [sb, #0x11c]
    cmp r0, r1
    beq L626d0
    ldrb r0, [sb, #0x8f]
    cmp r0, #0
    beq L6268c
    cmp r0, #1
    beq L626a4
    cmp r0, #2
    beq L626bc
    b L626d0
L6268c:
    cmp r1, #0
    addeq r1, r7, #0x20
    ldreq r0, [r1]
    orreq r0, r0, #0x10
    streq r0, [r1]
    b L626d0
L626a4:
    cmp r1, #2
    addeq r1, r7, #0x20
    ldreq r0, [r1]
    orreq r0, r0, #0x10
    streq r0, [r1]
    b L626d0
L626bc:
    cmp r1, #4
    addeq r1, r7, #0x20
    ldreq r0, [r1]
    orreq r0, r0, #0x10
    streq r0, [r1]
L626d0:
    ldrb r0, [sb, #0x101]
    cmp r0, #0
    addeq r1, r7, #0x20
    ldreq r0, [r1]
    orreq r0, r0, #0x80
    streq r0, [r1]
    addne r1, r7, #0x20
    ldrne r0, [r1]
    orrne r0, r0, #0x100
    strne r0, [r1]
    bl func_ov002_0207c498
    bl func_ov002_0206dfc8
    bl func_ov002_0208b698
    ldrb r2, [sb, #0xac]
    mov r0, #0x158
    mov r1, #0
    mla r0, r2, r0, r8
    str r0, [sb, #0x134]
    str r1, [sb, #0x138]
    str r1, [sb, #0x38]
    strb r1, [sb, #0x100]
    strb r1, [sb, #0x103]
    strb r1, [sb, #0x104]
    ldrb r0, [sb, #0x11b]
    strb r0, [sb, #0x11c]
    ldrb r0, [sb, #0x109]
    strb r0, [sb, #0x10a]
    strb r1, [sb, #0x119]
    strb r1, [sb, #0x11a]
    ldrb r0, [sb, #0x10b]
    strb r0, [sb, #0x10c]
    bl func_ov002_02081e24
    cmp r0, #1
    addeq r1, r7, #0x20
    ldreq r0, [r1]
    orreq r0, r0, #0x40
    streq r0, [r1]
    bl func_ov002_02086044
    ldr r0, [sp, #0xc]
    cmp r0, #1
    moveq r0, #3
    addeq sp, sp, #0x1c
    streqh r0, [sb, #6]
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldrh r0, [sb, #6]
    bl func_ov002_02060e58
    bl func_02014c5c
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L6279c:
    ldrb r0, [sb, #0x24]
    cmp r0, #0
    moveq r0, #2
    streqb r0, [sb, #0x24]
L627ac:
    ldrh r0, [sb, #6]
    bl func_ov002_02060e58
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L627c0:
    ldrb r0, [sb, #0x100]
    cmp r0, #0
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r0, #8
    strh r0, [sb, #6]
    bl func_ov002_0205940c
    bl func_ov002_020604b4
    bl func_ov002_0207fae8
    mov r4, #0
L627ec:
    and r0, r4, #0xff
    bl func_ov002_020613d8
    add r0, r4, #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    cmp r4, #4
    blo L627ec
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L62814:
    ldr r0, [sb, #0x38]
    ands r0, r0, #3
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    bl func_ov002_0208bec4
    cmp r0, #0
    addne sp, sp, #0x1c
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrh r0, [sb, #6]
    bl func_ov002_02060e58
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L62850:
    ldrb r0, [sb, #0x100]
    cmp r0, #1
    beq L628f4
    ldr r0, [sp, #0xc]
    strb r0, [sb, #0x101]
    ldrb r0, [sb, #0x100]
    cmp r0, #2
    beq L6287c
    cmp r0, #3
    moveq r0, #1
    streq r0, [sp, #0xc]
L6287c:
    ldrb r0, [sb, #0x10b]
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    bne L628ac
    ldr r0, [sp, #0xc]
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    and r0, r0, #0xff
    str r0, [sp, #0xc]
L628ac:
    ldr r0, [sp, #0xc]
    strb r0, [sb, #0x131]
    ldrb r0, [sb, #0x131]
    bl func_ov002_02083ae0
    ldrb r0, [sb, #0x10e]
    ands r0, r0, #8
    bne L628cc
    bl func_ov002_020820f0
L628cc:
    ldrb r0, [sb, #0x10e]
    ands r0, r0, #8
    bne L628dc
    bl func_ov002_020821fc
L628dc:
    bl func_ov002_02082090
    ldr r0, [sp, #0xc]
    bl func_ov002_0208c124
    mov r0, #1
    bl func_ov002_02085ff8
    b L62914
L628f4:
    add r0, sb, #0x100
    ldrsb r0, [r0, #2]
    cmp r0, #1
    ldreq r0, =0x00000101
    addeq r1, sb, r0
    ldreqb r0, [r1]
    addeq r0, r0, #1
    streqb r0, [r1]
L62914:
    ldrb r1, [sb, #0x10e]
    ands r0, r1, #8
    beq L6293c
    add r2, r7, #0x20
    ldr r1, [r2]
    mov r0, #3
    orr r1, r1, #0x100000
    str r1, [r2]
    strb r0, [r7, #0x16]
    b L62980
L6293c:
    ands r0, r1, #1
    addne r1, r7, #0x20
    ldrne r0, [r1]
    orrne r0, r0, #0x40000
    strne r0, [r1]
    ldrb r0, [sb, #0x10e]
    ands r0, r0, #2
    addne r1, r7, #0x20
    ldrne r0, [r1]
    orrne r0, r0, #0x20000
    strne r0, [r1]
    ldrb r0, [sb, #0x10e]
    ands r0, r0, #0x10
    addne r1, r7, #0x20
    ldrne r0, [r1]
    orrne r0, r0, #0x80000
    strne r0, [r1]
L62980:
    ldrh r0, [sb, #6]
    bl func_ov002_02060e58
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L62994:
    bl func_ov002_02060e58
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L629a4:
    mov r0, #2
    strh r0, [sb, #6]
    ldrb r0, [sb, #0x10e]
    ands r0, r0, #1
    beq L629d4
    bl func_ov002_02061850
    mov r0, #1
    strh r0, [sb, #6]
    add r1, r7, #0x20
    ldr r0, [r1]
    orr r0, r0, #1
    str r0, [r1]
L629d4:
    ldrb r0, [sb, #0x10e]
    ands r0, r0, #2
    beq L62a0c
    bl func_ov002_02061910
    add r2, r4, #0x10
    ldr r1, [r2]
    mov r0, #1
    orr r1, r1, #4
    str r1, [r2]
    strh r0, [sb, #6]
    add r1, r7, #0x20
    ldr r0, [r1]
    orr r0, r0, #1
    str r0, [r1]
L62a0c:
    ldrb r0, [sb, #0x10e]
    ands r0, r0, #3
    beq L62a1c
    bl func_ov002_02061694
L62a1c:
    ldrb r0, [sb, #0x10e]
    ands r0, r0, #4
    beq L62a40
    ldrb r0, [sb, #0x113]
    add r1, r7, #0x20
    strb r0, [sb, #0x114]
    ldr r0, [r1]
    orr r0, r0, #0x20
    str r0, [r1]
L62a40:
    ldrb r0, [sb, #0x10e]
    ands r0, r0, #8
    beq L62a78
    mov r1, #0x10
    mov r0, #1
    strh r1, [sb, #6]
    bl func_ov002_0206e70c
    mov r0, #0
    mov r1, r0
    mov r2, r0
    strb r0, [r7, #0x16]
    bl func_ov002_02082c30
    mov r0, #1
    strb r0, [sb, #0x24]
L62a78:
    mov r0, #0
    strb r0, [sb, #0x10e]
    ldrb r0, [sb, #0x100]
    cmp r0, #1
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    bl func_ov002_0207bea4
    bl func_ov002_02084e94
    bl func_ov002_02089f68
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L62aac:
    bl func_ov002_02060e58
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L62abc:
    bl func_020067fc
    bl func_ov002_0206149c
L62ac4:
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}