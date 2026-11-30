#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_0200ef7c();
extern u32 func_ov003_0205d6b8();
extern u32 func_ov003_0208a320();
asm void func_ov003_02089ba4(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x14
    ldr r3, =data_ov003_020eb720
    ldr r2, =0x0000b8dc
    ldr r3, [r3]
    mov r6, r1
    add r5, r3, r2
    add r2, r5, #0x200
    ldrh r7, [r2, #0x24]
    ldr r4, =0x0000fff8
    add r2, r3, #0x100
    add r1, r5, r7, lsl #1
    ldrh r7, [r1, #0xe0]
    ldrh r1, [r2, #0x96]
    mov r2, #0
    add r4, r7, r4
    mov r4, r4, lsl #0x10
    mov r4, r4, lsr #0x10
    cmp r4, #2
    movls r4, #1
    movhi r4, r2
    cmp r6, #0
    addne r12, r5, #0x200
    ldrneh r12, [r12, #0x3c]
    add lr, r3, #0x300
    mov r4, r4, lsl #0x10
    addeq r12, r5, #0x200
    ldrh r7, [lr, #0x50]
    ldreqh r12, [r12, #0x1e]
    mov r4, r4, lsr #0x10
    cmp r7, #0
    beq L8a020
    ldrh r7, [lr, #0x52]
    cmp r7, #0
    bne L89d34
    add r1, r3, #0x200
    ldrh r7, [r1, #0x9c]
    cmp r7, #0
    beq L8a304
    ldrh r1, [r1, #0xa2]
    cmp r1, #0
    beq L8a304
    cmp r12, #0
    bne L89c60
    cmp r7, #0
    movne r2, #0
    b L89c90
L89c60:
    cmp r12, #1
    bne L89c74
    cmp r7, #0
    movne r2, #1
    b L89c90
L89c74:
    cmp r12, #4
    bne L89c88
    cmp r7, #0
    movne r2, #4
    b L89c90
L89c88:
    cmp r7, #0
    movne r2, #5
L89c90:
    add r1, r3, #0x200
    ldrh r1, [r1, #0x54]
    cmp r1, #0
    beq L89cdc
    add r0, r5, r12, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    cmp r4, #0
    add r0, r5, r0, lsl #1
    ldrh r1, [r0, #0xa0]
    bne L89ccc
    mov r0, r1
    bl func_0200ef7c
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
L89ccc:
    add r2, sp, #0
    mov r0, r4
    bl func_ov003_0205d6b8
    b L89d10
L89cdc:
    cmp r0, #0
    addeq r0, r3, r2, lsl #1
    addeq r0, r0, #0x200
    ldreqh r1, [r0, #0x74]
    beq L89d04
    add r0, r5, r12, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    add r0, r5, r0, lsl #1
    ldrh r1, [r0, #0xa0]
L89d04:
    add r2, sp, #0
    mov r0, r4
    bl func_ov003_0205d6b8
L89d10:
    add r0, r5, #0x200
    ldrh r1, [r0, #0x50]
    add r2, sp, #0
    mov r0, r6
    add r1, r5, r1, lsl #1
    add r1, r1, #0x100
    ldrh r1, [r1, #0xbc]
    bl func_ov003_0208a320
    b L8a304
L89d34:
    cmp r7, #1
    bne L89e84
    cmp r12, #0
    bne L89d58
    add r1, r3, #0x200
    ldrh r7, [r1, #0x9c]
    cmp r7, #0
    ldrneh r2, [r1, #0xbc]
    b L89de0
L89d58:
    cmp r12, #1
    bne L89d74
    add r1, r3, #0x200
    ldrh r7, [r1, #0x9c]
    cmp r7, #0
    ldrneh r2, [r1, #0xbe]
    b L89de0
L89d74:
    cmp r12, #2
    bne L89d90
    add r1, r3, #0x200
    ldrh r7, [r1, #0x9c]
    cmp r7, #0
    ldrneh r2, [r1, #0xc0]
    b L89de0
L89d90:
    cmp r12, #3
    bne L89dac
    add r1, r3, #0x200
    ldrh r7, [r1, #0x9c]
    cmp r7, #0
    ldrneh r2, [r1, #0xc2]
    b L89de0
L89dac:
    cmp r12, #4
    bne L89dc8
    add r1, r3, #0x200
    ldrh r1, [r1, #0x9c]
    cmp r1, #0
    movne r2, #4
    b L89de0
L89dc8:
    cmp r12, #5
    bne L89de0
    add r1, r3, #0x200
    ldrh r1, [r1, #0x9c]
    cmp r1, #0
    movne r2, #5
L89de0:
    add r1, r3, #0x200
    ldrh r1, [r1, #0x54]
    cmp r1, #0
    beq L89e2c
    add r0, r5, r12, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    cmp r4, #0
    add r0, r5, r0, lsl #1
    ldrh r1, [r0, #0xa0]
    bne L89e1c
    mov r0, r1
    bl func_0200ef7c
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
L89e1c:
    add r2, sp, #0
    mov r0, r4
    bl func_ov003_0205d6b8
    b L89e60
L89e2c:
    cmp r0, #0
    addeq r0, r3, r2, lsl #1
    addeq r0, r0, #0x200
    ldreqh r1, [r0, #0x74]
    beq L89e54
    add r0, r5, r12, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    add r0, r5, r0, lsl #1
    ldrh r1, [r0, #0xa0]
L89e54:
    add r2, sp, #0
    mov r0, r4
    bl func_ov003_0205d6b8
L89e60:
    add r0, r5, #0x200
    ldrh r1, [r0, #0x50]
    add r2, sp, #0
    mov r0, r6
    add r1, r5, r1, lsl #1
    add r1, r1, #0x100
    ldrh r1, [r1, #0xbc]
    bl func_ov003_0208a320
    b L8a304
L89e84:
    add lr, r3, #0x200
    ldrh r7, [lr, #0x9c]
    cmp r7, #0
    beq L8a304
    ldrh lr, [lr, #0xa2]
    cmp lr, #0
    beq L8a304
    cmp r12, #0
    bne L89ec0
    cmp r7, #0
    beq L89f7c
    cmp r1, #0
    moveq r2, #1
    movne r2, #1
    b L89f7c
L89ec0:
    cmp r12, #1
    bne L89ee0
    cmp r7, #0
    beq L89f7c
    cmp r1, #0
    moveq r2, #2
    movne r2, #2
    b L89f7c
L89ee0:
    cmp r12, #2
    bne L89f00
    cmp r7, #0
    beq L89f7c
    cmp r1, #0
    moveq r2, #3
    movne r2, #3
    b L89f7c
L89f00:
    cmp r12, #3
    bne L89f20
    cmp r7, #0
    beq L89f7c
    cmp r1, #0
    moveq r2, #5
    movne r2, #5
    b L89f7c
L89f20:
    cmp r12, #4
    bne L89f40
    cmp r7, #0
    beq L89f7c
    cmp r1, #0
    moveq r2, #6
    movne r2, #6
    b L89f7c
L89f40:
    cmp r12, #5
    bne L89f60
    cmp r7, #0
    beq L89f7c
    cmp r1, #0
    moveq r2, #7
    movne r2, #7
    b L89f7c
L89f60:
    cmp r12, #6
    bne L89f74
    cmp r7, #0
    movne r2, #0
    b L89f7c
L89f74:
    cmp r7, #0
    movne r2, #4
L89f7c:
    add r1, r3, #0x200
    ldrh r1, [r1, #0x54]
    cmp r1, #0
    beq L89fc8
    add r0, r5, r12, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    cmp r4, #0
    add r0, r5, r0, lsl #1
    ldrh r1, [r0, #0xa0]
    bne L89fb8
    mov r0, r1
    bl func_0200ef7c
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
L89fb8:
    add r2, sp, #0
    mov r0, r4
    bl func_ov003_0205d6b8
    b L89ffc
L89fc8:
    cmp r0, #0
    addeq r0, r3, r2, lsl #1
    addeq r0, r0, #0x200
    ldreqh r1, [r0, #0x74]
    beq L89ff0
    add r0, r5, r12, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    add r0, r5, r0, lsl #1
    ldrh r1, [r0, #0xa0]
L89ff0:
    add r2, sp, #0
    mov r0, r4
    bl func_ov003_0205d6b8
L89ffc:
    add r0, r5, #0x200
    ldrh r1, [r0, #0x50]
    add r2, sp, #0
    mov r0, r6
    add r1, r5, r1, lsl #1
    add r1, r1, #0x100
    ldrh r1, [r1, #0xbc]
    bl func_ov003_0208a320
    b L8a304
L8a020:
    ldrh r1, [lr, #0x52]
    cmp r1, #0
    bne L8a108
    add r1, r3, #0x200
    ldrh lr, [r1, #0x9c]
    cmp lr, #0
    beq L8a304
    ldrh r1, [r1, #0xa2]
    cmp r1, #0
    beq L8a304
    cmp r12, #0
    bne L8a05c
    cmp lr, #0
    movne r2, #0
    b L8a064
L8a05c:
    cmp lr, #0
    movne r2, #5
L8a064:
    add r1, r3, #0x200
    ldrh r1, [r1, #0x54]
    cmp r1, #0
    beq L8a0b0
    add r0, r5, r12, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    cmp r4, #0
    add r0, r5, r0, lsl #1
    ldrh r1, [r0, #0xa0]
    bne L8a0a0
    mov r0, r1
    bl func_0200ef7c
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
L8a0a0:
    add r2, sp, #0
    mov r0, r4
    bl func_ov003_0205d6b8
    b L8a0e4
L8a0b0:
    cmp r0, #0
    addeq r0, r3, r2, lsl #1
    addeq r0, r0, #0x200
    ldreqh r1, [r0, #0x74]
    beq L8a0d8
    add r0, r5, r12, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    add r0, r5, r0, lsl #1
    ldrh r1, [r0, #0xa0]
L8a0d8:
    add r2, sp, #0
    mov r0, r4
    bl func_ov003_0205d6b8
L8a0e4:
    add r0, r5, #0x200
    ldrh r1, [r0, #0x50]
    add r2, sp, #0
    mov r0, r6
    add r1, r5, r1, lsl #1
    add r1, r1, #0x100
    ldrh r1, [r1, #0xbc]
    bl func_ov003_0208a320
    b L8a304
L8a108:
    cmp r1, #1
    bne L8a204
    cmp r12, #0
    bne L8a12c
    add r1, r3, #0x200
    ldrh lr, [r1, #0x9c]
    cmp lr, #0
    ldrneh r2, [r1, #0xbc]
    b L8a160
L8a12c:
    cmp r12, #1
    bne L8a148
    add r1, r3, #0x200
    ldrh lr, [r1, #0x9c]
    cmp lr, #0
    ldrneh r2, [r1, #0xbe]
    b L8a160
L8a148:
    cmp r12, #5
    bne L8a160
    add r1, r3, #0x200
    ldrh r1, [r1, #0x9c]
    cmp r1, #0
    movne r2, #5
L8a160:
    add r1, r3, #0x200
    ldrh r1, [r1, #0x54]
    cmp r1, #0
    beq L8a1ac
    add r0, r5, r12, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    cmp r4, #0
    add r0, r5, r0, lsl #1
    ldrh r1, [r0, #0xa0]
    bne L8a19c
    mov r0, r1
    bl func_0200ef7c
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
L8a19c:
    add r2, sp, #0
    mov r0, r4
    bl func_ov003_0205d6b8
    b L8a1e0
L8a1ac:
    cmp r0, #0
    addeq r0, r3, r2, lsl #1
    addeq r0, r0, #0x200
    ldreqh r1, [r0, #0x74]
    beq L8a1d4
    add r0, r5, r12, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    add r0, r5, r0, lsl #1
    ldrh r1, [r0, #0xa0]
L8a1d4:
    add r2, sp, #0
    mov r0, r4
    bl func_ov003_0205d6b8
L8a1e0:
    add r0, r5, #0x200
    ldrh r1, [r0, #0x50]
    add r2, sp, #0
    mov r0, r6
    add r1, r5, r1, lsl #1
    add r1, r1, #0x100
    ldrh r1, [r1, #0xbc]
    bl func_ov003_0208a320
    b L8a304
L8a204:
    add r1, r3, #0x200
    ldrh lr, [r1, #0x9c]
    cmp lr, #0
    beq L8a304
    ldrh r1, [r1, #0xa2]
    cmp r1, #0
    beq L8a304
    cmp r12, #0
    bne L8a234
    cmp lr, #0
    movne r2, #1
    b L8a264
L8a234:
    cmp r12, #1
    bne L8a248
    cmp lr, #0
    movne r2, #2
    b L8a264
L8a248:
    cmp r12, #2
    bne L8a25c
    cmp lr, #0
    movne r2, #3
    b L8a264
L8a25c:
    cmp lr, #0
    movne r2, #0
L8a264:
    add r1, r3, #0x200
    ldrh r1, [r1, #0x54]
    cmp r1, #0
    beq L8a2b0
    add r0, r5, r12, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    cmp r4, #0
    add r0, r5, r0, lsl #1
    ldrh r1, [r0, #0xa0]
    bne L8a2a0
    mov r0, r1
    bl func_0200ef7c
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
L8a2a0:
    add r2, sp, #0
    mov r0, r4
    bl func_ov003_0205d6b8
    b L8a2e4
L8a2b0:
    cmp r0, #0
    addeq r0, r3, r2, lsl #1
    addeq r0, r0, #0x200
    ldreqh r1, [r0, #0x74]
    beq L8a2d8
    add r0, r5, r12, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    add r0, r5, r0, lsl #1
    ldrh r1, [r0, #0xa0]
L8a2d8:
    add r2, sp, #0
    mov r0, r4
    bl func_ov003_0205d6b8
L8a2e4:
    add r0, r5, #0x200
    ldrh r1, [r0, #0x50]
    add r2, sp, #0
    mov r0, r6
    add r1, r5, r1, lsl #1
    add r1, r1, #0x100
    ldrh r1, [r1, #0xbc]
    bl func_ov003_0208a320
L8a304:
    mov r0, #0
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}