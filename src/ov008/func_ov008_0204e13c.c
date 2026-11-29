#include "types.h"

extern u8 data_ov008_0204f440[];
extern u32 func_020052ec();
extern u32 func_02006448();
extern u32 func_02006504();
extern u32 func_ov008_0204cddc();
extern u32 func_ov008_0204ce20();
extern u32 func_ov008_0204ce64();
extern u32 func_ov008_0204ce84();
extern u32 func_ov008_0204cf5c();
extern u32 func_ov008_0204cf80();
extern u32 func_ov008_0204d008();
extern u32 func_ov008_0204d020();
extern u32 func_ov008_0204d210();
extern u32 func_ov008_0204d41c();
extern u32 func_ov008_0204d814();
extern u32 func_ov008_0204d940();
extern u32 func_ov008_0204d970();
extern u32 func_ov008_0204d9dc();
extern u32 func_ov008_0204dccc();
extern u32 func_ov008_0204dd80();
extern u32 func_ov008_0204de18();
extern u32 func_ov008_0204dec0();
extern u32 func_ov008_0204ded8();
extern u32 func_ov008_0204df38();
extern u32 func_ov008_0204f22c();
asm void func_ov008_0204e13c(void)
{
    stmdb sp!, {r4, lr}
    ldr r0, =data_ov008_0204f440
    ldr r4, [r0]
    ldrh r0, [r4, #6]
    cmp r0, #7
    addls pc, pc, r0, lsl #2
    b L4e3f0
    b L4e178
    b L4e198
    b L4e1c0
    b L4e254
    b L4e270
    b L4e394
    b L4e3bc
    b L4e3e4
L4e178:
    bl func_ov008_0204f22c
    bl func_ov008_0204df38
    bl func_ov008_0204dec0
    bl func_ov008_0204dd80
    mov r0, #1
    strh r0, [r4, #6]
    ldmia sp!, {r4, lr}
    bx lr
L4e198:
    bl func_ov008_0204ded8
    bl func_ov008_0204dccc
    mov r0, #0
    mov r1, r0
    bl func_ov008_0204de18
    cmp r0, #1
    moveq r0, #2
    streqh r0, [r4, #6]
    ldmia sp!, {r4, lr}
    bx lr
L4e1c0:
    ldrb r0, [r4, #0xc]
    cmp r0, #0
    bne L4e224
    ldrh r0, [r4, #2]
    ands r0, r0, #2
    beq L4e1f4
    bl func_ov008_0204dec0
    mov r2, #6
    mov r0, #0
    mov r1, #2
    strh r2, [r4, #6]
    bl func_02006504
    b L4e244
L4e1f4:
    bl func_ov008_0204d970
    cmp r0, #1
    bne L4e21c
    mov r0, #1
    strb r0, [r4, #0xc]
    bl func_ov008_0204dec0
    mov r0, #0
    mov r1, #0xd
    bl func_02006504
    b L4e244
L4e21c:
    bl func_ov008_0204d9dc
    b L4e244
L4e224:
    mov r0, #1
    mov r1, r0
    bl func_ov008_0204de18
    cmp r0, #1
    bne L4e244
    bl func_ov008_0204d940
    mov r0, #3
    strh r0, [r4, #6]
L4e244:
    bl func_ov008_0204ded8
    bl func_ov008_0204dccc
    ldmia sp!, {r4, lr}
    bx lr
L4e254:
    bl func_ov008_0204d814
    cmp r0, #1
    moveq r0, #4
    streqh r0, [r4, #6]
    bl func_ov008_0204ded8
    ldmia sp!, {r4, lr}
    bx lr
L4e270:
    ldrb r0, [r4, #0x23]
    cmp r0, #4
    addls pc, pc, r0, lsl #2
    b L4e384
    b L4e294
    b L4e2bc
    b L4e2e8
    b L4e340
    b L4e364
L4e294:
    mov r0, #0
    bl func_ov008_0204d210
    cmp r0, #1
    bne L4e384
    bl func_ov008_0204d008
    add r1, r4, #0x23
    ldrb r0, [r1]
    add r0, r0, #1
    strb r0, [r1]
    b L4e384
L4e2bc:
    mov r0, #0
    bl func_ov008_0204cf80
    cmp r0, #1
    bne L4e2e0
    bl func_ov008_0204cf5c
    add r1, r4, #0x23
    ldrb r0, [r1]
    add r0, r0, #1
    strb r0, [r1]
L4e2e0:
    bl func_ov008_0204d020
    b L4e384
L4e2e8:
    bl func_02006448
    cmp r0, #0
    bne L4e334
    bl func_ov008_0204ce64
    cmp r0, #1
    bne L4e324
    bl func_ov008_0204d008
    add r3, r4, #0x23
    ldrb r2, [r3]
    mov r0, #0
    mov r1, #0xd
    add r2, r2, #1
    strb r2, [r3]
    bl func_02006504
    b L4e334
L4e324:
    bl func_ov008_0204ce20
    cmp r0, #1
    bne L4e334
    bl func_ov008_0204cddc
L4e334:
    bl func_ov008_0204ce84
    bl func_ov008_0204d020
    b L4e384
L4e340:
    mov r0, #1
    bl func_ov008_0204cf80
    cmp r0, #1
    addeq r1, r4, #0x23
    ldreqb r0, [r1]
    addeq r0, r0, #1
    streqb r0, [r1]
    bl func_ov008_0204d020
    b L4e384
L4e364:
    mov r0, #1
    bl func_ov008_0204d210
    cmp r0, #1
    bne L4e384
    bl func_ov008_0204dec0
    bl func_ov008_0204dd80
    mov r0, #5
    strh r0, [r4, #6]
L4e384:
    bl func_ov008_0204ded8
    bl func_ov008_0204d41c
    ldmia sp!, {r4, lr}
    bx lr
L4e394:
    bl func_ov008_0204ded8
    bl func_ov008_0204dccc
    mov r0, #0
    mov r1, #1
    bl func_ov008_0204de18
    cmp r0, #1
    moveq r0, #2
    streqh r0, [r4, #6]
    ldmia sp!, {r4, lr}
    bx lr
L4e3bc:
    bl func_ov008_0204ded8
    bl func_ov008_0204dccc
    mov r0, #1
    mov r1, #0
    bl func_ov008_0204de18
    cmp r0, #1
    moveq r0, #7
    streqh r0, [r4, #6]
    ldmia sp!, {r4, lr}
    bx lr
L4e3e4:
    mov r0, #4
    mov r1, #0
    bl func_020052ec
L4e3f0:
    ldmia sp!, {r4, lr}
    bx lr
}