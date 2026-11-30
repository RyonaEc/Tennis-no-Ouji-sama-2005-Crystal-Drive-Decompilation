#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov004_020647c0[];
extern u8 data_ov004_020647c4[];
extern u8 data_ov004_020647cc[];
extern u8 data_ov004_02064870[];
extern u8 data_ov004_02064874[];
extern u8 data_ov004_02064878[];
extern u8 data_ov004_0206487c[];
extern u8 data_ov004_02064880[];
extern u8 data_ov004_02064884[];
extern u8 data_ov004_02064888[];
extern u8 data_ov004_02064890[];
extern u8 data_ov004_02064b54[];
extern u8 data_ov004_02064b68[];
extern u8 data_ov004_02064b94[];
extern u8 data_ov004_02064bcc[];
extern u8 data_ov004_02067688[];
extern u8 data_ov004_020686c4[];
extern u8 data_ov004_020690a0[];
extern u8 data_ov004_020690a8[];
extern u32 func_02005958();
extern u32 func_02006504();
extern u32 func_02006584();
extern u32 func_020065b0();
extern u32 func_02006be0();
extern u32 func_0200f208();
extern u32 func_0200f274();
extern u32 func_0200fcac();
extern u32 func_0200fd40();
extern u32 func_02026af4();
extern u32 func_02034560();
extern u32 func_ov004_0204d9bc();
extern u32 func_ov004_0204db88();
extern u32 func_ov004_0204dcb4();
extern u32 func_ov004_0204dce4();
extern u32 func_ov004_0204e874();
extern u32 func_ov004_020509d8();
extern u32 func_ov004_02051148();
extern u32 func_ov004_020512e8();
extern u32 func_ov004_0205245c();
extern u32 func_ov004_02052464();
extern u32 func_ov004_02052504();
extern u32 func_ov004_0205289c();
extern u32 func_ov004_020528c0();
extern u32 func_ov004_020528c8();
extern u32 func_ov004_02052a00(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7);
extern u32 func_ov004_02052bd8();
extern u32 func_ov004_02053264();
extern u32 func_ov004_02053510();
extern u32 func_ov004_02053518();
extern u32 func_ov004_02053588();
extern u32 func_ov004_020548e4();
extern u32 func_ov004_02055978();
extern u32 func_ov004_02055980();
extern u32 func_ov004_0205a63c();
extern u32 func_ov004_0205a75c();
extern u32 func_ov004_0205a7b4();
extern u32 func_ov004_0205a8cc();
extern u32 func_ov004_0205d8dc();
extern u32 func_ov004_0205e384();
extern u32 func_ov004_0205f878();
extern u32 func_ov004_0205fa58();
extern u32 func_ov004_02060218();
extern u32 func_ov004_0206036c();
extern u32 func_ov004_02060720();
extern u32 func_ov004_02060868();
asm void func_ov004_02060904(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x44
    ldr r0, [pc, #0xd38]
    ldr r1, [pc, #0xd38]
    ldr r5, [r0]
    ldr r0, [pc, #0xd34]
    ldr r2, [r5, #8]
    ldr r6, [r1]
    add r7, r5, r0
    cmp r2, #0x2b
    addls pc, pc, r2, lsl #2
    b L61f3c
    b L609e4
    b L60a10
    b L60a50
    b L60ad4
    b L61f3c
    b L60b4c
    b L60b90
    b L60c4c
    b L60c68
    b L60cf4
    b L60d74
    b L60de8
    b L60e74
    b L60ef0
    b L60f90
    b L61e00
    b L61e84
    b L61058
    b L610f0
    b L61124
    b L61148
    b L61224
    b L6139c
    b L61464
    b L6148c
    b L61504
    b L61538
    b L616e8
    b L61900
    b L61984
    b L619b8
    b L61a94
    b L61ad8
    b L61b48
    b L61bcc
    b L61860
    b L61c10
    b L61c7c
    b L61cf8
    b L61d6c
    b L61dc4
    b L61f3c
    b L61f3c
    b L61f0c
L609e4:
    mov r0, #1
    bl func_ov004_0205fa58
    cmp r0, #0
    movne r0, #1
    strne r0, [r5, #8]
    ldr r1, [pc, #0xc58]
    mov r0, #0
    bl func_020065b0
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L60a10:
    ldr r0, [pc, #0xc44]
    add r0, r6, r0
    bl func_ov004_0205245c
    cmp r0, #0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    bl func_ov004_0205a7b4
    mov r0, #0x3c
    bl func_ov004_0205a8cc
    cmp r0, #0
    movne r0, #2
    add sp, sp, #0x44
    strne r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L60a50:
    bl func_ov004_0205a75c
    cmp r0, #0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldr r0, [pc, #0xbf4]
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
    ldr r0, [pc, #0xbc8]
    str r2, [sp, #0xc]
    mov r1, #2
    str r1, [sp, #0x10]
    add r4, r6, #0xf0
    mov r3, r2
    add r0, r6, r0
    mov r1, #3
    str r4, [sp, #0x14]
    bl func_ov004_020548e4
    cmp r0, #0
    movne r0, #3
    add sp, sp, #0x44
    strne r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L60ad4:
    ldr r0, [pc, #0xb88]
    add r0, r6, r0
    bl func_ov004_02055978
    cmp r0, #0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldr r0, [pc, #0xb6c]
    add r1, r7, #4
    add r0, r6, r0
    bl func_ov004_02055980
    cmp r0, #0
    addeq sp, sp, #0x44
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    bl func_ov004_0205a7b4
    ldr r0, [r7, #4]
    cmp r0, #0
    beq L60b38
    cmp r0, #1
    moveq r0, #0xb
    add sp, sp, #0x44
    streq r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L60b38:
    mov r0, #5
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L60b4c:
    ldr r0, [pc, #0xb08]
    mov r1, #0
    add r0, r6, r0
    mvn r2, #0xf
    mov r3, #0x1e
    bl func_ov004_02052464
    ldr r0, [pc, #0xafc]
    mov r1, #0
    add r0, r6, r0
    mvn r2, #0xf
    mov r3, #0x1e
    bl func_ov004_02052464
    mov r0, #6
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L60b90:
    ldr r0, [pc, #0xac4]
    add r0, r6, r0
    bl func_ov004_0205245c
    cmp r0, #0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    add r4, r6, #0x178
    mov r0, r4
    bl func_ov004_02053510
    cmp r0, #0
    beq L60bc8
    mov r0, r4
    bl func_ov004_02053518
L60bc8:
    add r4, r6, #0x200
    mov r0, r4
    bl func_ov004_02053510
    cmp r0, #0
    beq L60be4
    mov r0, r4
    bl func_ov004_02053518
L60be4:
    add r4, r6, #0x310
    mov r0, r4
    bl func_ov004_02053510
    cmp r0, #0
    beq L60c00
    mov r0, r4
    bl func_ov004_02053518
L60c00:
    add r4, r6, #0x398
    mov r0, r4
    bl func_ov004_02053510
    cmp r0, #0
    beq L60c1c
    mov r0, r4
    bl func_ov004_02053518
L60c1c:
    add r4, r6, #0x420
    mov r0, r4
    bl func_ov004_02053510
    cmp r0, #0
    beq L60c38
    mov r0, r4
    bl func_ov004_02053518
L60c38:
    mov r0, #7
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L60c4c:
    bl func_ov004_0205f878
    cmp r0, #0
    movne r0, #8
    add sp, sp, #0x44
    strne r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L60c68:
    ldr r0, [pc, #0x9ec]
    add r0, r6, r0
    bl func_ov004_0205245c
    cmp r0, #0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldr r0, [pc, #0x9e0]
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
    ldr r0, [pc, #0x9a8]
    str r2, [sp, #0xc]
    mov r1, #2
    str r1, [sp, #0x10]
    add r4, r6, #0xf0
    mov r3, r2
    add r0, r6, r0
    mov r1, #5
    str r4, [sp, #0x14]
    bl func_ov004_020548e4
    cmp r0, #0
    movne r0, #9
    add sp, sp, #0x44
    strne r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L60cf4:
    ldr r0, [pc, #0x968]
    add r0, r6, r0
    bl func_ov004_02055978
    cmp r0, #0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldr r0, [pc, #0x94c]
    add r1, r7, #4
    add r0, r6, r0
    bl func_ov004_02055980
    cmp r0, #0
    addeq sp, sp, #0x44
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    ldr r0, [pc, #0x924]
    mov r1, #0
    add r0, r6, r0
    mvn r2, #0xf
    mov r3, #0x1e
    bl func_ov004_02052464
    ldr r0, [pc, #0x918]
    mov r1, #0
    add r0, r6, r0
    mvn r2, #0xf
    mov r3, #0x1e
    bl func_ov004_02052464
    mov r0, #0xa
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L60d74:
    ldr r0, [pc, #0x8e0]
    add r0, r6, r0
    bl func_ov004_0205245c
    cmp r0, #0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    add r4, r6, #0x178
    mov r0, r4
    bl func_ov004_02053510
    cmp r0, #0
    beq L60dac
    mov r0, r4
    bl func_ov004_02053518
L60dac:
    add r4, r6, #0x398
    mov r0, r4
    bl func_ov004_02053510
    cmp r0, #0
    beq L60dc8
    mov r0, r4
    bl func_ov004_02053518
L60dc8:
    mov r0, #0
    bl func_ov004_0205fa58
    cmp r0, #0
    movne r0, #0xb
    add sp, sp, #0x44
    strne r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L60de8:
    ldr r0, [pc, #0x86c]
    add r0, r6, r0
    bl func_ov004_0205245c
    cmp r0, #0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    bl func_ov004_02060720
    ldr r0, [pc, #0x84c]
    mov r1, #0x10
    str r1, [sp]
    mov r4, #0x14
    add r0, r6, r0
    mov r1, #4
    mov r2, #0x13
    mov r3, #0
    str r4, [sp, #4]
    bl func_ov004_02052504
    mov r2, #0x4000000
    ldr r1, [r2]
    ldr r0, [r2]
    and r1, r1, #0x1f00
    mov r1, r1, lsr #8
    orr r1, r1, #4
    bic r0, r0, #0x1f00
    orr r0, r0, r1, lsl #8
    str r0, [r2]
    bl func_ov004_0205a7b4
    mov r0, #0x3f
    bl func_ov004_0205a8cc
    mov r0, #0xc
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L60e74:
    ldr r0, [pc, #0x7e0]
    add r0, r6, r0
    bl func_ov004_0205245c
    cmp r0, #0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldr r0, [pc, #0x7c4]
    mov r1, #0x10
    str r1, [sp]
    mov r4, #0x14
    add r0, r6, r0
    mov r1, #8
    mov r2, #0x17
    mov r3, #0
    str r4, [sp, #4]
    bl func_ov004_02052504
    mov r2, #0x4000000
    ldr r1, [r2]
    ldr r0, [r2]
    and r1, r1, #0x1f00
    mov r1, r1, lsr #8
    orr r1, r1, #8
    bic r0, r0, #0x1f00
    orr r0, r0, r1, lsl #8
    str r0, [r2]
    mov r0, #0xd
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L60ef0:
    ldr r0, [pc, #0x764]
    add r0, r6, r0
    bl func_ov004_0205245c
    cmp r0, #0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    bl func_ov004_0205a75c
    cmp r0, #0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldr r0, [pc, #0x748]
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
    ldr r0, [pc, #0x70c]
    str r2, [sp, #0xc]
    mov r1, #2
    str r1, [sp, #0x10]
    add r4, r6, #0xf0
    mov r3, r2
    add r0, r6, r0
    mov r1, #3
    str r4, [sp, #0x14]
    bl func_ov004_020548e4
    cmp r0, #0
    movne r0, #0xe
    add sp, sp, #0x44
    strne r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L60f90:
    ldr r0, [pc, #0x6cc]
    add r0, r6, r0
    bl func_ov004_02055978
    cmp r0, #0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldr r0, [pc, #0x6b0]
    add r1, r7, #4
    add r0, r6, r0
    bl func_ov004_02055980
    cmp r0, #0
    addeq sp, sp, #0x44
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    bl func_ov004_0205a7b4
    ldr r0, [r7, #4]
    cmp r0, #0
    beq L60ff0
    cmp r0, #1
    beq L6103c
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L60ff0:
    ldr r0, [pc, #0x664]
    mov r1, #0
    add r0, r6, r0
    mvn r2, #0xf
    mov r3, #0x1e
    bl func_ov004_02052464
    ldr r0, [pc, #0x658]
    mov r1, #0
    add r0, r6, r0
    mvn r2, #0xf
    mov r3, #0x1e
    bl func_ov004_02052464
    mov r0, #0x1e
    bl func_02006584
    mov r0, #0x11
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L6103c:
    mov r0, #0x4a
    bl func_ov004_0205a8cc
    mov r0, #0xf
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L61058:
    ldr r0, [pc, #0x5fc]
    add r0, r6, r0
    bl func_ov004_0205245c
    cmp r0, #0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    add r4, r6, #0x178
    mov r0, r4
    bl func_ov004_02053510
    cmp r0, #0
    beq L61090
    mov r0, r4
    bl func_ov004_02053518
L61090:
    add r4, r6, #0x310
    mov r0, r4
    bl func_ov004_02053510
    cmp r0, #0
    beq L610ac
    mov r0, r4
    bl func_ov004_02053518
L610ac:
    add r4, r6, #0x420
    mov r0, r4
    bl func_ov004_02053510
    cmp r0, #0
    beq L610c8
    mov r0, r4
    bl func_ov004_02053518
L610c8:
    mov r0, #0
    bl func_ov004_0204e874
    cmp r0, #0
    beq L610dc
    bl func_ov004_020528c8
L610dc:
    mov r0, #0x12
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L610f0:
    bl func_ov004_0205e384
    cmp r0, #0
    addeq sp, sp, #0x44
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    mov r0, #0
    mov r1, #0x310
    bl func_020065b0
    mov r0, #0x13
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L61124:
    ldr r0, [pc, #0x530]
    add r0, r6, r0
    bl func_ov004_0205245c
    cmp r0, #0
    moveq r0, #0x14
    add sp, sp, #0x44
    streq r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L61148:
    ldr r0, [pc, #0x524]
    ldr r4, [r0, #0xc]
    ldrh r1, [r4, #0xc]
    ands r0, r1, #4
    beq L61168
    ldr r0, [r4, #0x14]
    cmp r0, #0
    bge L6118c
L61168:
    ands r0, r1, #8
    addeq sp, sp, #0x44
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    ldr r0, [r4, #0x14]
    cmp r0, #0
    addlt sp, sp, #0x44
    ldmltia sp!, {r4, r5, r6, r7, lr}
    bxlt lr
L6118c:
    mov r0, #0
    mov r1, #1
    bl func_02006504
    ldr r0, [r4, #0x14]
    cmp r0, #0
    beq L611b4
    cmp r0, #1
    moveq r0, #1
    streqb r0, [r7, #0x1ad]
    b L611bc
L611b4:
    mov r0, #2
    strb r0, [r7, #0x1ad]
L611bc:
    add r0, r7, #0x1a4
    bl func_02006be0
    ldr r0, [r4, #0x14]
    cmp r0, #0
    beq L611e0
    cmp r0, #1
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
L611e0:
    str r0, [r7, #4]
    ldr r0, [r7, #4]
    add r3, r6, #0x530
    add r1, r0, #4
    mov r0, #0xac
    mla r0, r1, r0, r3
    mov r2, #2
    mov r3, r2
    mov r1, #0x14
    bl func_ov004_020512e8
    mov r0, #0
    str r0, [r7, #0xc]
    mov r0, #0x15
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L61224:
    add r1, r7, #0xc
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    ldr r0, [r7, #0xc]
    cmp r0, #0x14
    addle sp, sp, #0x44
    ldmleia sp!, {r4, r5, r6, r7, lr}
    bxle lr
    add r4, r6, #0xf0
    mov r0, r4
    bl func_ov004_02053510
    cmp r0, #0
    beq L61288
    ldr r0, [pc, #0x414]
    ldr r3, [pc, #0x414]
    ldrh r2, [r0]
    ldrh r0, [r0, #2]
    add r1, sp, #0x28
    strh r2, [sp, #0x28]
    strh r0, [sp, #0x2a]
    ldr r0, [r7, #4]
    mov r2, r4
    add r0, r3, r0, lsl #2
    bl func_ov004_02053588
L61288:
    ldr r0, [pc, #0x3f0]
    add r4, r6, r0
    mov r0, r4
    bl func_ov004_020528c0
    cmp r0, #0
    beq L612a8
    mov r0, r4
    bl func_ov004_020528c8
L612a8:
    add r4, r6, #0x7e0
    mov r0, r4
    bl func_ov004_020528c0
    cmp r0, #0
    beq L612c4
    mov r0, r4
    bl func_ov004_020528c8
L612c4:
    ldr r0, [pc, #0x3b8]
    add r4, r6, r0
    mov r0, r4
    bl func_ov004_020528c0
    cmp r0, #0
    beq L612e4
    mov r0, r4
    bl func_ov004_020528c8
L612e4:
    ldr r0, [pc, #0x39c]
    add r4, r6, r0
    mov r0, r4
    bl func_ov004_020528c0
    cmp r0, #0
    bne L61388
    mov r0, r4
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    ldr r1, [pc, #0x378]
    mov r0, r4
    add r1, r6, r1
    bl func_ov004_02053264
    mov r1, #0
    str r1, [sp]
    str r1, [sp, #4]
    mov r0, #0x20
    str r0, [sp, #8]
    mov r2, r1
    mov r3, r1
    str r4, [sp, #0xc]
    mov r0, #1
    bl func_ov004_02052a00
    mov r0, r4
    mov r1, #0x4b
    mvn r2, #0xba
    bl func_ov004_0205289c
    mov r0, #2
    str r0, [r4, #0x84]
    mov r0, r4
    mov r1, #0xf0
    bl func_ov004_02052bd8
    mov r0, r4
    mov r1, #0
    str r1, [sp]
    ldr r1, [pc, #0x310]
    ldr r2, [pc, #0x310]
    add r1, r6, r1
    mov r3, #7
    bl func_ov004_02051148
L61388:
    mov r0, #0x16
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L6139c:
    add r0, r6, #0x1000
    ldr r0, [r0, #0xea4]
    cmp r0, #0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldr r0, [pc, #0x2d8]
    add r4, r6, r0
    mov r0, r4
    bl func_ov004_020528c0
    cmp r0, #0
    bne L61450
    mov r0, r4
    mov r1, #0
    mov r2, #0xac
    bl func_02026af4
    ldr r1, [pc, #0x2b4]
    mov r0, r4
    add r1, r6, r1
    bl func_ov004_02053264
    mov r1, #0
    str r1, [sp]
    str r1, [sp, #4]
    mov r0, #0x20
    str r0, [sp, #8]
    mov r2, r1
    mov r3, r1
    str r4, [sp, #0xc]
    mov r0, #1
    bl func_ov004_02052a00
    mov r0, r4
    mov r1, #0x118
    bl func_ov004_02052bd8
    mov r0, r4
    mov r1, #0x84
    mvn r2, #0xd3
    bl func_ov004_0205289c
    mov r0, r4
    mov r1, #0
    str r1, [sp]
    ldr r1, [pc, #0x254]
    ldr r2, [pc, #0x254]
    add r1, r6, r1
    mov r3, #9
    bl func_ov004_02051148
L61450:
    mov r0, #0x17
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L61464:
    add r0, r6, #0x1000
    ldr r0, [r0, #0xf50]
    add sp, sp, #0x44
    cmp r0, #0
    moveq r0, #0
    streq r0, [r7, #0xc]
    moveq r0, #0x18
    streq r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L6148c:
    add r1, r7, #0xc
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    ldr r0, [r7, #0xc]
    cmp r0, #0x1e
    addle sp, sp, #0x44
    ldmleia sp!, {r4, r5, r6, r7, lr}
    bxle lr
    ldr r0, [pc, #0x1a4]
    mov r1, #0
    add r0, r6, r0
    mvn r2, #0xf
    mov r3, #0x1e
    bl func_ov004_02052464
    ldr r0, [pc, #0x198]
    mov r1, #0
    add r0, r6, r0
    mvn r2, #0xf
    mov r3, #0x1e
    bl func_ov004_02052464
    mov r0, #0x1e
    bl func_02006584
    mov r0, #0xd
    str r0, [r7, #0x10]
    mov r0, #0x2b
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L61504:
    bl func_ov004_0205d8dc
    cmp r0, #0
    addeq sp, sp, #0x44
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    ldr r1, [pc, #0x138]
    mov r0, #0
    bl func_020065b0
    mov r0, #0x1a
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L61538:
    ldr r0, [pc, #0x11c]
    add r0, r6, r0
    bl func_ov004_0205245c
    cmp r0, #0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldr r0, [r7, #0x14]
    bl func_ov004_0204db88
    mov r0, #0x4a
    str r0, [r7, #0x160]
    ldrb r1, [r7, #0x1ab]
    ldrb r0, [r7, #0x1ad]
    cmp r1, r0
    bne L616b8
    ldrb r0, [r7, #0x1ac]
    cmp r0, #0x12
    bhs L615fc
    ldr r2, [r7, #8]
    ldr r1, [pc, #0x114]
    add r0, r7, #0x118
    ldr r1, [r1, r2, lsl #2]
    bl func_ov004_020509d8
    ldr r1, [r7, #8]
    ldr r0, [pc, #0x100]
    add r1, r1, #1
    ldr r1, [r0, r1, lsl #2]
    add r0, r7, #0x13c
    bl func_ov004_020509d8
    ldr r2, [pc, #0xf0]
    add r0, r7, #0x13c
    ldr r3, [r2, #0x104]
    ldr r1, [pc, #0xe8]
    str r3, [sp]
    str r0, [sp, #4]
    ldr r3, [r2, #0x108]
    add r0, r7, #0x18
    str r3, [sp, #8]
    ldr r2, [r2, #0x100]
    add r3, r7, #0x118
    bl func_02034560
    str r0, [sp, #0x18]
    ldr r0, [r7, #0x14]
    add r1, r7, #0x18
    bl func_ov004_0204dcb4
    ldr r0, [r7, #0x14]
    mov r1, #2
    bl func_ov004_0204dce4
    b L616d4
L615fc:
    cmp r0, #0x12
    bne L61624
    ldr r1, [pc, #0x98]
    ldr r0, [r7, #0x14]
    ldr r1, [r1, #0x10c]
    bl func_ov004_0204dcb4
    ldr r0, [r7, #0x14]
    mov r1, #2
    bl func_ov004_0204dce4
    b L616d4
L61624:
    mov r0, #0x4b
    str r0, [r7, #0x160]
    ldr r1, [pc, #0x70]
    ldr r0, [r7, #0x14]
    ldr r1, [r1, #0x110]
    bl func_ov004_0204dcb4
    ldr r0, [r7, #0x14]
    mov r1, #2
    bl func_ov004_0204dce4
    b L616d4
    dcd data_ov004_020690a0
    dcd data_ov004_020690a8
    dcd 0x000011f0
    dcd 0x00000311
    dcd 0x000035f0
    dcd data_ov004_020647cc
    dcd 0x00003710
    dcd 0x00003610
    dcd data_ov004_020647c0
    dcd data_ov004_020647c4
    dcd data_02042a68
    dcd data_ov004_02064888
    dcd data_ov004_02064890
    dcd 0x00000938
    dcd 0x0000088c
    dcd 0x00001e0c
    dcd 0x00003234
    dcd data_ov004_02064b94
    dcd 0x00001eb8
    dcd 0x000032e0
    dcd data_ov004_02064bcc
    dcd data_ov004_020686c4
    dcd data_ov004_02067688
    dcd data_ov004_02064b54
    dcd data_ov004_02064884
    dcd data_ov004_02064880
    dcd data_ov004_0206487c
L616b8:
    ldr r1, [pc, #-0x1c]
    ldr r0, [r7, #0x14]
    ldr r1, [r1, #0x124]
    bl func_ov004_0204dcb4
    ldr r0, [r7, #0x14]
    mov r1, #2
    bl func_ov004_0204dce4
L616d4:
    mov r0, #0x1b
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L616e8:
    ldr r0, [r7, #0x14]
    bl func_ov004_0204d9bc
    cmp r0, #0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldrb r1, [r7, #0x1ab]
    ldrb r0, [r7, #0x1ad]
    cmp r1, r0
    bne L617f4
    ldrb r0, [r7, #0x1ac]
    cmp r0, #0x13
    bne L61788
    ldr r0, [pc, #-0x78]
    add r3, sp, #0x2c
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    mov r2, #0
    strh r1, [sp, #0x2c]
    strh r0, [sp, #0x2e]
    str r3, [sp]
    mov r1, #4
    str r1, [sp, #4]
    mov r1, #7
    str r1, [sp, #8]
    ldr r0, [pc, #-0xf0]
    str r2, [sp, #0xc]
    mov r1, #2
    str r1, [sp, #0x10]
    add r4, r6, #0xf0
    mov r3, r2
    add r0, r6, r0
    mov r1, #9
    str r4, [sp, #0x14]
    bl func_ov004_020548e4
    mov r0, #0x22
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L61788:
    ldr r0, [pc, #-0xe0]
    add r3, sp, #0x30
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    mov r2, #0
    strh r1, [sp, #0x30]
    strh r0, [sp, #0x32]
    str r3, [sp]
    mov r1, #4
    str r1, [sp, #4]
    mov r1, #7
    str r1, [sp, #8]
    ldr r0, [pc, #-0x15c]
    str r2, [sp, #0xc]
    mov r1, #2
    str r1, [sp, #0x10]
    add r4, r6, #0xf0
    mov r3, r2
    add r0, r6, r0
    mov r1, #8
    str r4, [sp, #0x14]
    bl func_ov004_020548e4
    mov r0, #0x1e
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L617f4:
    ldr r0, [pc, #-0x148]
    add r3, sp, #0x34
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    mov r2, #0
    strh r1, [sp, #0x34]
    strh r0, [sp, #0x36]
    str r3, [sp]
    mov r1, #4
    str r1, [sp, #4]
    mov r1, #7
    str r1, [sp, #8]
    ldr r0, [pc, #-0x1c8]
    str r2, [sp, #0xc]
    mov r1, #2
    str r1, [sp, #0x10]
    add r4, r6, #0xf0
    mov r3, r2
    add r0, r6, r0
    mov r1, #9
    str r4, [sp, #0x14]
    bl func_ov004_020548e4
    mov r0, #0x23
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L61860:
    ldr r0, [pc, #-0x204]
    add r0, r6, r0
    bl func_ov004_02055978
    cmp r0, #0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldr r0, [pc, #-0x220]
    add r1, sp, #0x18
    add r0, r6, r0
    bl func_ov004_02055980
    cmp r0, #0
    addeq sp, sp, #0x44
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    bl func_ov004_0205a7b4
    ldr r1, [r7, #8]
    ldr r0, [pc, #-0x20c]
    ldr r0, [r0, r1, lsl #2]
    rsb r0, r0, #0
    bl func_0200fcac
    bl func_0200f274
    ldrb r1, [r7, #0x1ac]
    cmp r0, r1
    bge L618cc
    mov r0, r1
    bl func_0200f208
L618cc:
    mov r0, #0
    mov r1, r0
    bl func_02005958
    mov r0, #1
    mov r1, #0xa
    bl func_02006504
    mvn r0, #0
    str r0, [r7, #8]
    mov r0, #0x26
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L61900:
    ldr r0, [pc, #-0x2a4]
    add r0, r6, r0
    bl func_ov004_02055978
    cmp r0, #0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldr r0, [pc, #-0x2c0]
    add r1, sp, #0x18
    add r0, r6, r0
    bl func_ov004_02055980
    cmp r0, #0
    addeq sp, sp, #0x44
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    bl func_ov004_0205a7b4
    ldr r0, [pc, #-0x2ec]
    mov r1, #0
    add r0, r6, r0
    mvn r2, #0xf
    mov r3, #0x1e
    bl func_ov004_02052464
    ldr r0, [pc, #-0x2f8]
    mov r1, #0
    add r0, r6, r0
    mvn r2, #0xf
    mov r3, #0x1e
    bl func_ov004_02052464
    mov r0, #0x1d
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L61984:
    ldr r0, [pc, #-0x330]
    add r0, r6, r0
    bl func_ov004_0205245c
    cmp r0, #0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    bl func_ov004_02060218
    mov r0, #0x27
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L619b8:
    ldr r0, [pc, #-0x35c]
    add r0, r6, r0
    bl func_ov004_02055978
    cmp r0, #0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldr r0, [pc, #-0x378]
    add r1, r7, #4
    add r0, r6, r0
    bl func_ov004_02055980
    cmp r0, #0
    addeq sp, sp, #0x44
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    bl func_ov004_0205a7b4
    ldr r0, [r7, #4]
    cmp r0, #0
    beq L61a1c
    cmp r0, #1
    moveq r0, #0x24
    add sp, sp, #0x44
    streq r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L61a1c:
    bl func_0200fd40
    ldr r2, [r7, #8]
    ldr r1, [pc, #-0x38c]
    add r2, r2, #1
    ldr r1, [r1, r2, lsl #2]
    cmp r0, r1
    movlt r0, #0x20
    addlt sp, sp, #0x44
    strlt r0, [r5, #8]
    ldmltia sp!, {r4, r5, r6, r7, lr}
    bxlt lr
    ldr r0, [pc, #-0x3f4]
    mov r1, #0
    add r0, r6, r0
    mvn r2, #0xf
    mov r3, #0x1e
    bl func_ov004_02052464
    ldr r0, [pc, #-0x400]
    mov r1, #0
    add r0, r6, r0
    mvn r2, #0xf
    mov r3, #0x1e
    bl func_ov004_02052464
    mov r0, #0x1e
    bl func_02006584
    mov r0, #0x1f
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L61a94:
    ldr r0, [pc, #-0x440]
    add r0, r6, r0
    bl func_ov004_0205245c
    cmp r0, #0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    add r1, r7, #8
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    bl func_ov004_02060218
    mov r0, #0x12
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L61ad8:
    ldr r0, [r7, #0x14]
    bl func_ov004_0204db88
    ldr r1, [r7, #8]
    ldr r0, [pc, #-0x44c]
    add r1, r1, #1
    ldr r1, [r0, r1, lsl #2]
    add r0, r7, #0x13c
    bl func_ov004_020509d8
    ldr r2, [pc, #-0x45c]
    ldr r1, [pc, #0x444]
    ldr r3, [r2, #0x120]
    add r0, r7, #0x18
    str r3, [sp]
    ldr r2, [r2, #0x11c]
    add r3, r7, #0x13c
    bl func_02034560
    str r0, [sp, #0x18]
    ldr r0, [r7, #0x14]
    add r1, r7, #0x18
    bl func_ov004_0204dcb4
    ldr r0, [r7, #0x14]
    mov r1, #2
    bl func_ov004_0204dce4
    mov r0, #0x21
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L61b48:
    ldr r0, [r7, #0x14]
    bl func_ov004_0204d9bc
    cmp r0, #0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldr r0, [pc, #0x3e4]
    add r3, sp, #0x38
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    mov r2, #0
    strh r1, [sp, #0x38]
    strh r0, [sp, #0x3a]
    str r3, [sp]
    mov r1, #4
    str r1, [sp, #4]
    mov r1, #7
    str r1, [sp, #8]
    ldr r0, [pc, #-0x534]
    str r2, [sp, #0xc]
    mov r1, #2
    str r1, [sp, #0x10]
    add r4, r6, #0xf0
    mov r3, r2
    add r0, r6, r0
    mov r1, #9
    str r4, [sp, #0x14]
    bl func_ov004_020548e4
    mov r0, #0x22
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L61bcc:
    ldr r0, [pc, #-0x570]
    add r0, r6, r0
    bl func_ov004_02055978
    cmp r0, #0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldr r0, [pc, #-0x58c]
    add r1, sp, #0x18
    add r0, r6, r0
    bl func_ov004_02055980
    cmp r0, #0
    movne r0, #0x24
    add sp, sp, #0x44
    strne r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L61c10:
    ldr r0, [r7, #0x14]
    bl func_ov004_0204db88
    ldr r2, [r7, #8]
    ldr r1, [pc, #-0x584]
    add r0, r7, #0x13c
    ldr r1, [r1, r2, lsl #2]
    bl func_ov004_020509d8
    ldr r2, [pc, #-0x590]
    ldr r1, [pc, #0x310]
    ldr r3, [r2, #0x118]
    add r0, r7, #0x18
    str r3, [sp]
    ldr r2, [r2, #0x114]
    add r3, r7, #0x13c
    bl func_02034560
    str r0, [sp, #0x18]
    ldr r0, [r7, #0x14]
    add r1, r7, #0x18
    bl func_ov004_0204dcb4
    ldr r0, [r7, #0x14]
    mov r1, #2
    bl func_ov004_0204dce4
    mov r0, #0x25
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L61c7c:
    ldr r0, [r7, #0x14]
    bl func_ov004_0204d9bc
    cmp r0, #0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldr r1, [r7, #8]
    ldr r0, [pc, #-0x600]
    ldr r0, [r0, r1, lsl #2]
    bl func_0200fcac
    mov r0, #1
    mov r1, #0xa
    bl func_02006504
    bl func_ov004_0205a63c
    bl func_0200f274
    ldrb r1, [r7, #0x1ac]
    add r1, r1, #1
    cmp r0, r1
    bge L61cd0
    mov r0, r1
    bl func_0200f208
L61cd0:
    mov r0, #0
    mov r1, r0
    bl func_02005958
    mvn r0, #0
    str r0, [r7, #8]
    mov r0, #0x26
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L61cf8:
    bl func_ov004_02060868
    bl func_ov004_02060720
    ldr r0, [pc, #0x248]
    add r3, sp, #0x3c
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    mov r2, #0
    strh r1, [sp, #0x3c]
    strh r0, [sp, #0x3e]
    str r3, [sp]
    mov r1, #4
    str r1, [sp, #4]
    mov r1, #7
    str r1, [sp, #8]
    ldr r0, [pc, #-0x6d4]
    str r2, [sp, #0xc]
    mov r1, #2
    str r1, [sp, #0x10]
    add r4, r6, #0xf0
    mov r3, r2
    add r0, r6, r0
    mov r1, #9
    str r4, [sp, #0x14]
    bl func_ov004_020548e4
    mov r0, #0x1c
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L61d6c:
    mov r0, #0
    bl func_ov004_0205fa58
    cmp r0, #0
    addeq sp, sp, #0x44
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    mov r0, #0x4000000
    ldr r0, [r0]
    and r0, r0, #0x1f00
    mov r0, r0, lsr #8
    orr r4, r0, #0xc
    bl func_ov004_02060720
    mov r2, #0x4000000
    ldr r1, [r2]
    mov r0, #0x28
    bic r1, r1, #0x1f00
    orr r1, r1, r4, lsl #8
    str r1, [r2]
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L61dc4:
    ldr r0, [pc, #-0x770]
    add r0, r6, r0
    bl func_ov004_0205245c
    cmp r0, #0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    bl func_ov004_0205a7b4
    ldr r0, [r7, #0x160]
    bl func_ov004_0205a8cc
    mov r0, #0xf
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L61e00:
    bl func_ov004_0205a75c
    cmp r0, #0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldr r0, [pc, #0x138]
    add r3, sp, #0x40
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    mov r2, #0
    strh r1, [sp, #0x40]
    strh r0, [sp, #0x42]
    str r3, [sp]
    mov r1, #4
    str r1, [sp, #4]
    mov r1, #7
    str r1, [sp, #8]
    ldr r0, [pc, #-0x7e8]
    str r2, [sp, #0xc]
    mov r1, #2
    str r1, [sp, #0x10]
    add r4, r6, #0xf0
    mov r3, r2
    add r0, r6, r0
    mov r1, #5
    str r4, [sp, #0x14]
    bl func_ov004_020548e4
    cmp r0, #0
    movne r0, #0x10
    add sp, sp, #0x44
    strne r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L61e84:
    ldr r0, [pc, #-0x828]
    add r0, r6, r0
    bl func_ov004_02055978
    cmp r0, #0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldr r0, [pc, #-0x844]
    add r1, r7, #4
    add r0, r6, r0
    bl func_ov004_02055980
    cmp r0, #0
    addeq sp, sp, #0x44
    ldmeqia sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    ldr r0, [pc, #-0x86c]
    mov r1, #0
    add r0, r6, r0
    mvn r2, #0xf
    mov r3, #0x1e
    bl func_ov004_02052464
    ldr r0, [pc, #-0x878]
    mov r1, #0
    add r0, r6, r0
    mvn r2, #0xf
    mov r3, #0x1e
    bl func_ov004_02052464
    mov r0, #0x1e
    bl func_02006584
    mov r0, #0x2b
    add sp, sp, #0x44
    str r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L61f0c:
    ldr r0, [pc, #-0x8b8]
    add r0, r6, r0
    bl func_ov004_0205245c
    cmp r0, #0
    addne sp, sp, #0x44
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldr r1, [r7, #0x10]
    mov r0, #0
    str r1, [r5, #4]
    str r0, [r5, #8]
    bl func_ov004_0206036c
L61f3c:
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
    dcd data_ov004_02064b68
    dcd data_ov004_02064878
    dcd data_ov004_02064874
    dcd data_ov004_02064870
}