#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_ov003_0205293c();
asm void func_ov003_020542e0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    ldr r2, =data_ov003_020eb720
    mov r4, r1
    ldr r1, [r2]
    cmp r0, #0x18
    addls pc, pc, r0, lsl #2
    b L54cbc
    b L54cbc
    b L54360
    b L54530
    b L54594
    b L545f8
    b L546c0
    b L5465c
    b L5477c
    b L54410
    b L54468
    b L544cc
    b L54724
    b L547dc
    b L548b4
    b L5491c
    b L54848
    b L54984
    b L549ec
    b L54a54
    b L54cbc
    b L54abc
    b L54b24
    b L54c5c
    b L54b8c
    b L54bf4
L54360:
    mov r10, #1
    ldr r6, =0x1b4e81b5
    ldr r5, =0x0000012c
    mov r8, r10
    mov sb, #0
    mov r7, #0x38
L54378:
    add r0, r4, r10, lsl #5
    ldrh r0, [r0, #2]
    cmp r0, #0
    bne L543f4
    bl func_ov003_0205293c
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #25
    add r0, r1, r0, ror #25
    sub r1, r0, #0x40
    add r0, r4, r10, lsl #5
    strh r1, [r0, #4]
    bl func_ov003_0205293c
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #25
    add r0, r1, r0, ror #25
    sub r1, r0, #0x40
    add r0, r4, r10, lsl #5
    strh r1, [r0, #6]
    strh sb, [r0, #8]
    bl func_ov003_0205293c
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
L543f4:
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #0x38
    blo L54378
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L54410:
    mov r7, #0
    mov r3, r7
    mov r5, #0x100
    mov r2, #8
    mov r1, #0x38
L54424:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L5444c
    strh r5, [r6, #4]
    strh r3, [r6, #6]
    strh r3, [r6, #8]
    strh r3, [r6, #0xa]
    mov r7, r1
    strh r2, [r6, #2]
L5444c:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L54424
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L54468:
    mov r7, #0
    mov r5, r7
    mov r3, #9
    mov r2, #0x38
    add r1, r1, #0x8900
L5447c:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L544b0
    ldrsh r0, [r1, #0xe0]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0xe2]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0xe4]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r3, [r6, #2]
L544b0:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L5447c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L544cc:
    mov r7, #0
    mov r5, r7
    mov r3, #0xa
    mov r2, #0x38
    add r1, r1, #0x8900
L544e0:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L54514
    ldrsh r0, [r1, #0xe0]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0xe2]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0xe4]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r3, [r6, #2]
L54514:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L544e0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L54530:
    mov r7, #0
    mov r5, r7
    mov r3, #2
    mov r2, #0x38
    add r1, r1, #0x8900
L54544:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L54578
    ldrsh r0, [r1, #0xe0]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0xe2]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0xe4]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r3, [r6, #2]
L54578:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L54544
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L54594:
    mov r7, #0
    mov r5, r7
    mov r3, #3
    mov r2, #0x38
    add r1, r1, #0x8900
L545a8:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L545dc
    ldrsh r0, [r1, #0xe0]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0xe2]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0xe4]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r3, [r6, #2]
L545dc:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L545a8
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L545f8:
    mov r7, #0
    mov r5, r7
    mov r3, #4
    mov r2, #0x38
    add r1, r1, #0x8900
L5460c:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L54640
    ldrsh r0, [r1, #0xe0]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0xe2]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0xe4]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r3, [r6, #2]
L54640:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L5460c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L5465c:
    mov r7, #0
    mov r5, r7
    mov r3, #6
    mov r2, #0x38
    add r1, r1, #0x8900
L54670:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L546a4
    ldrsh r0, [r1, #0xe0]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0xe2]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0xe4]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r3, [r6, #2]
L546a4:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L54670
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L546c0:
    mov r7, #0
    mov r5, r7
    mov r3, #5
    mov r2, #0x38
    add r1, r1, #0x8900
L546d4:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L54708
    ldrsh r0, [r1, #0xe0]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0xe2]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0xe4]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r3, [r6, #2]
L54708:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L546d4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L54724:
    mov r7, #0
    mov r3, r7
    mov r5, #0x100
    mov r2, #0xb
    mov r1, #0x38
L54738:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L54760
    strh r5, [r6, #4]
    strh r3, [r6, #6]
    strh r3, [r6, #8]
    strh r3, [r6, #0xa]
    mov r7, r1
    strh r2, [r6, #2]
L54760:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L54738
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L5477c:
    mov r8, #0
    mov r6, r8
    mov r5, #0x4000
    mov r3, #0x1f
    mov r2, #7
    mov r1, #0x38
L54794:
    add r7, r4, r8, lsl #5
    ldrh r0, [r7, #2]
    cmp r0, #0
    bne L547c0
    strh r6, [r7, #4]
    strh r6, [r7, #6]
    strh r6, [r7, #8]
    strh r5, [r7, #0xa]
    strh r3, [r7, #0x14]
    mov r8, r1
    strh r2, [r7, #2]
L547c0:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x38
    blo L54794
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L547dc:
    mov r8, #0
    mov r6, #0x4000
    mov r5, #0x1f
    mov r3, #0xc
    mov r2, #0x38
    add r1, r1, #0x8900
L547f4:
    add r7, r4, r8, lsl #5
    ldrh r0, [r7, #2]
    cmp r0, #0
    bne L5482c
    ldrsh r0, [r1, #0xe0]
    mov r8, r2
    strh r0, [r7, #4]
    ldrsh r0, [r1, #0xe2]
    strh r0, [r7, #6]
    ldrsh r0, [r1, #0xe4]
    strh r0, [r7, #8]
    strh r6, [r7, #0xa]
    strh r5, [r7, #0x14]
    strh r3, [r7, #2]
L5482c:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x38
    blo L547f4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L54848:
    mov r8, #0
    mov r6, #0x4000
    mov r5, #0x1f
    mov r3, #0xf
    mov r2, #0x38
    add r1, r1, #0x8900
L54860:
    add r7, r4, r8, lsl #5
    ldrh r0, [r7, #2]
    cmp r0, #0
    bne L54898
    ldrsh r0, [r1, #0xe0]
    mov r8, r2
    strh r0, [r7, #4]
    ldrsh r0, [r1, #0xe2]
    strh r0, [r7, #6]
    ldrsh r0, [r1, #0xe4]
    strh r0, [r7, #8]
    strh r6, [r7, #0xa]
    strh r5, [r7, #0x14]
    strh r3, [r7, #2]
L54898:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x38
    blo L54860
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L548b4:
    mov r7, #0
    mov r5, r7
    mov r3, #0xd
    mov r2, #0x38
    add r1, r1, #0x8900
L548c8:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L54900
    ldrsh r0, [r1, #0xe0]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0xe2]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0xe4]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r5, [r6, #0x14]
    strh r3, [r6, #2]
L54900:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L548c8
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L5491c:
    mov r7, #0
    mov r5, r7
    mov r3, #0xe
    mov r2, #0x38
    add r1, r1, #0x8900
L54930:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L54968
    ldrsh r0, [r1, #0xe0]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0xe2]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0xe4]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r5, [r6, #0x14]
    strh r3, [r6, #2]
L54968:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L54930
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L54984:
    mov r7, #0
    mov r5, r7
    mov r3, #0x10
    mov r2, #0x38
    add r1, r1, #0x8900
L54998:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L549d0
    ldrsh r0, [r1, #0xe0]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0xe2]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0xe4]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r5, [r6, #0x14]
    strh r3, [r6, #2]
L549d0:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L54998
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L549ec:
    mov r7, #0
    mov r5, r7
    mov r3, #0x11
    mov r2, #0x38
    add r1, r1, #0x8900
L54a00:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L54a38
    ldrsh r0, [r1, #0xe0]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0xe2]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0xe4]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r5, [r6, #0x14]
    strh r3, [r6, #2]
L54a38:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L54a00
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L54a54:
    mov r7, #0
    mov r5, r7
    mov r3, #0x12
    mov r2, #0x38
    add r1, r1, #0x8900
L54a68:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L54aa0
    ldrsh r0, [r1, #0xe0]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0xe2]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0xe4]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r5, [r6, #0x14]
    strh r3, [r6, #2]
L54aa0:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L54a68
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L54abc:
    mov r7, #0
    mov r5, r7
    mov r3, #0x14
    mov r2, #0x38
    add r1, r1, #0x8900
L54ad0:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L54b08
    ldrsh r0, [r1, #0xe0]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0xe2]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0xe4]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r5, [r6, #0x14]
    strh r3, [r6, #2]
L54b08:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L54ad0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L54b24:
    mov r7, #0
    mov r5, r7
    mov r3, #0x15
    mov r2, #0x38
    add r1, r1, #0x8900
L54b38:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L54b70
    ldrsh r0, [r1, #0xe0]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0xe2]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0xe4]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r5, [r6, #0x14]
    strh r3, [r6, #2]
L54b70:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L54b38
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L54b8c:
    mov r7, #0
    mov r5, r7
    mov r3, #0x17
    mov r2, #0x38
    add r1, r1, #0x8900
L54ba0:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L54bd8
    ldrsh r0, [r1, #0xe0]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0xe2]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0xe4]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r5, [r6, #0x14]
    strh r3, [r6, #2]
L54bd8:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L54ba0
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L54bf4:
    mov r7, #0
    mov r5, r7
    mov r3, #0x18
    mov r2, #0x38
    add r1, r1, #0x8900
L54c08:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L54c40
    ldrsh r0, [r1, #0xe0]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0xe2]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0xe4]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r5, [r6, #0x14]
    strh r3, [r6, #2]
L54c40:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L54c08
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L54c5c:
    mov r7, #0
    mov r5, r7
    mov r3, #0x16
    mov r2, #0x38
    add r1, r1, #0x8900
L54c70:
    add r6, r4, r7, lsl #5
    ldrh r0, [r6, #2]
    cmp r0, #0
    bne L54ca8
    ldrsh r0, [r1, #0xe0]
    mov r7, r2
    strh r0, [r6, #4]
    ldrsh r0, [r1, #0xe2]
    strh r0, [r6, #6]
    ldrsh r0, [r1, #0xe4]
    strh r0, [r6, #8]
    strh r5, [r6, #0xa]
    strh r5, [r6, #0x14]
    strh r3, [r6, #2]
L54ca8:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x38
    blo L54c70
L54cbc:
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}