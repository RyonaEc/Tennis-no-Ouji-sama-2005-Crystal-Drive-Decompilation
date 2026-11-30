#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov003_020eb720[];
extern u32 func_02006504();
extern u32 func_02006c40();
extern u32 func_02008c60();
extern u32 func_0200ffa8();
extern u64 func_0203b2cc(u32 a0, u32 a1);
extern u32 func_ov003_02071714();
asm void func_ov003_020747f4(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r1, =data_02042a68
    ldr r0, =data_ov003_020eb720
    ldrh r3, [r1, #0x32]
    ldr r6, [r0]
    ldr r0, =0x0000b8dc
    ands r2, r3, #2
    add r5, r6, r0
    mov r4, #0
    beq L7495c
    ldrh r0, [r5, #0xa4]
    cmp r0, #0
    bne L748c4
    ldrh r0, [r5, #0xa2]
    cmp r0, #0
    bne L748b0
    ldrh r0, [r5, #0x98]
    cmp r0, #0
    bne L748a0
    bl func_02008c60
    cmp r0, #1
    bne L74888
    add r2, r6, #0x8600
    ldrh r0, [r2, #0xd4]
    cmp r0, #0
    bne L74870
    bl func_02006c40
    cmp r0, #0
    moveq r0, #1
    streqh r0, [r5, #0xde]
    b L74948
L74870:
    mov r3, r4
    mov r0, #1
    mov r1, #2
    strh r3, [r2, #0xd4]
    bl func_02006504
    b L74948
L74888:
    mov r2, #0xe
    mov r0, #1
    mov r1, #2
    strh r2, [r5, #0xa4]
    bl func_02006504
    b L74948
L748a0:
    mov r0, #1
    mov r1, #3
    bl func_02006504
    b L74948
L748b0:
    mov r0, #1
    mov r1, #2
    strh r4, [r5, #0xa2]
    bl func_02006504
    b L74948
L748c4:
    cmp r0, #1
    bne L74948
    ldrh r0, [r5, #0xa2]
    cmp r0, #0
    bne L74938
    bl func_02008c60
    cmp r0, #1
    bne L74920
    add r2, r6, #0x8600
    ldrh r0, [r2, #0xd4]
    cmp r0, #0
    bne L74908
    bl func_02006c40
    cmp r0, #0
    moveq r0, #1
    streqh r0, [r5, #0xde]
    b L74948
L74908:
    mov r3, r4
    mov r0, #1
    mov r1, #2
    strh r3, [r2, #0xd4]
    bl func_02006504
    b L74948
L74920:
    mov r2, #8
    mov r0, #1
    mov r1, #2
    strh r2, [r5, #0xa4]
    bl func_02006504
    b L74948
L74938:
    mov r0, #1
    mov r1, #2
    strh r4, [r5, #0xa2]
    bl func_02006504
L74948:
    add r0, r6, #0xb600
    mov r1, #0xe
    strh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L7495c:
    ands r0, r3, #1
    beq L74d64
    add r0, r6, #0x300
    ldrh r1, [r0, #0x52]
    cmp r1, #4
    bne L74b40
    ldrh r0, [r5, #0xa4]
    cmp r0, #0
    bne L74a80
    ldrh r1, [r5, #0xa2]
    cmp r1, #0
    bne L74a28
    ldrh r0, [r5, #0x14]
    cmp r0, #5
    bne L74a28
    bl func_02008c60
    cmp r0, #1
    bne L749e8
    add r2, r6, #0x8600
    ldrh r0, [r2, #0xd4]
    cmp r0, #0
    bne L749c8
    mov r0, #1
    mov r1, r0
    strh r0, [r2, #0xd4]
    bl func_02006504
    b L74d50
L749c8:
    bl func_02006c40
    cmp r0, #0
    bne L74d50
    ldrh r0, [r5, #0xf0]
    cmp r0, #0
    movne r0, #1
    strneh r0, [r5, #0xf2]
    b L74d50
L749e8:
    add r0, r6, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #1
    bne L74a10
    mov r0, #1
    mov r2, #2
    mov r1, r0
    strh r2, [r5, #0xa4]
    bl func_02006504
    b L74d50
L74a10:
    mov r0, #1
    mov r2, #0xc
    mov r1, r0
    strh r2, [r5, #0xa4]
    bl func_02006504
    b L74d50
L74a28:
    cmp r1, #0
    bne L74a54
    mov r0, #1
    strh r0, [r5, #0xa2]
    ldrh r3, [r5, #0x14]
    mov r1, r0
    mov r2, #0x20
    strh r3, [r5, #0x16]
    strh r2, [r5, #0xce]
    bl func_02006504
    b L74d50
L74a54:
    ldrh r1, [r5, #0x16]
    ldrh r0, [r5, #0x14]
    cmp r1, r0
    moveq r0, #0
    streqh r0, [r5, #0xa2]
    movne r0, #4
    strneh r0, [r5, #0xa4]
    mov r0, #1
    mov r1, r0
    bl func_02006504
    b L74d50
L74a80:
    cmp r0, #1
    bne L74d50
    ldrh r1, [r5, #0xa2]
    cmp r1, #0
    bne L74ae8
    ldrh r0, [r5, #0x14]
    cmp r0, #5
    bne L74ae8
    bl func_02008c60
    cmp r0, #1
    bne L74ad0
    add r2, r6, #0x8600
    ldrh r0, [r2, #0xd4]
    cmp r0, #0
    bne L74d50
    mov r0, #1
    mov r1, r0
    strh r0, [r2, #0xd4]
    bl func_02006504
    b L74d50
L74ad0:
    mov r0, #1
    mov r2, #0xc
    mov r1, r0
    strh r2, [r5, #0xa4]
    bl func_02006504
    b L74d50
L74ae8:
    cmp r1, #0
    bne L74b14
    mov r0, #1
    strh r0, [r5, #0xa2]
    ldrh r3, [r5, #0x14]
    mov r1, r0
    mov r2, #0x20
    strh r3, [r5, #0x16]
    strh r2, [r5, #0xce]
    bl func_02006504
    b L74d50
L74b14:
    ldrh r1, [r5, #0x16]
    ldrh r0, [r5, #0x14]
    cmp r1, r0
    moveq r0, #0
    streqh r0, [r5, #0xa2]
    movne r0, #5
    strneh r0, [r5, #0xa4]
    mov r0, #1
    mov r1, r0
    bl func_02006504
    b L74d50
L74b40:
    ldrh r1, [r5, #0xa4]
    cmp r1, #0
    bne L74c4c
    ldrh r2, [r5, #0xa2]
    cmp r2, #0
    bne L74bfc
    ldrh r1, [r5, #0x14]
    cmp r1, #4
    bne L74bfc
    ldrh r0, [r0, #0x50]
    cmp r0, #1
    bne L74be4
    bl func_02008c60
    cmp r0, #1
    bne L74bcc
    add r2, r6, #0x8600
    ldrh r0, [r2, #0xd4]
    cmp r0, #0
    bne L74ba0
    mov r0, #1
    mov r1, r0
    strh r0, [r2, #0xd4]
    bl func_02006504
    b L74d50
L74ba0:
    bl func_02006c40
    cmp r0, #0
    bne L74d50
    ldrh r0, [r5, #0xf0]
    cmp r0, #0
    beq L74d50
    mov r0, #1
    mov r1, r0
    strh r0, [r5, #0xf2]
    bl func_02006504
    b L74d50
L74bcc:
    mov r0, #1
    mov r2, #2
    mov r1, r0
    strh r2, [r5, #0xa4]
    bl func_02006504
    b L74d50
L74be4:
    mov r0, #1
    mov r2, #0xc
    mov r1, r0
    strh r2, [r5, #0xa4]
    bl func_02006504
    b L74d50
L74bfc:
    cmp r2, #0
    bne L74c20
    mov r0, #1
    strh r0, [r5, #0xa2]
    ldrh r2, [r5, #0x14]
    mov r1, r0
    strh r2, [r5, #0x16]
    bl func_02006504
    b L74d50
L74c20:
    ldrh r1, [r5, #0x16]
    ldrh r0, [r5, #0x14]
    cmp r1, r0
    moveq r0, #0
    streqh r0, [r5, #0xa2]
    movne r0, #4
    strneh r0, [r5, #0xa4]
    mov r0, #1
    mov r1, r0
    bl func_02006504
    b L74d50
L74c4c:
    cmp r1, #1
    bne L74d50
    ldrh r2, [r5, #0xa2]
    cmp r2, #0
    bne L74d04
    ldrh r1, [r5, #0x14]
    cmp r1, #4
    bne L74d04
    ldrh r0, [r0, #0x50]
    cmp r0, #1
    bne L74cec
    bl func_02008c60
    cmp r0, #1
    bne L74cd4
    add r2, r6, #0x8600
    ldrh r0, [r2, #0xd4]
    cmp r0, #0
    bne L74ca8
    mov r0, #1
    mov r1, r0
    strh r0, [r2, #0xd4]
    bl func_02006504
    b L74d50
L74ca8:
    bl func_02006c40
    cmp r0, #0
    bne L74d50
    ldrh r0, [r5, #0xf0]
    cmp r0, #0
    beq L74d50
    mov r0, #1
    mov r1, r0
    strh r0, [r5, #0xf2]
    bl func_02006504
    b L74d50
L74cd4:
    mov r0, #1
    mov r2, #0xc
    mov r1, r0
    strh r2, [r5, #0xa4]
    bl func_02006504
    b L74d50
L74cec:
    mov r0, #1
    mov r2, #0xc
    mov r1, r0
    strh r2, [r5, #0xa4]
    bl func_02006504
    b L74d50
L74d04:
    cmp r2, #0
    bne L74d28
    mov r0, #1
    strh r0, [r5, #0xa2]
    ldrh r2, [r5, #0x14]
    mov r1, r0
    strh r2, [r5, #0x16]
    bl func_02006504
    b L74d50
L74d28:
    ldrh r1, [r5, #0x16]
    ldrh r0, [r5, #0x14]
    cmp r1, r0
    moveq r0, #0
    streqh r0, [r5, #0xa2]
    movne r0, #5
    strneh r0, [r5, #0xa4]
    mov r0, #1
    mov r1, r0
    bl func_02006504
L74d50:
    add r0, r6, #0xb600
    mov r1, #0x14
    strh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L74d64:
    ldrh r1, [r1, #0x30]
    ands r0, r1, #0x10
    beq L74ea0
    add r0, r6, #0x8600
    ldrh r0, [r0, #0xd4]
    cmp r0, #0
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    add r0, r6, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne L74e00
    ldrh r2, [r5, #0xa2]
    cmp r2, #0
    bne L74dcc
    add r1, r5, r2, lsl #1
    ldrh r0, [r1, #0x14]
    mov r2, r2, lsl #1
    cmp r0, #5
    addlo r1, r5, #0x14
    ldrloh r0, [r1, r2]
    addlo r0, r0, #1
    strloh r0, [r1, r2]
    movhs r0, #1
    strhsh r0, [r1, #0x14]
    b L74e68
L74dcc:
    add r1, r5, r2, lsl #1
    ldrh r0, [r1, #0x14]
    mov r2, r2, lsl #1
    cmp r0, #4
    addlo r1, r5, #0x14
    ldrloh r0, [r1, r2]
    addlo r0, r0, #1
    strloh r0, [r1, r2]
    movhs r0, #1
    strhsh r0, [r1, #0x14]
    mov r0, #0xe
    strh r0, [r5, #0xca]
    b L74e68
L74e00:
    ldrh r2, [r5, #0xa2]
    cmp r2, #0
    bne L74e38
    add r1, r5, r2, lsl #1
    ldrh r0, [r1, #0x14]
    mov r2, r2, lsl #1
    cmp r0, #4
    addlo r1, r5, #0x14
    ldrloh r0, [r1, r2]
    addlo r0, r0, #1
    strloh r0, [r1, r2]
    movhs r0, #1
    strhsh r0, [r1, #0x14]
    b L74e68
L74e38:
    add r1, r5, r2, lsl #1
    ldrh r0, [r1, #0x14]
    mov r2, r2, lsl #1
    cmp r0, #3
    addlo r1, r5, #0x14
    ldrloh r0, [r1, r2]
    addlo r0, r0, #1
    strloh r0, [r1, r2]
    movhs r0, #1
    strhsh r0, [r1, #0x14]
    mov r0, #0xe
    strh r0, [r5, #0xca]
L74e68:
    mov r0, #1
    mov r1, #0
    bl func_02006504
    add r0, r6, #0xb600
    mov r2, #0xe
    ldr r1, =data_02042a68
    strh r2, [r0, #0xc]
    ldrh r1, [r1, #0x32]
    ands r1, r1, #0x10
    strneh r2, [r0, #0xc]
    moveq r1, #7
    streqh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L74ea0:
    ands r0, r1, #0x20
    beq L74fd8
    add r0, r6, #0x8600
    ldrh r0, [r0, #0xd4]
    cmp r0, #0
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    add r0, r6, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #4
    bne L74f38
    ldrh r2, [r5, #0xa2]
    cmp r2, #0
    bne L74f04
    add r1, r5, r2, lsl #1
    ldrh r0, [r1, #0x14]
    mov r2, r2, lsl #1
    cmp r0, #1
    addhi r1, r5, #0x14
    ldrhih r0, [r1, r2]
    subhi r0, r0, #1
    strhih r0, [r1, r2]
    movls r0, #5
    strlsh r0, [r1, #0x14]
    b L74fa0
L74f04:
    add r1, r5, r2, lsl #1
    ldrh r0, [r1, #0x14]
    mov r2, r2, lsl #1
    cmp r0, #1
    addhi r1, r5, #0x14
    ldrhih r0, [r1, r2]
    subhi r0, r0, #1
    strhih r0, [r1, r2]
    movls r0, #4
    strlsh r0, [r1, #0x14]
    mov r0, #0xe
    strh r0, [r5, #0xca]
    b L74fa0
L74f38:
    ldrh r2, [r5, #0xa2]
    cmp r2, #0
    bne L74f70
    add r1, r5, r2, lsl #1
    ldrh r0, [r1, #0x14]
    mov r2, r2, lsl #1
    cmp r0, #1
    addhi r1, r5, #0x14
    ldrhih r0, [r1, r2]
    subhi r0, r0, #1
    strhih r0, [r1, r2]
    movls r0, #4
    strlsh r0, [r1, #0x14]
    b L74fa0
L74f70:
    add r1, r5, r2, lsl #1
    ldrh r0, [r1, #0x14]
    mov r2, r2, lsl #1
    cmp r0, #1
    addhi r1, r5, #0x14
    ldrhih r0, [r1, r2]
    subhi r0, r0, #1
    strhih r0, [r1, r2]
    movls r0, #3
    strlsh r0, [r1, #0x14]
    mov r0, #0xe
    strh r0, [r5, #0xca]
L74fa0:
    mov r0, #1
    mov r1, #0
    bl func_02006504
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x32]
    ands r0, r0, #0x20
    addne r0, r6, #0xb600
    movne r1, #0xe
    strneh r1, [r0, #0xc]
    addeq r0, r6, #0xb600
    moveq r1, #7
    streqh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L74fd8:
    ands r0, r3, #0x200
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    add r0, r6, #0x8600
    ldrh r0, [r0, #0xd4]
    cmp r0, #0
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    add r0, r6, #0x300
    ldrh r1, [r0, #0x52]
    ldr r0, =0x0000fffe
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #2
    ldmhiia sp!, {r4, r5, r6, lr}
    bxhi lr
    ldrh r0, [r5, #0xa4]
    cmp r0, #0
    cmp r0, #1
    moveq r4, #1
    bl func_ov003_02071714
    cmp r0, #0
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    ldrh r0, [r5, #0xa2]
    cmp r0, #0
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    add r0, r6, #0x200
    ldrh r0, [r0, #0x7c]
    bl func_0200ffa8
    add r1, r6, #0x300
    ldrh r1, [r1, #0x50]
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r1, #0
    bne L750b4
    add r1, r6, #0x178
    ldrb r0, [r1, r4]
    add r4, r1, r4
    cmp r0, r3
    strgeb r3, [r4]
    ldrb r2, [r4]
    add r0, r3, #1
    and r1, r0, #0xff
    add r0, r2, #1
    strb r0, [r4]
    ldrb r0, [r4]
    bl func_0203b2cc
    strb r1, [r4]
    mov r0, #1
    mov r1, #0
    bl func_02006504
    b L750f0
L750b4:
    add r2, r6, #0x178
    ldrb r0, [r2, r4]
    ldr r3, =0xaaaaaaab
    ldr r12, =0x00000003
    add r0, r0, #1
    strb r0, [r2, r4]
    ldrb lr, [r2, r4]
    mov r0, #1
    mov r1, #0
    umull r3, r5, lr, r3
    mov r5, r5, lsr #1
    umull r3, r5, r12, r5
    sub r5, lr, r3
    strb r5, [r2, r4]
    bl func_02006504
L750f0:
    mov r0, #1
    mov r1, #0
    bl func_02006504
    add r0, r6, #0xb600
    mov r1, #7
    strh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}