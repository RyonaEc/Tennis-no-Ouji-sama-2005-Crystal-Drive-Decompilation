#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov004_020638e4[];
extern u8 data_ov004_020638f0[];
extern u8 data_ov004_02063914[];
extern u8 data_ov004_02063918[];
extern u8 data_ov004_0206391c[];
extern u8 data_ov004_02063920[];
extern u8 data_ov004_02067f18[];
extern u8 data_ov004_02067f7c[];
extern u8 data_ov004_020686c4[];
extern u8 data_ov004_020690a0[];
extern u8 data_ov004_020690a8[];
extern u32 func_02006504();
extern u32 func_0200fcac();
extern u32 func_0200fd40();
extern u32 func_0200fe7c();
extern u32 func_0200ffe0();
extern u32 func_ov004_0204e874();
extern u8 *func_ov004_0204e8a4(s32, s32);
extern u32 func_ov004_0205245c();
extern u32 func_ov004_02052464();
extern u32 func_ov004_020528c8();
extern u32 func_ov004_02053518();
extern u32 func_ov004_020548e4();
extern u32 func_ov004_02055978();
extern u32 func_ov004_02055980();
extern u32 func_ov004_0205599c();
extern u32 func_ov004_02055edc();
extern u32 func_ov004_0205671c();
extern u32 func_ov004_020576bc();
extern u32 func_ov004_0205a238();
extern u32 func_ov004_0205a4a8();
extern u32 func_ov004_0205a4bc();
extern u32 func_ov004_0205a63c();
extern u32 func_ov004_0205a75c();
extern u32 func_ov004_0205a7b4();
extern u32 func_ov004_0205a8cc();
extern u32 func_ov004_02061f58();
extern u32 func_ov004_02062130();
extern u32 func_ov004_020621c8();
extern u32 func_ov004_020622c4();
extern u32 func_ov004_02062380();
extern u32 func_ov004_020624e0();
extern u32 func_ov004_0206256c();
asm void func_ov004_020568b8(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x30
    ldr r0, =data_ov004_020690a0
    ldr r1, =data_ov004_020690a8
    ldr r4, [r0]
    ldr r0, =0x00000814
    ldr r2, [r4, #8]
    ldr r5, [r1]
    add r6, r4, r0
    cmp r2, #0x15
    addls pc, pc, r2, lsl #2
    b L57660
    b L56940
    b L56964
    b L569cc
    b L56a94
    b L56ae0
    b L56d74
    b L56dcc
    b L56e4c
    b L56f60
    b L56fe0
    b L571ac
    b L57230
    b L572c4
    b L57344
    b L573c4
    b L57444
    b L57420
    b L574c4
    b L57510
    b L5755c
    b L57574
    b L575a0
L56940:
    bl func_ov004_02055edc
    cmp r0, #0
    movne r0, #0
    strne r0, [r6, #0xf4]
    movne r0, #1
    add sp, sp, #0x30
    strne r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L56964:
    add r1, r6, #0xf4
    ldr r0, [r1]
    ldr r2, [r6, #0xf4]
    add r0, r0, #1
    cmp r2, #3
    str r0, [r1]
    addle sp, sp, #0x30
    ldmleia sp!, {r4, r5, r6, lr}
    bxle lr
    mov r1, #0x4000000
    ldr r0, [r1]
    ldr r2, =0x04001000
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1e00
    str r0, [r1]
    ldr r1, [r2]
    mov r0, #0
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1f00
    str r1, [r2]
    str r0, [r6, #0xf4]
    mov r0, #2
    add sp, sp, #0x30
    str r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L569cc:
    ldr r0, =0x000035f0
    add r0, r5, r0
    bl func_ov004_0205245c
    cmp r0, #0
    addne sp, sp, #0x30
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    ldr r0, =0x00003610
    add r0, r5, r0
    bl func_ov004_0205245c
    cmp r0, #0
    addne sp, sp, #0x30
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    ldr r1, [r6, #0x20]
    ldr r0, =data_02042a68
    cmp r1, #0
    ldr r5, [r0, #0xc]
    bne L56a40
    bl func_ov004_0205a7b4
    add r0, r4, #0x1000
    ldr r0, [r0, #0x42c]
    cmp r0, #0
    bne L56a38
    mov r0, #1
    bl func_ov004_0205a8cc
    b L56a40
L56a38:
    mov r0, #2
    bl func_ov004_0205a8cc
L56a40:
    ldr r0, =0x0000142c
    mov r1, #0
    str r1, [r6, #0x20]
    add r1, r4, r0
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    bl func_ov004_02062380
    bl func_ov004_020621c8
    bl func_ov004_02062130
    mov r0, #3
    str r0, [r4, #8]
    mov r0, #0
    str r0, [r6, #4]
    mvn r0, #0
    str r0, [r6, #0x1c]
    str r0, [r5, #0x10]
    add sp, sp, #0x30
    str r0, [r5, #0x14]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L56a94:
    bl func_ov004_0205599c
    cmp r0, #0
    addeq sp, sp, #0x30
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    mov r0, #0
    str r0, [r6, #0x10]
    str r0, [r6, #4]
    bl func_ov004_0205a7b4
    mov r0, #0
    mov r1, #1
    bl func_02006504
    mov r0, #0
    str r0, [r6, #0xf4]
    mov r0, #4
    add sp, sp, #0x30
    str r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L56ae0:
    ldr r3, [r6, #0xf4]
    ldr r2, =0x66666667
    mov r0, r3, lsr #0x1f
    smull r1, r12, r2, r3
    mov r12, r12, asr #1
    ldr r2, =0x00000005
    add r12, r0, r12
    smull r0, r1, r2, r12
    sub r12, r3, r0
    cmp r12, #4
    addls pc, pc, r12, lsl #2
    b L56b50
    b L56b24
    b L56b24
    b L56b3c
    b L56b3c
    b L56b3c
L56b24:
    mov r1, #0x4000000
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1f00
    str r0, [r1]
    b L56b50
L56b3c:
    mov r1, #0x4000000
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1e00
    str r0, [r1]
L56b50:
    add r1, r6, #0xf4
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    ldr r0, [r6, #0xf4]
    cmp r0, #0x14
    addle sp, sp, #0x30
    ldmleia sp!, {r4, r5, r6, lr}
    bxle lr
    mov r0, #0
    mov r1, r0
    bl func_ov004_0204e8a4
    cmp r0, #0
    beq L56b8c
    bl func_ov004_02053518
L56b8c:
    mov r2, #0x4000000
    ldr r0, [r2]
    mov r1, #0
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1e00
    str r0, [r2]
    str r1, [r6, #4]
    ldr r0, [r6, #0xf0]
    cmp r0, #8
    addls pc, pc, r0, lsl #2
    b L56d60
    b L56d60
    b L56cd4
    b L56cd4
    b L56d60
    b L56cd4
    b L56bf0
    b L56c18
    b L56d60
    b L56bdc
L56bdc:
    mov r0, #5
    add sp, sp, #0x30
    str r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L56bf0:
    mov r0, #9
    bl func_ov004_0206256c
    cmp r0, #0
    movne r0, #0x14
    strne r0, [r4, #8]
    moveq r0, #0xb
    add sp, sp, #0x30
    streq r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L56c18:
    ldr r0, [r5, #8]
    cmp r0, #1
    bne L56c60
    bl func_ov004_0205a7b4
    mov r0, #0xb
    bl func_ov004_0206256c
    cmp r0, #0
    beq L56c44
    mov r0, #0x3a
    bl func_ov004_0205a8cc
    b L56c4c
L56c44:
    mov r0, #0x37
    bl func_ov004_0205a8cc
L56c4c:
    mov r0, #0xc
    add sp, sp, #0x30
    str r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L56c60:
    mov r0, #0xb
    bl func_ov004_0206256c
    cmp r0, #0
    bne L56ca0
    mov r0, #0xa
    bl func_ov004_0206256c
    cmp r0, #0
    beq L56cb4
    bl func_0200fd40
    ldr r2, =data_ov004_02067f18
    ldr r1, =data_ov004_020686c4
    ldr r2, [r2, #4]
    ldr r1, [r1]
    add r1, r2, r1
    cmp r0, r1
    blt L56cb4
L56ca0:
    mov r0, #0x14
    add sp, sp, #0x30
    str r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L56cb4:
    bl func_ov004_0205a7b4
    mov r0, #0x37
    bl func_ov004_0205a8cc
    mov r0, #0xc
    add sp, sp, #0x30
    str r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L56cd4:
    cmp r0, #1
    beq L56cf0
    cmp r0, #2
    beq L56d08
    cmp r0, #4
    beq L56cfc
    b L56d10
L56cf0:
    mov r0, r1
    bl func_ov004_0205a238
    b L56d10
L56cfc:
    mov r0, #3
    bl func_ov004_0205a238
    b L56d10
L56d08:
    mov r0, #1
    bl func_ov004_0205a238
L56d10:
    bl func_ov004_0205a4bc
    cmp r0, #0
    bne L56d4c
    mov r5, #3
    bl func_ov004_0205a4a8
    cmp r0, #0
    movne r5, #4
    bl func_ov004_0205a7b4
    mov r0, r5
    bl func_ov004_0205a8cc
    mov r0, #0xc
    add sp, sp, #0x30
    str r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L56d4c:
    mov r0, #0x14
    add sp, sp, #0x30
    str r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L56d60:
    mov r0, #0x14
    add sp, sp, #0x30
    str r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L56d74:
    bl func_ov004_02061f58
    str r0, [r6, #0xfc]
    ldr r0, [r6, #0xfc]
    cmp r0, #0
    beq L56d9c
    cmp r0, #1
    beq L56dac
    cmp r0, #2
    beq L56dac
    b L56db8
L56d9c:
    bl func_ov004_0205a7b4
    mov r0, #0x29
    bl func_ov004_0205a8cc
    b L56db8
L56dac:
    bl func_ov004_0205a7b4
    mov r0, #0x2d
    bl func_ov004_0205a8cc
L56db8:
    mov r0, #6
    add sp, sp, #0x30
    str r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L56dcc:
    bl func_ov004_0205a75c
    cmp r0, #0
    addne sp, sp, #0x30
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    ldr r0, =data_ov004_020638f0
    add r3, sp, #0x18
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    mov r2, #0
    strh r1, [sp, #0x18]
    strh r0, [sp, #0x1a]
    str r3, [sp]
    mov r1, #4
    str r1, [sp, #4]
    mov r1, #7
    str r1, [sp, #8]
    ldr r0, =0x00003710
    str r2, [sp, #0xc]
    mov r1, #2
    mov r3, r2
    str r1, [sp, #0x10]
    add r6, r5, #0xf0
    add r0, r5, r0
    str r6, [sp, #0x14]
    bl func_ov004_020548e4
    cmp r0, #0
    movne r0, #7
    add sp, sp, #0x30
    strne r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L56e4c:
    ldr r0, =0x00003710
    add r0, r5, r0
    bl func_ov004_02055978
    cmp r0, #0
    addne sp, sp, #0x30
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    ldr r0, =0x00003710
    add r1, r6, #0xf0
    add r0, r5, r0
    bl func_ov004_02055980
    cmp r0, #0
    addeq sp, sp, #0x30
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    ldr r0, =data_ov004_020690a0
    ldr r5, [r0]
    bl func_ov004_0205a7b4
    ldr r0, [r6, #0xfc]
    cmp r0, #0
    beq L56eb4
    cmp r0, #1
    beq L56ef0
    cmp r0, #2
    beq L56ef0
    b L56f28
L56eb4:
    ldr r0, [r6, #0xf0]
    cmp r0, #0
    beq L56ecc
    cmp r0, #1
    beq L56ed8
    b L56f28
L56ecc:
    mov r0, #0x2a
    bl func_ov004_0205a8cc
    b L56f28
L56ed8:
    add r1, r5, #0x1000
    mov r2, #1
    mov r0, #0x2c
    str r2, [r1, #0x428]
    bl func_ov004_0205a8cc
    b L56f28
L56ef0:
    ldr r0, [r6, #0xf0]
    cmp r0, #0
    beq L56f08
    cmp r0, #1
    beq L56f14
    b L56f28
L56f08:
    mov r0, #0x2e
    bl func_ov004_0205a8cc
    b L56f28
L56f14:
    add r1, r5, #0x1000
    mov r2, #1
    mov r0, #0x30
    str r2, [r1, #0x428]
    bl func_ov004_0205a8cc
L56f28:
    mvn r0, #0
    str r0, [r6, #0xf0]
    mov r0, #8
    str r0, [r4, #8]
    add r0, r5, #0x1000
    ldr r0, [r0, #0x428]
    add sp, sp, #0x30
    cmp r0, #0
    movne r0, #1
    strne r0, [r6, #0x20]
    movne r0, #0x12
    strne r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L56f60:
    bl func_ov004_0205a75c
    cmp r0, #0
    addne sp, sp, #0x30
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    ldr r0, =data_ov004_020638e4
    add r3, sp, #0x1c
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    mov r2, #0
    strh r1, [sp, #0x1c]
    strh r0, [sp, #0x1e]
    str r3, [sp]
    mov r1, #4
    str r1, [sp, #4]
    mov r1, #7
    str r1, [sp, #8]
    ldr r0, =0x00003710
    str r2, [sp, #0xc]
    mov r1, #2
    mov r3, r2
    str r1, [sp, #0x10]
    add r6, r5, #0xf0
    add r0, r5, r0
    str r6, [sp, #0x14]
    bl func_ov004_020548e4
    cmp r0, #0
    movne r0, #9
    add sp, sp, #0x30
    strne r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L56fe0:
    ldr r0, =0x00003710
    add r0, r5, r0
    bl func_ov004_02055978
    cmp r0, #0
    addne sp, sp, #0x30
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    ldr r0, =0x00003710
    add r1, r6, #0xf0
    add r0, r5, r0
    bl func_ov004_02055980
    cmp r0, #0
    addeq sp, sp, #0x30
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    ldr r0, =data_ov004_020690a0
    ldr r5, [r0]
    bl func_ov004_0205a7b4
    ldr r0, [r6, #0xf0]
    cmp r0, #0
    bne L57064
    ldr r1, [r6, #0xfc]
    ldr r0, =data_ov004_02067f7c
    ldr r0, [r0, r1, lsl #4]
    rsb r0, r0, #0
    bl func_0200fcac
    mov r1, r0
    mov r0, #0x340
    bl func_ov004_020576bc
    mov r0, #1
    mov r1, #0xa
    bl func_02006504
    bl func_ov004_0205a63c
L57064:
    ldr r0, [r6, #0xfc]
    cmp r0, #0
    beq L57084
    cmp r0, #1
    beq L570d4
    cmp r0, #2
    beq L57124
    b L57170
L57084:
    ldr r0, [r6, #0xf0]
    cmp r0, #0
    beq L5709c
    cmp r0, #1
    beq L570bc
    b L57170
L5709c:
    mov r0, #2
    mov r1, #1
    bl func_ov004_020624e0
    mov r0, #0x11
    bl func_0200fe7c
    mov r0, #0x2b
    bl func_ov004_0205a8cc
    b L57170
L570bc:
    add r1, r5, #0x1000
    mov r2, #1
    mov r0, #0x2c
    str r2, [r1, #0x428]
    bl func_ov004_0205a8cc
    b L57170
L570d4:
    ldr r0, [r6, #0xf0]
    cmp r0, #0
    beq L570ec
    cmp r0, #1
    beq L5710c
    b L57170
L570ec:
    mov r0, #4
    mov r1, #1
    bl func_ov004_020624e0
    mov r0, #0x3a
    bl func_0200ffe0
    mov r0, #0x2f
    bl func_ov004_0205a8cc
    b L57170
L5710c:
    add r1, r5, #0x1000
    mov r2, #1
    mov r0, #0x30
    str r2, [r1, #0x428]
    bl func_ov004_0205a8cc
    b L57170
L57124:
    ldr r0, [r6, #0xf0]
    cmp r0, #0
    beq L5713c
    cmp r0, #1
    beq L5715c
    b L57170
L5713c:
    mov r0, #6
    mov r1, #1
    bl func_ov004_020624e0
    mov r0, #0x3b
    bl func_0200ffe0
    mov r0, #0x2f
    bl func_ov004_0205a8cc
    b L57170
L5715c:
    add r1, r5, #0x1000
    mov r2, #1
    mov r0, #0x30
    str r2, [r1, #0x428]
    bl func_ov004_0205a8cc
L57170:
    mvn r0, #0
    str r0, [r6, #0xfc]
    str r0, [r6, #0xf0]
    mov r0, #0xa
    str r0, [r4, #8]
    add r0, r5, #0x1000
    ldr r0, [r0, #0x428]
    add sp, sp, #0x30
    cmp r0, #0
    movne r0, #1
    strne r0, [r6, #0x20]
    movne r0, #0x12
    strne r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L571ac:
    bl func_ov004_0205a75c
    cmp r0, #0
    addne sp, sp, #0x30
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    ldr r0, =data_ov004_02063920
    add r3, sp, #0x20
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    mov r2, #0
    strh r1, [sp, #0x20]
    strh r0, [sp, #0x22]
    str r3, [sp]
    mov r1, #4
    str r1, [sp, #4]
    mov r1, #7
    str r1, [sp, #8]
    ldr r0, =0x00003710
    str r2, [sp, #0xc]
    mov r1, #2
    str r1, [sp, #0x10]
    add r6, r5, #0xf0
    mov r3, r2
    add r0, r5, r0
    mov r1, #6
    str r6, [sp, #0x14]
    bl func_ov004_020548e4
    cmp r0, #0
    movne r0, #0x12
    add sp, sp, #0x30
    strne r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L57230:
    bl func_ov004_0205a7b4
    bl func_ov004_020622c4
    cmp r0, #3
    addls pc, pc, r0, lsl #2
    b L57660
    b L57254
    b L572a8
    b L57270
    b L5728c
L57254:
    mov r0, #0x33
    bl func_ov004_0205a8cc
    mov r0, #0xc
    add sp, sp, #0x30
    str r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L57270:
    mov r0, #0x31
    bl func_ov004_0205a8cc
    mov r0, #0xc
    add sp, sp, #0x30
    str r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L5728c:
    mov r0, #0x34
    bl func_ov004_0205a8cc
    mov r0, #0xf
    add sp, sp, #0x30
    str r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L572a8:
    mov r0, #0x31
    bl func_ov004_0205a8cc
    mov r0, #0xd
    add sp, sp, #0x30
    str r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L572c4:
    bl func_ov004_0205a75c
    cmp r0, #0
    addne sp, sp, #0x30
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    ldr r0, =data_ov004_0206391c
    add r3, sp, #0x24
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    mov r2, #0
    strh r1, [sp, #0x24]
    strh r0, [sp, #0x26]
    str r3, [sp]
    mov r1, #4
    str r1, [sp, #4]
    mov r1, #7
    str r1, [sp, #8]
    ldr r0, =0x00003710
    str r2, [sp, #0xc]
    mov r1, #2
    str r1, [sp, #0x10]
    add r6, r5, #0xf0
    mov r3, r2
    add r0, r5, r0
    mov r1, #6
    str r6, [sp, #0x14]
    bl func_ov004_020548e4
    mov r0, #0x12
    add sp, sp, #0x30
    str r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L57344:
    bl func_ov004_0205a75c
    cmp r0, #0
    addne sp, sp, #0x30
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    ldr r0, =data_ov004_02063918
    add r3, sp, #0x28
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    mov r2, #0
    strh r1, [sp, #0x28]
    strh r0, [sp, #0x2a]
    str r3, [sp]
    mov r1, #4
    str r1, [sp, #4]
    mov r1, #7
    str r1, [sp, #8]
    ldr r0, =0x00003710
    str r2, [sp, #0xc]
    mov r1, #2
    str r1, [sp, #0x10]
    add r6, r5, #0xf0
    mov r3, r2
    add r0, r5, r0
    mov r1, #6
    str r6, [sp, #0x14]
    bl func_ov004_020548e4
    mov r0, #0xe
    add sp, sp, #0x30
    str r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L573c4:
    ldr r0, =0x00003710
    add r0, r5, r0
    bl func_ov004_02055978
    cmp r0, #0
    addne sp, sp, #0x30
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    ldr r0, =0x00003710
    add r1, r6, #0xf0
    add r0, r5, r0
    bl func_ov004_02055980
    cmp r0, #0
    addeq sp, sp, #0x30
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    bl func_ov004_0205a7b4
    mov r0, #0x32
    bl func_ov004_0205a8cc
    mov r0, #0x10
    add sp, sp, #0x30
    str r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L57420:
    bl func_ov004_0205a75c
    cmp r0, #0
    moveq r0, #5
    streq r0, [r6, #0xf0]
    moveq r0, #0x14
    add sp, sp, #0x30
    streq r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L57444:
    bl func_ov004_0205a75c
    cmp r0, #0
    addne sp, sp, #0x30
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    ldr r0, =data_ov004_02063914
    add r3, sp, #0x2c
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    mov r2, #0
    strh r1, [sp, #0x2c]
    strh r0, [sp, #0x2e]
    str r3, [sp]
    mov r1, #4
    str r1, [sp, #4]
    mov r1, #7
    str r1, [sp, #8]
    ldr r0, =0x00003710
    str r2, [sp, #0xc]
    mov r1, #2
    str r1, [sp, #0x10]
    add r6, r5, #0xf0
    mov r3, r2
    add r0, r5, r0
    mov r1, #6
    str r6, [sp, #0x14]
    bl func_ov004_020548e4
    mov r0, #0x11
    add sp, sp, #0x30
    str r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L574c4:
    ldr r0, =0x00003710
    add r0, r5, r0
    bl func_ov004_02055978
    cmp r0, #0
    addne sp, sp, #0x30
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    ldr r0, =0x00003710
    add r1, r6, #0xf0
    add r0, r5, r0
    bl func_ov004_02055980
    cmp r0, #0
    movne r0, #5
    strne r0, [r6, #0xf0]
    movne r0, #0x14
    add sp, sp, #0x30
    strne r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L57510:
    ldr r0, =0x00003710
    add r0, r5, r0
    bl func_ov004_02055978
    cmp r0, #0
    addne sp, sp, #0x30
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    ldr r0, =0x00003710
    add r1, r6, #0xf0
    add r0, r5, r0
    bl func_ov004_02055980
    cmp r0, #0
    mvnne r0, #0
    strne r0, [r6, #0xf0]
    movne r0, #0x13
    add sp, sp, #0x30
    strne r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L5755c:
    bl func_ov004_0205671c
    mov r0, #2
    add sp, sp, #0x30
    str r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L57574:
    ldr r0, =0x000035f0
    mov r1, #0
    add r0, r5, r0
    mvn r2, #0xf
    mov r3, #0x1e
    bl func_ov004_02052464
    mov r0, #0x15
    add sp, sp, #0x30
    str r0, [r4, #8]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L575a0:
    ldr r0, =0x000035f0
    add r0, r5, r0
    bl func_ov004_0205245c
    cmp r0, #0
    addne sp, sp, #0x30
    ldmneia sp!, {r4, r5, r6, lr}
    bxne lr
    mov r0, #0
    mov r1, r0
    bl func_ov004_0204e8a4
    cmp r0, #0
    beq L575d4
    bl func_ov004_02053518
L575d4:
    mov r0, #0
    mov r1, #1
    bl func_ov004_0204e8a4
    cmp r0, #0
    beq L575ec
    bl func_ov004_02053518
L575ec:
    mov r0, #1
    bl func_ov004_0204e874
    cmp r0, #0
    beq L57600
    bl func_ov004_020528c8
L57600:
    mov r0, #2
    bl func_ov004_0204e874
    cmp r0, #0
    beq L57614
    bl func_ov004_020528c8
L57614:
    mov r0, #0x2c
    bl func_ov004_0204e874
    cmp r0, #0
    beq L57628
    bl func_ov004_020528c8
L57628:
    mov r0, #0x2d
    bl func_ov004_0204e874
    cmp r0, #0
    beq L5763c
    bl func_ov004_020528c8
L5763c:
    mov r2, #0x4000000
    ldr r1, [r2]
    mov r0, #0
    bic r1, r1, #0x1f00
    orr r1, r1, #0xc00
    str r1, [r2]
    ldr r1, [r6, #0xf0]
    str r1, [r4, #4]
    str r0, [r4, #8]
L57660:
    add sp, sp, #0x30
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}