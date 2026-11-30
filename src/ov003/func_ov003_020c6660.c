#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020065b0();
extern u32 func_02010248();
extern u32 func_02021af0();
extern u32 func_02023e58();
extern u32 func_02025c94();
extern u32 func_020269b8();
extern u32 func_02026a04();
extern u32 func_ov003_0204cb54();
extern u32 func_ov003_0204f384();
extern u32 func_ov003_02050a60();
extern u32 func_ov003_02052384();
extern u32 func_ov003_02054190();
extern u32 func_ov003_02057b4c();
extern u32 func_ov003_02057c7c();
extern u32 func_ov003_020c21e4();
extern u32 func_ov003_020c2ffc();
extern u32 func_ov003_020c3314();
extern u32 func_ov003_020c3fdc();
extern u32 func_ov003_020c46c0();
extern u32 func_ov003_020c6e2c();
extern u32 func_ov003_020c6e44();
extern u32 func_ov003_020c6fa4();
asm void func_ov003_020c6660(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x14
    ldr r1, =data_ov003_020eb720
    ldr r0, =data_ov003_020eb724
    ldr r5, [r1]
    ldr r6, [r0]
    add r0, r5, #0x8600
    ldrh r2, [r0, #0xcc]
    ldr r0, =0x0000b8dc
    ldr r1, =0x0000c8dc
    cmp r2, #8
    add r7, r5, r1
    add r4, r5, r0
    add r1, r6, #0x50000
    addls pc, pc, r2, lsl #2
    b Lc6b38
    b Lc66c4
    b Lc6910
    b Lc6924
    b Lc69d0
    b Lc6a00
    b Lc6a70
    b Lc6a98
    b Lc6ab8
    b Lc6b10
Lc66c4:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo Lc6720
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
    orr r0, r0, #0x1b00
    str r0, [r2]
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1100
    str r0, [r1]
    b Lc6780
Lc6720:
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
Lc6780:
    mov r0, #0
    str r0, [sp, #0xc]
    ldr r0, [sp, #0xc]
    mov r1, #0x6000000
    mov r2, #0xc000
    bl func_02026a04
    add r0, r5, #0x8700
    ldrh r6, [r0, #0x18]
    ldrh r7, [r4, #0x3e]
    cmp r6, #0x1f4
    blo Lc67cc
    mov r0, #0
    strh r0, [sp]
    ldr r1, =0x000086c0
    ldrh r0, [sp]
    ldr r2, =0x0000301c
    add r1, r5, r1
    bl func_020269b8
    b Lc67e8
Lc67cc:
    mov r0, #0
    strh r0, [sp, #2]
    ldr r1, =0x000086c0
    ldrh r0, [sp, #2]
    ldr r2, =0x0000521c
    add r1, r5, r1
    bl func_020269b8
Lc67e8:
    ldr r2, =0x66666667
    mov r0, r7, lsr #0x1f
    smull r1, r3, r2, r7
    mov r3, r3, asr #2
    ldr r2, =0x0000000a
    add r3, r0, r3
    smull r0, r1, r2, r3
    sub r3, r7, r0
    strh r3, [r4, #0x3e]
    add r0, r5, #0x300
    mov r1, #4
    strh r1, [r0, #0x52]
    add r0, r5, #0x100
    strh r1, [r0, #0x42]
    mov r1, #0
    mov r3, #0xe
Lc6828:
    add r0, r5, r1, lsl #1
    add r0, r0, #0x100
    strh r3, [r0, #0x5c]
    add r1, r1, #1
    ldrh r2, [r0, #0x5c]
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    strh r2, [r0, #0x54]
    cmp r1, #4
    blo Lc6828
    mov r2, #0
    mov r3, #0xe
Lc6858:
    add r1, r2, #4
    add r0, r2, #1
    add r2, r5, r1, lsl #1
    mov r1, r0, lsl #0x10
    add r0, r2, #0x100
    mov r2, r1, lsr #0x10
    strh r3, [r0, #0x5c]
    cmp r2, #4
    blo Lc6858
    add r1, r5, #0x100
    mov r2, #4
    strh r2, [r1, #0x42]
    add r0, r5, #0x8700
    strh r6, [r0, #0x18]
    strh r2, [r1, #0x70]
    add r0, r5, #0x300
    strh r2, [r0, #0x52]
    ldrh r0, [r4, #0x3e]
    add r1, sp, #4
    bl func_02010248
    ldrb r1, [sp, #4]
    add r0, r5, #0x200
    mov r3, #0
    strh r1, [r0, #0x76]
    ldrb r1, [sp, #5]
    mov r2, r3
    strh r1, [r0, #0x78]
    ldrb r1, [sp, #6]
    strh r1, [r0, #0x7a]
    ldrb r1, [sp, #7]
    strh r1, [r0, #0x7c]
    ldrb r1, [sp, #8]
    strh r1, [r0, #0x74]
Lc68dc:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r5, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x54]
    cmp r3, #0xc
    blo Lc68dc
    strh r2, [r4, #0x3a]
    strh r2, [r4, #0x3c]
    add r0, r5, #0x8600
    mov r1, #1
    strh r1, [r0, #0xcc]
    b Lc6dc0
Lc6910:
    bl func_ov003_020c6e2c
    add r0, r5, #0x8600
    mov r1, #2
    strh r1, [r0, #0xcc]
    b Lc6dc0
Lc6924:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo Lc6948
    ldr r0, =0x04000050
    mov r1, #0x19
    mov r2, #0
    bl func_02021af0
    b Lc6958
Lc6948:
    ldr r0, =0x04000050
    mov r1, #0x18
    mov r2, #1
    bl func_02021af0
Lc6958:
    mov r0, #0
    bl func_ov003_020c3fdc
    mov r0, #1
    bl func_ov003_020c3fdc
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Lc69b0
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
Lc69b0:
    mov r0, #0
    bl func_ov003_020c6fa4
    mov r0, #1
    bl func_ov003_020c6fa4
    add r0, r5, #0x8600
    mov r1, #3
    strh r1, [r0, #0xcc]
    b Lc6dc0
Lc69d0:
    mov r0, #0
    bl func_ov003_020c3314
    mov r0, #1
    bl func_ov003_020c3314
    mov r0, #0
    bl func_ov003_020c6e44
    mov r0, #1
    bl func_ov003_020c6e44
    add r0, r5, #0x8600
    mov r1, #4
    strh r1, [r0, #0xcc]
    b Lc6dc0
Lc6a00:
    ldrh r0, [r5, #0x32]
    cmp r0, #0x5f
    beq Lc6a1c
    mov r0, #0
    bl func_ov003_020c2ffc
    mov r0, #1
    bl func_ov003_020c2ffc
Lc6a1c:
    ldrh r0, [r5, #0x32]
    cmp r0, #0x5f
    bne Lc6a50
    mov r1, #5
    mov r3, #0x30
Lc6a30:
    add r0, r1, #1
    add r2, r5, r1, lsl #1
    mov r1, r0, lsl #0x10
    add r0, r2, #0x8800
    mov r1, r1, lsr #0x10
    strh r3, [r0, #8]
    cmp r1, #7
    blo Lc6a30
Lc6a50:
    ldr r1, =func_ov003_020c21e4
    mov r0, #4
    str r1, [r5, #4]
    bl func_ov003_0204cb54
    add r0, r5, #0x8600
    mov r1, #5
    strh r1, [r0, #0xcc]
    b Lc6dc0
Lc6a70:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Lc6a88
    mov r0, #0
    bl func_ov003_02057c7c
Lc6a88:
    add r0, r5, #0x8600
    mov r1, #6
    strh r1, [r0, #0xcc]
    b Lc6dc0
Lc6a98:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Lc6aac
    bl func_ov003_02057b4c
Lc6aac:
    add r0, r5, #0x8600
    mov r1, #7
    strh r1, [r0, #0xcc]
Lc6ab8:
    ldr r0, =0x00015bc0
    mov r1, #0x20
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00015bc0
    mov r1, #0x12c0
    add r0, r6, r0
    mov r2, #0x20
    bl func_02023e58
    ldr r0, =0x00015ba0
    mov r1, #0x20
    add r0, r6, r0
    bl func_02025c94
    ldr r0, =0x00015ba0
    mov r1, #0x1300
    add r0, r6, r0
    mov r2, #0x20
    bl func_02023e58
    add r0, r5, #0x8600
    mov r1, #8
    strh r1, [r0, #0xcc]
    b Lc6dc0
Lc6b10:
    ldr r0, =0x000431c0
    add r3, r4, #0x350
    add r2, r1, r0
    mov r0, #5
    mov r1, #0
    bl func_ov003_02052384
    add r0, r5, #0x8600
    mov r1, #9
    strh r1, [r0, #0xcc]
    b Lc6dc0
Lc6b38:
    add r1, r5, #0x8600
    mov r2, #5
    mov r0, #0x1f4
    strh r2, [r1, #0xc4]
    bl func_ov003_02054190
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Lc6b88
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
    b Lc6ba8
Lc6b88:
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0x8c]
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
Lc6ba8:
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
    mov r1, #0x1e00
    strh r1, [r5, #0x30]
    mov r1, #0x3c0
    strh r1, [r5, #0x2e]
    mov r2, #0x4000000
    ldr r1, [r2]
    ldr r3, =0x04001000
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1f00
    str r1, [r2]
    ldr r2, [r3]
    add r1, r5, #0xb600
    bic r2, r2, #0x1f00
    orr r2, r2, #0x1700
    str r2, [r3]
    mov r2, #0x20
    strh r2, [r1, #0xe]
    strh r0, [r1, #0x26]
    add r3, r5, #0x12
    ldrh r2, [r3]
    ldr r1, =func_ov003_020c46c0
    orr r2, r2, #2
    strh r2, [r3]
    ldrh r2, [r3]
    orr r2, r2, #1
    strh r2, [r3]
    str r1, [r5]
    ldrh r1, [r5, #0x32]
    cmp r1, #0x5f
    beq Lc6c88
Lc6c50:
    add r1, r0, #1
    mov r3, r0, lsl #1
    add r2, r5, r0, lsl #1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x10
    add r3, r3, #0x18
    add r1, r2, #0x8800
    strh r3, [r1, #8]
    cmp r0, #5
    blo Lc6c50
    mov r0, #0x10
    strh r0, [r4, #0x42]
    strh r0, [r4, #0x18]
    b Lc6cdc
Lc6c88:
    mov r3, r0
Lc6c8c:
    add r1, r0, #1
    add r2, r5, r0, lsl #1
    mov r0, r1, lsl #0x10
    add r1, r2, #0x8800
    mov r0, r0, lsr #0x10
    strh r3, [r1, #8]
    cmp r0, #5
    blo Lc6c8c
    mov r1, #5
    mov r3, #0x30
Lc6cb4:
    add r0, r1, #1
    add r2, r5, r1, lsl #1
    mov r1, r0, lsl #0x10
    add r0, r2, #0x8800
    mov r1, r1, lsr #0x10
    strh r3, [r0, #8]
    cmp r1, #7
    blo Lc6cb4
    mov r0, #0
    strh r0, [r4, #0x42]
Lc6cdc:
    mov r3, #0
    mov r0, r3
Lc6ce4:
    add r1, r3, #1
    mov r1, r1, lsl #0x10
    add r2, r4, r3, lsl #1
    mov r3, r1, lsr #0x10
    strh r0, [r2, #0x42]
    cmp r3, #8
    blo Lc6ce4
    ldr r1, =func_ov003_020c21e4
    strh r0, [r4, #2]
    str r1, [r5, #4]
    add r1, r5, #0xb600
    mov r2, #0x21
    strh r2, [r1, #0xc]
    mov r1, #1
    strh r1, [r5, #0x36]
    add r1, r5, #0x8900
    strh r0, [r1, #0x7c]
    mov r2, #0x10
    strh r2, [r1, #0x84]
Lc6d30:
    add r1, r0, #1
    mov r3, r0, lsl #1
    add r2, r0, #3
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x10
    add r3, r3, #0xe
    add r1, r4, r2, lsl #1
    strh r3, [r1, #0x42]
    cmp r0, #4
    blo Lc6d30
    mov r2, #0
Lc6d5c:
    add r0, r5, r2, lsl #1
    add r1, r2, #1
    add r0, r0, #0x200
    mov r1, r1, lsl #0x10
    strh r2, [r0, #0x74]
    mov r2, r1, lsr #0x10
    cmp r2, #5
    blo Lc6d5c
    mov r0, #0xa
    strh r0, [r4, #0x2e]
    mov r0, #0
    strh r0, [r7, #4]
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_02050a60
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204f384
    mov r0, #1
    mov r1, #0x30c
    bl func_020065b0
    add sp, sp, #0x14
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
Lc6dc0:
    add r0, r5, #0x8600
    mov r1, #0x4a
    strh r1, [r0, #0xc2]
    mov r0, #0
    add sp, sp, #0x14
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}