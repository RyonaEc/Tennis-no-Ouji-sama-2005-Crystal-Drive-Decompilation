#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020065b0();
extern u32 func_02008c74();
extern u32 func_0200e928();
extern u32 func_0200fb38();
extern u32 func_02021af0();
extern u32 func_020269b8();
extern u32 func_ov003_0204cb54();
extern u32 func_ov003_0204f384();
extern u32 func_ov003_02050460();
extern u32 func_ov003_02050a60();
extern u32 func_ov003_0205264c();
extern u32 func_ov003_02054190();
extern u32 func_ov003_020555d0();
extern u32 func_ov003_02064ef8();
extern u32 func_ov003_0206515c();
extern u32 func_ov003_020653bc();
extern u32 func_ov003_02065800();
extern u32 func_ov003_02066a3c();
extern u32 func_ov003_02066a54();
extern u32 func_ov003_02066b08();
asm void func_ov003_020663d0(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #8
    ldr r1, =data_ov003_020eb720
    ldr r0, =data_ov003_020eb724
    ldr r5, [r1]
    ldr r2, [r0]
    add r0, r5, #0x8600
    ldrh r1, [r0, #0xcc]
    ldr r0, =0x0000b8dc
    add r2, r2, #0x50000
    cmp r1, #6
    add r4, r5, r0
    addls pc, pc, r1, lsl #2
    b L66778
    b L66424
    b L66610
    b L66624
    b L666e0
    b L66710
    b L66730
    b L66760
L66424:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo L66490
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0x8c]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    ldrh r0, [r5, #0x32]
    cmp r0, #0x17
    movne r1, #0x4000000
    ldrne r0, [r1]
    bicne r0, r0, #0x1f00
    orrne r0, r0, #0x1900
    strne r0, [r1]
    bne L66488
    mov r1, #0x4000000
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1b00
    str r0, [r1]
L66488:
    bl func_ov003_020555d0
    b L664f4
L66490:
    add r0, r5, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r5, #0x8900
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
L664f4:
    ldrh r0, [r5, #0x32]
    cmp r0, #0x17
    beq L66508
    cmp r0, #0x3f
    bne L66524
L66508:
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    mov r1, #0x6000000
    mov r2, #0x8000
    bl func_020269b8
    b L6653c
L66524:
    mov r0, #0
    strh r0, [sp, #2]
    ldrh r0, [sp, #2]
    mov r1, #0x6000000
    mov r2, #0xc000
    bl func_020269b8
L6653c:
    ldrh r0, [r5, #0x32]
    cmp r0, #0
    beq L66578
    add r0, r5, #0x8700
    ldrh r6, [r0, #0x18]
    mov r0, #0
    ldr r1, =0x000086c0
    strh r0, [sp, #4]
    ldrh r0, [sp, #4]
    ldr r2, =0x0000521c
    add r1, r5, r1
    bl func_020269b8
    add r0, r5, #0x8700
    strh r6, [r0, #0x18]
    b L66590
L66578:
    mov r0, #0
    strh r0, [sp, #6]
    ldrh r0, [sp, #6]
    ldr r2, =0x0000d8dc
    mov r1, r5
    bl func_020269b8
L66590:
    ldrh r0, [r5, #0x32]
    cmp r0, #0x3f
    bne L665b4
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0xe4]
    strh r1, [r0, #0xe0]
    mvn r1, #0x1f
    strh r1, [r0, #0xe2]
L665b4:
    add r0, r5, #0x200
    mov r1, #1
    strh r1, [r0, #0x5c]
    bl func_0200fb38
    ands r0, r0, #0x100
    addne r0, r4, #0x300
    movne r1, #1
    strneh r1, [r0, #0x76]
    mov r1, #1
    strh r1, [r5, #0x14]
    mov r3, #0
L665e0:
    add r0, r1, #1
    add r2, r5, r1, lsl #1
    mov r1, r0, lsl #0x10
    add r0, r2, #0x100
    mov r1, r1, lsr #0x10
    strh r3, [r0, #0xb8]
    cmp r1, #0x40
    blo L665e0
    add r0, r5, #0x8600
    mov r1, #1
    strh r1, [r0, #0xcc]
    b L669ec
L66610:
    bl func_ov003_02066a3c
    add r0, r5, #0x8600
    mov r1, #2
    strh r1, [r0, #0xcc]
    b L669ec
L66624:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo L66690
    ldrh r0, [r5, #0x32]
    cmp r0, #0x17
    beq L66648
    cmp r0, #0x3f
    bne L6666c
L66648:
    ldr r0, =0x04000050
    mov r1, #0xb
    mov r2, #0
    bl func_02021af0
    ldr r0, =0x04001050
    mov r1, #4
    mov r2, #0
    bl func_02021af0
    b L666b0
L6666c:
    ldr r0, =0x04000050
    mov r1, #9
    mov r2, #0
    bl func_02021af0
    ldr r0, =0x04000050
    mov r1, #9
    mov r2, #0
    bl func_02021af0
    b L666b0
L66690:
    ldr r0, =0x04000050
    mov r1, #0x3f
    mvn r2, #0xf
    bl func_02021af0
    ldr r0, =0x04001050
    mov r1, #0x3f
    mvn r2, #0xf
    bl func_02021af0
L666b0:
    mov r0, #0
    bl func_ov003_020653bc
    mov r0, #1
    bl func_ov003_020653bc
    mov r0, #0
    bl func_ov003_02066b08
    mov r0, #1
    bl func_ov003_02066b08
    add r0, r5, #0x8600
    mov r1, #3
    strh r1, [r0, #0xcc]
    b L669ec
L666e0:
    mov r0, #0
    bl func_ov003_0206515c
    mov r0, #1
    bl func_ov003_0206515c
    mov r0, #0
    bl func_ov003_02066a54
    mov r0, #1
    bl func_ov003_02066a54
    add r0, r5, #0x8600
    mov r1, #4
    strh r1, [r0, #0xcc]
    b L669ec
L66710:
    mov r0, #0
    bl func_ov003_02064ef8
    mov r0, #1
    bl func_ov003_02064ef8
    add r0, r5, #0x8600
    mov r1, #5
    strh r1, [r0, #0xcc]
    b L669ec
L66730:
    add r2, r2, #0x15000
    add r3, r4, #0x380
    mov r0, #9
    mov r1, #0
    bl func_ov003_0205264c
    add r0, r5, #0x8600
    mov r1, #6
    strh r1, [r0, #0xcc]
    add r0, r5, #0xb600
    mov r1, #0
    strh r1, [r0, #0x36]
    b L669ec
L66760:
    mov r0, #3
    bl func_ov003_0204cb54
    add r0, r5, #0x8600
    mov r1, #7
    strh r1, [r0, #0xcc]
    b L669ec
L66778:
    add r1, r5, #0x8600
    mov r2, #5
    mov r0, #0x1f4
    strh r2, [r1, #0xc4]
    bl func_ov003_02054190
    mov r1, #0
    mov r2, #0x1000
L66794:
    add r0, r5, r1, lsl #1
    add r1, r1, #1
    add r0, r0, #0x8800
    mov r1, r1, lsl #0x10
    strh r2, [r0, #0x7c]
    mov r1, r1, lsr #0x10
    strh r2, [r0, #0xbc]
    cmp r1, #0x20
    blo L66794
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs L6680c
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
    add r0, r5, #0x8900
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04001050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    b L66848
L6680c:
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0x8c]
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r5, #0x8900
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04001050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
L66848:
    add r0, r5, #0x8900
    mov r1, #8
    strh r1, [r0, #0x7c]
    strh r1, [r0, #0x84]
    ldrh r3, [r0, #0x84]
    ldrh r1, [r0, #0x7c]
    ldr r0, =0x04000052
    add r2, r5, #0x8600
    orr r1, r3, r1, lsl #8
    strh r1, [r0]
    mov r0, #0
    strh r0, [r2, #0xcc]
    mov r3, #0x4000000
    ldr r1, [r3]
    add lr, r5, #0x12
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1b00
    str r1, [r3]
    ldrh r12, [lr]
    ldr r3, =func_ov003_02065800
    add r1, r5, #0xb600
    orr r12, r12, #2
    strh r12, [lr]
    str r3, [r5]
    mov r3, #0x20
    strh r3, [r1, #0xe]
    strh r0, [r1, #0x26]
    strh r0, [r2, #0xcc]
    strh r0, [r5, #0x18]
    mov r0, #0x1e00
    strh r0, [r5, #0x30]
    mov r0, #0x3c0
    strh r0, [r5, #0x2e]
    ldrh r0, [r5, #0x32]
    cmp r0, #0x17
    beq L668e0
    cmp r0, #0x3f
    bne L668f4
L668e0:
    add r0, r4, #0x300
    mov r1, #0
    strh r1, [r0, #0x16]
    strh r1, [r0, #0x6e]
    b L66908
L668f4:
    add r0, r4, #0x300
    mov r1, #0x10
    strh r1, [r0, #0x14]
    mov r1, #1
    strh r1, [r0, #0x6e]
L66908:
    add r1, r4, #0x300
    mov r0, #0x20
    strh r0, [r1, #0x16]
    strh r0, [r1, #0x18]
    mov r0, #0
    strh r0, [r1, #0x6a]
    strh r0, [r1, #0x6c]
    add r1, r5, #0xb600
    mov r2, #0xc8
    strh r2, [r1, #0xc]
    add r1, r5, #0x8900
    strh r0, [r1, #0x7e]
    mov r2, #0x10
    strh r2, [r1, #0x86]
    bl func_0200e928
    add r0, r5, #0x200
    mov r2, #0
    strh r2, [r0, #0xd4]
    mov r1, #0xff
    strh r1, [r0, #0xd6]
    strh r1, [r0, #0xd8]
    strh r1, [r0, #0xda]
    str r2, [r5, #0x348]
    str r2, [r5, #0x354]
    add r0, r5, #0xb600
    mov r1, #0x30
    strh r1, [r0, #0xc]
    ldr r0, [r5, #0x348]
    ldr r1, [r5, #0x354]
    bl func_02008c74
    add r0, r4, #0x300
    ldrh r0, [r0, #0x76]
    cmp r0, #0
    addne r0, r5, #0x300
    movne r1, #1
    strneh r1, [r0, #0x50]
    add r0, r4, #0x300
    mov r1, #0
    strh r1, [r0, #0x40]
    add r0, r5, #0x200
    strh r1, [r0, #0x4c]
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_02050a60
    mov r0, #0x14
    mov r1, #0
    bl func_ov003_02050460
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204f384
    ldr r1, =0x0000030b
    mov r0, #1
    bl func_020065b0
    add sp, sp, #8
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L669ec:
    add r0, r5, #0x8600
    mov r1, #0x13
    strh r1, [r0, #0xc2]
    mov r0, #0
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}