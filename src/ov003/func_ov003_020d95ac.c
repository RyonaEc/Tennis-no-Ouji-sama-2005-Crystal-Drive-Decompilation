#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02008178();
extern u32 func_02021af0();
extern u32 func_020269b8();
extern u32 func_02026a04();
extern u32 func_ov003_0204cb54();
extern u32 func_ov003_0204f384();
extern u32 func_ov003_02050a60();
extern u32 func_ov003_0205286c();
extern u32 func_ov003_02054190();
extern u32 func_ov003_020555d0();
extern u32 func_ov003_020d79a4();
extern u32 func_ov003_020d7d60();
extern u32 func_ov003_020d7f24();
extern u32 func_ov003_020d8654();
extern u32 func_ov003_020d8950();
extern u32 func_ov003_020d9f14();
extern u32 func_ov003_020d9f2c();
extern u32 func_ov003_020d9fd0();
asm void func_ov003_020d95ac(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    ldr r1, =data_ov003_020eb720
    ldr r0, =data_ov003_020eb724
    ldr r5, [r1]
    ldr r2, [r0]
    add r0, r5, #0x8600
    ldrh r1, [r0, #0xcc]
    ldr r0, =0x0000b8dc
    add r3, r2, #0x50000
    cmp r1, #6
    add r4, r5, r0
    addls pc, pc, r1, lsl #2
    b Ld9cf8
    b Ld9600
    b Ld971c
    b Ld9730
    b Ld97d4
    b Ld9804
    b Ld9824
    b Ld9854
Ld9600:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo Ld9660
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0x8c]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    mov r2, #0x4000000
    ldr r0, [r2]
    ldr r1, =0x04001000
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1900
    str r0, [r2]
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1100
    str r0, [r1]
    bl func_ov003_020555d0
    b Ld96c4
Ld9660:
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
    ldr r0, =0x04000050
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
Ld96c4:
    bl func_ov003_020555d0
    mov r0, #0
    str r0, [sp, #0x30]
    ldr r0, [sp, #0x30]
    mov r1, #0x6000000
    mov r2, #0xc000
    bl func_02026a04
    add r0, r5, #0x8700
    ldr r1, =0x000086c0
    ldrh r4, [r0, #0x18]
    mov r0, #0
    ldr r2, =0x0000521c
    strh r0, [sp, #0x2c]
    ldrh r0, [sp, #0x2c]
    add r1, r5, r1
    bl func_020269b8
    add r0, r5, #0x8700
    strh r4, [r0, #0x18]
    add r0, r5, #0x8600
    mov r1, #1
    strh r1, [r0, #0xcc]
    b Ld9ea0
Ld971c:
    bl func_ov003_020d9f14
    add r0, r5, #0x8600
    mov r1, #2
    strh r1, [r0, #0xcc]
    b Ld9ea0
Ld9730:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo Ld9754
    ldr r0, =0x04000050
    mov r1, #9
    mov r2, #0
    bl func_02021af0
    b Ld9774
Ld9754:
    ldr r0, =0x04000050
    mov r1, #0x3f
    mvn r2, #0xf
    bl func_02021af0
    ldr r0, =0x04001050
    mov r1, #0x3f
    mvn r2, #0xf
    bl func_02021af0
Ld9774:
    mov r0, #0
    bl func_ov003_020d8654
    mov r0, #1
    bl func_ov003_020d8654
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bls Ld97b4
    ldr r0, =0x04000050
    mov r1, #0x3f
    mvn r2, #0xf
    bl func_02021af0
    ldr r0, =0x04001050
    mov r1, #0x3f
    mvn r2, #0xf
    bl func_02021af0
Ld97b4:
    mov r0, #0
    bl func_ov003_020d9fd0
    mov r0, #1
    bl func_ov003_020d9fd0
    add r0, r5, #0x8600
    mov r1, #3
    strh r1, [r0, #0xcc]
    b Ld9ea0
Ld97d4:
    mov r0, #0
    bl func_ov003_020d7f24
    mov r0, #1
    bl func_ov003_020d7f24
    mov r0, #0
    bl func_ov003_020d9f2c
    mov r0, #1
    bl func_ov003_020d9f2c
    add r0, r5, #0x8600
    mov r1, #4
    strh r1, [r0, #0xcc]
    b Ld9ea0
Ld9804:
    mov r0, #0
    bl func_ov003_020d7d60
    mov r0, #1
    bl func_ov003_020d7d60
    add r0, r5, #0x8600
    mov r1, #5
    strh r1, [r0, #0xcc]
    b Ld9ea0
Ld9824:
    mov r0, #0xb
    mov r1, #8
    bl func_ov003_020d79a4
    mov r0, #0xb
    mov r1, #7
    bl func_ov003_020d79a4
    mov r0, #3
    bl func_ov003_0204cb54
    add r0, r5, #0x8600
    mov r1, #6
    strh r1, [r0, #0xcc]
    b Ld9ea0
Ld9854:
    ldr r2, =0x0000b080
    mov r0, #0
    add r2, r3, r2
    mov r1, r0
    add r3, r4, #0xbc
    bl func_ov003_0205286c
    ldr r1, [r5, #0x348]
    mov r0, #0xb
    bl func_02008178
    ldr r2, =0x55e63b89
    ldr r3, =0x6b5fca6b
    smull r1, sb, r2, r0
    smull r1, r8, r3, r0
    ldr r2, =0x431bde83
    ldr r3, =0x14f8b589
    smull r1, r7, r2, r0
    smull r1, r6, r3, r0
    ldr r10, =0x68db8bad
    ldr r1, =0x10624dd3
    smull r2, r3, r10, r0
    smull r11, r2, r1, r0
    ldr r10, =0x51eb851f
    mov sb, sb, asr #0x19
    smull r1, lr, r10, r0
    ldr r10, =0x66666667
    mov r8, r8, asr #0x16
    smull r11, r1, r10, r0
    str r1, [sp, #0x24]
    mov r1, r0, lsr #0x1f
    add sb, r1, sb
    mov r11, r10
    smull r10, r12, r11, sb
    str r10, [sp, #0x18]
    mov r7, r7, asr #0x12
    str r12, [sp]
    mov r10, r12, asr #2
    mov r11, sb, lsr #0x1f
    str r10, [sp]
    add r10, r11, r12, asr #2
    ldr r12, =0x0000000a
    str r10, [sp]
    smull r10, r11, r12, r10
    sub sb, sb, r10
    str r10, [sp, #0x1c]
    mov r6, r6, asr #0xd
    ldr r10, =0x66666667
    add r8, r1, r8
    str r11, [sp, #0xc]
    str sb, [sp]
    strh sb, [r4, #0x1c]
    smull sb, r11, r10, r8
    str sb, [sp, #0x14]
    mov r3, r3, asr #0xc
    mov r11, r11, asr #2
    mov sb, r8, lsr #0x1f
    add r11, sb, r11
    smull sb, r10, r12, r11
    sub r11, r8, sb
    mov r2, r2, asr #6
    ldr sb, =0x66666667
    add r7, r1, r7
    smull r10, r8, sb, r7
    mov r8, r8, asr #2
    mov sb, r7, lsr #0x1f
    add r8, sb, r8
    smull r8, sb, r12, r8
    sub r8, r7, r8
    strh r11, [r4, #0x1e]
    mov lr, lr, asr #5
    ldr r7, =0x66666667
    add r6, r1, r6
    strh r8, [r4, #0x20]
    smull r8, sb, r7, r6
    mov sb, sb, asr #2
    mov r7, r6, lsr #0x1f
    add sb, r7, sb
    smull r7, r8, r12, sb
    sub sb, r6, r7
    ldr r6, =0x66666667
    add r3, r1, r3
    smull r7, r8, r6, r3
    mov r8, r8, asr #2
    mov r6, r3, lsr #0x1f
    add r8, r6, r8
    smull r6, r7, r12, r8
    sub r8, r3, r6
    strh sb, [r4, #0x22]
    ldr r3, =0x66666667
    add r2, r1, r2
    smull r6, r7, r3, r2
    mov r7, r7, asr #2
    mov r3, r2, lsr #0x1f
    add r7, r3, r7
    smull r3, r6, r12, r7
    sub r7, r2, r3
    strh r8, [r4, #0x24]
    ldr r2, =0x66666667
    add lr, r1, lr
    smull r3, r6, r2, lr
    mov r6, r6, asr #2
    mov r2, lr, lsr #0x1f
    add r6, r2, r6
    smull r2, r3, r12, r6
    sub r6, lr, r2
    ldr r2, [sp, #0x24]
    strh r7, [r4, #0x26]
    mov r2, r2, asr #2
    str r2, [sp, #0x24]
    add r2, r1, r2
    ldr r3, =0x66666667
    str r2, [sp, #0x24]
    smull r2, r7, r3, r2
    mov r2, r3
    strh r6, [r4, #0x28]
    smull r3, r6, r2, r0
    ldr r2, [sp, #0x24]
    mov r6, r6, asr #2
    mov r7, r7, asr #2
    mov r2, r2, lsr #0x1f
    add r7, r2, r7
    smull r3, r2, r12, r7
    ldr r2, [sp, #0x24]
    add r6, r1, r6
    sub r7, r2, r3
    smull r1, r2, r12, r6
    sub r6, r0, r1
    strh r7, [r4, #0x2a]
    strh r6, [r4, #0x2c]
    mov r3, #0
    strh r3, [r4, #0x3a]
    add r2, r4, #0x3a
    mov r1, #0x64
Ld9a64:
    add r0, r4, r3, lsl #1
    ldrh r0, [r0, #0x1c]
    cmp r0, #0
    ldreqh r0, [r2]
    movne r3, r1
    addeq r0, r0, #1
    streqh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #8
    blo Ld9a64
    ldr r1, [r5, #0x348]
    mov r0, #0xb
    add r1, r1, #1
    bl func_02008178
    ldr r2, =0x55e63b89
    ldr r3, =0x6b5fca6b
    smull r1, r10, r2, r0
    smull r1, sb, r3, r0
    ldr r2, =0x431bde83
    ldr r3, =0x14f8b589
    smull r1, r8, r2, r0
    smull r1, r7, r3, r0
    ldr r11, =0x68db8bad
    ldr r1, =0x10624dd3
    smull r2, r6, r11, r0
    smull r3, lr, r1, r0
    ldr r2, =0x51eb851f
    mov r10, r10, asr #0x19
    smull r1, r11, r2, r0
    ldr r2, =0x66666667
    mov r12, r0, lsr #0x1f
    smull r3, r1, r2, r0
    str r1, [sp, #0x28]
    mov r1, r2
    smull r3, r2, r1, r0
    mov sb, sb, asr #0x16
    add r10, r12, r10
    str r2, [sp, #8]
    smull r3, r2, r1, r10
    mov r8, r8, asr #0x12
    str r2, [sp, #4]
    mov r1, r2, asr #2
    mov r2, r10, lsr #0x1f
    str r1, [sp, #4]
    add r1, r2, r1
    ldr r2, =0x0000000a
    str r1, [sp, #4]
    smull r1, r3, r2, r1
    str r1, [sp, #0x20]
    sub r1, r10, r1
    mov r7, r7, asr #0xd
    ldr r2, =0x66666667
    add sb, r12, sb
    str r3, [sp, #0x10]
    str r1, [sp, #4]
    strh r1, [r4, #0x3c]
    smull r3, r1, r2, sb
    mov r6, r6, asr #0xc
    mov r1, r1, asr #2
    mov r2, sb, lsr #0x1f
    add r1, r2, r1
    ldr r2, =0x0000000a
    add r8, r12, r8
    smull r1, r3, r2, r1
    sub r1, sb, r1
    mov lr, lr, asr #6
    ldr r2, =0x66666667
    strh r1, [r4, #0x3e]
    smull r3, r1, r2, r8
    mov r1, r1, asr #2
    mov r2, r8, lsr #0x1f
    add r1, r2, r1
    ldr r2, =0x0000000a
    mov r11, r11, asr #5
    smull r1, r3, r2, r1
    sub r1, r8, r1
    strh r1, [r4, #0x40]
    ldr r1, =0x66666667
    add r7, r12, r7
    smull r2, r3, r1, r7
    mov r3, r3, asr #2
    mov r1, r7, lsr #0x1f
    add r3, r1, r3
    ldr r1, =0x0000000a
    add r6, r12, r6
    smull r2, r3, r1, r3
    sub r3, r7, r2
    ldr r1, =0x66666667
    strh r3, [r4, #0x42]
    smull r2, r3, r1, r6
    mov r3, r3, asr #2
    mov r1, r6, lsr #0x1f
    add r3, r1, r3
    ldr r1, =0x0000000a
    add lr, r12, lr
    smull r2, r3, r1, r3
    sub r3, r6, r2
    ldr r1, =0x66666667
    strh r3, [r4, #0x44]
    smull r2, r3, r1, lr
    mov r3, r3, asr #2
    mov r1, lr, lsr #0x1f
    add r3, r1, r3
    ldr r1, =0x0000000a
    add r11, r12, r11
    smull r2, r3, r1, r3
    sub r3, lr, r2
    ldr r1, =0x66666667
    strh r3, [r4, #0x46]
    smull r2, r3, r1, r11
    mov r3, r3, asr #2
    mov r1, r11, lsr #0x1f
    add r3, r1, r3
    ldr r1, =0x0000000a
    smull r2, r3, r1, r3
    sub r3, r11, r2
    ldr r1, [sp, #0x28]
    ldr r2, =0x66666667
    mov r1, r1, asr #2
    str r1, [sp, #0x28]
    add r1, r12, r1
    strh r3, [r4, #0x48]
    str r1, [sp, #0x28]
    smull r1, r3, r2, r1
    ldr r1, [sp, #0x28]
    mov r3, r3, asr #2
    mov r1, r1, lsr #0x1f
    add r3, r1, r3
    ldr r1, =0x0000000a
    smull r2, r3, r1, r3
    ldr r1, [sp, #0x28]
    sub r3, r1, r2
    ldr r1, [sp, #8]
    ldr r2, =0x0000000a
    mov r1, r1, asr #2
    str r1, [sp, #8]
    add r1, r12, r1
    strh r3, [r4, #0x4a]
    str r1, [sp, #8]
    smull r1, r3, r2, r1
    sub r0, r0, r1
    strh r0, [r4, #0x4c]
    mov r3, #0
    str r0, [sp, #8]
    strh r3, [r4, #0x5a]
    add r2, r4, #0x5a
    mov r1, #0x64
Ld9cb8:
    add r0, r4, r3, lsl #1
    ldrh r0, [r0, #0x3c]
    cmp r0, #0
    ldreqh r0, [r2]
    movne r3, r1
    addeq r0, r0, #1
    streqh r0, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    cmp r3, #8
    blo Ld9cb8
    add r0, r5, #0x8600
    mov r1, #7
    strh r1, [r0, #0xcc]
    b Ld9ea0
Ld9cf8:
    add r1, r5, #0x8600
    mov r2, #5
    mov r0, #0x1f4
    strh r2, [r1, #0xc4]
    bl func_ov003_02054190
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Ld9d60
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
    b Ld9d80
Ld9d60:
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0x8c]
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
Ld9d80:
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
    strh r0, [r1, #0xcc]
    mov r2, #0x4000000
    ldr r1, [r2]
    ldr r3, =0x04001000
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1b00
    str r1, [r2]
    ldr r1, [r3]
    add r2, r5, #0xb600
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1500
    str r1, [r3]
    mov r1, #0x20
    strh r1, [r2, #0xe]
    strh r0, [r2, #0x26]
    strh r0, [r5, #0x18]
    mov r1, #0x1e00
    strh r1, [r5, #0x30]
    mov r1, #0x3c0
    strh r1, [r5, #0x2e]
    add sb, r5, #0x12
    ldrh r1, [sb]
    ldr r7, =func_ov003_020d8950
    mov r6, #0x28
    orr r1, r1, #2
    strh r1, [sb]
    ldrh r8, [sb]
    add r1, r5, #0x8800
    mov r3, #0x10
    orr r8, r8, #1
    strh r8, [sb]
    str r7, [r5]
    strh r6, [r2, #0xc]
    strh r3, [r1, #8]
    mov r1, #1
    strh r1, [r5, #0x36]
    add r1, r5, #0x8700
    strh r0, [r1, #0x36]
    strh r0, [r4]
    strh r3, [r4, #0xc]
    strh r3, [r4, #0xe]
    mov r1, #0x40
    strh r1, [r2, #0xc]
    mov r3, r0
Ld9e5c:
    add r1, r0, #1
    mov r1, r1, lsl #0x10
    add r2, r4, r0, lsl #1
    mov r0, r1, lsr #0x10
    strh r3, [r2, #0x9c]
    cmp r0, #0x10
    blo Ld9e5c
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_02050a60
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204f384
    add sp, sp, #0x34
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
Ld9ea0:
    add r0, r5, #0x8600
    mov r1, #0x47
    strh r1, [r0, #0xc2]
    mov r0, #0
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}