#include "types.h"

extern u8 data_ov002_02102070[];
extern u8 data_ov002_021027f4[];
extern u8 data_ov002_02102c00[];
extern u32 func_ov002_0205fe90();
extern u32 func_ov002_0206004c();
extern u32 func_ov002_02062dbc();
extern u32 func_ov002_020848b8();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_020884b4();
extern u32 func_ov002_0208c0e8();
extern u32 func_ov002_0208c98c();
extern u32 func_ov002_0208c9f4();
extern u32 func_ov002_0208cb24();
extern u32 func_ov002_0208ccb0();
asm void func_ov002_0208c2b4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x9c
    ldr r0, =data_ov002_02102070
    ldr r1, =0x00004bc4
    ldr r0, [r0]
    add r10, r0, r1
    str r0, [sp, #0x10]
    bl func_ov002_020848b8
    mov r5, r0
    bl func_ov002_0206004c
    ldrb r0, [r10, r0]
    mov r7, #0
    mov r1, r7
    str r0, [sp, #0x28]
    str r7, [r10, #0x34]
    mov r0, #0x10
L8c2f4:
    add r6, r10, r7
    add r4, r6, #0x66
    ldrsb r3, [r4]
    ldrsb r2, [r6, #0x68]
    add r2, r3, r2
    strb r2, [r4]
    ldrsb r2, [r6, #0x66]
    cmp r2, #0
    strltb r1, [r6, #0x66]
    blt L8c324
    cmp r2, #0x10
    strgtb r0, [r6, #0x66]
L8c324:
    add r7, r7, #1
    cmp r7, #2
    blt L8c2f4
    ldr r0, [sp, #0x28]
    add r0, r10, r0
    ldrsb r2, [r0, #0x66]
    cmp r2, #0x10
    mvnge r0, #0
    strge r0, [sp, #0x20]
    strge r0, [sp, #0x24]
    movge r2, #0x10
    bge L8c368
    ldrsb r1, [r0, #0x64]
    ldr r0, [sp, #0x28]
    str r0, [sp, #0x20]
    add r0, r1, #1
    str r0, [sp, #0x24]
L8c368:
    ldr r1, =0x00002c10
    rsb r0, r2, #0x10
    strh r1, [r5, #6]
    orr r1, r2, r0, lsl #8
    ldr r0, [sp, #0x10]
    mov r4, #0
    str r0, [sp, #0x3c]
    add r0, r10, #0xba
    str r0, [sp, #0x34]
    mov r0, #1
    str r0, [sp, #0x5c]
    mov r0, #3
    str r0, [sp, #0x58]
    mov r0, #4
    str r0, [sp, #0x54]
    mov r0, #6
    str r0, [sp, #0x64]
    mov r0, #8
    str r0, [sp, #0x7c]
    mov r0, #2
    str r0, [sp, #0x8c]
    mov r0, #0x400
    str r10, [sp, #0x38]
    str r4, [sp, #0x40]
    str r10, [sp, #0x44]
    strh r1, [r5, #8]
    str r4, [sp, #0x60]
    str r4, [sp, #0x2c]
    str r4, [sp, #0x74]
    str r4, [sp, #0x70]
    str r4, [sp, #0x6c]
    str r4, [sp, #0x68]
    str r4, [sp, #0x84]
    str r4, [sp, #0x80]
    str r4, [sp, #0x78]
    str r4, [sp, #0x88]
    str r0, [sp, #0x94]
    str r4, [sp, #0x90]
    str r4, [sp, #0x98]
    str r4, [sp, #0x50]
L8c408:
    ldr r0, [sp, #0x50]
    ldr r6, [sp, #0x34]
    str r0, [sp, #0x30]
    mov r7, r0
    add r0, r10, r4
    str r0, [sp, #0x48]
    ldr r0, [sp, #0x10]
    ldr r5, [sp, #0x44]
    add r0, r0, r4
    str r0, [sp, #0x4c]
L8c430:
    ldrb r0, [r6, #3]
    ands r1, r0, #1
    beq L8c908
    cmp r7, #0
    ldreq r2, [sp, #0x48]
    ldr r1, [sp, #0x2c]
    ldreqb sb, [r2, #0x38]
    ldreq r8, [sp, #0x54]
    beq L8c488
    ldr r2, [sp, #0x38]
    ldr r8, [sp, #0x58]
    add r2, r2, r7
    ldrb sb, [r2, #0x39]
    ldr r2, [sp, #0x3c]
    add r2, r2, r7
    ldrb r2, [r2, #0xc6]
    cmp r2, #0x2c
    bne L8c488
    ldr r2, [sp, #0x30]
    cmp r2, #0
    ldreq r1, [sp, #0x5c]
    streq r1, [sp, #0x30]
L8c488:
    ldrb r3, [r6, #1]
    ldr r2, [sp, #0x2c]
    cmp r3, r2
    bne L8c588
    add r0, r10, r4, lsl #3
    add r2, r0, r7, lsl #1
    ldrsh r1, [r2, #0x6a]
    ldrsh r0, [r2, #0x7a]
    cmp r1, r0
    addlt r1, r2, #0x6a
    ldrltsh r0, [r1]
    addlt r0, r0, #1
    strlth r0, [r1]
    blt L8c614
    ldr r0, [sp, #0x60]
    strh r0, [r2, #0x6a]
    bl func_ov002_0208c0e8
    add r1, r10, r4, lsl #3
    add r1, r1, r7, lsl #1
    cmp r7, #0
    strh r0, [r1, #0x7a]
    ble L8c568
    ldr r0, [sp, #0x3c]
    add r0, r0, r7
    ldrb r0, [r0, #0xc6]
    cmp r0, #0x2c
    beq L8c500
    cmp r0, #0x2f
    beq L8c520
    b L8c548
L8c500:
    ldr r0, [sp, #0x5c]
    mov r2, sb
    str r0, [sp]
    mov r3, r8
    mov r0, r4
    mov r1, r7
    bl func_ov002_0208c9f4
    b L8c614
L8c520:
    ldr r0, [sp, #0x64]
    bl func_ov002_02062dbc
    ldr r1, [sp, #0x68]
    add r3, r8, r0
    str r1, [sp]
    mov r2, sb
    mov r0, r4
    mov r1, r7
    bl func_ov002_0208c9f4
    b L8c614
L8c548:
    ldr r0, [sp, #0x6c]
    mov r2, sb
    str r0, [sp]
    mov r3, r8
    mov r0, r4
    mov r1, r7
    bl func_ov002_0208c9f4
    b L8c614
L8c568:
    ldr r0, [sp, #0x70]
    mov r2, sb
    str r0, [sp]
    mov r3, r8
    mov r0, r4
    mov r1, r7
    bl func_ov002_0208c9f4
    b L8c614
L8c588:
    cmp r3, r8
    blt L8c614
    cmp r1, #1
    bne L8c5f0
    ldr r0, [sp, #0x28]
    cmp r4, r0
    bne L8c614
    ldrh r0, [r6, #8]
    cmp r0, #1
    bls L8c614
    ldr r0, [sp, #0x20]
    cmp r4, r0
    bne L8c5c8
    ldr r0, [sp, #0x24]
    cmp r7, r0
    beq L8c614
L8c5c8:
    ldrsh r8, [r10, #0x40]
    ldrsh r1, [r5, #0x8c]
    ldr r0, [sp, #0x40]
    ldrsh r3, [r5, #0x8a]
    add r2, r7, r0
    sub r1, r1, #0x32
    add r0, r8, r3
    add r0, r0, #5
    bl func_ov002_020884b4
    b L8c614
L8c5f0:
    ands r0, r0, #4
    beq L8c614
    ldr r0, [sp, #0x74]
    ldr r3, [sp, #0x2c]
    str r0, [sp]
    mov r2, sb
    mov r0, r4
    mov r1, r7
    bl func_ov002_0208c9f4
L8c614:
    cmp r7, #0
    bne L8c6d4
    ldrb r0, [r6, #1]
    cmp r0, #3
    bne L8c6d4
    ldr r0, [sp, #0x4c]
    ldrb r0, [r0, #0xc5]
    cmp r0, #8
    beq L8c644
    cmp r0, #0xd
    beq L8c684
    b L8c6a8
L8c644:
    ldr r0, [sp, #0x78]
    ldr r2, [sp, #0x7c]
    mov r1, r4
    bl func_ov002_0205fe90
    cmp r0, #1
    bne L8c6a8
    ldrh r0, [r6, #8]
    cmp r0, #5
    bne L8c6a8
    ldrh r0, [r6, #0xa]
    cmp r0, #0
    bne L8c6a8
    ldr r0, =0x00000306
    ldr r1, [sp, #0x80]
    bl func_ov002_020882b8
    b L8c6a8
L8c684:
    ldrh r0, [r6, #8]
    cmp r0, #0x1a
    bne L8c6a8
    ldrh r0, [r6, #0xa]
    cmp r0, #0
    bne L8c6a8
    ldr r0, =0x00000307
    ldr r1, [sp, #0x84]
    bl func_ov002_020882b8
L8c6a8:
    ldrb r0, [r6, #3]
    ands r0, r0, #4
    beq L8c6d4
    ldr r0, [sp, #0x88]
    ldr r2, [sp, #0x48]
    str r0, [sp]
    ldr r1, [sp, #0x88]
    ldrb r2, [r2, #0x38]
    mov r0, r4
    mov r3, r1
    bl func_ov002_0208c9f4
L8c6d4:
    ldrsh r8, [r10, #0x40]
    ldrsh r2, [r5, #0x8a]
    ldrsh r3, [r5, #0x8c]
    mov r0, r4
    mov r1, r7
    add r2, r8, r2
    bl func_ov002_0208c98c
    cmp r7, #0
    ldreqb r2, [r6]
    ldreq r0, =data_ov002_021027f4
    moveq r1, #0x1c
    mlaeq r0, r2, r1, r0
    ldrneb r2, [r6]
    ldrne r0, =data_ov002_02102c00
    movne r1, #0x1c
    mlane r0, r2, r1, r0
    ldrb r1, [r6, #2]
    ldr r8, [r0]
    ldr sb, [r0, #4]
    mov r3, r1, lsl #2
    add r1, r8, r1, lsl #2
    str r1, [sp, #0x14]
    ldrh r1, [r8, r3]
    ldrh r2, [r6, #8]
    ldr r3, [r0, #8]
    add sb, sb, r1, lsl #2
    add r1, sb, r2, lsl #2
    mov r8, r2, lsl #2
    str r1, [sp, #0x18]
    ldrh r1, [sb, r8]
    ldr sb, [r0, #0xc]
    ldr r2, [r0, #0x10]
    mov r0, r1, lsl #2
    add r11, r3, r1, lsl #2
    ldrh r3, [r3, r0]
    ldr r0, [sp, #0x40]
    mov r1, #0x14
    add r8, r7, r0
    mla r0, r3, r1, sb
    str r0, [sp, #0x1c]
    mov r0, #0x680
    mul r0, r8, r0
    add sb, r0, #0x6600000
    ldrb r0, [r6, #3]
    ands r0, r0, #2
    beq L8c7ac
    add r3, r6, #3
    ldrb r12, [r3]
    ldr r1, [sp, #0x1c]
    mov r0, r11
    bic r12, r12, #2
    strb r12, [r3]
    mov r3, sb
    bl func_ov002_0208ccb0
L8c7ac:
    cmp r7, #0
    ldreq r1, [sp, #0x8c]
    beq L8c7d0
    ldr r0, [sp, #0x3c]
    add r0, r0, r7
    ldrb r0, [r0, #0xc6]
    cmp r0, #0x22
    ldreq r1, [sp, #0x8c]
    ldrne r1, [sp, #0x58]
L8c7d0:
    ldr r0, [sp, #0x20]
    cmp r4, r0
    bne L8c7e8
    ldr r0, [sp, #0x24]
    cmp r7, r0
    beq L8c814
L8c7e8:
    str r8, [sp]
    str sb, [sp, #4]
    str r1, [sp, #8]
    ldr r2, [sp, #0x90]
    ldr r1, [sp, #0x1c]
    str r2, [sp, #0xc]
    ldrh r2, [r6, #4]
    ldrh r3, [r6, #6]
    mov r0, r11
    bl func_ov002_0208cb24
    b L8c83c
L8c814:
    str r8, [sp]
    str sb, [sp, #4]
    str r1, [sp, #8]
    ldr r2, [sp, #0x94]
    ldr r1, [sp, #0x1c]
    str r2, [sp, #0xc]
    ldrh r2, [r6, #4]
    ldrh r3, [r6, #6]
    mov r0, r11
    bl func_ov002_0208cb24
L8c83c:
    add r2, r6, #3
    ldrb r0, [r2]
    add r1, r6, #0xa
    bic r0, r0, #4
    strb r0, [r2]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldr r0, [sp, #0x18]
    ldrh r1, [r0, #2]
    ldrh r0, [r6, #0xa]
    cmp r0, r1
    bhs L8c878
    cmp r1, #0x40
    blo L8c908
L8c878:
    ldr r0, [sp, #0x98]
    add r2, r6, #8
    strh r0, [r6, #0xa]
    ldrh r1, [r2]
    add r0, r6, #3
    add r1, r1, #1
    strh r1, [r2]
    ldrb r1, [r0]
    orr r1, r1, #2
    strb r1, [r0]
    ldr r1, [sp, #0x14]
    ldrh r2, [r1, #2]
    ldrh r1, [r6, #8]
    cmp r1, r2
    blo L8c908
    ldrb r1, [r6, #3]
    ands r1, r1, #8
    bne L8c8d8
    ldr r1, [sp, #0x98]
    strh r1, [r6, #8]
    ldrb r1, [r0]
    orr r1, r1, #4
    strb r1, [r0]
    b L8c908
L8c8d8:
    sub r1, r2, #1
    strh r1, [r6, #8]
    ldrb r1, [r0]
    orr r1, r1, #4
    strb r1, [r0]
    ldr r1, [sp, #0x18]
    ldrh r1, [r1, #2]
    sub r1, r1, #1
    strh r1, [r6, #0xa]
    ldrb r1, [r0]
    bic r1, r1, #2
    strb r1, [r0]
L8c908:
    add r6, r6, #0xc
    add r5, r5, #6
    add r7, r7, #1
    cmp r7, #4
    blt L8c430
    ldr r0, [sp, #0x34]
    add r4, r4, #1
    add r0, r0, #0x30
    str r0, [sp, #0x34]
    ldr r0, [sp, #0x38]
    cmp r4, #2
    add r0, r0, #3
    str r0, [sp, #0x38]
    ldr r0, [sp, #0x3c]
    add r0, r0, #3
    str r0, [sp, #0x3c]
    ldr r0, [sp, #0x40]
    add r0, r0, #4
    str r0, [sp, #0x40]
    ldr r0, [sp, #0x44]
    add r0, r0, #0x18
    str r0, [sp, #0x44]
    blt L8c408
    add sp, sp, #0x9c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}