#include "types.h"

extern u8 data_ov003_020dd218[];
extern u8 data_ov003_020dd248[];
extern u8 data_ov003_020dd2e0[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020065b0();
extern u32 func_02006c40();
extern u32 func_02008104();
extern u32 func_0200852c();
extern u32 func_0200880c();
extern u32 func_02008a60();
extern u32 func_02008c60();
extern u32 func_02021af0();
extern u32 func_02023e58();
extern u32 func_02025c94();
extern u32 func_020269b8();
extern u32 func_02026a04();
extern u32 func_ov003_0204cb54();
extern u32 func_ov003_0204cd8c();
extern u32 func_ov003_0204f384();
extern u32 func_ov003_02050a60();
extern u32 func_ov003_02054190();
extern u32 func_ov003_020555d0();
extern u32 func_ov003_02055980();
extern u32 func_ov003_02055ae4();
extern u32 func_ov003_02055eb0();
extern u32 func_ov003_02055fcc();
extern u32 func_ov003_02080fbc();
extern u32 func_ov003_02083830();
extern u32 func_ov003_02083b90();
extern u32 func_ov003_020844c4();
extern u32 func_ov003_02085964();
extern u32 func_ov003_02089250();
extern u32 func_ov003_02089268();
extern u32 func_ov003_0208a3d8();
extern u32 func_ov003_0208ab50();
asm void func_ov003_02088780(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #0x60
    ldr r0, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr r6, [r0]
    ldr r0, =0x0000b8dc
    add r1, r6, #0x8600
    ldrh r1, [r1, #0xcc]
    ldr r4, [r2]
    add r5, r6, r0
    cmp r1, #6
    addls pc, pc, r1, lsl #2
    b L88c54
    b L887d0
    b L88a1c
    b L88a30
    b L88a90
    b L88ac0
    b L88ae0
    b L88c14
L887d0:
    add r0, r6, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo L88818
    add r0, r6, #0x8900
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
    b L8887c
L88818:
    add r0, r6, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r6, #0x8900
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04001050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    ldr r2, =0x04000048
    ldr r1, =0x04001048
    ldrh r0, [r2]
    bic r0, r0, #0x3f
    orr r0, r0, #0x20
    strh r0, [r2]
    ldrh r0, [r1]
    bic r0, r0, #0x3f
    orr r0, r0, #0x20
    strh r0, [r1]
    bl func_ov003_020555d0
L8887c:
    mov r0, #0
    str r0, [sp, #0xc]
    ldr r0, [sp, #0xc]
    mov r1, #0x6000000
    mov r2, #0x8000
    bl func_02026a04
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    ldr r1, =0x06010000
    mov r2, #0x1000
    bl func_020269b8
    add r0, r6, #0x8700
    ldr r1, =0x000086c0
    ldrh r4, [r0, #0x18]
    mov r0, #0
    ldr r2, =0x0000521c
    strh r0, [sp, #2]
    ldrh r0, [sp, #2]
    add r1, r6, r1
    bl func_020269b8
    add r0, r6, #0x8700
    strh r4, [r0, #0x18]
    bl func_02006c40
    add r1, r6, #0x200
    strh r0, [r1, #0x6c]
    add r0, r6, #0x100
    mov r1, #0
    strh r1, [r0, #0x42]
    bl func_02008c60
    cmp r0, #1
    bne L88900
    bl func_ov003_02055980
L88900:
    add r0, r6, #0x200
    ldrh r1, [r0, #0x9c]
    mov r3, #0
    mov r2, r3
    cmp r1, #1
    moveq r1, #0
    streqh r1, [r0, #0x60]
    movne r1, #1
    strneh r1, [r0, #0x60]
    add r0, r6, #0x100
    strh r3, [r0, #0x74]
    strh r3, [r0, #0x3c]
L88930:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r6, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x6c]
    cmp r3, #0x18
    blo L88930
    add r0, sp, #4
    bl func_02008a60
    mov r3, #0
L88958:
    add r0, r3, #1
    ldrb r2, [sp, #4]
    add r1, r6, r3
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    strb r2, [r1, #0x178]
    cmp r3, #4
    blo L88958
    mov r2, #0
    mov r3, #0xe
L88980:
    add r1, r2, #4
    add r0, r2, #1
    add r2, r6, r1, lsl #1
    mov r1, r0, lsl #0x10
    add r0, r2, #0x100
    mov r2, r1, lsr #0x10
    strh r3, [r0, #0x5c]
    cmp r2, #4
    blo L88980
    bl func_ov003_02055ae4
    bl func_ov003_02055fcc
    mov r0, #1
    mov r1, r0
    bl func_ov003_02089268
    add r0, r5, #0x200
    mov r2, #0
    strh r2, [r0, #0x50]
    add r0, r6, #0x200
    ldrh r1, [r0, #0x9c]
    cmp r1, #1
    streqh r2, [r0, #0x60]
    movne r1, #1
    strneh r1, [r0, #0x60]
    bl func_ov003_02055eb0
    mov r1, #0
    mov r3, #1
L889e8:
    add r0, r1, #1
    add r2, r6, r1, lsl #1
    mov r1, r0, lsl #0x10
    add r0, r2, #0x200
    mov r1, r1, lsr #0x10
    strh r3, [r0, #0xcc]
    cmp r1, #4
    blo L889e8
    bl func_ov003_0204cd8c
    add r0, r6, #0x8600
    mov r1, #1
    strh r1, [r0, #0xcc]
    b L891d8
L88a1c:
    bl func_ov003_02089250
    add r0, r6, #0x8600
    mov r1, #2
    strh r1, [r0, #0xcc]
    b L891d8
L88a30:
    add r0, r6, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs L88a60
    ldr r0, =0x04000050
    mov r1, #8
    mvn r2, #0xf
    bl func_02021af0
    ldr r0, =0x04001050
    mov r1, #8
    mvn r2, #0xf
    bl func_02021af0
L88a60:
    mov r0, #0
    bl func_ov003_020844c4
    mov r0, #1
    bl func_ov003_020844c4
    mov r0, #0
    bl func_ov003_0208ab50
    mov r0, #1
    bl func_ov003_0208ab50
    add r0, r6, #0x8600
    mov r1, #3
    strh r1, [r0, #0xcc]
    b L891d8
L88a90:
    mov r0, #0
    bl func_ov003_02083b90
    mov r0, #1
    bl func_ov003_02083b90
    mov r0, #0
    bl func_ov003_0208a3d8
    mov r0, #1
    bl func_ov003_0208a3d8
    add r0, r6, #0x8600
    mov r1, #4
    strh r1, [r0, #0xcc]
    b L891d8
L88ac0:
    mov r0, #0
    bl func_ov003_02083830
    mov r0, #1
    bl func_ov003_02083830
    add r0, r6, #0x8600
    mov r1, #5
    strh r1, [r0, #0xcc]
    b L891d8
L88ae0:
    add r7, r5, #0x200
    mov r10, #0
    strh r10, [r7, #0x46]
    ldr r0, =0x00000246
    add sb, sp, #0x10
    add r8, r5, r0
L88af8:
    mov r0, r10
    mov r1, sb
    bl func_0200880c
    ldrh r0, [sp, #0x10]
    cmp r0, #0
    beq L88b28
    ldrh r0, [r7, #0x46]
    add r0, r5, r0, lsl #1
    strh r10, [r0, #0xe0]
    ldrh r0, [r8]
    add r0, r0, #1
    strh r0, [r8]
L88b28:
    add r0, r10, #1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #0xb
    blo L88af8
    add r2, r5, #0x200
    ldrh r0, [r2, #0x46]
    ldr r7, =0x66666667
    ldr r8, =0x0000000a
    strh r0, [r2, #0x48]
    ldrh r3, [r2, #0x46]
    ldr r0, =0x00015ba0
    mov r1, #0x20
    strh r3, [r2, #0x4a]
    ldrh sb, [r2, #0x46]
    smull r3, r2, r7, sb
    mov r2, r2, asr #2
    mov r3, sb, lsr #0x1f
    add r2, r3, r2
    smull r3, sb, r7, r2
    mov sb, sb, asr #2
    mov r3, r2, lsr #0x1f
    add sb, r3, sb
    smull r3, r7, r8, sb
    sub sb, r2, r3
    mov r2, sb, lsl #0x10
    add r0, r0, r2, lsr #11
    add r7, r4, r0
    mov r0, r7
    bl func_02025c94
    mov r0, r7
    mov r1, #0x12c0
    mov r2, #0x20
    bl func_02023e58
    add r0, r5, #0x200
    ldrh r3, [r0, #0x46]
    ldr r1, =0x66666667
    mov r2, r8
    smull r0, r5, r1, r3
    mov r5, r5, asr #2
    mov r0, r3, lsr #0x1f
    add r5, r0, r5
    smull r0, r1, r2, r5
    sub r5, r3, r0
    ldr r2, =0x00015ba0
    mov r0, r5, lsl #0x10
    add r0, r2, r0, lsr #11
    add r4, r4, r0
    mov r1, #0x20
    mov r0, r4
    bl func_02025c94
    mov r0, r4
    mov r1, #0x1300
    mov r2, #0x20
    bl func_02023e58
    mov r1, #6
    add r0, r6, #0x8600
    strh r1, [r0, #0xcc]
    b L891d8
L88c14:
    mov r0, #4
    bl func_ov003_0204cb54
    mov r1, #1
    mov r3, #0
L88c24:
    add r0, r1, #1
    add r2, r6, r1, lsl #1
    mov r1, r0, lsl #0x10
    add r0, r2, #0x100
    mov r1, r1, lsr #0x10
    strh r3, [r0, #0xb8]
    cmp r1, #0x40
    blo L88c24
    add r0, r6, #0x8600
    mov r1, #7
    strh r1, [r0, #0xcc]
    b L891d8
L88c54:
    add r1, r6, #0x8600
    mov r2, #5
    mov r0, #0x1f4
    strh r2, [r1, #0xc4]
    bl func_ov003_02054190
    add r0, r6, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs L88cbc
    add r0, r6, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    mov r1, #0
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r6, #0x8900
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04001050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    b L88cdc
L88cbc:
    add r0, r6, #0x8900
    mov r1, #0
    strh r1, [r0, #0x8c]
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
L88cdc:
    add r0, r6, #0x8900
    mov r1, #8
    strh r1, [r0, #0x7c]
    strh r1, [r0, #0x84]
    ldrh r3, [r0, #0x84]
    ldrh r2, [r0, #0x7c]
    ldr r0, =0x04000052
    add r1, r6, #0x8600
    orr r2, r3, r2, lsl #8
    strh r2, [r0]
    mov r0, #0
    strh r0, [r1, #0xcc]
    mov r2, #0x4000000
    ldr r1, [r2]
    add r4, r6, #0x12
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1b00
    str r1, [r2]
    ldrh r3, [r4]
    add r1, r6, #0xb600
    mov r2, #0x20
    orr r3, r3, #2
    strh r3, [r4]
    ldrh r3, [r4]
    orr r3, r3, #1
    strh r3, [r4]
    strh r2, [r1, #0xe]
    strh r0, [r1, #0x26]
    mov r3, #1
L88d50:
    add r1, r0, #1
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #1
    mov r0, r1, lsr #0x10
    strh r3, [r5, r2]
    cmp r0, #0x40
    blo L88d50
    mov r1, #0
    mov r3, r1
L88d74:
    add r0, r1, #1
    add r2, r6, r1, lsl #1
    mov r1, r0, lsl #0x10
    add r0, r2, #0xb600
    mov r1, r1, lsr #0x10
    strh r3, [r0, #0x38]
    cmp r1, #8
    blo L88d74
    mov r0, #0
L88d98:
    add r1, r3, #1
    mov r1, r1, lsl #0x10
    add r2, r6, r3, lsl #1
    mov r3, r1, lsr #0x10
    strh r0, [r2, #0x6c]
    cmp r3, #0x18
    blo L88d98
    mov r1, #0x1e00
    strh r1, [r6, #0x30]
    mov r1, #0x3c0
    strh r1, [r6, #0x2e]
L88dc4:
    add r1, r0, #1
    add r3, r6, r0, lsl #1
    mov r2, r1, lsl #0x10
    add r4, r0, #0x10
    add r1, r3, #0x8800
    mov r0, r2, lsr #0x10
    strh r4, [r1, #8]
    cmp r0, #9
    blo L88dc4
    ldr r0, =func_ov003_02085964
    mov r2, #1
    str r0, [r6]
    strh r2, [r6, #0x36]
    add r0, r6, #0x300
    ldrh r1, [r0, #0x50]
    cmp r1, #0
    beq L88e3c
    ldrh r0, [r0, #0x52]
    cmp r0, #0
    addeq r0, r6, #0x200
    streqh r2, [r0, #0x72]
    beq L88e6c
    cmp r0, #1
    addeq r0, r6, #0x200
    moveq r1, #2
    streqh r1, [r0, #0x72]
    addne r0, r6, #0x200
    movne r1, #3
    strneh r1, [r0, #0x72]
    b L88e6c
L88e3c:
    ldrh r0, [r0, #0x52]
    cmp r0, #0
    addeq r0, r6, #0x200
    moveq r1, #0
    streqh r1, [r0, #0x72]
    beq L88e6c
    cmp r0, #1
    addeq r0, r6, #0x200
    moveq r1, #4
    streqh r1, [r0, #0x72]
    addne r0, r6, #0x200
    strneh r2, [r0, #0x72]
L88e6c:
    add r0, r6, #0xb600
    mov r1, #0x14
    strh r1, [r0, #0xc]
    add r0, r5, #0x200
    ldrh r1, [r0, #0x24]
    ldr r3, =data_ov003_020dd218
    ldr r2, =data_ov003_020dd248
    mov r1, r1, lsl #2
    ldrsh r1, [r3, r1]
    str r1, [r5, #0x22c]
    ldrh r1, [r0, #0x24]
    mov r1, r1, lsl #1
    add r1, r1, #1
    mov r1, r1, lsl #1
    ldrsh r1, [r3, r1]
    str r1, [r5, #0x230]
    ldrh r1, [r0, #0x24]
    mov r1, r1, lsl #2
    ldrsh r1, [r2, r1]
    strh r1, [r0, #0x28]
    ldrh r1, [r0, #0x24]
    mov r1, r1, lsl #1
    add r1, r1, #1
    mov r1, r1, lsl #1
    ldrsh r1, [r2, r1]
    strh r1, [r0, #0x2a]
    bl func_02006c40
    add r4, r5, #0x200
    strh r0, [r4, #0x1e]
    add r0, r6, #0x200
    ldrh r2, [r0, #0x6c]
    add r0, r5, #0x100
    mov r1, #0x14
    strh r2, [r4, #0x1e]
    ldrh r0, [r0, #0x9c]
    mov r8, #0
    strh r0, [r4, #0x1e]
    strh r1, [r4, #0x3e]
    ldrh r0, [r4, #0x46]
    cmp r0, #0
    bls L88f4c
    add r7, sp, #0x10
L88f14:
    add r0, r5, r8, lsl #1
    ldrh r0, [r0, #0xe0]
    mov r1, r7
    bl func_0200880c
    add r2, r5, r8, lsl #1
    add r0, r8, #1
    mov r1, r0, lsl #0x10
    ldrh r3, [sp, #0x10]
    add r0, r2, #0x200
    mov r8, r1, lsr #0x10
    strh r3, [r0, #0x74]
    ldrh r0, [r4, #0x46]
    cmp r8, r0
    blo L88f14
L88f4c:
    ldrh r0, [r5, #0xe0]
    add r1, sp, #0x10
    bl func_0200880c
    ldrh r0, [sp, #0x10]
    cmp r0, #0
    beq L88f90
    mov r4, #0
    add r3, sp, #0x10
L88f6c:
    add r1, r3, r4, lsl #1
    add r0, r4, #1
    ldrh r2, [r1, #2]
    add r1, r5, r4, lsl #1
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    strh r2, [r1, #0xa0]
    cmp r4, #9
    blo L88f6c
L88f90:
    mov r3, #0
    ldr r0, =data_ov003_020dd2e0
    mov r1, r3
    mov sb, #9
L88fa0:
    mul r4, r3, sb
    mov r2, r1
    add r7, r5, r3, lsl #1
    add r8, r7, #0x200
L88fb0:
    ldrsh r7, [r8, #0x74]
    cmp r7, #0
    beq L88fdc
    sub r7, r7, #1
    mla r10, r7, sb, r2
    mov r10, r10, lsl #1
    add r7, r2, r4
    add r7, r5, r7, lsl #1
    ldrsh r10, [r0, r10]
    add r7, r7, #0x200
    strh r10, [r7, #0x8c]
L88fdc:
    add r2, r2, #1
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    cmp r2, #9
    blo L88fb0
    add r2, r3, #1
    mov r2, r2, lsl #0x10
    mov r3, r2, lsr #0x10
    cmp r3, #0xc
    blo L88fa0
    ldrh r1, [r5, #0xa0]
    add r0, r6, #0x100
    strh r1, [r0, #0x4c]
    ldrh r0, [r0, #0x40]
    add r0, r6, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x4c]
    bl func_0200852c
    mov r3, #0
    mov r0, r3
L8902c:
    add r1, r3, #1
    mov r1, r1, lsl #0x10
    add r2, r6, r3, lsl #1
    mov r3, r1, lsr #0x10
    strh r0, [r2, #0x6c]
    cmp r3, #0x18
    blo L8902c
    add r2, r6, #0x8900
    mov r1, #0x10
    strh r1, [r2, #0x7e]
    mov r1, r0
    strh r0, [r2, #0x86]
    bl func_ov003_02080fbc
    ldr r1, =0x0000029e
    ldr r3, =0x000002a2
    add r4, r6, #0xb600
    mov r5, #0xa
    add r0, r6, #0x29c
    add r1, r6, r1
    add r2, r6, #0x2a0
    add r3, r6, r3
    strh r5, [r4, #0x38]
    bl func_02008104
    add r0, r6, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_02050a60
    add r0, r6, #0x200
    mov r1, #3
    strh r1, [r0, #0x44]
    mov r1, #0
    strh r1, [r0, #0x46]
    bl func_02008c60
    cmp r0, #0
    bne L89178
    add r0, r6, #0x300
    ldrh r1, [r0, #0x50]
    cmp r1, #0
    bne L890ec
    ldrh r0, [r0, #0x52]
    cmp r0, #1
    bne L890ec
    add r0, r6, #0x200
    mov r1, #4
    strh r1, [r0, #0x44]
    add r0, r6, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204f384
    b L891bc
L890ec:
    cmp r1, #0
    bne L89118
    add r0, r6, #0x200
    mov r1, #7
    strh r1, [r0, #0x44]
    mov r1, #0
    strh r1, [r0, #0x46]
    add r0, r6, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204f384
    b L891bc
L89118:
    add r0, r6, #0x300
    ldrh r1, [r0, #0x52]
    ldr r0, =0x0000fffe
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L8915c
    add r0, r6, #0x200
    mov r1, #7
    strh r1, [r0, #0x44]
    mov r1, #0
    strh r1, [r0, #0x46]
    add r0, r6, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204f384
    b L891bc
L8915c:
    add r0, r6, #0x200
    mov r1, #3
    strh r1, [r0, #0x44]
    add r0, r6, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204f384
    b L891bc
L89178:
    add r0, r6, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #1
    bne L891a4
    add r0, r6, #0x200
    mov r1, #3
    strh r1, [r0, #0x44]
    add r0, r6, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204f384
    b L891bc
L891a4:
    add r0, r6, #0x200
    mov r1, #7
    strh r1, [r0, #0x44]
    add r0, r6, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204f384
L891bc:
    ldr r1, =0x0000030b
    mov r0, #1
    bl func_020065b0
    add sp, sp, #0x60
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
L891d8:
    add r0, r6, #0x8600
    mov r1, #0x19
    strh r1, [r0, #0xc2]
    mov r0, #0
    add sp, sp, #0x60
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}