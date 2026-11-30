#include "types.h"

extern u32 func_ov002_020700c8();
extern u32 func_ov002_02070f6c();
extern u32 func_ov002_0207397c();
extern u32 func_ov002_020750dc();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
asm void func_ov002_02051548(void)
{
    stmdb sp!, {r4, lr}
    sub sp, sp, #8
    mov r4, r0
    ldr r0, [r4, #0xcc]
    cmp r0, #0xc3
    bhi L51828
    cmp r0, #0xc3
    bhs L5213c
    cmp r0, #0x9e
    bhi L51768
    cmp r0, #0x9e
    bhs L51f20
    cmp r0, #0x2c
    bhi L51604
    cmp r0, #0x2c
    bhs L51ae8
    cmp r0, #0x1e
    bhi L515e4
    cmp r0, #0x1e
    bhs L51a90
    cmp r0, #0xc
    addls pc, pc, r0, lsl #2
    b L515d8
    b L52428
    b L519f0
    b L519f0
    b L52428
    b L52428
    b L519f0
    b L519f0
    b L52428
    b L52428
    b L52428
    b L52428
    b L51a1c
    b L51a48
L515d8:
    cmp r0, #0x1b
    beq L51a64
    b L52428
L515e4:
    cmp r0, #0x1f
    bhi L515f8
    cmp r0, #0x1f
    beq L51a90
    b L52428
L515f8:
    cmp r0, #0x2b
    beq L51abc
    b L52428
L51604:
    cmp r0, #0x3c
    bhi L51634
    cmp r0, #0x3c
    bhs L51b3c
    cmp r0, #0x32
    bhi L51628
    cmp r0, #0x32
    beq L51b10
    b L52428
L51628:
    cmp r0, #0x34
    beq L51b10
    b L52428
L51634:
    cmp r0, #0x92
    bhi L5175c
    cmp r0, #0x92
    bhs L51ec8
    sub r1, r0, #0x3f
    cmp r1, #0x41
    addls pc, pc, r1, lsl #2
    b L52428
    b L51b68
    b L52428
    b L52428
    b L52428
    b L52428
    b L51b94
    b L52428
    b L51b94
    b L52428
    b L52428
    b L51bc0
    b L51bc0
    b L51bc0
    b L52428
    b L52428
    b L52428
    b L52428
    b L51bec
    b L52428
    b L52428
    b L52428
    b L51c18
    b L52428
    b L51c44
    b L51c70
    b L51c70
    b L51cb8
    b L51ce4
    b L51ce4
    b L51ce4
    b L51d10
    b L51d10
    b L52428
    b L51d3c
    b L51d3c
    b L51d68
    b L52428
    b L52428
    b L51d94
    b L52428
    b L52428
    b L52428
    b L52428
    b L52428
    b L52428
    b L52428
    b L52428
    b L51dc0
    b L52428
    b L52428
    b L52428
    b L52428
    b L51dec
    b L51dec
    b L51e18
    b L51e18
    b L52428
    b L52428
    b L52428
    b L52428
    b L52428
    b L52428
    b L51e44
    b L51e44
    b L51e70
    b L51e9c
L5175c:
    cmp r0, #0x93
    beq L51ef4
    b L52428
L51768:
    cmp r0, #0xb3
    bhi L517d0
    cmp r0, #0xb3
    bhs L52060
    cmp r0, #0xa4
    bhi L517a8
    cmp r0, #0xa4
    bhs L51fa4
    cmp r0, #0xa1
    bhi L5179c
    cmp r0, #0xa1
    beq L51f4c
    b L52428
L5179c:
    cmp r0, #0xa3
    beq L51f78
    b L52428
L517a8:
    cmp r0, #0xa6
    bhi L517c4
    cmp r0, #0xa6
    bhs L52008
    cmp r0, #0xa5
    beq L51fdc
    b L52428
L517c4:
    cmp r0, #0xa8
    beq L52034
    b L52428
L517d0:
    cmp r0, #0xbb
    bhi L51800
    cmp r0, #0xbb
    bhs L520b8
    cmp r0, #0xb5
    bhi L517f4
    cmp r0, #0xb5
    beq L5208c
    b L52428
L517f4:
    cmp r0, #0xb7
    beq L5208c
    b L52428
L51800:
    cmp r0, #0xbe
    bhi L5181c
    cmp r0, #0xbe
    bhs L52110
    cmp r0, #0xbd
    beq L520e4
    b L52428
L5181c:
    cmp r0, #0xc2
    beq L5213c
    b L52428
L51828:
    cmp r0, #0x120
    bhi L51908
    cmp r0, #0x120
    bhs L52244
    cmp r0, #0xde
    bhi L518a0
    cmp r0, #0xde
    bhs L52194
    cmp r0, #0xd1
    bhi L51878
    cmp r0, #0xd1
    bhs L523fc
    cmp r0, #0xce
    bhi L5186c
    cmp r0, #0xce
    beq L523d0
    b L52428
L5186c:
    cmp r0, #0xd0
    beq L523fc
    b L52428
L51878:
    cmp r0, #0xdc
    bhi L51894
    cmp r0, #0xdc
    bhs L52168
    cmp r0, #0xd2
    beq L523fc
    b L52428
L51894:
    cmp r0, #0xdd
    beq L52168
    b L52428
L518a0:
    ldr r1, =0x00000101
    cmp r0, r1
    bhi L518d4
    cmp r0, r1
    bhs L521ec
    cmp r0, #0xdf
    bhi L518c8
    cmp r0, #0xdf
    beq L52194
    b L52428
L518c8:
    cmp r0, #0xea
    beq L521c0
    b L52428
L518d4:
    ldr r1, =0x00000103
    cmp r0, r1
    bhi L518f8
    cmp r0, r1
    bhs L521ec
    ldr r1, =0x00000102
    cmp r0, r1
    beq L521ec
    b L52428
L518f8:
    ldr r1, =0x0000010f
    cmp r0, r1
    beq L52218
    b L52428
L51908:
    ldr r1, =0x00000131
    cmp r0, r1
    bhi L51988
    cmp r0, r1
    bhs L522c8
    ldr r1, =0x00000127
    cmp r0, r1
    bhi L51958
    cmp r0, r1
    bhs L5229c
    ldr r1, =0x00000121
    cmp r0, r1
    bhi L51948
    cmp r0, r1
    beq L52270
    b L52428
L51948:
    ldr r1, =0x00000122
    cmp r0, r1
    beq L52270
    b L52428
L51958:
    ldr r1, =0x0000012b
    cmp r0, r1
    bhi L5197c
    cmp r0, r1
    bhs L522c8
    ldr r1, =0x0000012a
    cmp r0, r1
    beq L522c8
    b L52428
L5197c:
    cmp r0, #0x130
    beq L522c8
    b L52428
L51988:
    cmp r0, #0x13c
    bhi L519bc
    cmp r0, #0x13c
    bhs L52320
    cmp r0, #0x134
    bhi L519ac
    cmp r0, #0x134
    beq L522f4
    b L52428
L519ac:
    ldr r1, =0x0000013b
    cmp r0, r1
    beq L52320
    b L52428
L519bc:
    ldr r1, =0x00000166
    cmp r0, r1
    bhi L519e0
    cmp r0, r1
    bhs L52378
    ldr r1, =0x00000143
    cmp r0, r1
    beq L5234c
    b L52428
L519e0:
    ldr r1, =0x0000016e
    cmp r0, r1
    beq L523a4
    b L52428
L519f0:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #2
    mov r1, #1
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51a1c:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #2
    mov r1, #7
    bl func_ov002_020750dc
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51a48:
    mov r0, #2
    mov r1, #9
    bl func_ov002_020700c8
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51a64:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #4
    mov r1, #1
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51a90:
    mov r0, #0
    str r0, [sp]
    mov r0, #4
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r1, r0
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51abc:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #6
    mov r1, #2
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51ae8:
    mov r1, #0
    str r1, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #7
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51b10:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #8
    mov r1, #4
    bl func_ov002_020750dc
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51b3c:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #9
    mov r1, #1
    bl func_ov002_020750dc
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51b68:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0xa
    mov r1, #5
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51b94:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0xb
    mov r1, #1
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51bc0:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0xc
    mov r1, #1
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51bec:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0xd
    mov r1, #3
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51c18:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0xe
    mov r1, #1
    bl func_ov002_020750dc
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51c44:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0xe
    mov r1, #4
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51c70:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0xe
    mov r1, #7
    bl func_ov002_02076258
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0xe
    mov r1, #6
    bl func_ov002_02070f6c
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51cb8:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0xf
    mov r1, #1
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51ce4:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0xf
    mov r1, #3
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51d10:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0xf
    mov r1, #5
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51d3c:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x10
    mov r1, #1
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51d68:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x10
    mov r1, #4
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51d94:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x11
    mov r1, #1
    bl func_ov002_020750dc
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51dc0:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x12
    mov r1, #2
    bl func_ov002_020750dc
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51dec:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x13
    mov r1, #1
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51e18:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x13
    mov r1, #4
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51e44:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x15
    mov r1, #4
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51e70:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x16
    mov r1, #4
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51e9c:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x16
    mov r1, #6
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51ec8:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x1a
    mov r1, #1
    bl func_ov002_020750dc
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51ef4:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x1a
    mov r1, #3
    bl func_ov002_020750dc
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51f20:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x1b
    mov r1, #2
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51f4c:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x1b
    mov r1, #5
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51f78:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x1b
    mov r1, #8
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51fa4:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x1b
    mov r1, #0xa
    bl func_ov002_02076258
    mov r0, #0x1b
    mov r1, #0x10
    bl func_ov002_020700c8
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L51fdc:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x1b
    mov r1, #0xb
    bl func_ov002_020750dc
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L52008:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x1b
    mov r1, #0xd
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L52034:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x1c
    mov r1, #2
    bl func_ov002_020750dc
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L52060:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x1e
    mov r1, #2
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L5208c:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x1e
    mov r1, #5
    bl func_ov002_020750dc
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L520b8:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x1f
    mov r1, #2
    bl func_ov002_020750dc
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L520e4:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x20
    mov r1, #4
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L52110:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x20
    mov r1, #6
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L5213c:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x20
    mov r1, #9
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L52168:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x24
    mov r1, #2
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L52194:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x24
    mov r1, #4
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L521c0:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x26
    mov r1, #2
    bl func_ov002_020750dc
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L521ec:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x2a
    mov r1, #3
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L52218:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x2b
    mov r1, #9
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L52244:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x2e
    mov r1, #6
    bl func_ov002_020750dc
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L52270:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x2e
    mov r1, #0xb
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L5229c:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x2f
    mov r1, #3
    bl func_ov002_020750dc
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L522c8:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x2f
    mov r1, #5
    bl func_ov002_020750dc
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L522f4:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x30
    mov r1, #2
    bl func_ov002_020750dc
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L52320:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x30
    mov r1, #0xa
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L5234c:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x31
    mov r1, #2
    bl func_ov002_020750dc
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L52378:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x3a
    mov r1, #1
    bl func_ov002_020750dc
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L523a4:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x3b
    mov r1, #1
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L523d0:
    mov r0, #0x30000
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x22
    mov r1, #3
    bl func_ov002_0207397c
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L523fc:
    mov r0, #0
    str r0, [sp]
    ldr r2, [r4]
    ldr r3, [r4, #4]
    mov r0, #0x22
    mov r1, #6
    bl func_ov002_02076258
    add sp, sp, #8
    mvn r0, #0
    ldmia sp!, {r4, lr}
    bx lr
L52428:
    mov r0, #1
    add sp, sp, #8
    ldmia sp!, {r4, lr}
    bx lr
}