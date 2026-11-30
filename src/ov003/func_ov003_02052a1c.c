#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02008c60();
extern u32 func_ov003_020529e8();
extern u32 func_ov003_02081204();
extern u32 func_ov003_02081a8c();
asm void func_ov003_02052a1c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    ldr r1, =data_ov003_020eb720
    mov r5, #0
    ldr r7, [r1]
    ldr r1, =0x0000b8dc
    add r2, r7, #0x300
    ldrh r2, [r2, #0x52]
    mov r4, r5
    add r6, r7, r1
    cmp r2, #3
    addls pc, pc, r2, lsl #2
    b L534e0
    b L52a5c
    b L52ddc
    b L53168
    b L53168
L52a5c:
    bl func_ov003_020529e8
    cmp r0, #2
    bne L52bf4
    add r0, r6, #0x200
    ldrh r1, [r0, #0x4e]
    ldrh r2, [r0, #0x50]
    sub r1, r1, #1
    cmp r2, r1
    bge L52b84
    ldrh r1, [r0, #0x1e]
    ldrh r3, [r0, #0x24]
    add r2, r7, #0xb600
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    strh r3, [r1, #0x60]
    ldrh r1, [r0, #0x1e]
    ldr r3, =0x0000fffc
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    ldrh r4, [r1, #0x10]
    strh r4, [r1, #0x24]
    ldrh r1, [r0, #0x1e]
    ldrh r2, [r2, #0x26]
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    strh r2, [r1, #0x88]
    ldrh r1, [r0, #0x50]
    ldrh r2, [r0, #0x1e]
    add r1, r1, #1
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    ldrh r4, [r1, #0x9c]
    add r1, r6, r2, lsl #1
    add r2, r1, #0x100
    strh r4, [r0, #0x1e]
    ldrh r1, [r0, #0x50]
    ldrh r4, [r0, #0x1e]
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    ldrh r5, [r1, #0x9c]
    add r1, r6, r4, lsl #1
    add r1, r1, #0x100
    strh r5, [r1, #0x74]
    ldrh r1, [r0, #0x1e]
    ldrh r2, [r2, #0x10]
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    strh r2, [r1, #0x10]
    ldrh r0, [r0, #0x1e]
    mov r1, #0xa
    mov r2, #0
    add r0, r0, r3
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    add r0, r7, #0xb600
    strh r1, [r0, #0xc]
    add r0, r6, #0x200
    ldrh r1, [r0, #0x48]
    movls r4, #1
    mov r0, #1
    sub r1, r1, #1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    movhi r4, #0
    bl func_ov003_02081204
    add r1, r6, #0x200
    strh r0, [r1, #0x24]
    add r1, r6, #0x250
    ldrh r0, [r1]
    mov r5, #1
    add r0, r0, #1
    strh r0, [r1]
    b L534ec
L52b84:
    ldrh r1, [r0, #0x1e]
    ldrh r2, [r0, #0x24]
    add r12, r7, #0xb600
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    strh r2, [r1, #0x60]
    ldrh r2, [r0, #0x1e]
    add r1, r6, #0x250
    add r3, r7, #0x8600
    add r2, r6, r2, lsl #1
    add r2, r2, #0x100
    ldrh lr, [r2, #0x10]
    mov r8, #1
    mov r7, #0xa
    strh lr, [r2, #0x24]
    ldrh r0, [r0, #0x1e]
    ldrh r2, [r12, #0x26]
    add r0, r6, r0, lsl #1
    add r0, r0, #0x100
    strh r2, [r0, #0x88]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    strh r8, [r3, #0xd6]
    strh r8, [r3, #0xd4]
    strh r8, [r3, #0xce]
    strh r7, [r12, #0xc]
    b L534ec
L52bf4:
    add r0, r6, #0x200
    ldrh r1, [r0, #0x4e]
    ldrh r2, [r0, #0x50]
    sub r1, r1, #1
    cmp r2, r1
    bge L52d44
    ldrh r1, [r0, #0x1e]
    ldrh r2, [r0, #0x24]
    add r3, r7, #0xb600
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    strh r2, [r1, #0x60]
    ldrh r1, [r0, #0x1e]
    mov r2, #0xff
    mov r5, #0xa
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    ldrh r7, [r1, #0x10]
    ldr r4, =0x0000fffc
    strh r7, [r1, #0x24]
    ldrh r1, [r0, #0x1e]
    ldrh r7, [r3, #0x26]
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    strh r7, [r1, #0x88]
    ldrh r1, [r0, #0x1e]
    add r1, r6, r1, lsl #1
    add r1, r1, #0x200
    strh r2, [r1, #0x60]
    ldrh r1, [r0, #0x50]
    ldrh r2, [r0, #0x1e]
    add r1, r1, #1
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    ldrh r7, [r1, #0x9c]
    add r1, r6, r2, lsl #1
    add r2, r1, #0x100
    strh r7, [r0, #0x1e]
    ldrh r1, [r0, #0x50]
    ldrh r7, [r0, #0x1e]
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    ldrh r8, [r1, #0x9c]
    add r1, r6, r7, lsl #1
    add r1, r1, #0x100
    strh r8, [r1, #0x74]
    ldrh r1, [r0, #0x1e]
    ldrh r2, [r2, #0x10]
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    strh r2, [r1, #0x10]
    strh r5, [r3, #0xc]
    ldrh r1, [r0, #0x1e]
    add r1, r1, r4
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    bhi L52d28
    ldrh r1, [r0, #0x24]
    add r1, r6, r1, lsl #1
    ldrh r1, [r1, #0xe0]
    cmp r1, #8
    movhs r5, #1
    movhs r4, #0
    bhs L52d30
    ldrh r1, [r0, #0x48]
    mov r0, #1
    mov r2, #0
    sub r1, r1, #1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov003_02081204
    add r1, r6, #0x200
    mov r5, #1
    mov r4, r5
    strh r0, [r1, #0x24]
    b L52d30
L52d28:
    mov r5, #1
    mov r4, #0
L52d30:
    add r1, r6, #0x250
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b L534ec
L52d44:
    ldrh r1, [r0, #0x1e]
    ldrh r3, [r0, #0x24]
    add r2, r7, #0xb600
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    strh r3, [r1, #0x60]
    ldrh r1, [r0, #0x1e]
    mov r3, #0xff
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    ldrh r8, [r1, #0x10]
    strh r8, [r1, #0x24]
    ldrh r1, [r0, #0x1e]
    ldrh r2, [r2, #0x26]
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    strh r2, [r1, #0x88]
    ldrh r0, [r0, #0x1e]
    add r0, r6, r0, lsl #1
    add r0, r0, #0x200
    strh r3, [r0, #0x60]
    bl func_02008c60
    cmp r0, #0
    addeq r0, r7, #0x8600
    moveq r1, #1
    streqh r1, [r0, #0xd6]
    streqh r1, [r0, #0xce]
    add r3, r6, #0x250
    ldrh r2, [r3]
    add r0, r7, #0x8600
    mov r1, #1
    add r2, r2, #1
    strh r2, [r3]
    strh r1, [r0, #0xd4]
    add r0, r7, #0xb600
    mov r1, #0xa
    strh r1, [r0, #0xc]
    b L534ec
L52ddc:
    bl func_ov003_020529e8
    cmp r0, #3
    bne L52f94
    add r0, r6, #0x200
    ldrh r1, [r0, #0x4e]
    ldrh r2, [r0, #0x50]
    sub r1, r1, #1
    cmp r2, r1
    bge L52f24
    ldrh r1, [r0, #0x1e]
    ldrh r2, [r0, #0x24]
    add r3, r7, #0xb600
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    strh r2, [r1, #0x60]
    ldrh r1, [r0, #0x1e]
    mov r5, #0xa
    ldr r4, =0x0000fffc
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    ldrh r2, [r1, #0x10]
    strh r2, [r1, #0x24]
    ldrh r1, [r0, #0x1e]
    ldrh r2, [r3, #0x26]
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    strh r2, [r1, #0x88]
    ldrh r1, [r0, #0x50]
    ldrh r2, [r0, #0x1e]
    add r1, r1, #1
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    ldrh r7, [r1, #0x9c]
    add r1, r6, r2, lsl #1
    add r2, r1, #0x100
    strh r7, [r0, #0x1e]
    ldrh r1, [r0, #0x50]
    ldrh r7, [r0, #0x1e]
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    ldrh r8, [r1, #0x9c]
    add r1, r6, r7, lsl #1
    add r1, r1, #0x100
    strh r8, [r1, #0x74]
    ldrh r1, [r0, #0x1e]
    ldrh r2, [r2, #0x10]
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    strh r2, [r1, #0x10]
    strh r5, [r3, #0xc]
    ldrh r1, [r0, #0x1e]
    add r1, r1, r4
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    bhi L52f08
    ldrh r1, [r0, #0x24]
    add r1, r6, r1, lsl #1
    ldrh r1, [r1, #0xe0]
    cmp r1, #8
    movhs r5, #1
    movhs r4, #0
    bhs L52f10
    ldrh r1, [r0, #0x48]
    mov r0, #1
    mov r2, #0
    sub r1, r1, #1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov003_02081204
    add r1, r6, #0x200
    mov r5, #1
    mov r4, r5
    strh r0, [r1, #0x24]
    b L52f10
L52f08:
    mov r4, #0
    mov r5, #1
L52f10:
    add r1, r6, #0x250
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b L534ec
L52f24:
    ldrh r1, [r0, #0x1e]
    ldrh r2, [r0, #0x24]
    add r3, r7, #0xb600
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    strh r2, [r1, #0x60]
    ldrh r1, [r0, #0x1e]
    add r2, r7, #0x8600
    mov r12, #1
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    ldrh lr, [r1, #0x10]
    add r8, r6, #0x250
    mov r7, #0xa
    strh lr, [r1, #0x24]
    ldrh r0, [r0, #0x1e]
    ldrh r1, [r3, #0x26]
    add r0, r6, r0, lsl #1
    add r0, r0, #0x100
    strh r1, [r0, #0x88]
    strh r12, [r2, #0xd6]
    strh r12, [r2, #0xd4]
    strh r12, [r2, #0xce]
    ldrh r0, [r8]
    add r0, r0, #1
    strh r0, [r8]
    strh r7, [r3, #0xc]
    b L534ec
L52f94:
    cmp r0, #6
    bne L5315c
    add r0, r6, #0x200
    ldrh r1, [r0, #0x4e]
    ldrh r2, [r0, #0x50]
    sub r1, r1, #1
    cmp r2, r1
    bge L530d8
    ldrh r1, [r0, #0x1e]
    ldrh r2, [r0, #0x24]
    add r3, r7, #0xb600
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    strh r2, [r1, #0x60]
    ldrh r1, [r0, #0x1e]
    mov r5, #0xa
    ldr r4, =0x0000fffc
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    ldrh r2, [r1, #0x10]
    strh r2, [r1, #0x24]
    ldrh r1, [r0, #0x1e]
    ldrh r2, [r3, #0x26]
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    strh r2, [r1, #0x88]
    ldrh r1, [r0, #0x50]
    ldrh r2, [r0, #0x1e]
    add r1, r1, #1
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    ldrh r7, [r1, #0x9c]
    add r1, r6, r2, lsl #1
    add r2, r1, #0x100
    strh r7, [r0, #0x1e]
    ldrh r1, [r0, #0x50]
    ldrh r7, [r0, #0x1e]
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    ldrh r8, [r1, #0x9c]
    add r1, r6, r7, lsl #1
    add r1, r1, #0x100
    strh r8, [r1, #0x74]
    ldrh r1, [r0, #0x1e]
    ldrh r2, [r2, #0x10]
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    strh r2, [r1, #0x10]
    strh r5, [r3, #0xc]
    ldrh r1, [r0, #0x1e]
    add r1, r1, r4
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    bhi L530bc
    ldrh r1, [r0, #0x24]
    add r1, r6, r1, lsl #1
    ldrh r1, [r1, #0xe0]
    cmp r1, #8
    movhs r5, #1
    movhs r4, #0
    bhs L530c4
    ldrh r1, [r0, #0x48]
    mov r0, #1
    mov r2, #0
    sub r1, r1, #1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov003_02081204
    add r1, r6, #0x200
    mov r5, #1
    mov r4, r5
    strh r0, [r1, #0x24]
    b L530c4
L530bc:
    mov r4, #0
    mov r5, #1
L530c4:
    add r1, r6, #0x250
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b L534ec
L530d8:
    ldrh r1, [r0, #0x1e]
    ldrh r3, [r0, #0x24]
    add r2, r7, #0xb600
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    strh r3, [r1, #0x60]
    ldrh r1, [r0, #0x1e]
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    ldrh r3, [r1, #0x10]
    strh r3, [r1, #0x24]
    ldrh r0, [r0, #0x1e]
    ldrh r1, [r2, #0x26]
    add r0, r6, r0, lsl #1
    add r0, r0, #0x100
    strh r1, [r0, #0x88]
    bl func_02008c60
    cmp r0, #0
    addeq r0, r7, #0x8600
    moveq r1, #1
    streqh r1, [r0, #0xd6]
    streqh r1, [r0, #0xce]
    add r0, r7, #0x8600
    mov r1, #1
    strh r1, [r0, #0xd4]
    add r3, r6, #0x250
    ldrh r2, [r3]
    add r0, r7, #0xb600
    mov r1, #0xa
    add r2, r2, #1
    strh r2, [r3]
    strh r1, [r0, #0xc]
    b L534ec
L5315c:
    mov r0, r5
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L53168:
    bl func_ov003_020529e8
    cmp r0, #4
    bne L53320
    add r0, r6, #0x200
    ldrh r1, [r0, #0x4e]
    ldrh r2, [r0, #0x50]
    sub r1, r1, #1
    cmp r2, r1
    bge L532b0
    ldrh r1, [r0, #0x1e]
    ldrh r2, [r0, #0x24]
    add r3, r7, #0xb600
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    strh r2, [r1, #0x60]
    ldrh r1, [r0, #0x1e]
    mov r5, #0xa
    ldr r4, =0x0000fffa
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    ldrh r2, [r1, #0x10]
    strh r2, [r1, #0x24]
    ldrh r1, [r0, #0x1e]
    ldrh r2, [r3, #0x26]
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    strh r2, [r1, #0x88]
    ldrh r1, [r0, #0x50]
    ldrh r2, [r0, #0x1e]
    add r1, r1, #1
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    ldrh r7, [r1, #0x9c]
    add r1, r6, r2, lsl #1
    add r2, r1, #0x100
    strh r7, [r0, #0x1e]
    ldrh r1, [r0, #0x50]
    ldrh r7, [r0, #0x1e]
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    ldrh r8, [r1, #0x9c]
    add r1, r6, r7, lsl #1
    add r1, r1, #0x100
    strh r8, [r1, #0x74]
    ldrh r1, [r0, #0x1e]
    ldrh r2, [r2, #0x10]
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    strh r2, [r1, #0x10]
    strh r5, [r3, #0xc]
    ldrh r1, [r0, #0x1e]
    add r1, r1, r4
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    bhi L53294
    ldrh r1, [r0, #0x24]
    add r1, r6, r1, lsl #1
    ldrh r1, [r1, #0xe0]
    cmp r1, #8
    movhs r5, #1
    movhs r4, #0
    bhs L5329c
    ldrh r1, [r0, #0x48]
    mov r0, #1
    mov r2, #0
    sub r1, r1, #1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov003_02081204
    add r1, r6, #0x200
    mov r5, #1
    mov r4, r5
    strh r0, [r1, #0x24]
    b L5329c
L53294:
    mov r4, #0
    mov r5, #1
L5329c:
    add r1, r6, #0x250
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b L534ec
L532b0:
    ldrh r1, [r0, #0x1e]
    ldrh r2, [r0, #0x24]
    add r3, r7, #0xb600
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    strh r2, [r1, #0x60]
    ldrh r1, [r0, #0x1e]
    add r2, r7, #0x8600
    mov lr, #1
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    ldrh r8, [r1, #0x10]
    add r12, r6, #0x250
    mov r7, #0xa
    strh r8, [r1, #0x24]
    ldrh r0, [r0, #0x1e]
    ldrh r1, [r3, #0x26]
    add r0, r6, r0, lsl #1
    add r0, r0, #0x100
    strh r1, [r0, #0x88]
    strh lr, [r2, #0xd6]
    strh lr, [r2, #0xd4]
    strh lr, [r2, #0xce]
    ldrh r0, [r12]
    add r0, r0, #1
    strh r0, [r12]
    strh r7, [r3, #0xc]
    b L534ec
L53320:
    add r0, r6, #0x200
    ldrh r1, [r0, #0x4e]
    ldrh r2, [r0, #0x50]
    sub r1, r1, #1
    cmp r2, r1
    bge L5345c
    ldrh r1, [r0, #0x1e]
    ldrh r2, [r0, #0x24]
    add r3, r7, #0xb600
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    strh r2, [r1, #0x60]
    ldrh r1, [r0, #0x1e]
    mov r5, #0xa
    ldr r4, =0x0000fffa
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    ldrh r2, [r1, #0x10]
    strh r2, [r1, #0x24]
    ldrh r1, [r0, #0x1e]
    ldrh r2, [r3, #0x26]
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    strh r2, [r1, #0x88]
    ldrh r1, [r0, #0x50]
    ldrh r2, [r0, #0x1e]
    add r1, r1, #1
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    ldrh r7, [r1, #0x9c]
    add r1, r6, r2, lsl #1
    add r2, r1, #0x100
    strh r7, [r0, #0x1e]
    ldrh r1, [r0, #0x50]
    ldrh r7, [r0, #0x1e]
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    ldrh r12, [r1, #0x9c]
    add r1, r6, r7, lsl #1
    add r1, r1, #0x100
    strh r12, [r1, #0x74]
    ldrh r1, [r0, #0x1e]
    ldrh r2, [r2, #0x10]
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    strh r2, [r1, #0x10]
    strh r5, [r3, #0xc]
    ldrh r1, [r0, #0x1e]
    add r1, r1, r4
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    bhi L53440
    ldrh r1, [r0, #0x24]
    add r1, r6, r1, lsl #1
    ldrh r1, [r1, #0xe0]
    cmp r1, #8
    movhs r5, #1
    movhs r4, #0
    bhs L53448
    ldrh r1, [r0, #0x48]
    mov r0, #1
    mov r2, #0
    sub r1, r1, #1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov003_02081204
    add r1, r6, #0x200
    mov r5, #1
    mov r4, r5
    strh r0, [r1, #0x24]
    b L53448
L53440:
    mov r4, #0
    mov r5, #1
L53448:
    add r1, r6, #0x250
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b L534ec
L5345c:
    ldrh r1, [r0, #0x1e]
    ldrh r3, [r0, #0x24]
    add r2, r7, #0xb600
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    strh r3, [r1, #0x60]
    ldrh r1, [r0, #0x1e]
    add r1, r6, r1, lsl #1
    add r1, r1, #0x100
    ldrh r3, [r1, #0x10]
    strh r3, [r1, #0x24]
    ldrh r0, [r0, #0x1e]
    ldrh r1, [r2, #0x26]
    add r0, r6, r0, lsl #1
    add r0, r0, #0x100
    strh r1, [r0, #0x88]
    bl func_02008c60
    cmp r0, #0
    addeq r0, r7, #0x8600
    moveq r1, #1
    streqh r1, [r0, #0xd6]
    streqh r1, [r0, #0xce]
    add r0, r7, #0x8600
    mov r1, #1
    strh r1, [r0, #0xd4]
    add r3, r6, #0x250
    ldrh r2, [r3]
    add r0, r7, #0xb600
    mov r1, #0xa
    add r2, r2, #1
    strh r2, [r3]
    strh r1, [r0, #0xc]
    b L534ec
L534e0:
    mov r0, #0
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L534ec:
    cmp r5, #0
    beq L534fc
    mov r0, r4
    bl func_ov003_02081a8c
L534fc:
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}