#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02006584();
extern u32 func_020080d0();
extern u32 func_02008104();
extern u32 func_02008164();
extern u32 func_02008c60();
extern u32 func_0200e8f4();
extern u32 func_0200e960();
extern void func_ov003_0204f0c8(u32 a0);
extern u32 func_ov003_02052100();
extern u32 func_ov003_0208ae70();
asm void func_ov003_02086a1c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x18
    ldr r0, =data_ov003_020eb720
    mov r3, #0x45
    ldr r4, [r0]
    mov r2, #0x17
    mov r0, #0x2f
    mov r1, #0
    strb r3, [sp]
    strb r3, [sp, #1]
    strb r3, [sp, #2]
    strb r3, [sp, #3]
    strb r2, [sp, #4]
    strb r0, [sp, #5]
    strb r1, [sp, #6]
    add r0, r4, #0x8700
    ldrh r0, [r0, #0x36]
    cmp r0, #0x14
    bhs L871c0
    cmp r0, #3
    bhs L86a78
    ldrh r0, [r4, #0x32]
    bl func_ov003_0204f0c8
L86a78:
    mov r1, #2
    mov r0, #0
    strh r1, [r4, #0x36]
    bl func_ov003_0208ae70
    mov r6, #0
    ldr r0, =0x000091e8
    add r5, r4, r0
    mov r8, #0x1c
L86a98:
    mul r0, r6, r8
    add r7, r5, r0
    ldr r1, [r5, r0]
    ldr r0, [r7, #4]
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldr r0, [r7, #4]
    cmp r0, #0xc0
    addlt r1, r7, #4
    ldrlt r0, [r1]
    addlt r0, r0, #2
    strlt r0, [r1]
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #3
    blo L86a98
    ldr r0, =0x000091e8
    mov r6, #0x14
    add r5, r4, r0
    mov r8, #0x1c
L86afc:
    mul r0, r6, r8
    add r7, r5, r0
    ldr r1, [r5, r0]
    ldr r0, [r7, #4]
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldr r0, [r7, #4]
    cmp r0, #0xc0
    addlt r1, r7, #4
    ldrlt r0, [r1]
    addlt r0, r0, #2
    strlt r0, [r1]
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x16
    blo L86afc
    ldr r0, =0x000091e8
    mov r6, #0x1e
    add r5, r4, r0
    mov r8, #0x1c
L86b60:
    mul r0, r6, r8
    add r7, r5, r0
    ldr r1, [r5, r0]
    ldr r0, [r7, #4]
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r7, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldr r0, [r7, #4]
    cmp r0, #0xc0
    addlt r1, r7, #4
    ldrlt r0, [r1]
    addlt r0, r0, #2
    strlt r0, [r1]
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x20
    blo L86b60
    ldr r0, =0x00009568
    add r5, r4, r0
    ldr r1, [r5]
    ldr r0, [r5, #4]
    mov r1, r1, lsl #0x10
    mov r2, r0, lsl #0x10
    ldr r0, [r5, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov003_02052100
    ldr r0, [r5, #4]
    mov r8, #0x3c
    cmp r0, #0xc0
    addlt r1, r5, #4
    ldrlt r0, [r1]
    mov r7, #0
    addlt r0, r0, #2
    strlt r0, [r1]
    mov r6, #0xc0
    mov r5, #0x1c
L86c04:
    mla r0, r8, r5, r4
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x44
    blo L86c04
    mov r8, #0x44
    mov r7, #0
    mov r6, #0xc0
    mov r5, #0x1c
L86c40:
    mla r0, r8, r5, r4
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x46
    blo L86c40
    add r0, r4, #0x8600
    ldrh r0, [r0, #0xce]
    cmp r0, #2
    bne L86cb8
    mov r8, #0x74
    mov r7, #0
    mov r6, #0xc0
    mov r5, #0x1c
L86c8c:
    mla r0, r8, r5, r4
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x78
    blo L86c8c
L86cb8:
    add r0, r4, #0x8600
    ldrh r0, [r0, #0xce]
    cmp r0, #1
    bne L870f8
    add r0, r4, #0x8700
    ldrh r0, [r0, #0x36]
    cmp r0, #0xf
    bne L87304
    bl func_02008c60
    cmp r0, #1
    bne L86e0c
    bl func_02008164
    cmp r0, #1
    bne L86e0c
    add r0, r4, #0x8600
    ldrh r0, [r0, #0xce]
    cmp r0, #1
    bne L86e0c
    add r0, r4, #0x8700
    ldrh r0, [r0, #0x36]
    cmp r0, #0xa
    bne L86e0c
    ldr r1, =0x0000029e
    ldr r3, =0x000002a2
    add r0, r4, #0x29c
    add r1, r4, r1
    add r2, r4, #0x2a0
    add r3, r4, r3
    bl func_02008104
    add r0, r4, #0x200
    ldrh r0, [r0, #0x9c]
    add r1, sp, #8
    sub r0, r0, #1
    bl func_020080d0
    add r0, r4, #0x200
    ldrh r0, [r0, #0x9e]
    add r1, sp, #0x10
    sub r0, r0, #1
    bl func_020080d0
    ldrb r1, [sp, #0xc]
    cmp r1, #0x17
    ldrhsb r0, [sp, #0x14]
    strhsb r0, [sp, #0xc]
    bhs L86d74
    ldrb r0, [sp, #0x14]
    cmp r0, #0x17
    strhsb r1, [sp, #0x14]
L86d74:
    add r0, r4, #0x200
    ldrh r0, [r0, #0x9c]
    add r1, sp, #8
    sub r0, r0, #1
    bl func_0200e8f4
    add r0, r4, #0x200
    ldrh r0, [r0, #0x9e]
    add r1, sp, #0x10
    sub r0, r0, #1
    bl func_0200e8f4
    add r0, r4, #0x200
    ldrh r0, [r0, #0xa0]
    add r1, sp, #8
    sub r0, r0, #1
    bl func_020080d0
    add r0, r4, #0x200
    ldrh r0, [r0, #0xa2]
    add r1, sp, #0x10
    sub r0, r0, #1
    bl func_020080d0
    ldrb r1, [sp, #0xc]
    cmp r1, #0x17
    ldrhsb r0, [sp, #0x14]
    strhsb r0, [sp, #0xc]
    bhs L86de4
    ldrb r0, [sp, #0x14]
    cmp r0, #0x17
    strhsb r1, [sp, #0x14]
L86de4:
    add r0, r4, #0x200
    ldrh r0, [r0, #0xa0]
    add r1, sp, #8
    sub r0, r0, #1
    bl func_0200e8f4
    add r0, r4, #0x200
    ldrh r0, [r0, #0xa2]
    add r1, sp, #0x10
    sub r0, r0, #1
    bl func_0200e8f4
L86e0c:
    bl func_02008c60
    cmp r0, #0
    bne L87304
    add r0, r4, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0
    beq L86e48
    ldr r1, =0x0000029e
    ldr r3, =0x000002a2
    add r0, r4, #0x29c
    add r1, r4, r1
    add r2, r4, #0x2a0
    add r3, r4, r3
    bl func_02008104
    b L86f28
L86e48:
    mov r2, #0
    mov r0, r2
L86e50:
    add r1, r2, #1
    add r3, r4, r2, lsl #1
    mov r2, r1, lsl #0x10
    add r1, r3, #0x200
    mov r2, r2, lsr #0x10
    strh r0, [r1, #0xbc]
    cmp r2, #4
    blo L86e50
    add r1, r4, #0x300
    ldrh r1, [r1, #0x52]
    cmp r1, #1
    bne L86ea4
    add r1, r4, #0x200
    mov r2, #3
    strh r2, [r1, #0xbc]
    mov r2, #2
    strh r2, [r1, #0xbe]
    mov r2, #1
    strh r2, [r1, #0xc0]
    strh r0, [r1, #0xc2]
    b L86ec4
L86ea4:
    add r1, r4, #0x200
    mov r2, #3
    strh r2, [r1, #0xbc]
    strh r0, [r1, #0xbe]
    mov r0, #2
    strh r0, [r1, #0xc0]
    mov r0, #1
    strh r0, [r1, #0xc2]
L86ec4:
    mov r2, #0
L86ec8:
    add r0, r4, r2, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0xbc]
    add r0, r4, r0, lsl #1
    add r0, r0, #0x200
    ldrh r1, [r0, #0x9c]
    cmp r1, #0
    addeq r1, r2, #1
    streqh r1, [r0, #0x9c]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    cmp r2, #4
    blo L86ec8
    add r0, r4, #0x200
    ldrh r5, [r0, #0x9c]
    ldrh r1, [r0, #0x9e]
    ldrh r2, [r0, #0xa0]
    ldrh r3, [r0, #0xa2]
    and r0, r5, #0xff
    and r1, r1, #0xff
    and r2, r2, #0xff
    and r3, r3, #0xff
    bl func_0200e960
L86f28:
    add r0, r4, #0x300
    ldrh r0, [r0, #0x52]
    cmp r0, #0
    bne L86fbc
    add r0, r4, #0x200
    ldrh r1, [r0, #0x74]
    strb r1, [sp]
    ldrh r1, [r0, #0xbc]
    cmp r1, #0
    ldreqh r0, [r0, #0x7c]
    add r1, sp, #0
    streqb r0, [sp, #4]
    ldrneh r0, [r0, #0x7e]
    strneb r0, [sp, #4]
    mov r0, #0x2f
    strb r0, [sp, #5]
    ldrb r2, [r4, #0x178]
    mov r0, #0
    strb r2, [sp, #6]
    bl func_0200e8f4
    add r0, r4, #0x200
    ldrh r1, [r0, #0x76]
    strb r1, [sp]
    ldrh r1, [r0, #0xbe]
    cmp r1, #0
    ldreqh r0, [r0, #0x7c]
    add r1, sp, #0
    streqb r0, [sp, #4]
    ldrneh r0, [r0, #0x7e]
    strneb r0, [sp, #4]
    mov r0, #0x2f
    strb r0, [sp, #5]
    ldrb r2, [r4, #0x179]
    mov r0, #1
    strb r2, [sp, #6]
    bl func_0200e8f4
    b L87304
L86fbc:
    cmp r0, #1
    bne L87304
    add r1, r4, #0x200
    ldrh r0, [r1, #0xbc]
    add r0, r4, r0, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0x74]
    strb r0, [sp]
    ldrh r0, [r1, #0xbc]
    cmp r0, #1
    ldrlsh r0, [r1, #0x7c]
    strlsb r0, [sp, #4]
    ldrhih r0, [r1, #0x7e]
    add r1, sp, #0
    strhib r0, [sp, #4]
    mov r0, #0x2f
    strb r0, [sp, #5]
    ldrb r2, [r4, #0x178]
    mov r0, #0
    strb r2, [sp, #6]
    bl func_0200e8f4
    add r1, r4, #0x200
    ldrh r0, [r1, #0xbe]
    add r0, r4, r0, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0x74]
    strb r0, [sp]
    ldrh r0, [r1, #0xbe]
    cmp r0, #1
    ldrlsh r0, [r1, #0x7c]
    strlsb r0, [sp, #4]
    ldrhih r0, [r1, #0x7e]
    add r1, sp, #0
    strhib r0, [sp, #4]
    mov r0, #0x2f
    strb r0, [sp, #5]
    ldrb r2, [r4, #0x179]
    mov r0, #1
    strb r2, [sp, #6]
    bl func_0200e8f4
    add r1, r4, #0x200
    ldrh r0, [r1, #0xc0]
    add r0, r4, r0, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0x74]
    strb r0, [sp]
    ldrh r0, [r1, #0xc0]
    cmp r0, #1
    ldrlsh r0, [r1, #0x7c]
    strlsb r0, [sp, #4]
    ldrhih r0, [r1, #0x7e]
    add r1, sp, #0
    strhib r0, [sp, #4]
    mov r0, #0x2f
    strb r0, [sp, #5]
    ldrb r2, [r4, #0x17a]
    mov r0, #2
    strb r2, [sp, #6]
    bl func_0200e8f4
    add r1, r4, #0x200
    ldrh r0, [r1, #0xc2]
    add r0, r4, r0, lsl #1
    add r0, r0, #0x200
    ldrh r0, [r0, #0x74]
    strb r0, [sp]
    ldrh r0, [r1, #0xc2]
    cmp r0, #1
    ldrlsh r0, [r1, #0x7c]
    strlsb r0, [sp, #4]
    ldrhih r0, [r1, #0x7e]
    add r1, sp, #0
    strhib r0, [sp, #4]
    mov r0, #0x2f
    strb r0, [sp, #5]
    ldrb r2, [r4, #0x17b]
    mov r0, #3
    strb r2, [sp, #6]
    bl func_0200e8f4
    b L87304
L870f8:
    mov r8, #0x32
    mov r7, #0
    mov r6, #0xc0
    mov r5, #0x1c
L87108:
    mla r0, r8, r5, r4
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x3a
    blo L87108
    mov r8, #0x28
    mov r7, #0
    mov r6, #0xc0
    mov r5, #0x1c
L87144:
    mla r0, r8, r5, r4
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x30
    blo L87144
    add r0, r4, #0x8700
    ldrh r0, [r0, #0x36]
    cmp r0, #0xa
    bne L87304
    mov r8, #0x64
    mov r7, #0
    mov r6, #0xc0
    mov r5, #0x1c
L87190:
    mla r0, r8, r5, r4
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r7
    mov r2, r6
    bl func_ov003_02052100
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x7c
    blo L87190
    b L87304
L871c0:
    add r0, r4, #0x100
    strh r1, [r0, #0x90]
    add r0, r4, #0x8600
    ldrh r0, [r0, #0xce]
    add r3, r4, #0x8600
    cmp r0, #2
    ldreq r1, =0x04001000
    ldreq r0, [r1]
    biceq r0, r0, #0x1f00
    orreq r0, r0, #0x1100
    streq r0, [r1]
    mov r1, #0
    strh r1, [r3, #0xc2]
    ldrh r0, [r3, #0xce]
    cmp r0, #1
    bne L872d4
    mov r0, #0x10
    strh r0, [r3, #0xc0]
    mov r0, #0x2f
    strh r0, [r3, #0xc0]
    mov r0, #0x13
    strh r0, [r3, #0xc0]
    add r2, r4, #0x8700
    mov r0, #0x1f4
    strh r0, [r2, #0x18]
    add r0, r4, #0x300
    ldrh r5, [r0, #0x50]
    cmp r5, #1
    bne L87278
    mov r5, #1
    strh r5, [r3, #0xc2]
    ldrh r5, [r0, #0x52]
    ldr r0, =0x0000fffe
    add r0, r5, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    movls r0, #0x2c
    strlsh r0, [r3, #0xc0]
    bls L87304
    mov r0, #0x32
    strh r0, [r3, #0xc0]
    mov r0, #0x20
    strh r1, [r2, #0x18]
    bl func_02006584
    b L87304
L87278:
    cmp r5, #0
    bne L87304
    mov r5, #1
    strh r5, [r3, #0xc2]
    ldrh r5, [r0, #0x52]
    ldr r0, =0x0000fffe
    add r0, r5, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    movls r0, #0x2c
    strlsh r0, [r3, #0xc0]
    bls L87304
    mov r0, #0x32
    strh r0, [r3, #0xc0]
    mov r0, #0x38
    strh r0, [r3, #0xc0]
    mov r0, #0x5d
    strh r0, [r3, #0xc0]
    mov r0, #0x20
    strh r1, [r2, #0x18]
    bl func_02006584
    b L87304
L872d4:
    add r0, r4, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0
    moveq r0, #0x16
    streqh r0, [r3, #0xc0]
    beq L872f8
    cmp r0, #1
    moveq r0, #0x26
    streqh r0, [r3, #0xc0]
L872f8:
    add r0, r4, #0x8700
    mov r1, #0x1f4
    strh r1, [r0, #0x18]
L87304:
    ldr r1, =0x00008736
    mov r0, #1
    add r2, r4, r1
    ldrh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    add sp, sp, #0x18
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}