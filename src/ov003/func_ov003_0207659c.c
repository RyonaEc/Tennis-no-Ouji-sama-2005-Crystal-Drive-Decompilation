#include "types.h"

extern u8 data_ov003_020dccac[];
extern u8 data_ov003_020dd1f8[];
extern u8 data_ov003_020eb1fc[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02006504();
extern u32 func_02006c40();
extern u32 func_0200852c();
extern u32 func_02008c60();
extern u32 func_0200ffa8();
extern u32 func_02012f10();
extern u32 func_02013004();
extern u32 func_02023df8();
extern u32 func_02023e58();
extern u32 func_02023f7c();
extern u32 func_02023fe4();
extern u32 func_02025c94();
extern u32 func_02026a04();
extern u32 func_ov003_0204c8a0();
extern u32 func_ov003_0204cf9c();
extern u32 func_ov003_0204eeb8();
extern u32 func_ov003_0204f2b0();
extern u32 func_ov003_020504bc();
extern u32 func_ov003_020520a0();
extern u32 func_ov003_02052100();
extern u32 func_ov003_0205cf10();
extern u32 func_ov003_0205d6b8();
extern u32 func_ov003_02071714();
extern u32 func_ov003_02071940();
extern u32 func_ov003_02071f00();
extern u8 func_ov003_020724c4[];
extern u32 func_ov003_020747f4();
extern u32 func_ov003_0207b10c();
extern u32 func_ov003_02089994();
asm void func_ov003_0207659c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x3c
    ldr r0, [pc, #0xfd0]
    ldr r1, [pc, #0xfd0]
    ldr r0, [r0]
    ldr r5, [r1]
    str r0, [sp]
    mov r8, #0
    add r0, sp, #0x18
    strh r8, [r0]
    strh r8, [r0, #2]
    add r2, r5, #0x8600
    ldrh r1, [r2, #0xc2]
    ldr r3, [pc, #0xfac]
    ldr r4, [pc, #0xfac]
    strh r1, [r5, #0x32]
    ldrh r1, [r3]
    ldr r7, [pc, #0xfa4]
    ldr r0, [pc, #0xfa4]
    bic r1, r1, #3
    orr r1, r1, #2
    strh r1, [r3]
    ldrh r3, [r4]
    ldr sb, [pc, #0xf94]
    add r1, r5, #0xad00
    bic r3, r3, #3
    orr r3, r3, #1
    strh r3, [r4]
    ldrh r3, [r7]
    add r4, r5, r0
    mov r6, r8
    bic r0, r3, #3
    orr r0, r0, #3
    strh r0, [r7]
    ldr r0, [sp]
    ldrh r3, [sb]
    add r7, r0, #0x170000
    bic r0, r3, #3
    strh r0, [sb]
    strh r8, [r1, #0xf4]
    ldrh r0, [r2, #0xd6]
    cmp r0, #0
    bne L76668
    add r0, r5, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    bne L76668
    ldrh r0, [r4, #0xa4]
    cmp r0, #1
    bhi L76668
    bl func_ov003_020747f4
L76668:
    ldrh r0, [r4, #0xdc]
    cmp r0, #0
    bne L76770
    bl func_02008c60
    cmp r0, #1
    bne L76770
    bl func_02006c40
    cmp r0, #0
    bne L76700
    add r0, r5, #0x200
    ldrh r2, [r0, #0x76]
    add r1, r5, #0x300
    strb r2, [sp, #0x1c]
    ldrh r2, [r0, #0x78]
    strb r2, [sp, #0x1d]
    ldrh r2, [r0, #0x7a]
    strb r2, [sp, #0x1e]
    ldrh r1, [r1, #0x52]
    cmp r1, #3
    moveq r0, #0x45
    streqb r0, [sp, #0x1f]
    ldrneh r0, [r0, #0x7c]
    strneb r0, [sp, #0x1f]
    add r0, r5, #0x200
    ldrh r1, [r0, #0x74]
    add r0, r5, #0x300
    strb r1, [sp, #0x20]
    ldrh r0, [r0, #0x52]
    cmp r0, #3
    moveq r0, #0x2f
    streqb r0, [sp, #0x21]
    ldrneh r0, [r4, #0xec]
    strneb r0, [sp, #0x21]
    ldrh r1, [r4, #0x14]
    mov r0, #0
    strb r1, [sp, #0x22]
    strb r0, [sp, #0x23]
    b L76770
L76700:
    add r0, r5, #0x200
    ldrh r2, [r0, #0x80]
    add r1, r5, #0x300
    strb r2, [sp, #0x1c]
    ldrh r2, [r0, #0x82]
    strb r2, [sp, #0x1d]
    ldrh r2, [r0, #0x84]
    strb r2, [sp, #0x1e]
    ldrh r1, [r1, #0x52]
    cmp r1, #3
    moveq r0, #0x45
    streqb r0, [sp, #0x1f]
    ldrneh r0, [r0, #0x86]
    strneb r0, [sp, #0x1f]
    add r0, r5, #0x200
    ldrh r1, [r0, #0x7e]
    add r0, r5, #0x300
    strb r1, [sp, #0x20]
    ldrh r0, [r0, #0x52]
    cmp r0, #3
    moveq r0, #0x2f
    streqb r0, [sp, #0x21]
    ldrneh r0, [r4, #0xee]
    strneb r0, [sp, #0x21]
    ldrh r1, [r4, #0x16]
    mov r0, #0
    strb r1, [sp, #0x22]
    strb r0, [sp, #0x23]
L76770:
    ldrh r0, [r4, #0xdc]
    cmp r0, #0
    bne L76818
    bl func_02008c60
    cmp r0, #1
    bne L76818
    mov r0, #0
    strh r0, [r4, #0xf0]
    ldrh r1, [r4, #0xde]
    cmp r1, #0
    beq L767ac
    add r1, sp, #0x1c
    mov r0, #3
    bl func_02013004
    b L76818
L767ac:
    add r1, r5, #0x8600
    ldrh r1, [r1, #0xd4]
    cmp r1, #0
    beq L76800
    bl func_02006c40
    cmp r0, #0
    bne L767dc
    ldrh r0, [r4, #0xf2]
    cmp r0, #0
    movne r0, #1
    moveq r0, #0
    b L767e0
L767dc:
    mov r0, #1
L767e0:
    add r1, sp, #0x1c
    bl func_02013004
    add r0, r5, #0x100
    mov r1, #1
    strh r1, [r0, #0x90]
    mov r1, #0
    strh r1, [r0, #0x20]
    b L76818
L76800:
    add r1, sp, #0x1c
    bl func_02013004
    add r0, r5, #0x100
    mov r1, #0
    strh r1, [r0, #0x90]
    strh r1, [r0, #0x20]
L76818:
    ldrh r0, [r4, #0xdc]
    cmp r0, #0
    bne L76948
    bl func_02008c60
    cmp r0, #1
    bne L76948
    add r0, r5, #0x8600
    ldrh r1, [r0, #0xd6]
    cmp r1, #0
    bne L76948
    ldrh r0, [r0, #0xce]
    cmp r0, #0
    bne L76948
    bl func_02012f10
    and r0, r0, #0xff
    cmp r0, #3
    addls pc, pc, r0, lsl #2
    b L76948
    b L76870
    b L76894
    b L768c8
    b L768fc
L76870:
    ldrh r0, [r4, #0xf2]
    cmp r0, #0
    beq L76888
    mov r0, #1
    mov r1, #2
    bl func_02006504
L76888:
    mov r0, #0
    strh r0, [r4, #0xf2]
    b L76948
L76894:
    mov r0, #1
    strh r0, [r4, #0xdc]
    mov r1, #0xc
    strh r1, [r4, #0xa4]
    add r1, r5, #0x8600
    strh r0, [r1, #0xce]
    add r2, r5, #0x100
    mov r3, #0
    strh r3, [r2, #0x90]
    mov r1, r0
    strh r3, [r2, #0x20]
    bl func_02006504
    b L76948
L768c8:
    mov r0, #1
    strh r0, [r4, #0xdc]
    mov r1, #0xe
    strh r1, [r4, #0xa4]
    add r2, r5, #0x8600
    mov r1, #2
    strh r1, [r2, #0xce]
    add r2, r5, #0x100
    mov r3, #0
    strh r3, [r2, #0x90]
    strh r3, [r2, #0x20]
    bl func_02006504
    b L76948
L768fc:
    bl func_02006c40
    cmp r0, #0
    bne L76948
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xd4]
    cmp r0, #0
    addeq r0, r5, #0x100
    moveq r1, #0
    streqh r1, [r0, #0x90]
    streqh r1, [r0, #0x20]
    streqh r1, [r4, #0xf0]
    beq L76948
    add r0, r5, #0x100
    mov r1, #2
    strh r1, [r0, #0x90]
    mov r1, #0
    strh r1, [r0, #0x20]
    mov r0, #1
    strh r0, [r4, #0xf0]
L76948:
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xd6]
    cmp r0, #0
    bne L76b10
    mov r0, #4
    bl func_ov003_0204c8a0
    add r1, r5, #0x100
    strh r0, [r1, #0xae]
    ldrh r6, [r1, #0xae]
    cmp r6, #0
    beq L76b10
    cmp r6, #1
    bne L769e0
    add r0, r5, #0x200
    ldrh r1, [r0, #0x62]
    cmp r1, #0
    bne L76b10
    ldrh r1, [r0, #0x5e]
    mov r2, #0x1200
    cmp r1, #0
    movne r1, #0
    strneh r1, [r0, #0x5e]
    moveq r1, #1
    streqh r1, [r0, #0x5e]
    mov r0, #0
    str r0, [sp, #0x24]
    ldr r0, [sp, #0x24]
    ldr r1, [pc, #0xbdc]
    bl func_02026a04
    bl func_ov003_0204f2b0
    add r2, r5, #0x200
    mov r3, #4
    strh r3, [r2, #0x62]
    mov r0, #1
    mov r1, #0xd
    strh r3, [r2, #0x64]
    bl func_02006504
    b L76b10
L769e0:
    cmp r6, #2
    bne L76a50
    add r0, r5, #0x200
    ldrh r0, [r0, #0x62]
    cmp r0, #0
    bne L76b10
    ldrh r0, [r5, #0x48]
    cmp r0, #0
    beq L76a34
    mov r2, #0
    mov r0, #1
    mov r1, #0xd
    strh r2, [r5, #0x48]
    bl func_02006504
    mov r0, #1
    strh r0, [r5, #0x4c]
    add r0, r5, #0x200
    mov r1, #4
    strh r1, [r0, #0x64]
    strh r1, [r0, #0x62]
    b L76b10
L76a34:
    ldrh r0, [r5, #0x4a]
    cmp r0, #0
    beq L76b10
    mov r0, #1
    mov r1, #0xe
    bl func_02006504
    b L76b10
L76a50:
    ldr r0, [pc, #0xb44]
    add r0, r6, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #3
    bhi L76af0
    ldrh r0, [r1, #0x42]
    sub r2, r6, #3
    cmp r0, r2
    strgth r2, [r1, #0x40]
    movgt r8, #1
    bgt L76a8c
    ldrh r0, [r1, #0x3c]
    cmp r0, #0
    movne r8, #1
L76a8c:
    cmp r8, #0
    beq L76b10
    mov r3, #0
L76a98:
    add r1, r3, #1
    add r0, r5, r1, lsl #1
    add r0, r0, #0x200
    ldrh r2, [r0, #0x74]
    add r0, r5, r3, lsl #1
    mov r1, r1, lsl #0x10
    add r0, r0, #0x100
    mov r3, r1, lsr #0x10
    strh r2, [r0, #0x4c]
    cmp r3, #4
    blo L76a98
    mov r0, #0
    mov r1, r0
    mov r2, #4
    bl func_ov003_02089994
    mov r0, #1
    mov r1, #0xd
    bl func_02006504
    add r0, r5, #0x200
    mov r1, #4
    strh r1, [r0, #0x62]
    b L76b10
L76af0:
    cmp r6, #0xb
    addeq r0, r5, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x64]
    cmp r6, #0xc
    addeq r0, r5, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x64]
L76b10:
    add r0, r5, #0x8600
    add r2, r5, #0x200
    ldrh r0, [r0, #0xc2]
    ldrh r1, [r5, #0x48]
    ldrh r2, [r2, #0x64]
    bl func_ov003_020504bc
    mov r0, #0
    bl func_ov003_0204eeb8
    ldr r1, [pc, #0xa68]
    ldrh r0, [r1]
    bic r0, r0, #0x3f
    orr r0, r0, #0x1f
    orr r0, r0, #0x20
    strh r0, [r1]
    ldrh r0, [r4, #0xe6]
    cmp r0, #0
    addne r1, r4, #0xe6
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [r4, #0xa4]
    cmp r0, #0xe
    addls pc, pc, r0, lsl #2
    b L77678
    b L76bac
    b L76d38
    b L77360
    b L77678
    b L76ed8
    b L77134
    b L77484
    b L77678
    b L77490
    b L77678
    b L775d0
    b L77678
    b L775dc
    b L775f8
    b L7765c
L76bac:
    mov r0, #0
    strh r0, [r4, #0xe8]
    strh r0, [r4, #0xba]
    add r1, r5, #0x300
    ldrh r1, [r1, #0x52]
    cmp r1, #4
    bne L76c3c
    ldrh r1, [r4, #0xa2]
    add r1, r4, r1, lsl #1
    ldrh r1, [r1, #0x14]
    cmp r1, #5
    blo L76c0c
    add r2, r4, #0xcc
L76be0:
    ldrh r1, [r4, #0xcc]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    cmp r1, #0x20
    ldrloh r1, [r2]
    mov r0, r0, lsr #0x10
    addlo r1, r1, #1
    strloh r1, [r2]
    cmp r0, #2
    blo L76be0
    b L76cac
L76c0c:
    add r2, r4, #0xcc
L76c10:
    ldrh r1, [r4, #0xcc]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    cmp r1, #0
    ldrneh r1, [r2]
    mov r0, r0, lsr #0x10
    subne r1, r1, #1
    strneh r1, [r2]
    cmp r0, #2
    blo L76c10
    b L76cac
L76c3c:
    ldrh r1, [r4, #0xa2]
    add r1, r4, r1, lsl #1
    ldrh r1, [r1, #0x14]
    cmp r1, #4
    blo L76c80
    add r2, r4, #0xcc
L76c54:
    ldrh r1, [r4, #0xcc]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    cmp r1, #0x20
    ldrloh r1, [r2]
    mov r0, r0, lsr #0x10
    addlo r1, r1, #1
    strloh r1, [r2]
    cmp r0, #2
    blo L76c54
    b L76cac
L76c80:
    add r2, r4, #0xcc
L76c84:
    ldrh r1, [r4, #0xcc]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    cmp r1, #0
    ldrneh r1, [r2]
    mov r0, r0, lsr #0x10
    subne r1, r1, #1
    strneh r1, [r2]
    cmp r0, #2
    blo L76c84
L76cac:
    ldrh r0, [r4, #0xa2]
    cmp r0, #0
    bne L76cec
    mov r2, #0
    add r1, r4, #0xce
L76cc0:
    ldrh r0, [r4, #0xce]
    cmp r0, #0x20
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #2
    blo L76cc0
    b L76d1c
L76cec:
    mov r2, #0
    add r1, r4, #0xce
L76cf4:
    ldrh r0, [r4, #0xce]
    cmp r0, #0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #2
    blo L76cf4
L76d1c:
    mov r0, #0
    strh r0, [r4, #0xd0]
    strh r0, [r4, #0xd4]
    strh r0, [r4, #0xd6]
    strh r0, [r4, #0xd8]
    strh r0, [r4, #0xda]
    b L77678
L76d38:
    mov r0, #1
    strh r0, [r4, #0xe8]
    bl func_02008c60
    cmp r0, #0
    movne r0, #0
    strneh r0, [r4, #0xe8]
    mov r0, #0
    strh r0, [r4, #0xba]
    add r1, r5, #0x300
    ldrh r1, [r1, #0x52]
    cmp r1, #4
    bne L76ddc
    ldrh r1, [r4, #0xa2]
    add r1, r4, r1, lsl #1
    ldrh r1, [r1, #0x14]
    cmp r1, #5
    blo L76dac
    add r2, r4, #0xcc
L76d80:
    ldrh r1, [r4, #0xcc]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    cmp r1, #0x20
    ldrloh r1, [r2]
    mov r0, r0, lsr #0x10
    addlo r1, r1, #1
    strloh r1, [r2]
    cmp r0, #2
    blo L76d80
    b L76e4c
L76dac:
    add r2, r4, #0xcc
L76db0:
    ldrh r1, [r4, #0xcc]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    cmp r1, #0
    ldrneh r1, [r2]
    mov r0, r0, lsr #0x10
    subne r1, r1, #1
    strneh r1, [r2]
    cmp r0, #2
    blo L76db0
    b L76e4c
L76ddc:
    ldrh r1, [r4, #0xa2]
    add r1, r4, r1, lsl #1
    ldrh r1, [r1, #0x14]
    cmp r1, #4
    blo L76e20
    add r2, r4, #0xcc
L76df4:
    ldrh r1, [r4, #0xcc]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    cmp r1, #0x20
    ldrloh r1, [r2]
    mov r0, r0, lsr #0x10
    addlo r1, r1, #1
    strloh r1, [r2]
    cmp r0, #2
    blo L76df4
    b L76e4c
L76e20:
    add r2, r4, #0xcc
L76e24:
    ldrh r1, [r4, #0xcc]
    add r0, r0, #1
    mov r0, r0, lsl #0x10
    cmp r1, #0
    ldrneh r1, [r2]
    mov r0, r0, lsr #0x10
    subne r1, r1, #1
    strneh r1, [r2]
    cmp r0, #2
    blo L76e24
L76e4c:
    ldrh r0, [r4, #0xa2]
    cmp r0, #0
    bne L76e8c
    mov r2, #0
    add r1, r4, #0xce
L76e60:
    ldrh r0, [r4, #0xce]
    cmp r0, #0x20
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #2
    blo L76e60
    b L76ebc
L76e8c:
    mov r2, #0
    add r1, r4, #0xce
L76e94:
    ldrh r0, [r4, #0xce]
    cmp r0, #0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #2
    blo L76e94
L76ebc:
    mov r0, #0
    strh r0, [r4, #0xd0]
    strh r0, [r4, #0xd4]
    strh r0, [r4, #0xd6]
    strh r0, [r4, #0xd8]
    strh r0, [r4, #0xda]
    b L77678
L76ed8:
    ldrh r0, [r4, #0xd0]
    cmp r0, #0x37
    bhs L76f00
    add r2, r4, #0xd0
    ldrh r1, [r2]
    mov r0, #0
    add r1, r1, #1
    strh r1, [r2]
    bl func_ov003_02071f00
    b L77678
L76f00:
    ldrh r1, [r4, #0x14]
    ldrh r0, [r4, #0x16]
    mov r10, #1
    add r1, r5, r1, lsl #1
    add r0, r5, r0, lsl #1
    add r1, r1, #0x200
    add r0, r0, #0x200
    ldrh r6, [r1, #0x74]
    ldrh r0, [r0, #0x74]
    strh r0, [r1, #0x74]
    ldrh r0, [r4, #0x16]
    add r0, r5, r0, lsl #1
    add r0, r0, #0x200
    strh r6, [r0, #0x74]
    mov r11, #0
    mov sb, #0x20
    mov r8, #0x200
L76f44:
    add r0, r5, r10, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    mov r0, r11
    add r2, sp, #0x28
    bl func_ov003_0205d6b8
    ldr r0, [sp, #0x2c]
    mov r1, sb
    add r0, r7, r0
    bl func_02025c94
    ldr r0, [sp, #0x2c]
    mov r1, r10, lsl #5
    add r0, r7, r0
    mov r2, sb
    bl func_02023f7c
    ldr r0, [sp, #0x28]
    mov r1, r8
    add r0, r7, r0
    bl func_02025c94
    ldr r0, [sp, #0x28]
    mov r1, r10, lsl #9
    add r0, r7, r0
    mov r2, r8
    bl func_02023df8
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #5
    blo L76f44
    mov r3, #0
L76fbc:
    add r1, r3, #1
    add r0, r5, r1, lsl #1
    add r0, r0, #0x200
    ldrh r2, [r0, #0x74]
    add r0, r5, r3, lsl #1
    mov r1, r1, lsl #0x10
    add r0, r0, #0x100
    mov r3, r1, lsr #0x10
    strh r2, [r0, #0x4c]
    cmp r3, #4
    blo L76fbc
    mov r7, #0
    mov r8, #3
L76ff0:
    add r0, r5, r7, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x4c]
    bl func_0200852c
    mul r10, r7, r8
    add r3, r10, #1
    ldrb sb, [r0, #2]
    add r2, r5, r10, lsl #1
    add r1, r7, #1
    strh sb, [r2, #0x6c]
    add r2, r10, #2
    mov r1, r1, lsl #0x10
    mov r7, r1, lsr #0x10
    ldrb sb, [r0, #1]
    add r3, r5, r3, lsl #1
    add r1, r5, r2, lsl #1
    strh sb, [r3, #0x6c]
    ldrb r0, [r0, #3]
    cmp r7, #4
    strh r0, [r1, #0x6c]
    blo L76ff0
    add r0, r5, #0x100
    ldrh r0, [r0, #0x40]
    add r0, r5, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x4c]
    bl func_0200852c
    ldrb r2, [r0, #2]
    mov r1, #4
    strh r2, [r5, #0x84]
    ldrb r2, [r0, #1]
    strh r2, [r5, #0x86]
    ldrb r2, [r0, #3]
    strh r2, [r5, #0x88]
    ldrb r2, [r0]
    strh r2, [r5, #0x8a]
    ldrb r2, [r0, #4]
    strh r2, [r5, #0x8c]
    ldrb r2, [r0, #5]
    strh r2, [r5, #0x8e]
    ldrb r2, [r0, #6]
    strh r2, [r5, #0x90]
    ldrb r2, [r0, #7]
    strh r2, [r5, #0x92]
    ldrb r2, [r0, #8]
    strh r2, [r5, #0x94]
    ldrb r2, [r0, #9]
    strh r2, [r5, #0x96]
    ldrb r2, [r0, #0xa]
    strh r2, [r5, #0x98]
    ldrb r2, [r0, #0xb]
    mov r0, #0
    strh r2, [r5, #0x9a]
    bl func_ov003_0204cf9c
    bl func_02008c60
    cmp r0, #0
    bne L77100
    add r0, r5, #0x300
    ldrh r1, [r0, #0x50]
    cmp r1, #0
    bne L77100
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne L77100
    add r0, r5, #0x200
    ldrh r0, [r0, #0x7c]
    bl func_0200ffa8
    strb r0, [r5, #0x178]
L77100:
    mov r0, #2
    strh r0, [r4, #0xe6]
    mov r3, #0
    strh r3, [r4, #0xa2]
    strh r3, [r4, #0xce]
    strh r3, [r4, #0xd0]
    ldrh r2, [r4, #0x16]
    add r0, r5, #0xb600
    mov r1, #0xe
    strh r2, [r4, #0x14]
    strh r3, [r4, #0xa4]
    strh r1, [r0, #0xc]
    b L77678
L77134:
    ldrh r0, [r4, #0xd0]
    cmp r0, #0x37
    bhs L7715c
    add r2, r4, #0xd0
    ldrh r1, [r2]
    mov r0, #0
    add r1, r1, #1
    strh r1, [r2]
    bl func_ov003_02071f00
    b L77678
L7715c:
    ldrh r1, [r4, #0x14]
    ldrh r0, [r4, #0x16]
    mov r10, #6
    add r1, r1, #5
    add r0, r0, #5
    add r1, r5, r1, lsl #1
    add r0, r5, r0, lsl #1
    add r1, r1, #0x200
    add r0, r0, #0x200
    ldrh r6, [r1, #0x74]
    ldrh r0, [r0, #0x74]
    strh r0, [r1, #0x74]
    ldrh r0, [r4, #0x16]
    add r0, r0, #5
    add r0, r5, r0, lsl #1
    add r0, r0, #0x200
    strh r6, [r0, #0x74]
    mov r11, #0
    mov sb, #0x20
    mov r8, #0x200
L771ac:
    add r0, r5, r10, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    mov r0, r11
    add r2, sp, #0x28
    bl func_ov003_0205d6b8
    ldr r0, [sp, #0x2c]
    mov r1, sb
    add r0, r7, r0
    bl func_02025c94
    ldr r0, [sp, #0x2c]
    mov r1, r10, lsl #5
    add r0, r7, r0
    mov r2, sb
    bl func_02023f7c
    ldr r0, [sp, #0x28]
    mov r1, r8
    add r0, r7, r0
    bl func_02025c94
    ldr r0, [sp, #0x28]
    mov r1, r10, lsl #9
    add r0, r7, r0
    mov r2, r8
    bl func_02023df8
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #0xa
    blo L771ac
    mov r3, #0
L77224:
    add r0, r3, #6
    add r0, r5, r0, lsl #1
    add r0, r0, #0x200
    add r1, r3, #1
    add r2, r5, r3, lsl #1
    mov r1, r1, lsl #0x10
    mov r3, r1, lsr #0x10
    ldrh r1, [r0, #0x74]
    add r0, r2, #0x100
    cmp r3, #4
    strh r1, [r0, #0x4c]
    blo L77224
    mov r7, #0
    mov r8, #3
L7725c:
    add r0, r5, r7, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x4c]
    bl func_0200852c
    mul r10, r7, r8
    add r3, r10, #1
    ldrb sb, [r0, #2]
    add r2, r5, r10, lsl #1
    add r1, r7, #1
    strh sb, [r2, #0x6c]
    add r2, r10, #2
    mov r1, r1, lsl #0x10
    mov r7, r1, lsr #0x10
    ldrb sb, [r0, #1]
    add r3, r5, r3, lsl #1
    add r1, r5, r2, lsl #1
    strh sb, [r3, #0x6c]
    ldrb r0, [r0, #3]
    cmp r7, #4
    strh r0, [r1, #0x6c]
    blo L7725c
    add r0, r5, #0x100
    ldrh r0, [r0, #0x40]
    add r0, r5, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x4c]
    bl func_0200852c
    ldrb r2, [r0, #2]
    mov r1, #4
    strh r2, [r5, #0x84]
    ldrb r2, [r0, #1]
    strh r2, [r5, #0x86]
    ldrb r2, [r0, #3]
    strh r2, [r5, #0x88]
    ldrb r2, [r0]
    strh r2, [r5, #0x8a]
    ldrb r2, [r0, #4]
    strh r2, [r5, #0x8c]
    ldrb r2, [r0, #5]
    strh r2, [r5, #0x8e]
    ldrb r2, [r0, #6]
    strh r2, [r5, #0x90]
    ldrb r2, [r0, #7]
    strh r2, [r5, #0x92]
    ldrb r2, [r0, #8]
    strh r2, [r5, #0x94]
    ldrb r2, [r0, #9]
    strh r2, [r5, #0x96]
    ldrb r2, [r0, #0xa]
    strh r2, [r5, #0x98]
    ldrb r2, [r0, #0xb]
    mov r0, #0
    strh r2, [r5, #0x9a]
    bl func_ov003_0204cf9c
    mov r0, #2
    strh r0, [r4, #0xe6]
    mov r0, #0
    strh r0, [r4, #0xa2]
    strh r0, [r4, #0xce]
    strh r0, [r4, #0xd0]
    ldrh r1, [r4, #0x16]
    mov r0, #1
    strh r1, [r4, #0x14]
    strh r0, [r4, #0xa4]
    b L77678
L77360:
    mov r1, #0
    strh r1, [r4, #0xc2]
    strh r1, [r4, #0xc4]
    ldrh r0, [r4, #0xba]
    cmp r0, #0x20
    bhs L7744c
    add r1, r4, #0xba
    ldrh r0, [r1]
    mov r7, #0
    mov r3, r7
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r4, #0xae]
    cmp r0, #0x20
    addlo r1, r4, #0xae
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    ldrh r0, [r4, #0xb0]
    cmp r0, #0
    addne r1, r4, #0xb0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [r4, #0xb2]
    cmp r0, #0x20
    addlo r1, r4, #0xb2
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    ldrh r0, [r4, #0xb4]
    cmp r0, #0
    addne r1, r4, #0xb4
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
L773f0:
    add r2, r4, r7, lsl #1
    mov r8, r3
    add r1, r2, #0xcc
L773fc:
    ldrh r0, [r2, #0xcc]
    cmp r0, #0x20
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #2
    blo L773fc
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #2
    blo L773f0
    ldrh r0, [r4, #0xba]
    cmp r0, #0x10
    moveq r0, #2
    streqh r0, [r4, #0xbc]
    b L77678
L7744c:
    strh r1, [r4, #0xa2]
    mov r0, #1
    strh r0, [r4, #0x14]
    strh r0, [r4, #0x16]
    strh r1, [r4, #0xba]
    bl func_ov003_02071940
    add r0, r5, #0xb600
    mov r1, #0xe
    strh r1, [r0, #0xc]
    mov r0, #0xa
    strh r0, [r4, #0xe0]
    mov r0, #6
    strh r0, [r4, #0xa4]
    b L77678
L77484:
    mov r0, #1
    strh r0, [r4, #0xa4]
    b L77678
L77490:
    mov r1, #0
    strh r1, [r4, #0xc2]
    strh r1, [r4, #0xc4]
    ldrh r0, [r4, #0xba]
    cmp r0, #0x20
    bhs L775a4
    add r1, r4, #0xba
    ldrh r0, [r1]
    mov r8, #0
    mov r3, r8
    add r0, r0, #1
    strh r0, [r1]
    ldrh r0, [r4, #0xae]
    cmp r0, #0
    addne r1, r4, #0xae
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [r4, #0xb0]
    cmp r0, #0x20
    addlo r1, r4, #0xb0
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    ldrh r0, [r4, #0xb2]
    cmp r0, #0
    addne r1, r4, #0xb2
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [r4, #0xb4]
    cmp r0, #0x20
    addlo r1, r4, #0xb4
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
L77520:
    add r2, r4, r8, lsl #1
    mov r7, r3
    add r1, r2, #0xcc
L7752c:
    ldrh r0, [r2, #0xcc]
    cmp r0, #0x20
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #2
    blo L7752c
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #2
    blo L77520
    ldrh r0, [r4, #0xba]
    cmp r0, #0x10
    moveq r0, #1
    streqh r0, [r4, #0xbc]
    b L77678
    dcd data_ov003_020eb724
    dcd data_ov003_020eb720
    dcd 0x04000008
    dcd 0x0400000a
    dcd 0x0400000e
    dcd 0x0000b8dc
    dcd 0x0400000c
    dcd 0x0660c800
    dcd 0x0000fffd
    dcd 0x04000048
L775a4:
    strh r1, [r4, #0xa2]
    mov r0, #1
    strh r0, [r4, #0x14]
    strh r0, [r4, #0x16]
    strh r1, [r4, #0xba]
    add r0, r5, #0xb600
    mov r1, #0xe
    strh r1, [r0, #0xc]
    mov r0, #0xa
    strh r0, [r4, #0xa4]
    b L77678
L775d0:
    mov r0, #0
    strh r0, [r4, #0xa4]
    b L77678
L775dc:
    add r0, r5, #0x8600
    mov r1, #1
    strh r1, [r0, #0xce]
    strh r1, [r0, #0xd6]
    mov r0, #0xd
    strh r0, [r4, #0xa4]
    b L77678
L775f8:
    mov r2, #0
    add r1, r4, #0xcc
L77600:
    ldrh r0, [r4, #0xcc]
    cmp r0, #0x20
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #2
    blo L77600
    mov r2, #0
    add r1, r4, #0xce
L77630:
    ldrh r0, [r4, #0xce]
    cmp r0, #0x20
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #2
    blo L77630
    b L77678
L7765c:
    add r0, r5, #0x8600
    mov r1, #2
    strh r1, [r0, #0xce]
    mov r1, #1
    strh r1, [r0, #0xd6]
    mov r0, #0xd
    strh r0, [r4, #0xa4]
L77678:
    ldrh r0, [r4, #0xa2]
    mov r8, #0
    cmp r0, #0
    beq L779f0
    ldrh r0, [r4, #0x14]
    cmp r0, #1
    bne L776d8
    ldrh r0, [r4, #0x16]
    cmp r0, #2
    moveq r0, #3
    streqh r0, [r4, #0xc6]
    ldrh r0, [r4, #0x16]
    cmp r0, #3
    moveq r0, #1
    streqh r0, [r4, #0xc6]
    add r0, r5, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne L777b8
    ldrh r0, [r4, #0x16]
    cmp r0, #4
    moveq r0, #0
    streqh r0, [r4, #0xc6]
    b L777b8
L776d8:
    cmp r0, #2
    bne L77724
    ldrh r0, [r4, #0x16]
    cmp r0, #1
    moveq r0, #8
    streqh r0, [r4, #0xc6]
    ldrh r0, [r4, #0x16]
    cmp r0, #3
    moveq r0, #3
    streqh r0, [r4, #0xc6]
    add r0, r5, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne L777b8
    ldrh r0, [r4, #0x16]
    cmp r0, #4
    moveq r0, #2
    streqh r0, [r4, #0xc6]
    b L777b8
L77724:
    cmp r0, #3
    bne L77770
    ldrh r0, [r4, #0x16]
    cmp r0, #2
    moveq r0, #8
    streqh r0, [r4, #0xc6]
    ldrh r0, [r4, #0x16]
    cmp r0, #1
    moveq r0, #6
    streqh r0, [r4, #0xc6]
    add r0, r5, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne L777b8
    ldrh r0, [r4, #0x16]
    cmp r0, #4
    moveq r0, #4
    streqh r0, [r4, #0xc6]
    b L777b8
L77770:
    cmp r0, #4
    bne L777b8
    add r0, r5, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne L777b8
    ldrh r0, [r4, #0x16]
    cmp r0, #2
    moveq r0, #7
    streqh r0, [r4, #0xc6]
    ldrh r0, [r4, #0x16]
    cmp r0, #3
    moveq r0, #9
    streqh r0, [r4, #0xc6]
    ldrh r0, [r4, #0x16]
    cmp r0, #1
    moveq r0, #5
    streqh r0, [r4, #0xc6]
L777b8:
    ldrh r1, [r4, #0xca]
    ldrh r2, [r4, #0x14]
    mov r0, r1, lsl #6
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #3
    add r0, r1, r0, lsr #28
    mov r0, r0, lsl #0xc
    mov r1, r0, asr #0x10
    ldrh r0, [r4, #0x16]
    cmp r1, #0x50
    movgt r1, #0x50
    cmp r2, r0
    beq L779b4
    ldrh r3, [r4, #0xc6]
    cmp r3, #0
    beq L77808
    cmp r3, #5
    bne L7780c
L77808:
    mov r8, #6
L7780c:
    cmp r3, #1
    beq L7781c
    cmp r3, #6
    bne L77820
L7781c:
    mov r8, #5
L77820:
    cmp r3, #2
    beq L77830
    cmp r3, #7
    bne L77834
L77830:
    mov r8, #5
L77834:
    cmp r3, #3
    beq L77844
    cmp r3, #8
    bne L77848
L77844:
    mov r8, #4
L77848:
    cmp r3, #4
    beq L77858
    cmp r3, #9
    bne L7785c
L77858:
    mov r8, #3
L7785c:
    cmp r2, #1
    ldreq r0, [pc, #0xde0]
    ldreqh r6, [r0]
    beq L7791c
    cmp r2, #2
    bne L778a8
    cmp r0, #1
    ldreq r2, [pc, #0xdc8]
    ldreqh r6, [r2, #8]
    cmp r0, #2
    ldreq r2, [pc, #0xdbc]
    ldreqh r6, [r2, #0xa]
    cmp r0, #3
    ldreq r2, [pc, #0xdb0]
    ldreqh r6, [r2, #0xc]
    cmp r0, #4
    ldreq r0, [pc, #0xda4]
    ldreqh r6, [r0, #0xe]
    b L7791c
L778a8:
    cmp r2, #3
    bne L778e4
    cmp r0, #1
    ldreq r2, [pc, #0xd8c]
    ldreqh r6, [r2, #0x10]
    cmp r0, #2
    ldreq r2, [pc, #0xd80]
    ldreqh r6, [r2, #0x12]
    cmp r0, #3
    ldreq r2, [pc, #0xd74]
    ldreqh r6, [r2, #0x14]
    cmp r0, #4
    ldreq r0, [pc, #0xd68]
    ldreqh r6, [r0, #0x16]
    b L7791c
L778e4:
    cmp r2, #4
    bne L7791c
    cmp r0, #1
    ldreq r2, [pc, #0xd50]
    ldreqh r6, [r2, #0x18]
    cmp r0, #2
    ldreq r2, [pc, #0xd44]
    ldreqh r6, [r2, #0x1a]
    cmp r0, #3
    ldreq r2, [pc, #0xd38]
    ldreqh r6, [r2, #0x1c]
    cmp r0, #4
    ldreq r0, [pc, #0xd2c]
    ldreqh r6, [r0, #0x1e]
L7791c:
    rsb r10, r1, #0x36
    mov sb, #0
    str sb, [sp, #8]
    mov r11, sb
    mov r7, #0xc0
L77930:
    ldr r0, [pc, #0xd14]
    ldrh r1, [r4, #0xa4]
    add r2, r5, r0
    mov r0, #0x1c
    mla r0, sb, r0, r2
    cmp r1, #1
    bhi L7798c
    cmp sb, r8
    bhs L77978
    ldr r1, [r0, #8]
    mov r2, r10, lsl #0x10
    ldr r0, [r0, #0x10]
    add r1, r6, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L7799c
L77978:
    ldr r0, [r0, #0x10]
    mov r1, r11
    mov r2, r7
    bl func_ov003_02052100
    b L7799c
L7798c:
    ldr r0, [r0, #0x10]
    ldr r1, [sp, #8]
    mov r2, r7
    bl func_ov003_02052100
L7799c:
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #6
    blo L77930
    b L779f0
L779b4:
    mov r8, #0
    mov r7, r8
    mov r6, #0xc0
    mov sb, #0x1c
L779c4:
    mla r0, r8, sb, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #6
    blo L779c4
L779f0:
    ldrh r2, [r4, #0xcc]
    ldrh r1, [r4, #0xa2]
    mov r0, r2, lsl #4
    mul r0, r2, r0
    add r0, r0, r0, lsr #31
    mov r2, r0, asr #1
    mov r0, r2, asr #5
    add r0, r2, r0, lsr #26
    mov r0, r0, lsl #0xa
    cmp r1, #1
    mov r8, r0, asr #0x10
    bhi L77a74
    ldr r0, [pc, #0xc24]
    mov r7, #0xa
    add r6, r5, r0
    mov sb, #0x1c
L77a30:
    mla r0, r7, sb, r6
    ldr r2, [r0, #8]
    ldr r1, [r0, #0xc]
    add r2, r2, #0xa4
    add r3, r2, r8
    add r2, r1, #0x14
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0xd
    blo L77a30
L77a74:
    ldrh r2, [r4, #0xce]
    ldrh r1, [r4, #0xa2]
    mov r0, r2, lsl #4
    mul r0, r2, r0
    add r0, r0, r0, lsr #31
    mov r2, r0, asr #1
    mov r0, r2, asr #5
    add r0, r2, r0, lsr #26
    mov r0, r0, lsl #0xa
    cmp r1, #1
    mov r6, r0, asr #0x10
    bne L77afc
    ldr r0, [pc, #0xba0]
    mov r8, #0xd
    add r7, r5, r0
    mov sb, #0x1c
L77ab4:
    mla r0, r8, sb, r7
    ldr r2, [r0, #8]
    ldr r1, [r0, #0xc]
    add r2, r2, #0xa4
    add r3, r2, r6
    add r2, r1, #0x24
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x10
    blo L77ab4
    b L77b9c
L77afc:
    ldrh r0, [r4, #0xa4]
    cmp r0, #1
    bhi L77b60
    ldr r0, [pc, #0xb3c]
    mov r8, #0xd
    add r7, r5, r0
    mov sb, #0x1c
L77b18:
    mla r0, r8, sb, r7
    ldr r2, [r0, #8]
    ldr r1, [r0, #0xc]
    add r2, r2, #0xa4
    add r3, r2, r6
    add r2, r1, #0x24
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x10
    blo L77b18
    b L77b9c
L77b60:
    mov r8, #0xd
    mov r7, #0
    mov r6, #0xc0
    mov sb, #0x1c
L77b70:
    mla r0, r8, sb, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x10
    blo L77b70
L77b9c:
    ldrh r1, [r4, #0xcc]
    mov r8, #0x1e
    mov r0, r1, lsl #4
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #5
    add r0, r1, r0, lsr #26
    mov r0, r0, lsl #0xa
    mov r10, r0, asr #0x10
    ldr r0, [pc, #0xa80]
    mov r6, #0xe
    add r7, r5, r0
    mov r11, #0
L77bd4:
    mov r0, #0x1c
    mla sb, r8, r0, r7
    ldr r1, [sb, #8]
    ldr r0, [sb, #0xc]
    add r1, r1, #0xbc
    add r1, r1, r10
    add r0, r0, #0x14
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [sb, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r3, [sb, #0x1a]
    ldr r0, [sb, #0x10]
    mov r1, r6
    mov r2, r11
    bl func_ov003_020520a0
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x20
    blo L77bd4
    ldrh r2, [r4, #0xce]
    ldrh r1, [r4, #0xa2]
    mov r0, r2, lsl #4
    mul r0, r2, r0
    add r0, r0, r0, lsr #31
    mov r2, r0, asr #1
    mov r0, r2, asr #5
    add r0, r2, r0, lsr #26
    mov r0, r0, lsl #0xa
    cmp r1, #1
    mov r6, r0, asr #0x10
    bne L77cb8
    ldr r0, [pc, #0x9e4]
    mov r8, #0x20
    add r7, r5, r0
    mov sb, #0x1c
L77c70:
    mla r0, r8, sb, r7
    ldr r2, [r0, #8]
    ldr r1, [r0, #0xc]
    add r2, r2, #0xbc
    add r3, r2, r6
    add r2, r1, #0x24
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x22
    blo L77c70
    b L77d58
L77cb8:
    ldrh r0, [r4, #0xa4]
    cmp r0, #1
    bhi L77d1c
    ldr r0, [pc, #0x980]
    mov r8, #0x20
    add r7, r5, r0
    mov sb, #0x1c
L77cd4:
    mla r0, r8, sb, r7
    ldr r2, [r0, #8]
    ldr r1, [r0, #0xc]
    add r2, r2, #0xbc
    add r3, r2, r6
    add r2, r1, #0x24
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x22
    blo L77cd4
    b L77d58
L77d1c:
    mov r8, #0x20
    mov r7, #0
    mov r6, #0xc0
    mov sb, #0x1c
L77d2c:
    mla r0, r8, sb, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x22
    blo L77d2c
L77d58:
    add r0, r5, #0x300
    ldrh r2, [r0, #0x52]
    ldr r1, [pc, #0x8e8]
    mov r0, #0
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    bhi L77da4
    ldrh r2, [r4, #0xa2]
    ldr r1, [pc, #0x8cc]
    add r2, r4, r2, lsl #1
    ldrh r2, [r2, #0x14]
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #2
    movls r0, #1
    b L77dc8
L77da4:
    ldrh r2, [r4, #0xa2]
    ldr r1, [pc, #0x8a4]
    add r2, r4, r2, lsl #1
    ldrh r2, [r2, #0x14]
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #3
    movls r0, #1
L77dc8:
    cmp r0, #0
    beq L77e88
    ldrh r0, [r4, #0xa4]
    cmp r0, #0
    bne L77df4
    add r0, r5, r2, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0x74]
    add r2, sp, #0x28
    mov r0, #0
    bl func_ov003_0205cf10
L77df4:
    ldrh r0, [r4, #0xa4]
    cmp r0, #1
    bne L77e28
    ldrh r1, [r4, #0xa2]
    add r2, sp, #0x28
    mov r0, #0
    add r1, r4, r1, lsl #1
    ldrh r1, [r1, #0x14]
    add r1, r1, #5
    add r1, r5, r1, lsl #1
    add r1, r1, #0x200
    ldrh r1, [r1, #0x74]
    bl func_ov003_0205cf10
L77e28:
    ldr r0, [pc, #0x828]
    mov r1, #0x20
    bl func_02025c94
    ldr r0, [pc, #0x81c]
    mov r1, #0x1c0
    mov r2, #0x20
    bl func_02023fe4
    ldrh r0, [r4, #0xa4]
    cmp r0, #1
    bhi L77e88
    ldr r2, [sp, #0x28]
    ldr r0, [sp]
    mov r1, #0x200
    add r0, r0, r2
    bl func_02025c94
    ldrh r2, [r4, #0xa2]
    ldr r1, [pc, #0x7ec]
    ldr r3, [sp, #0x28]
    add r1, r1, r2, lsl #4
    ldr r0, [sp]
    mov r1, r1, lsl #5
    add r0, r0, r3
    mov r2, #0x200
    bl func_02023e58
L77e88:
    add r0, r5, #0x8800
    ldrh r1, [r0, #0x14]
    mov r8, #0x2e
    mov r7, #0xf
    mov r0, r1, lsl #4
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #3
    add r0, r1, r0, lsr #28
    mov r0, r0, lsl #0xc
    mov r10, r0, asr #0x10
    ldr r1, [pc, #0x78c]
    mov r0, #0x1c
    cmp r10, #0x80
    movgt r10, #0x80
    mov r6, #0
    str r0, [sp, #0x14]
    add r11, r5, r1
L77ed4:
    ldr r0, [sp, #0x14]
    mul r0, r8, r0
    add sb, r11, r0
    ldr r3, [r11, r0]
    ldr r2, [sb, #8]
    ldr r1, [sb, #4]
    ldr r0, [sb, #0xc]
    add r2, r3, r2
    sub r2, r2, r10
    add r0, r1, r0
    mov r1, r2, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [sb, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldrh r0, [r4, #0xa4]
    cmp r0, #0
    bne L77f34
    ldrh r3, [sb, #0x1a]
    ldr r0, [sb, #0x10]
    mov r1, r7
    mov r2, r6
    bl func_ov003_020520a0
L77f34:
    ldrh r0, [r4, #0xa4]
    cmp r0, #1
    bne L77f60
    ldrh r2, [sb, #0x1a]
    ldr r0, [sb, #0x10]
    mov r1, r7
    add r2, r2, #4
    mov r3, r2, lsl #0x10
    mov r2, r6
    mov r3, r3, lsr #0x10
    bl func_ov003_020520a0
L77f60:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x30
    blo L77ed4
    add r0, r5, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne L78008
    ldr r0, [pc, #0x6c0]
    mov r10, #0x46
    mov r8, #0
    add sb, r5, r0
    mov r11, #0xc0
    add r7, r5, #0x8800
    mov r6, #0x1c
L77fa0:
    ldrh r1, [r7, #0x14]
    mla r0, r10, r6, sb
    cmp r1, #0
    bne L77fe4
    ldr r12, [r0]
    ldr r3, [r0, #8]
    ldr r2, [r0, #4]
    ldr r1, [r0, #0xc]
    add r3, r12, r3
    add r2, r2, r1
    mov r1, r3, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [r0, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L77ff4
L77fe4:
    ldr r0, [r0, #0x10]
    mov r1, r8
    mov r2, r11
    bl func_ov003_02052100
L77ff4:
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #0x4a
    blo L77fa0
L78008:
    ldrh r0, [r4, #0xa4]
    cmp r0, #1
    bhi L78094
    ldr r0, [pc, #0x644]
    add r6, r5, r0
    bl func_02008c60
    cmp r0, #0
    bne L7804c
    ldr r1, [r6]
    ldr r0, [r6, #4]
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r6, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L780a8
L7804c:
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xd4]
    cmp r0, #0
    bne L78080
    ldr r1, [r6]
    ldr r0, [r6, #4]
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r6, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L780a8
L78080:
    ldr r0, [r6, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
    b L780a8
L78094:
    add r0, r5, #0x9000
    ldr r0, [r0, #0x498]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
L780a8:
    ldrh r1, [r4, #0xa4]
    cmp r1, #0
    beq L780d4
    cmp r1, #1
    beq L780d4
    ldr r0, [pc, #0x5a0]
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L782e0
L780d4:
    ldr r0, [pc, #0x570]
    ldr r11, [pc, #0x574]
    mov r10, #0x14
    mov r8, #0
    mov r7, #0xc0
    add sb, r5, r0
    add r6, r5, #0x300
L780f0:
    mov r0, #0x1c
    ldrh r2, [r6, #0x52]
    mla r1, r10, r0, sb
    cmp r2, #4
    bne L781e8
    sub r0, r10, #0x14
    add r0, r4, r0, lsl #1
    ldrh r2, [r0, #0x14]
    add r2, r2, r11
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    cmp r2, #3
    bhi L781d4
    ldrh r2, [r4, #0xa2]
    cmp r2, #1
    bne L78174
    ldrh r0, [r0, #0xcc]
    cmp r0, #0
    bne L78160
    ldr r2, [r1]
    ldr r0, [r1, #4]
    mov r2, r2, lsl #0x10
    mov r3, r0, lsl #0x10
    ldr r0, [r1, #0x10]
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    b L782c8
L78160:
    ldr r0, [r1, #0x10]
    mov r1, r8
    mov r2, r7
    bl func_ov003_02052100
    b L782c8
L78174:
    cmp r10, #0x14
    bne L781c0
    ldrh r0, [r0, #0xcc]
    cmp r0, #0
    bne L781ac
    ldr r2, [r1]
    ldr r0, [r1, #4]
    mov r2, r2, lsl #0x10
    mov r3, r0, lsl #0x10
    ldr r0, [r1, #0x10]
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    b L782c8
L781ac:
    ldr r0, [r1, #0x10]
    mov r1, r8
    mov r2, r7
    bl func_ov003_02052100
    b L782c8
L781c0:
    ldr r0, [r1, #0x10]
    mov r1, r8
    mov r2, r7
    bl func_ov003_02052100
    b L782c8
L781d4:
    ldr r0, [r1, #0x10]
    mov r1, r8
    mov r2, r7
    bl func_ov003_02052100
    b L782c8
L781e8:
    sub r0, r10, #0x14
    add r0, r4, r0, lsl #1
    ldrh r2, [r0, #0x14]
    add r2, r2, r11
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    cmp r2, #2
    bhi L782b8
    ldrh r2, [r4, #0xa2]
    cmp r2, #1
    bne L78258
    ldrh r0, [r0, #0xcc]
    cmp r0, #0
    bne L78244
    ldr r2, [r1]
    ldr r0, [r1, #4]
    mov r2, r2, lsl #0x10
    mov r3, r0, lsl #0x10
    ldr r0, [r1, #0x10]
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    b L782c8
L78244:
    ldr r0, [r1, #0x10]
    mov r1, r8
    mov r2, r7
    bl func_ov003_02052100
    b L782c8
L78258:
    cmp r10, #0x14
    bne L782a4
    ldrh r0, [r0, #0xcc]
    cmp r0, #0
    bne L78290
    ldr r2, [r1]
    ldr r0, [r1, #4]
    mov r2, r2, lsl #0x10
    mov r3, r0, lsl #0x10
    ldr r0, [r1, #0x10]
    mov r1, r2, lsr #0x10
    mov r2, r3, lsr #0x10
    bl func_ov003_02052100
    b L782c8
L78290:
    ldr r0, [r1, #0x10]
    mov r1, r8
    mov r2, r7
    bl func_ov003_02052100
    b L782c8
L782a4:
    ldr r0, [r1, #0x10]
    mov r1, r8
    mov r2, r7
    bl func_ov003_02052100
    b L782c8
L782b8:
    ldr r0, [r1, #0x10]
    mov r1, r8
    mov r2, r7
    bl func_ov003_02052100
L782c8:
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #0x16
    blo L780f0
    b L7831c
L782e0:
    mov r8, #0x14
    mov r7, #0
    mov r6, #0xc0
    mov sb, #0x1c
L782f0:
    mla r0, r8, sb, r5
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x16
    blo L782f0
L7831c:
    ldrh r1, [r4, #0xca]
    mov r0, r1, lsl #6
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #3
    add r0, r1, r0, lsr #28
    mov r0, r0, lsl #0xc
    mov r2, r0, asr #0x10
    ldr r0, [pc, #0x320]
    cmp r2, #0x50
    ldrh r1, [r4, #0xcc]
    movgt r2, #0x50
    add r3, r5, r0
    cmp r1, #0
    bne L783c0
    ldrh r0, [r4, #0xce]
    cmp r0, #0
    bne L783c0
    ldrh r0, [r4, #0xa2]
    cmp r0, #1
    bne L783c0
    ldrh r1, [r4, #0x14]
    ldrh r0, [r4, #0x16]
    cmp r1, r0
    beq L783ac
    ldr r1, [r3]
    ldr r0, [r3, #4]
    add r1, r1, r2
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r3, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L783d0
L783ac:
    ldr r0, [r3, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
    b L783d0
L783c0:
    ldr r0, [r3, #0x10]
    mov r1, #0
    mov r2, #0xc0
    bl func_ov003_02052100
L783d0:
    add r0, r5, #0x300
    ldrh r1, [r0, #0x52]
    ldr r0, [pc, #0x270]
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #2
    bhi L78720
    ldrh r0, [r4, #0xa4]
    cmp r0, #0
    moveq r0, #0
    beq L7840c
    cmp r0, #1
    moveq r0, #1
    movne r0, #3
L7840c:
    add r0, r5, r0
    str r0, [sp, #4]
    mov r0, #0xc0
    str r0, [sp, #0xc]
    mov r0, #4
    ldr r11, [pc, #0x244]
    mov sb, #0x28
    mov r6, #0
    str r0, [sp, #0x10]
L78430:
    ldr r0, [pc, #0x214]
    mov r1, #0x1c
    add r7, r5, r0
    ldr r0, [sp, #4]
    sub r3, sb, #0x28
    ldrb r2, [r0, #0x178]
    add r0, r3, r3, lsr #31
    mla r10, sb, r1, r7
    mov r0, r0, lsl #0xf
    cmp r2, #0
    mov r7, r0, lsr #0x10
    bne L78470
    cmp sb, #0x2a
    ldrloh r8, [r4, #0xc4]
    movhs r8, r6
    b L784a4
L78470:
    cmp r2, #1
    bne L78498
    ldr r0, [pc, #0x1f0]
    add r0, sb, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    ldrlsh r8, [r4, #0xc4]
    movhi r8, r6
    b L784a4
L78498:
    cmp sb, #0x2c
    ldrhsh r8, [r4, #0xc4]
    movlo r8, r6
L784a4:
    bl func_ov003_02071714
    cmp r0, #0
    beq L7869c
    add r0, r5, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0
    bne L78554
    ldrh r0, [r4, #0xa4]
    cmp r0, #0
    bne L785a4
    add r0, r5, #0x200
    ldrh r0, [r0, #0x7c]
    bl func_0200ffa8
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    add r0, r0, #1
    cmp r7, r0
    bge L78540
    mov r2, r7, lsl #1
    mov r0, r2, lsl #1
    ldrsh r1, [r11, r0]
    add r0, r2, #1
    mov r0, r0, lsl #1
    ldrsh r3, [r11, r0]
    ldr r0, [r10, #0x10]
    ldrh r2, [r4, #0xc2]
    ldr r12, [r10, #8]
    ldr r7, [r10, #0xc]
    add r1, r12, r1
    add r1, r8, r1
    add r1, r2, r1
    add r2, r7, r3
    sub r1, r1, #0x40
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    b L785a4
L78540:
    ldr r0, [r10, #0x10]
    ldr r2, [sp, #0xc]
    mov r1, r6
    bl func_ov003_02052100
    b L785a4
L78554:
    mov r2, r7, lsl #1
    mov r0, r2, lsl #1
    ldrsh r1, [r11, r0]
    add r0, r2, #1
    mov r0, r0, lsl #1
    ldrsh r3, [r11, r0]
    ldr r0, [r10, #0x10]
    ldrh r2, [r4, #0xc2]
    ldr r12, [r10, #8]
    ldr r7, [r10, #0xc]
    add r1, r12, r1
    add r1, r8, r1
    add r1, r2, r1
    add r2, r7, r3
    sub r1, r1, #0x40
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
L785a4:
    bl func_02008c60
    cmp r0, #0
    bne L785f4
    ldrh r0, [r4, #0xa4]
    cmp r0, #1
    bhi L786b0
    ldrh r0, [r4, #0xc2]
    cmp r0, #0x40
    addlo r1, r4, #0xc2
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    blo L786b0
    ldrh r0, [r4, #0xc4]
    cmp r0, #8
    addlo r1, r4, #0xc4
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    b L786b0
L785f4:
    add r0, r5, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne L786b0
    ldrh r0, [r4, #0xa4]
    cmp r0, #1
    bhi L786b0
    ldrh r0, [r4, #0xc2]
    cmp r0, #0x40
    addlo r1, r4, #0xc2
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    blo L786b0
    ldrh r0, [r4, #0xc4]
    cmp r0, #8
    addlo r1, r4, #0xc4
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    b L786b0
    dcd data_ov003_020eb1fc
    dcd 0x000091e8
    dcd 0x0000fffe
    dcd 0x0000ffff
    dcd data_ov003_020dd1f8
    dcd 0x0000044c
    dcd 0x00009488
    dcd 0x0000fffc
    dcd 0x00009450
    dcd data_ov003_020dccac
    dcd 0x0000ffd6
    dcd 0x0000adee
    dcd 0x00008808
    dcd 0x00008814
    dcd 0x0000b636
    dcd 0x000086d6
    dcd 0x66666667
    dcd 0x0000000a
    dcd 0x0000b65c
    dcd 0x55555556
    dcd 0x00000003
L7869c:
    strh r6, [r4, #0xc2]
    ldr r0, [r10, #0x10]
    ldr r2, [sp, #0xc]
    mov r1, r6
    bl func_ov003_02052100
L786b0:
    ldrh r3, [r10, #0x1a]
    ldr r0, [r10, #0x10]
    ldr r1, [sp, #0x10]
    mov r2, r6
    bl func_ov003_020520a0
    add r0, sb, #1
    mov r0, r0, lsl #0x10
    mov sb, r0, lsr #0x10
    cmp sb, #0x2e
    blo L78430
    bl func_02008c60
    cmp r0, #0
    bne L78720
    add r0, r5, #0x300
    ldrh r1, [r0, #0x50]
    cmp r1, #0
    bne L78720
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne L78720
    add r0, r5, #0x200
    ldrh r0, [r0, #0x7c]
    bl func_0200ffa8
    mov r0, r0, lsl #0x10
    ldrb r1, [r5, #0x178]
    mov r0, r0, lsr #0x10
    cmp r1, r0
    strgtb r0, [r5, #0x178]
L78720:
    mov r0, #0
    bl func_ov003_0207b10c
    add r0, r5, #0xad00
    mov r1, #0
    strh r1, [r0, #0xe8]
    strh r1, [r0, #0xea]
    ldrh r0, [r0, #0xee]
    mov r3, #7
    cmp r0, #0
    ldrne r0, [pc, #-0xd8]
    addne r1, r5, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r1, [pc, #-0xe8]
L7875c:
    add r2, r5, r3, lsl #1
    add r0, r2, #0x8800
    ldrh r0, [r0, #8]
    cmp r0, #0
    ldrneh r0, [r2, r1]!
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #0xc
    blo L7875c
    ldr r1, [pc, #-0x11c]
    mov r3, #0
L78794:
    add r2, r5, r3, lsl #1
    add r0, r2, #0x8800
    ldrh r0, [r0, #8]
    cmp r0, #0
    ldrneh r0, [r2, r1]!
    subne r0, r0, #1
    strneh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #5
    blo L78794
    add r0, r5, #0x8800
    ldrh r0, [r0, #0x14]
    cmp r0, #0
    ldrne r0, [pc, #-0x15c]
    addne r1, r5, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldr r0, [pc, #-0x16c]
    add r1, r5, #0x8600
    add r2, r5, r0
    ldrh r0, [r2]
    add r0, r0, #1
    strh r0, [r2]
    ldrh r0, [r1, #0xd6]
    cmp r0, #0
    ldrne r0, [pc, #-0x188]
    addne r1, r5, r0
    ldrneh r0, [r1]
    addne r0, r0, #1
    strneh r0, [r1]
    add r1, r5, #0x8600
    ldrh r0, [r1, #0xd6]
    cmp r0, #0x28
    addhi r0, r5, #0x8700
    movhi r2, #0
    strhih r2, [r0, #0x36]
    movhi r0, #0x2e
    strhih r0, [r1, #0xc2]
    add r0, r5, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, [pc, #-0x1c0]
    ldr r2, [pc, #-0x1c0]
    smull r0, r6, r1, r3
    mov r6, r6, asr #2
    mov r0, r3, lsr #0x1f
    add r6, r0, r6
    smull r0, r1, r2, r6
    sub r6, r3, r0
    cmp r6, #1
    bne L7889c
    ldr r0, [pc, #-0x1e0]
    ldr r1, [pc, #-0x1e0]
    add r7, r5, r0
    ldrh r0, [r7]
    ldr r2, [pc, #-0x1e8]
    add r0, r0, #1
    strh r0, [r7]
    ldrh r3, [r7]
    smull r0, r6, r1, r3
    add r6, r6, r3, lsr #31
    smull r0, r1, r2, r6
    sub r6, r3, r0
    strh r6, [r7]
L7889c:
    add r0, r5, #0xb600
    ldrh r3, [r0, #0x36]
    ldr r1, [pc, #-0x224]
    ldr r2, [pc, #-0x224]
    smull r0, r6, r1, r3
    mov r6, r6, asr #2
    mov r0, r3, lsr #0x1f
    add r6, r0, r6
    smull r0, r1, r2, r6
    sub r6, r3, r0
    cmp r6, #1
    bne L78900
    ldr r0, [pc, #0xf4]
    ldr r1, [pc, #-0x244]
    add r7, r5, r0
    ldrh r0, [r7]
    ldr r2, [pc, #-0x24c]
    add r0, r0, #1
    strh r0, [r7]
    ldrh r3, [r7]
    smull r0, r6, r1, r3
    add r6, r6, r3, lsr #31
    smull r0, r1, r2, r6
    sub r6, r3, r0
    strh r6, [r7]
L78900:
    ldr r1, [pc, #0xc4]
    add r0, r5, #0x200
    str r1, [r5, #4]
    ldrh r0, [r0, #0x64]
    cmp r0, #0
    addne r1, r5, #0x264
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [r4, #0xca]
    cmp r0, #0
    addne r1, r4, #0xca
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r5, #0xb600
    ldrh r0, [r0, #0xc]
    cmp r0, #0
    ldrne r0, [pc, #0x80]
    addne r1, r5, r0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [r4, #0xe0]
    cmp r0, #0
    addne r1, r4, #0xe0
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [r5, #0x16]
    cmp r0, #0
    addne r1, r5, #0x16
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [r4, #0xb6]
    cmp r0, #0
    addne r1, r4, #0xb6
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrh r0, [r4, #0xb8]
    cmp r0, #0
    addne r1, r4, #0xb8
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add sp, sp, #0x3c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
    dcd 0x0000b65e
    dcd func_ov003_020724c4
    dcd 0x0000b60c
}