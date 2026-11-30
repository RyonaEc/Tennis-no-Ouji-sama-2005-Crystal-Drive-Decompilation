#include "types.h"

extern u8 data_ov005_020c9740[];
extern u32 func_ov005_0204f3cc();
asm void func_ov005_02050ca8(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    ldr r2, =data_ov005_020c9740
    mov r4, r1
    ldr r1, [r2]
    cmp r0, #0x18
    addls pc, pc, r0, lsl #2
    b L51684
    b L51684
    b L50d28
    b L50ef8
    b L50f5c
    b L50fc0
    b L51088
    b L51024
    b L51144
    b L50dd8
    b L50e30
    b L50e94
    b L510ec
    b L511a4
    b L5127c
    b L512e4
    b L51210
    b L5134c
    b L513b4
    b L5141c
    b L51684
    b L51484
    b L514ec
    b L51624
    b L51554
    b L515bc
L50d28:
    mov r10, #1
    ldr r6, =0x1b4e81b5
    ldr r5, =0x0000012c
    mov r8, r10
    mov sb, #0
    mov r7, #0x38
L50d40:
    add r0, r4, r10, lsl #5
    ldrh r0, [r0, #2]
    cmp r0, #0
    bne L50dbc
    bl func_ov005_0204f3cc
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #25
    add r0, r1, r0, ror #25
    sub r1, r0, #0x40
    add r0, r4, r10, lsl #5
    strh r1, [r0, #4]
    bl func_ov005_0204f3cc
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #25
    add r0, r1, r0, ror #25
    sub r1, r0, #0x40
    add r0, r4, r10, lsl #5
    strh r1, [r0, #6]
    strh sb, [r0, #8]
    bl func_ov005_0204f3cc
    smull r1, r2, r6, r0
    add r3, r4, r10, lsl #5
    mov r2, r2, asr #5
    mov r1, r0, lsr #0x1f
    add r2, r1, r2
    smull r1, r2, r5, r2
    sub r2, r0, r1
    mov r0, r2, lsl #8
    strh r0, [r3, #0xa]
    mov r10, r7
    strh r8, [r3, #2]
L50dbc:
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #0x38
    blo L50d40
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L50dd8:
    mov r7, #0
    mov r3, r7
    mov r5, #0x100
    mov r2, #8
    mov r1, #0x38
L50dec:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L50e14
    strh r5, [r6, #4]
    strh r3, [r6, #6]
    strh r3, [r6, #8]
    strh r3, [r6, #0xa]
    mov r7, r1
    strh r2, [r6, #2]
L50e14:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L50dec
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L50e30:
    mov r7, #0
    mov r5, r7
    mov r3, #9
    mov r2, #0x38
    add r1, r1, #0x4600
L50e44:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L50e78
    ldrsh r0, [r1, #0x50]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0x52]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0x54]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r3, [r6, #2]
L50e78:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L50e44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L50e94:
    mov r7, #0
    mov r5, r7
    mov r3, #0xa
    mov r2, #0x38
    add r1, r1, #0x4600
L50ea8:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L50edc
    ldrsh r0, [r1, #0x50]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0x52]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0x54]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r3, [r6, #2]
L50edc:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L50ea8
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L50ef8:
    mov r7, #0
    mov r5, r7
    mov r3, #2
    mov r2, #0x38
    add r1, r1, #0x4600
L50f0c:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L50f40
    ldrsh r0, [r1, #0x50]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0x52]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0x54]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r3, [r6, #2]
L50f40:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L50f0c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L50f5c:
    mov r7, #0
    mov r5, r7
    mov r3, #3
    mov r2, #0x38
    add r1, r1, #0x4600
L50f70:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L50fa4
    ldrsh r0, [r1, #0x50]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0x52]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0x54]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r3, [r6, #2]
L50fa4:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L50f70
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L50fc0:
    mov r7, #0
    mov r5, r7
    mov r3, #4
    mov r2, #0x38
    add r1, r1, #0x4600
L50fd4:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L51008
    ldrsh r0, [r1, #0x50]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0x52]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0x54]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r3, [r6, #2]
L51008:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L50fd4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L51024:
    mov r7, #0
    mov r5, r7
    mov r3, #6
    mov r2, #0x38
    add r1, r1, #0x4600
L51038:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L5106c
    ldrsh r0, [r1, #0x50]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0x52]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0x54]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r3, [r6, #2]
L5106c:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L51038
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L51088:
    mov r7, #0
    mov r5, r7
    mov r3, #5
    mov r2, #0x38
    add r1, r1, #0x4600
L5109c:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L510d0
    ldrsh r0, [r1, #0x50]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0x52]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0x54]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r3, [r6, #2]
L510d0:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L5109c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L510ec:
    mov r7, #0
    mov r3, r7
    mov r5, #0x100
    mov r2, #0xb
    mov r1, #0x38
L51100:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L51128
    strh r5, [r6, #4]
    strh r3, [r6, #6]
    strh r3, [r6, #8]
    strh r3, [r6, #0xa]
    mov r7, r1
    strh r2, [r6, #2]
L51128:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L51100
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L51144:
    mov r8, #0
    mov r6, r8
    mov r5, #0x4000
    mov r3, #0x1f
    mov r2, #7
    mov r1, #0x38
L5115c:
    add r7, r4, r8, lsl #5
    ldrh r0, [r7, #2]
    cmp r0, #0
    bne L51188
    strh r6, [r7, #4]
    strh r6, [r7, #6]
    strh r6, [r7, #8]
    strh r5, [r7, #0xa]
    strh r3, [r7, #0x14]
    mov r8, r1
    strh r2, [r7, #2]
L51188:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x38
    blo L5115c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L511a4:
    mov r8, #0
    mov r6, #0x4000
    mov r5, #0x1f
    mov r3, #0xc
    mov r2, #0x38
    add r1, r1, #0x4600
L511bc:
    add r7, r4, r8, lsl #5
    ldrh r0, [r7, #2]
    cmp r0, #0
    bne L511f4
    ldrsh r0, [r1, #0x50]
    mov r8, r2
    strh r0, [r7, #4]
    ldrsh r0, [r1, #0x52]
    strh r0, [r7, #6]
    ldrsh r0, [r1, #0x54]
    strh r0, [r7, #8]
    strh r6, [r7, #0xa]
    strh r5, [r7, #0x14]
    strh r3, [r7, #2]
L511f4:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x38
    blo L511bc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L51210:
    mov r8, #0
    mov r6, #0x4000
    mov r5, #0x1f
    mov r3, #0xf
    mov r2, #0x38
    add r1, r1, #0x4600
L51228:
    add r7, r4, r8, lsl #5
    ldrh r0, [r7, #2]
    cmp r0, #0
    bne L51260
    ldrsh r0, [r1, #0x50]
    mov r8, r2
    strh r0, [r7, #4]
    ldrsh r0, [r1, #0x52]
    strh r0, [r7, #6]
    ldrsh r0, [r1, #0x54]
    strh r0, [r7, #8]
    strh r6, [r7, #0xa]
    strh r5, [r7, #0x14]
    strh r3, [r7, #2]
L51260:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x38
    blo L51228
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L5127c:
    mov r7, #0
    mov r5, r7
    mov r3, #0xd
    mov r2, #0x38
    add r1, r1, #0x4600
L51290:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L512c8
    ldrsh r0, [r1, #0x50]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0x52]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0x54]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r5, [r6, #0x14]
    strh r3, [r6, #2]
L512c8:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L51290
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L512e4:
    mov r7, #0
    mov r5, r7
    mov r3, #0xe
    mov r2, #0x38
    add r1, r1, #0x4600
L512f8:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L51330
    ldrsh r0, [r1, #0x50]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0x52]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0x54]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r5, [r6, #0x14]
    strh r3, [r6, #2]
L51330:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L512f8
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L5134c:
    mov r7, #0
    mov r5, r7
    mov r3, #0x10
    mov r2, #0x38
    add r1, r1, #0x4600
L51360:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L51398
    ldrsh r0, [r1, #0x50]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0x52]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0x54]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r5, [r6, #0x14]
    strh r3, [r6, #2]
L51398:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L51360
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L513b4:
    mov r7, #0
    mov r5, r7
    mov r3, #0x11
    mov r2, #0x38
    add r1, r1, #0x4600
L513c8:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L51400
    ldrsh r0, [r1, #0x50]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0x52]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0x54]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r5, [r6, #0x14]
    strh r3, [r6, #2]
L51400:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L513c8
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L5141c:
    mov r7, #0
    mov r5, r7
    mov r3, #0x12
    mov r2, #0x38
    add r1, r1, #0x4600
L51430:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L51468
    ldrsh r0, [r1, #0x50]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0x52]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0x54]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r5, [r6, #0x14]
    strh r3, [r6, #2]
L51468:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L51430
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L51484:
    mov r7, #0
    mov r5, r7
    mov r3, #0x14
    mov r2, #0x38
    add r1, r1, #0x4600
L51498:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L514d0
    ldrsh r0, [r1, #0x50]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0x52]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0x54]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r5, [r6, #0x14]
    strh r3, [r6, #2]
L514d0:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L51498
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L514ec:
    mov r7, #0
    mov r5, r7
    mov r3, #0x15
    mov r2, #0x38
    add r1, r1, #0x4600
L51500:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L51538
    ldrsh r0, [r1, #0x50]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0x52]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0x54]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r5, [r6, #0x14]
    strh r3, [r6, #2]
L51538:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L51500
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L51554:
    mov r7, #0
    mov r5, r7
    mov r3, #0x17
    mov r2, #0x38
    add r1, r1, #0x4600
L51568:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L515a0
    ldrsh r0, [r1, #0x50]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0x52]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0x54]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r5, [r6, #0x14]
    strh r3, [r6, #2]
L515a0:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L51568
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L515bc:
    mov r7, #0
    mov r5, r7
    mov r3, #0x18
    mov r2, #0x38
    add r1, r1, #0x4600
L515d0:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L51608
    ldrsh r0, [r1, #0x50]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0x52]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0x54]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r5, [r6, #0x14]
    strh r3, [r6, #2]
L51608:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L515d0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L51624:
    mov r7, #0
    mov r5, r7
    mov r3, #0x16
    mov r2, #0x38
    add r1, r1, #0x4600
L51638:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L51670
    ldrsh r0, [r1, #0x50]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0x52]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0x54]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r5, [r6, #0x14]
    strh r3, [r6, #2]
L51670:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L51638
L51684:
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}