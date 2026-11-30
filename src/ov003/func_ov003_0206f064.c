#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020065b0();
extern u32 func_02008164();
extern u32 func_02008a60();
extern u32 func_02008c60();
extern u32 func_020101d0();
extern u32 func_02013eb0();
extern u32 func_02021af0();
extern u32 func_020269b8();
extern u32 func_02026a04();
extern u32 func_ov003_0204cb54();
extern u32 func_ov003_0204f384();
extern u32 func_ov003_02050a60();
extern u32 func_ov003_0205264c();
extern u32 func_ov003_02054190();
extern u32 func_ov003_020555d0();
extern u32 func_ov003_0206c918();
extern u32 func_ov003_0206ca44();
extern u32 func_ov003_0206d300();
extern u32 func_ov003_0206da64();
extern u32 func_ov003_0206f7cc();
extern u32 func_ov003_0206f7e4();
extern u32 func_ov003_020701e8();
asm void func_ov003_0206f064(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x64
    ldr r1, =data_ov003_020eb720
    ldr r0, =data_ov003_020eb724
    ldr r5, [r1]
    ldr r3, [r0]
    add r1, r5, #0x8600
    ldrh r2, [r1, #0xcc]
    ldr r0, =0x0000b8dc
    add r6, r3, #0x50000
    cmp r2, #7
    add r4, r5, r0
    addls pc, pc, r2, lsl #2
    b L6f44c
    b L6f0bc
    b L6f198
    b L6f1ec
    b L6f338
    b L6f39c
    b L6f3d8
    b L6f3f8
    b L6f440
L6f0bc:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo L6f108
    add r0, r5, #0x8900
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
    orr r0, r0, #0x1b00
    str r0, [r1]
    bl func_ov003_020555d0
    b L6f140
L6f108:
    add r0, r5, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    ldr r1, =0x04000048
    ldrh r0, [r1]
    bic r0, r0, #0x3f
    orr r0, r0, #0x20
    strh r0, [r1]
    bl func_ov003_020555d0
L6f140:
    bl func_ov003_020555d0
    mov r0, #0
    str r0, [sp, #0xc]
    ldr r0, [sp, #0xc]
    mov r1, #0x6000000
    mov r2, #0xc000
    bl func_02026a04
    add r0, r5, #0x8700
    ldr r1, =0x000086c0
    ldrh r4, [r0, #0x18]
    mov r0, #0
    ldr r2, =0x0000521c
    strh r0, [sp]
    ldrh r0, [sp]
    add r1, r5, r1
    bl func_020269b8
    add r0, r5, #0x8700
    strh r4, [r0, #0x18]
    add r0, r5, #0x8600
    mov r1, #1
    strh r1, [r0, #0xcc]
    b L6f76c
L6f198:
    bl func_ov003_0206f7cc
    mov r1, #1
    mov r3, #0
L6f1a4:
    add r0, r1, #1
    add r2, r5, r1, lsl #1
    mov r1, r0, lsl #0x10
    add r0, r2, #0x100
    mov r1, r1, lsr #0x10
    strh r3, [r0, #0xb8]
    cmp r1, #0x40
    blo L6f1a4
    str r3, [sp, #0x10]
    ldr r1, =0x000007d8
    ldr r0, [sp, #0x10]
    ldr r2, =0x00007ee8
    add r1, r5, r1
    bl func_02026a04
    add r0, r5, #0x8600
    mov r1, #2
    strh r1, [r0, #0xcc]
    b L6f76c
L6f1ec:
    bl func_02008c60
    cmp r0, #0
    addeq r0, r5, #0x8600
    moveq r1, #3
    streqh r1, [r0, #0xcc]
    beq L6f76c
    add r0, sp, #0x14
    bl func_02013eb0
    cmp r0, #0
    beq L6f76c
    cmp r0, #1
    bne L6f76c
    ldrh r1, [sp, #0x14]
    mov r6, #0
    cmp r1, #0
    bls L6f258
    add r3, sp, #0x14
L6f230:
    add r0, r3, r6, lsl #1
    ldrh r2, [r0, #2]
    add r1, r4, r6, lsl #1
    add r0, r6, #1
    strh r2, [r1, #0x30]
    ldrh r1, [sp, #0x14]
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, r1
    blo L6f230
L6f258:
    strh r1, [r4, #0x50]
    mov r0, #0xf
    strh r0, [r4, #0x14]
    mov r0, #0
    strh r0, [r4, #0x1c]
    mov r0, #1
    strh r0, [r4, #0x1e]
    mov r0, #2
    strh r0, [r4, #0x20]
    mov r0, #3
    strh r0, [r4, #0x22]
    mov r3, #4
    strh r3, [r4, #0x16]
    ldrh r0, [r4, #0x50]
    cmp r0, #4
    bls L6f328
    mov r1, r3
    add r2, r4, #0x14
    add r0, r4, #0x16
    mov r7, #5
L6f2a8:
    add r6, r4, r3, lsl #1
    ldrh r6, [r6, #0x30]
    cmp r6, #4
    bne L6f2dc
    ldrh r6, [r2]
    orr r6, r6, #0x10
    strh r6, [r2]
    ldrh r6, [r4, #0x16]
    add r6, r4, r6, lsl #1
    strh r1, [r6, #0x1c]
    ldrh r6, [r0]
    add r6, r6, #1
    strh r6, [r0]
L6f2dc:
    add r6, r4, r3, lsl #1
    ldrh r6, [r6, #0x30]
    cmp r6, #5
    bne L6f310
    ldrh r6, [r2]
    orr r6, r6, #0x20
    strh r6, [r2]
    ldrh r6, [r4, #0x16]
    add r6, r4, r6, lsl #1
    strh r7, [r6, #0x1c]
    ldrh r6, [r0]
    add r6, r6, #1
    strh r6, [r0]
L6f310:
    add r3, r3, #1
    mov r3, r3, lsl #0x10
    ldrh r6, [r4, #0x50]
    mov r3, r3, lsr #0x10
    cmp r3, r6
    blo L6f2a8
L6f328:
    add r0, r5, #0x8600
    mov r1, #3
    strh r1, [r0, #0xcc]
    b L6f76c
L6f338:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo L6f35c
    ldr r0, =0x04000050
    mov r1, #9
    mov r2, #0
    bl func_02021af0
    b L6f36c
L6f35c:
    ldr r0, =0x04000050
    mov r1, #0x1f
    mvn r2, #0xf
    bl func_02021af0
L6f36c:
    mov r0, #0
    bl func_ov003_0206d300
    mov r0, #1
    bl func_ov003_0206d300
    mov r0, #0
    bl func_ov003_020701e8
    mov r0, #1
    bl func_ov003_020701e8
    add r0, r5, #0x8600
    mov r1, #4
    strh r1, [r0, #0xcc]
    b L6f76c
L6f39c:
    add r0, r5, #0x300
    ldrh r1, [r0, #0x44]
    mov r0, #0
    strh r1, [r4, #0xc]
    bl func_ov003_0206ca44
    mov r0, #1
    bl func_ov003_0206ca44
    mov r0, #0
    bl func_ov003_0206f7e4
    mov r0, #1
    bl func_ov003_0206f7e4
    add r0, r5, #0x8600
    mov r1, #5
    strh r1, [r0, #0xcc]
    b L6f76c
L6f3d8:
    mov r0, #0
    bl func_ov003_0206c918
    mov r0, #1
    bl func_ov003_0206c918
    add r0, r5, #0x8600
    mov r1, #6
    strh r1, [r0, #0xcc]
    b L6f76c
L6f3f8:
    ldr r0, =0x0000a480
    add r3, r4, #0x70
    add r2, r6, r0
    mov r0, #6
    mov r1, #0
    bl func_ov003_0205264c
    ldr r0, =0x0000c640
    add r3, r4, #0x2b0
    add r2, r6, r0
    mov r0, #3
    mov r1, #0
    bl func_ov003_0205264c
    mov r0, #3
    bl func_ov003_0204cb54
    add r0, r5, #0x8600
    mov r1, #7
    strh r1, [r0, #0xcc]
    b L6f76c
L6f440:
    mov r0, #8
    strh r0, [r1, #0xcc]
    b L6f76c
L6f44c:
    add r0, sp, #2
    bl func_02008a60
    ldrb r0, [sp, #2]
    ldr r1, =0x92492493
    ldr r2, =0x00000007
    strh r0, [r4, #0x18]
    ldrb r0, [sp, #7]
    add r3, r4, #2
    strh r0, [r4]
    ldrb r0, [sp, #8]
    strh r0, [r4, #2]
    ldrh r6, [r4]
    smull r0, r7, r1, r6
    add r7, r6, r7
    mov r7, r7, asr #2
    mov r0, r6, lsr #0x1f
    add r7, r0, r7
    smull r0, r1, r2, r7
    sub r7, r6, r0
    strh r7, [r4]
    ldrh r0, [r3]
    and r0, r0, #3
    strh r0, [r3]
    bl func_02008164
    cmp r0, #3
    moveq r0, #0
    streqh r0, [r4, #2]
    ldrb r0, [sp, #3]
    strh r0, [r4, #4]
    ldrb r0, [sp, #6]
    cmp r0, #0
    movne r0, #0
    strneh r0, [r4, #6]
    moveq r0, #1
    streqh r0, [r4, #6]
    ldrb r0, [sp, #4]
    cmp r0, #0
    movne r0, #0
    strneh r0, [r4, #8]
    moveq r0, #1
    streqh r0, [r4, #8]
    ldrb r0, [sp, #5]
    strh r0, [r4, #0xa]
    bl func_02008c60
    cmp r0, #0
    bne L6f5b0
    mov r0, #0xf
    strh r0, [r4, #0x14]
    mov r0, #0
    strh r0, [r4, #0x1c]
    mov r0, #1
    strh r0, [r4, #0x1e]
    mov r0, #2
    strh r0, [r4, #0x20]
    mov r0, #3
    strh r0, [r4, #0x22]
    mov r0, #4
    strh r0, [r4, #0x16]
    bl func_020101d0
    cmp r0, #0
    beq L6f570
    add r3, r4, #0x14
    ldrh r0, [r3]
    mov r2, #4
    add r1, r4, #0x16
    orr r0, r0, #0x10
    strh r0, [r3]
    ldrh r0, [r4, #0x16]
    add r0, r4, r0, lsl #1
    strh r2, [r0, #0x1c]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
L6f570:
    mov r0, #5
    bl func_020101d0
    cmp r0, #0
    beq L6f5b0
    add r3, r4, #0x14
    ldrh r0, [r3]
    mov r2, #5
    add r1, r4, #0x16
    orr r0, r0, #0x20
    strh r0, [r3]
    ldrh r0, [r4, #0x16]
    add r0, r4, r0, lsl #1
    strh r2, [r0, #0x1c]
    ldrh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
L6f5b0:
    ldrh r0, [r4, #0x16]
    mov r2, #0
    cmp r0, #0
    bls L6f5ec
L6f5c0:
    add r0, r4, r2, lsl #1
    ldrb r1, [sp, #9]
    ldrh r0, [r0, #0x1c]
    cmp r1, r0
    streqh r2, [r4, #0xc]
    add r0, r2, #1
    mov r0, r0, lsl #0x10
    ldrh r1, [r4, #0x16]
    mov r2, r0, lsr #0x10
    cmp r2, r1
    blo L6f5c0
L6f5ec:
    add r1, r5, #0x8600
    mov r2, #5
    mov r0, #0x1f4
    strh r2, [r1, #0xc4]
    bl func_ov003_02054190
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs L6f63c
    add r0, r5, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    mov r1, #0
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    b L6f65c
L6f63c:
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0x8c]
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
L6f65c:
    add r0, r5, #0x8900
    mov r1, #8
    strh r1, [r0, #0x7c]
    strh r1, [r0, #0x84]
    ldrh r3, [r0, #0x84]
    ldrh r2, [r0, #0x7c]
    ldr r0, =0x04000052
    add r1, r5, #0x8600
    orr r2, r3, r2, lsl #8
    strh r2, [r0]
    mov r0, #0
    mov r2, #0x4000000
    strh r0, [r1, #0xcc]
    ldr r1, [r2]
    ldr r3, =0x04001000
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1b00
    str r1, [r2]
    ldr r2, [r3]
    add r1, r5, #0xb600
    bic r2, r2, #0x1f00
    orr r2, r2, #0x1100
    str r2, [r3]
    mov r2, #0x20
    strh r2, [r1, #0xe]
    strh r0, [r1, #0x26]
    strh r0, [r5, #0x18]
    mov r2, #0x1e00
    strh r2, [r5, #0x30]
    mov r2, #0x3c0
    add r7, r5, #0x12
    strh r2, [r5, #0x2e]
    ldrh r2, [r7]
    ldr r12, =func_ov003_0206da64
    mov r6, #0x28
    orr r2, r2, #2
    strh r2, [r7]
    ldrh lr, [r7]
    add r2, r5, #0x8800
    mov r3, #0x10
    orr lr, lr, #1
    strh lr, [r7]
    str r12, [r5]
    strh r6, [r1, #0xc]
    strh r3, [r2, #8]
    mov r1, #1
    strh r1, [r5, #0x36]
    mov r1, #7
    strh r1, [r4, #0x10]
    add r1, r5, #0x8700
    strh r0, [r1, #0x36]
    add r1, r5, #0x300
    ldrh r1, [r1, #0x52]
    cmp r1, #3
    streqh r0, [r4, #2]
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_02050a60
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204f384
    ldr r1, =0x0000030b
    mov r0, #1
    bl func_020065b0
    add sp, sp, #0x64
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L6f76c:
    add r0, r5, #0x8600
    mov r1, #0x23
    strh r1, [r0, #0xc2]
    mov r0, #0
    add sp, sp, #0x64
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}