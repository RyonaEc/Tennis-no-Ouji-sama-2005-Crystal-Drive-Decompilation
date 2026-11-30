#include "types.h"

extern u8 data_ov002_020fc208[];
extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204f70c();
asm void func_ov002_0207cd24(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    mov r1, #0x158
    mul r3, r0, r1
    ldr r0, =data_ov002_02102070
    mov r4, #0
    ldr r2, [r0]
    add r1, r2, #0x2e4
    ldrb r0, [r1, r3]
    add r2, r2, r3
    ldrb r6, [r2, #0x2e6]
    add r5, r1, r3
    cmp r0, #0x3a
    addls pc, pc, r0, lsl #2
    b L7d328
    b L7d328
    b L7ce48
    b L7ce70
    b L7ce90
    b L7cea0
    b L7d328
    b L7ceb8
    b L7ced4
    b L7cef8
    b L7cf1c
    b L7cf2c
    b L7cf58
    b L7cf74
    b L7cf98
    b L7cfa8
    b L7cfb0
    b L7cfd4
    b L7cfec
    b L7cffc
    b L7d00c
    b L7d024
    b L7d034
    b L7d050
    b L7d328
    b L7d060
    b L7d070
    b L7d088
    b L7d0a0
    b L7d328
    b L7d0bc
    b L7d0cc
    b L7d0dc
    b L7d328
    b L7d0f4
    b L7d128
    b L7d328
    b L7d328
    b L7d130
    b L7d328
    b L7d148
    b L7d160
    b L7d178
    b L7d190
    b L7d1c8
    b L7d1e0
    b L7d204
    b L7d328
    b L7d228
    b L7d24c
    b L7d268
    b L7d278
    b L7d288
    b L7d298
    b L7d328
    b L7d2b4
    b L7d2cc
    b L7d2e8
    b L7d2f8
    b L7d310
L7ce48:
    ldrb r0, [r5, #0xd1]
    cmp r0, #6
    beq L7ce68
    cmp r0, #7
    beq L7ce68
    cmp r0, #8
    moveq r4, #3
    b L7d328
L7ce68:
    mov r4, #1
    b L7d328
L7ce70:
    ldrb r0, [r5, #0xd1]
    cmp r0, #3
    beq L7d328
    cmp r0, #5
    beq L7d328
    cmp r0, #8
    movne r4, #1
    b L7d328
L7ce90:
    ldrb r0, [r5, #0xd1]
    cmp r0, #3
    moveq r4, #1
    b L7d328
L7cea0:
    ldrb r0, [r5, #0xd1]
    add r0, r0, #0xfe
    and r0, r0, #0xff
    cmp r0, #1
    movls r4, #1
    b L7d328
L7ceb8:
    ldrb r0, [r5, #0xd1]
    cmp r0, #3
    beq L7cecc
    cmp r0, #5
    bne L7d328
L7cecc:
    mov r4, #1
    b L7d328
L7ced4:
    ldrb r0, [r5, #0xd1]
    cmp r0, #1
    beq L7cef0
    add r0, r0, #0xfc
    and r0, r0, #0xff
    cmp r0, #2
    bhi L7d328
L7cef0:
    mov r4, #1
    b L7d328
L7cef8:
    ldrb r0, [r5, #0xd1]
    cmp r0, #2
    beq L7cf14
    add r0, r0, #0xfc
    and r0, r0, #0xff
    cmp r0, #1
    bhi L7d328
L7cf14:
    mov r4, #1
    b L7d328
L7cf1c:
    ldrb r0, [r5, #0xd1]
    cmp r0, #4
    moveq r4, #1
    b L7d328
L7cf2c:
    ldrb r0, [r5, #0xd1]
    cmp r0, #2
    beq L7cf48
    cmp r0, #3
    beq L7cf50
    cmp r0, #5
    bne L7d328
L7cf48:
    mov r4, #1
    b L7d328
L7cf50:
    mov r4, #2
    b L7d328
L7cf58:
    ldrb r0, [r5, #0xd1]
    cmp r0, #2
    beq L7cf6c
    cmp r0, #4
    bne L7d328
L7cf6c:
    mov r4, #1
    b L7d328
L7cf74:
    ldrb r0, [r5, #0xd1]
    cmp r0, #1
    beq L7cf90
    cmp r0, #2
    beq L7cf90
    cmp r0, #6
    bne L7d328
L7cf90:
    mov r4, #1
    b L7d328
L7cf98:
    ldrb r0, [r5, #0xd1]
    cmp r0, #3
    movne r4, #1
    b L7d328
L7cfa8:
    mov r4, #1
    b L7d328
L7cfb0:
    ldrb r0, [r5, #0xd1]
    cmp r0, #1
    beq L7cfcc
    cmp r0, #2
    beq L7cfcc
    cmp r0, #6
    bne L7d328
L7cfcc:
    mov r4, #1
    b L7d328
L7cfd4:
    ldrb r0, [r5, #0xd1]
    add r0, r0, #0xfd
    and r0, r0, #0xff
    cmp r0, #2
    movls r4, #1
    b L7d328
L7cfec:
    ldrb r0, [r5, #0xd1]
    cmp r0, #3
    movne r4, #1
    b L7d328
L7cffc:
    ldrb r0, [r5, #0xd1]
    cmp r0, #1
    movne r4, #1
    b L7d328
L7d00c:
    ldrb r0, [r5, #0xd1]
    add r0, r0, #0xfd
    and r0, r0, #0xff
    cmp r0, #1
    movls r4, #1
    b L7d328
L7d024:
    ldrb r0, [r5, #0xd1]
    cmp r0, #2
    moveq r4, #1
    b L7d328
L7d034:
    ldrb r0, [r5, #0xd1]
    cmp r0, #4
    beq L7d048
    cmp r0, #6
    bne L7d328
L7d048:
    mov r4, #1
    b L7d328
L7d050:
    ldrb r0, [r5, #0xd1]
    cmp r0, #1
    moveq r4, #1
    b L7d328
L7d060:
    ldrb r0, [r5, #0xd1]
    cmp r0, #3
    moveq r4, #1
    b L7d328
L7d070:
    ldrb r0, [r5, #0xd1]
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #1
    movls r4, #1
    b L7d328
L7d088:
    ldrb r0, [r5, #0xd1]
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #1
    movls r4, #1
    b L7d328
L7d0a0:
    ldrb r0, [r5, #0xd1]
    cmp r0, #3
    beq L7d0b4
    cmp r0, #5
    bne L7d328
L7d0b4:
    mov r4, #1
    b L7d328
L7d0bc:
    ldrb r0, [r5, #0xd1]
    cmp r0, #1
    movne r4, #1
    b L7d328
L7d0cc:
    ldrb r0, [r5, #0xd1]
    cmp r0, #1
    movne r4, #1
    b L7d328
L7d0dc:
    ldrb r0, [r5, #0xd1]
    add r0, r0, #0xfd
    and r0, r0, #0xff
    cmp r0, #1
    movls r4, #1
    b L7d328
L7d0f4:
    ldrb r0, [r5, #0xd1]
    cmp r0, #2
    beq L7d120
    cmp r0, #3
    beq L7d120
    cmp r0, #4
    beq L7d120
    add r0, r0, #0xfa
    and r0, r0, #0xff
    cmp r0, #1
    bhi L7d328
L7d120:
    mov r4, #1
    b L7d328
L7d128:
    mov r4, #1
    b L7d328
L7d130:
    ldrb r0, [r5, #0xd1]
    add r0, r0, #0xfd
    and r0, r0, #0xff
    cmp r0, #1
    movls r4, #1
    b L7d328
L7d148:
    ldrb r0, [r5, #0xd1]
    add r0, r0, #0xfe
    and r0, r0, #0xff
    cmp r0, #1
    movls r4, #1
    b L7d328
L7d160:
    ldrb r0, [r5, #0xd1]
    cmp r0, #3
    beq L7d328
    cmp r0, #5
    movne r4, #1
    b L7d328
L7d178:
    ldrb r0, [r5, #0xd1]
    add r0, r0, #0xfd
    and r0, r0, #0xff
    cmp r0, #1
    movls r4, #1
    b L7d328
L7d190:
    ldrb r0, [r5, #0xd1]
    cmp r0, #5
    addls pc, pc, r0, lsl #2
    b L7d328
    b L7d328
    b L7d1b8
    b L7d1c0
    b L7d328
    b L7d1c0
    b L7d1c0
L7d1b8:
    mov r4, #2
    b L7d328
L7d1c0:
    mov r4, #1
    b L7d328
L7d1c8:
    ldrb r0, [r5, #0xd1]
    add r0, r0, #0xfb
    and r0, r0, #0xff
    cmp r0, #1
    movls r4, #1
    b L7d328
L7d1e0:
    ldrb r0, [r5, #0xd1]
    cmp r0, #3
    beq L7d1fc
    add r0, r0, #0xfb
    and r0, r0, #0xff
    cmp r0, #1
    bhi L7d328
L7d1fc:
    mov r4, #1
    b L7d328
L7d204:
    ldrb r0, [r5, #0xd1]
    cmp r0, #2
    beq L7d220
    cmp r0, #5
    beq L7d220
    cmp r0, #7
    bne L7d328
L7d220:
    mov r4, #1
    b L7d328
L7d228:
    ldrb r0, [r5, #0xd1]
    cmp r0, #3
    beq L7d244
    cmp r0, #6
    beq L7d244
    cmp r0, #8
    bne L7d328
L7d244:
    mov r4, #1
    b L7d328
L7d24c:
    ldrb r0, [r5, #0xd1]
    cmp r0, #3
    beq L7d260
    cmp r0, #5
    bne L7d328
L7d260:
    mov r4, #1
    b L7d328
L7d268:
    ldrb r0, [r5, #0xd1]
    cmp r0, #3
    moveq r4, #1
    b L7d328
L7d278:
    ldrb r0, [r5, #0xd1]
    cmp r0, #4
    movne r4, #1
    b L7d328
L7d288:
    ldrb r0, [r5, #0xd1]
    cmp r0, #4
    movne r4, #1
    b L7d328
L7d298:
    ldrb r0, [r5, #0xd1]
    cmp r0, #2
    beq L7d2ac
    cmp r0, #4
    bne L7d328
L7d2ac:
    mov r4, #1
    b L7d328
L7d2b4:
    ldrb r0, [r5, #0xd1]
    cmp r0, #3
    beq L7d328
    cmp r0, #4
    movne r4, #1
    b L7d328
L7d2cc:
    ldrb r0, [r5, #0xd1]
    cmp r0, #2
    beq L7d2e0
    cmp r0, #4
    bne L7d328
L7d2e0:
    mov r4, #1
    b L7d328
L7d2e8:
    ldrb r0, [r5, #0xd1]
    cmp r0, #2
    movne r4, #1
    b L7d328
L7d2f8:
    ldrb r0, [r5, #0xd1]
    add r0, r0, #0xfd
    and r0, r0, #0xff
    cmp r0, #1
    movls r4, #1
    b L7d328
L7d310:
    ldrb r0, [r5, #0xd1]
    cmp r0, #3
    beq L7d324
    cmp r0, #5
    bne L7d328
L7d324:
    mov r4, #1
L7d328:
    cmp r4, #1
    bne L7d400
    add r2, r5, #0x74
    ldr r1, [r2]
    ldr r0, [r5, #0x100]
    sub r0, r1, r0
    str r0, [r2]
    ldr r1, [r5, #0xf8]
    ldr r0, [r5, #0x74]
    add r2, r5, #0x70
    cmp r0, r1
    strlt r1, [r5, #0x74]
    ldr r1, [r2]
    ldr r0, [r5, #0x100]
    sub r0, r1, r0
    str r0, [r2]
    ldr r0, [r5, #0x70]
    cmp r0, #0
    bgt L7d38c
    mov r0, #0
    str r0, [r5, #0x70]
    strh r0, [r5, #0x78]
    strh r0, [r5, #0x7a]
    ldr r0, [r5, #0xf8]
    str r0, [r5, #0x74]
L7d38c:
    ldrsh r0, [r5, #0x7a]
    ldrsh r1, [r5, #0x78]
    bl func_ov002_0204f70c
    mov r1, r0, lsl #8
    mov r0, r1, asr #0xf
    add r0, r1, r0, lsr #16
    mov r0, r0, asr #0x10
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    and lr, r0, #0xff
    ldr r1, =data_ov002_020fc208
    mov r0, lr, lsl #1
    ldrsh r0, [r1, r0]
    ldr r2, [r5, #0x70]
    add r12, r5, #4
    mul r3, r2, r0
    ldr r2, [r12]
    add r0, lr, #0x40
    add r2, r2, r3, asr #8
    str r2, [r12]
    mov r0, r0, lsl #1
    add r3, r5, #8
    ldrsh r0, [r1, r0]
    ldr r1, [r5, #0x70]
    ldr r2, [r3]
    mul r0, r1, r0
    add r0, r2, r0, asr #8
    str r0, [r3]
    b L7d418
L7d400:
    ldr r1, [r5, #0xf8]
    mov r0, #0
    str r1, [r5, #0x74]
    str r0, [r5, #0x70]
    strh r0, [r5, #0x78]
    strh r0, [r5, #0x7a]
L7d418:
    cmp r4, #2
    beq L7d42c
    cmp r4, #3
    beq L7d490
    b L7d4f0
L7d42c:
    ldr r0, [r5, #0x4c]
    ands r0, r0, #2
    beq L7d460
    ldr r0, [r5, #4]
    cmp r0, #0xc0000
    movlt r0, #0xc0000
    strlt r0, [r5, #4]
    ldr r0, [r5, #4]
    cmp r0, #0x650000
    movgt r0, #0x650000
    strgt r0, [r5, #4]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L7d460:
    mov r0, #0xc0000
    ldr r1, [r5, #4]
    rsb r0, r0, #0
    cmp r1, r0
    strgt r0, [r5, #4]
    mov r0, #0x650000
    ldr r1, [r5, #4]
    rsb r0, r0, #0
    cmp r1, r0
    strlt r0, [r5, #4]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L7d490:
    cmp r6, #1
    bls L7d4c0
    ldr r0, [r5, #8]
    cmp r0, #0x10000
    movlt r0, #0x10000
    strlt r0, [r5, #8]
    ldr r0, [r5, #8]
    cmp r0, #0xcb0000
    movgt r0, #0xcb0000
    strgt r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L7d4c0:
    mov r0, #0x10000
    ldr r1, [r5, #8]
    rsb r0, r0, #0
    cmp r1, r0
    strgt r0, [r5, #8]
    mov r0, #0xcb0000
    ldr r1, [r5, #8]
    rsb r0, r0, #0
    cmp r1, r0
    strlt r0, [r5, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L7d4f0:
    cmp r6, #1
    bls L7d51c
    ldr r0, [r5, #8]
    cmp r0, #0x10000
    movlt r0, #0x10000
    strlt r0, [r5, #8]
    ldr r0, [r5, #8]
    cmp r0, #0xcb0000
    movgt r0, #0xcb0000
    strgt r0, [r5, #8]
    b L7d544
L7d51c:
    mov r0, #0x10000
    ldr r1, [r5, #8]
    rsb r0, r0, #0
    cmp r1, r0
    strgt r0, [r5, #8]
    mov r0, #0xcb0000
    ldr r1, [r5, #8]
    rsb r0, r0, #0
    cmp r1, r0
    strlt r0, [r5, #8]
L7d544:
    mov r0, #0x940000
    ldr r1, [r5, #4]
    rsb r0, r0, #0
    cmp r1, r0
    strlt r0, [r5, #4]
    ldr r0, [r5, #4]
    cmp r0, #0x940000
    movgt r0, #0x940000
    strgt r0, [r5, #4]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}