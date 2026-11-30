#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02004e08();
extern u32 func_020065b0();
extern u32 func_02006c40();
extern u32 func_02008104();
extern u32 func_02008c60();
extern u32 func_020136e4();
extern u32 func_020138e8();
extern u32 func_02021af0();
extern u32 func_020269b8();
extern u32 func_02026a04();
extern u32 func_ov003_0204e5fc();
extern u32 func_ov003_0205286c();
extern u32 func_ov003_02054190();
extern u32 func_ov003_020555d0();
extern u32 func_ov003_02057d08();
extern u32 func_ov003_020943bc();
extern u32 func_ov003_020947b8();
extern u32 func_ov003_02094988();
extern u32 func_ov003_02095bbc();
extern u32 func_ov003_02095e18();
extern u32 func_ov003_02097828();
extern u32 func_ov003_020a0c3c();
extern u32 func_ov003_020a20f4();
asm void func_ov003_020970d0(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    ldr r0, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr r5, [r0]
    ldr r0, =0x0000b8dc
    add r1, r5, #0x8600
    ldrh r3, [r1, #0xcc]
    ldr r7, [r2]
    add r4, r5, r0
    cmp r3, #0xa
    mov r6, #0
    addls pc, pc, r3, lsl #2
    b L977b8
    b L97134
    b L9735c
    b L97388
    b L97424
    b L97494
    b L974b4
    b L974d4
    b L974f4
    b L97514
    b L97528
    b L97534
L97134:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo L971a0
    add r0, r5, #0x8900
    strh r6, [r0, #0x8c]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x3e8
    movlo r1, #0x4000000
    ldrlo r0, [r1]
    biclo r0, r0, #0x1f00
    orrlo r0, r0, #0x1800
    strlo r0, [r1]
    blo L97198
    mov r1, #0x4000000
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x400
    str r0, [r1]
L97198:
    bl func_ov003_020555d0
    b L9721c
L971a0:
    add r0, r5, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
    add r0, r5, #0x8900
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04001050
    mov r1, #0x3f
    bl func_02021af0
    ldr r6, =0x04000048
    ldr r3, =0x04001048
    ldrh r0, [r6]
    mov r2, #0x4000000
    ldr r1, =0x04001000
    bic r0, r0, #0x3f
    orr r0, r0, #0x20
    strh r0, [r6]
    ldrh r0, [r3]
    bic r0, r0, #0x3f
    orr r0, r0, #0x20
    strh r0, [r3]
    ldr r0, [r2]
    bic r0, r0, #0x1f00
    str r0, [r2]
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    str r0, [r1]
    bl func_ov003_020555d0
L9721c:
    add r0, r5, #0x8700
    add r1, r5, #0xad00
    ldrh r7, [r0, #0x18]
    ldrh r6, [r1, #0xf4]
    mov r0, #0
    ldr r1, =0x000086c0
    strh r0, [sp]
    ldrh r0, [sp]
    ldr r2, =0x0000521c
    add r1, r5, r1
    bl func_020269b8
    add r0, r5, #0xad00
    strh r6, [r0, #0xf4]
    ldr r1, =0x0000029e
    ldr r3, =0x000002a2
    add r0, r5, #0x8700
    strh r7, [r0, #0x18]
    add r6, r5, #0x8600
    mov r7, #1
    add r0, r5, #0x29c
    add r1, r5, r1
    add r2, r5, #0x2a0
    add r3, r5, r3
    strh r7, [r6, #0xcc]
    bl func_02008104
    bl func_ov003_0204e5fc
    add r0, r5, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #0
    moveq r0, #0
    streqh r0, [r4, #0x1c]
    add r0, r5, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #1
    moveq r0, #1
    streqh r0, [r4, #0x1c]
    add r0, r5, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #2
    moveq r0, #0
    streqh r0, [r4, #0x1c]
    add r0, r5, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #3
    moveq r0, #0
    streqh r0, [r4, #0x1c]
    add r0, r5, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne L972fc
    ldr r0, [r5, #0x354]
    cmp r0, #0
    moveq r0, #1
    streqh r0, [r4, #0x1c]
    movne r0, #0
    strneh r0, [r4, #0x1c]
L972fc:
    mov r0, #1
    strh r0, [r4, #0x1a]
    bl func_02006c40
    add r1, r5, #0x200
    strh r0, [r1, #0x6c]
    bl func_02004e08
    ands r0, r0, #1
    movne r0, #0
    strneh r0, [r4, #0x44]
    moveq r0, #1
    streqh r0, [r4, #0x44]
    bl func_02008c60
    cmp r0, #0
    beq L9734c
    add r0, r5, #0x200
    ldrh r0, [r0, #0x6c]
    cmp r0, #0
    bne L9734c
    mov r0, #0
    bl func_020138e8
L9734c:
    mov r0, #0
    str r0, [r5, #4]
    strh r0, [r5, #0x12]
    b L977c8
L9735c:
    bl func_ov003_02097828
    mov r0, r6
    str r0, [sp, #4]
    ldr r0, [sp, #4]
    mov r1, #0x6400000
    mov r2, #0x8000
    bl func_02026a04
    add r0, r5, #0x8600
    mov r1, #2
    strh r1, [r0, #0xcc]
    b L977c8
L97388:
    bl func_02008c60
    cmp r0, #0
    bne L973b0
    ldrh r2, [r4, #0x44]
    add r0, r5, #0x100
    add r1, r5, #0x8600
    strh r2, [r0, #0xac]
    mov r0, #3
    strh r0, [r1, #0xcc]
    b L977c8
L973b0:
    bl func_02006c40
    cmp r0, #0
    bne L973cc
    ldrh r0, [r4, #0x44]
    add r0, r0, #1
    and r0, r0, #0xff
    bl func_020138e8
L973cc:
    bl func_020136e4
    cmp r0, #0
    beq L977c8
    cmp r0, #1
    beq L973ec
    cmp r0, #2
    beq L97408
    b L977c8
L973ec:
    add r0, r5, #0x100
    mov r1, #0
    strh r1, [r0, #0xac]
    add r0, r5, #0x8600
    mov r1, #3
    strh r1, [r0, #0xcc]
    b L977c8
L97408:
    add r0, r5, #0x100
    mov r1, #1
    strh r1, [r0, #0xac]
    add r0, r5, #0x8600
    mov r1, #3
    strh r1, [r0, #0xcc]
    b L977c8
L97424:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x3e8
    blo L97448
    ldr r0, =0x04000050
    mov r1, #4
    mov r2, #1
    bl func_02021af0
    b L97474
L97448:
    cmp r0, #0x1f4
    bhs L97464
    ldr r0, =0x04000050
    mov r1, #2
    mov r2, #1
    bl func_02021af0
    b L97474
L97464:
    ldr r0, =0x04000050
    mov r2, r6
    mov r1, #2
    bl func_02021af0
L97474:
    mov r0, #0
    bl func_ov003_02095bbc
    mov r0, #1
    bl func_ov003_02095bbc
    add r0, r5, #0x8600
    mov r1, #4
    strh r1, [r0, #0xcc]
    b L977c8
L97494:
    mov r0, r6
    bl func_ov003_020a20f4
    mov r0, #1
    bl func_ov003_020a20f4
    add r0, r5, #0x8600
    mov r1, #5
    strh r1, [r0, #0xcc]
    b L977c8
L974b4:
    mov r0, r6
    bl func_ov003_02094988
    mov r0, #1
    bl func_ov003_02094988
    add r0, r5, #0x8600
    mov r1, #6
    strh r1, [r0, #0xcc]
    b L977c8
L974d4:
    mov r0, r6
    bl func_ov003_020a0c3c
    mov r0, #1
    bl func_ov003_020a0c3c
    add r0, r5, #0x8600
    mov r1, #7
    strh r1, [r0, #0xcc]
    b L977c8
L974f4:
    mov r0, r6
    bl func_ov003_020947b8
    mov r0, #1
    bl func_ov003_020947b8
    add r0, r5, #0x8600
    mov r1, #8
    strh r1, [r0, #0xcc]
    b L977c8
L97514:
    ldr r2, =func_ov003_020943bc
    mov r0, #9
    str r2, [r5, #4]
    strh r0, [r1, #0xcc]
    b L977c8
L97528:
    mov r0, #0xa
    strh r0, [r1, #0xcc]
    b L977c8
L97534:
    mov r0, #5
    strh r0, [r1, #0xc4]
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs L97550
    bl func_ov003_02054190
L97550:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs L9759c
    add r0, r5, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    mov r1, #0xff
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
    add r0, r5, #0x8900
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04001050
    mov r1, #0x3f
    bl func_02021af0
    b L975d4
L9759c:
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0x8c]
    mov r1, #0xff
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x3e8
    movhs r0, #0x12
    strhsh r0, [r5, #0x16]
L975d4:
    mov r0, #0
    add r12, r5, #0x8900
    strh r0, [r12, #0x7c]
    mov r1, #0x10
    strh r1, [r12, #0x84]
    ldrh lr, [r12, #0x84]
    ldrh r8, [r12, #0x7c]
    ldr r3, =0x04000052
    add r2, r5, #0x8600
    orr r8, lr, r8, lsl #8
    strh r8, [r3]
    strh r0, [r2, #0xcc]
    mov lr, #0x4000000
    ldr r2, [lr]
    ldr r8, =0x04001000
    bic r2, r2, #0x1f00
    orr r2, r2, #0x1d00
    str r2, [lr]
    ldr r2, [r8]
    add lr, r5, #0xb600
    bic r2, r2, #0x1f00
    orr r2, r2, #0x100
    str r2, [r8]
    mov r2, #0x20
    strh r2, [lr, #0xe]
    ldr r2, =func_ov003_02095e18
    strh r0, [lr, #0x26]
    str r2, [r5]
    str r0, [r5, #4]
    strh r0, [r5, #0x12]
    strh r0, [r12, #0x7c]
    strh r1, [r12, #0x84]
    ldr r2, =0x0001a920
    ldrh r8, [r12, #0x84]
    ldrh r12, [r12, #0x7c]
    mov r1, r0
    add r2, r7, r2
    orr r7, r8, r12, lsl #8
    strh r7, [r3]
    mov r7, #0xa
    add r3, r4, #0x60
    strh r7, [lr, #0x3e]
    bl func_ov003_0205286c
    mov r1, #0
    mov r3, #0xa0
L97688:
    add r0, r1, #1
    add r2, r5, r1, lsl #1
    mov r1, r0, lsl #0x10
    add r0, r2, #0x8800
    mov r1, r1, lsr #0x10
    strh r3, [r0, #8]
    cmp r1, #4
    blo L97688
    add r0, r5, #0x8800
    mov r1, #0x10
    strh r1, [r0, #0x16]
    mov r1, #0
    strh r1, [r0, #0x18]
    add r1, r5, #0x300
    mov r0, #1
    strh r0, [r1, #0x58]
    mov r2, #0xa
    mov r1, #0x310
    strh r2, [r4, #0x3e]
    bl func_020065b0
    add r0, r5, #0x300
    ldrh r1, [r0, #0x50]
    cmp r1, #0
    beq L97708
    bl func_02006c40
    add r0, r5, r0, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    mov r0, #0
    bl func_ov003_02057d08
    strh r0, [r4, #0x4c]
    b L977a8
L97708:
    ldrh r1, [r0, #0x52]
    cmp r1, #0
    beq L9772c
    ldr r0, =0x0000fffe
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L97734
L9772c:
    mov r6, #1
    b L97790
L97734:
    cmp r1, #1
    bne L9775c
    bl func_02004e08
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    moveq r6, #2
    movne r6, #3
    b L97790
L9775c:
    cmp r1, #4
    bne L97790
    ldr r0, [r5, #0x354]
    cmp r0, #0
    bne L9778c
    bl func_02004e08
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    adds r0, r1, r0, ror #31
    moveq r6, #1
    movne r6, #3
    b L97790
L9778c:
    mov r6, #1
L97790:
    add r0, r5, r6, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    mov r0, #0
    bl func_ov003_02057d08
    strh r0, [r4, #0x4c]
L977a8:
    add sp, sp, #8
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L977b8:
    add sp, sp, #8
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L977c8:
    add r0, r5, #0x8600
    mov r1, #0x32
    strh r1, [r0, #0xc2]
    mov r0, #0
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}