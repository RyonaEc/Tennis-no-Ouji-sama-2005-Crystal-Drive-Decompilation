#include "types.h"

extern u8 data_ov003_020e5fe4[];
extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_02006c40();
extern u32 func_020081d8();
extern u32 func_02008c60();
extern u32 func_02021af0();
extern u32 func_02023df8();
extern u32 func_02023e58();
extern u32 func_02025c94();
extern u32 func_020269b8();
extern u32 func_02026a04();
extern u32 func_ov003_0204cb54();
extern u32 func_ov003_0204cd8c();
extern u32 func_ov003_0204f384();
extern u32 func_ov003_02050a60();
extern u32 func_ov003_02054190();
extern u32 func_ov003_020555cc();
extern u32 func_ov003_020555d0();
extern u32 func_ov003_0207c948();
extern u32 func_ov003_0207cc74();
extern u32 func_ov003_0207d570();
extern u32 func_ov003_0207dbd0();
extern u32 func_ov003_0208042c();
extern u32 func_ov003_02080444();
extern u32 func_ov003_020807c4();
asm void func_ov003_0207faa4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0x1c
    ldr r0, =data_ov003_020eb720
    ldr r2, =data_ov003_020eb724
    ldr r5, [r0]
    ldr r0, =0x0000b8dc
    add r1, r5, #0x8600
    ldrh r1, [r1, #0xcc]
    ldr sb, [r2]
    add r4, r5, r0
    cmp r1, #6
    addls pc, pc, r1, lsl #2
    b L7ff8c
    b L7faf4
    b L7fd74
    b L7fd88
    b L7fdec
    b L7fe1c
    b L7fe3c
    b L7ff4c
L7faf4:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo L7fb40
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
    b L7fb78
L7fb40:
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
    bl func_ov003_020555cc
L7fb78:
    mov r0, #0
    str r0, [sp, #0xc]
    ldr r0, [sp, #0xc]
    ldr r1, =0x06020000
    mov r2, #0xc000
    bl func_02026a04
    mov r0, #0
    str r0, [sp, #0x10]
    ldr r0, [sp, #0x10]
    ldr r1, =0x06028000
    mov r2, #0x20
    bl func_02026a04
    mov r0, #0
    strh r0, [sp]
    ldrh r0, [sp]
    ldr r1, =0x06020000
    mov r2, #0xc000
    bl func_020269b8
    mov r0, #0
    str r0, [sp, #0x14]
    ldr r0, [sp, #0x14]
    mov r1, #0x6400000
    mov r2, #0x7000
    bl func_02026a04
    bl func_02006c40
    add r1, r5, #0x200
    strh r0, [r1, #0x6c]
    add r0, r5, #0x100
    mov r1, #4
    strh r1, [r0, #0x42]
    mov r1, #0
    mov r3, #0xe
L7fbf8:
    add r0, r5, r1, lsl #1
    add r0, r0, #0x100
    strh r3, [r0, #0x5c]
    add r1, r1, #1
    ldrh r2, [r0, #0x5c]
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    strh r2, [r0, #0x54]
    cmp r1, #4
    blo L7fbf8
    mov r2, #0
    mov r3, #0xe
L7fc28:
    add r1, r2, #4
    add r0, r2, #1
    add r2, r5, r1, lsl #1
    mov r1, r0, lsl #0x10
    add r0, r2, #0x100
    mov r2, r1, lsr #0x10
    strh r3, [r0, #0x5c]
    cmp r2, #4
    blo L7fc28
    add r0, r5, #0x100
    mov r1, #4
    strh r1, [r0, #0x42]
    mov r7, #0
    ldr r6, =data_ov003_020e5fe4
    mov r4, #0x200
L7fc64:
    mov r0, r6
    mov r2, r4
    mov r1, r7, lsl #9
    bl func_02023df8
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #5
    blo L7fc64
    ldr r6, =data_ov003_020e5fe4
    mov r7, #0
    mov r4, #0x200
L7fc94:
    mov r0, r7, lsl #4
    add r1, r0, #0x50
    mov r0, r6
    mov r2, r4
    mov r1, r1, lsl #5
    bl func_02023df8
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #5
    blo L7fc94
    mov r1, #0
    mov r3, r1
L7fcc8:
    add r0, r1, #1
    add r2, r5, r1, lsl #1
    mov r1, r0, lsl #0x10
    add r0, r2, #0x200
    mov r1, r1, lsr #0x10
    strh r3, [r0, #0xcc]
    cmp r1, #4
    blo L7fcc8
    add r0, r5, #0x8700
    ldrh r4, [r0, #0x18]
    ldr r1, =0x000086c0
    ldr r2, =0x0000521c
    strh r3, [sp, #2]
    ldrh r0, [sp, #2]
    add r1, r5, r1
    bl func_020269b8
    add r0, r5, #0x8700
    strh r4, [r0, #0x18]
    add r0, r5, #0x8600
    mov r2, #1
    strh r2, [r0, #0xcc]
    add r0, r5, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0
    bne L7fd48
    add r0, r5, #0x200
    mov r1, #2
    strh r1, [r0, #0x9c]
    mov r1, #0
    strh r1, [r0, #0x9e]
    strh r1, [r0, #0xa0]
    strh r2, [r0, #0xa2]
L7fd48:
    add r0, r5, #0x100
    mov r1, #4
    strh r1, [r0, #0x70]
    bl func_02006c40
    add r1, r5, #0x200
    strh r0, [r1, #0x6c]
    add r0, r5, #0x300
    mov r1, #4
    strh r1, [r0, #0x52]
    bl func_ov003_0204cd8c
    b L803d4
L7fd74:
    bl func_ov003_0208042c
    add r0, r5, #0x8600
    mov r1, #2
    strh r1, [r0, #0xcc]
    b L803d4
L7fd88:
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    blo L7fdac
    ldr r0, =0x04000050
    mov r1, #9
    mov r2, #0
    bl func_02021af0
    b L7fdbc
L7fdac:
    ldr r0, =0x04000050
    mov r1, #8
    mov r2, #1
    bl func_02021af0
L7fdbc:
    mov r0, #0
    bl func_ov003_0207d570
    mov r0, #1
    bl func_ov003_0207d570
    mov r0, #0
    bl func_ov003_020807c4
    mov r0, #1
    bl func_ov003_020807c4
    add r0, r5, #0x8600
    mov r1, #3
    strh r1, [r0, #0xcc]
    b L803d4
L7fdec:
    mov r0, #0
    bl func_ov003_0207cc74
    mov r0, #1
    bl func_ov003_0207cc74
    mov r0, #0
    bl func_ov003_02080444
    mov r0, #1
    bl func_ov003_02080444
    add r0, r5, #0x8600
    mov r1, #4
    strh r1, [r0, #0xcc]
    b L803d4
L7fe1c:
    mov r0, #0
    bl func_ov003_0207c948
    mov r0, #1
    bl func_ov003_0207c948
    add r0, r5, #0x8600
    mov r1, #5
    strh r1, [r0, #0xcc]
    b L803d4
L7fe3c:
    mov r8, #0
    strh r8, [r4, #0xe4]
    add r7, sp, #4
    add r6, r4, #0xe4
L7fe4c:
    mov r0, r8
    mov r1, r7
    bl func_020081d8
    cmp r0, #0
    beq L7fe78
    ldrh r0, [r4, #0xe4]
    add r0, r4, r0, lsl #1
    strh r8, [r0, #0x54]
    ldrh r0, [r6]
    add r0, r0, #1
    strh r0, [r6]
L7fe78:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x18
    blo L7fe4c
    ldrh r3, [r4, #0xe4]
    ldr r1, =0x66666667
    ldr r2, =0x0000000a
    smull r0, r6, r1, r3
    mov r6, r6, asr #2
    mov r0, r3, lsr #0x1f
    add r6, r0, r6
    smull r0, r3, r1, r6
    mov r3, r3, asr #2
    mov r0, r6, lsr #0x1f
    add r3, r0, r3
    smull r0, r1, r2, r3
    sub r3, r6, r0
    ldr r1, =0x00015ba0
    mov r0, r3, lsl #0x10
    add r0, r1, r0, lsr #11
    add r6, sb, r0
    mov r0, r6
    mov r1, #0x20
    bl func_02025c94
    mov r0, r6
    mov r1, #0x12c0
    mov r2, #0x20
    bl func_02023e58
    ldrh r3, [r4, #0xe4]
    ldr r1, =0x66666667
    ldr r2, =0x0000000a
    smull r0, r4, r1, r3
    mov r4, r4, asr #2
    mov r0, r3, lsr #0x1f
    add r4, r0, r4
    smull r0, r1, r2, r4
    sub r4, r3, r0
    mov r0, r4, lsl #0x10
    ldr r2, =0x00015ba0
    mov r1, #0x20
    add r0, r2, r0, lsr #11
    add r4, sb, r0
    mov r0, r4
    bl func_02025c94
    mov r0, r4
    mov r1, #0x1300
    mov r2, #0x20
    bl func_02023e58
    mov r1, #6
    add r0, r5, #0x8600
    strh r1, [r0, #0xcc]
    b L803d4
L7ff4c:
    mov r0, #4
    bl func_ov003_0204cb54
    mov r1, #1
    mov r3, #0
L7ff5c:
    add r0, r1, #1
    add r2, r5, r1, lsl #1
    mov r1, r0, lsl #0x10
    add r0, r2, #0x100
    mov r1, r1, lsr #0x10
    strh r3, [r0, #0xb8]
    cmp r1, #0x40
    blo L7ff5c
    add r0, r5, #0x8600
    mov r1, #7
    strh r1, [r0, #0xcc]
    b L803d4
L7ff8c:
    add r1, r5, #0x8600
    mov r2, #5
    mov r0, #0x1f4
    strh r2, [r1, #0xc4]
    bl func_ov003_02054190
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs L7ffd8
    add r0, r5, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    mov r1, #0xff
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
    b L7fffc
L7ffd8:
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0x8c]
    mov r1, #0xff
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    bl func_02021af0
L7fffc:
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
    mov r3, #0x4000000
    ldr r2, [r3]
    mov r1, #1
    bic r2, r2, #0x1f00
    orr r2, r2, #0x1b00
    str r2, [r3]
    strh r1, [r5, #0x36]
    add r1, r5, #0xb600
    mov r2, #0x20
    strh r2, [r1, #0xe]
    ldr r2, =func_ov003_0207dbd0
    strh r0, [r1, #0x26]
    str r2, [r5]
    mov r1, #0x1e00
    strh r1, [r5, #0x30]
    mov r1, #0x3c0
    strh r1, [r5, #0x2e]
L80070:
    add r1, r0, #1
    mov r3, r0, lsl #1
    add r2, r5, r0, lsl #1
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x10
    add r3, r3, #0x10
    add r1, r2, #0x8800
    strh r3, [r1, #8]
    cmp r0, #5
    blo L80070
    add r0, r5, #0x8800
    mov r1, #0x40
    strh r1, [r0, #0x14]
    mov r3, #7
L800a8:
    sub r1, r3, #7
    add r0, r3, #1
    mov r2, r1, lsl #1
    add r1, r5, r3, lsl #1
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    add r2, r2, #0x10
    add r0, r1, #0x8800
    strh r2, [r0, #8]
    cmp r3, #0xc
    blo L800a8
    add r3, r5, #0x12
    ldrh r2, [r3]
    mov r1, #0x20
    add r0, r5, #0xb600
    orr r2, r2, #2
    strh r2, [r3]
    ldrh r2, [r3]
    orr r2, r2, #1
    strh r2, [r3]
    strh r1, [r4, #0xb0]
    strh r1, [r4, #0xb4]
    strh r1, [r0, #0xc]
    bl func_02008c60
    cmp r0, #0
    moveq r0, #0xa
    streqh r0, [r4, #0xe0]
    mov r3, #0
    mov r2, #0xff
L8011c:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r4, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x40]
    cmp r3, #5
    blo L8011c
    add r0, r5, #0x300
    ldrh r0, [r0, #0x50]
    cmp r0, #0
    bne L8016c
    mov r3, #5
    mov r2, #0xfe
L80150:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r4, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x40]
    cmp r3, #0xa
    blo L80150
L8016c:
    bl func_02008c60
    cmp r0, #0
    beq L802cc
    add r0, r5, #0x200
    ldrh r0, [r0, #0x9c]
    cmp r0, #1
    bne L8022c
    bl func_02006c40
    cmp r0, #0
    bne L801e0
    mov r3, #5
    mov r2, #0xfe
L8019c:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r4, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x40]
    cmp r3, #0xa
    blo L8019c
    mov r3, #0
    mov r2, #0xff
L801c0:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r4, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x40]
    cmp r3, #5
    blo L801c0
    b L802cc
L801e0:
    mov r3, #0
    mov r2, #0xfe
L801e8:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r4, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x40]
    cmp r3, #5
    blo L801e8
    mov r3, #5
    mov r2, #0xff
L8020c:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r4, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x40]
    cmp r3, #0xa
    blo L8020c
    b L802cc
L8022c:
    bl func_02006c40
    cmp r0, #0
    bne L80284
    mov r3, #0
    mov r2, #0xff
L80240:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r4, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x40]
    cmp r3, #5
    blo L80240
    mov r3, #5
    mov r2, #0xfe
L80264:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r4, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x40]
    cmp r3, #0xa
    blo L80264
    b L802cc
L80284:
    mov r3, #5
    mov r2, #0xfe
L8028c:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r4, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x40]
    cmp r3, #0xa
    blo L8028c
    mov r3, #0
    mov r2, #0xff
L802b0:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r4, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x40]
    cmp r3, #5
    blo L802b0
L802cc:
    mov r0, #0
    strh r0, [r4, #0xdc]
    strh r0, [r4, #0xde]
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_02050a60
    add r0, r5, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204f384
    bl func_02008c60
    cmp r0, #0
    beq L803c4
    bl func_02006c40
    cmp r0, #0
    bne L80340
    mov r0, #0
    strh r0, [r4, #0xa4]
    mov r3, #5
    mov r2, #0xfe
L80318:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r4, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x40]
    cmp r3, #0xa
    blo L80318
    mov r0, #0xa
    strh r0, [r4, #0xe0]
    b L803c4
L80340:
    mov r0, #2
    strh r0, [r4, #0xa4]
    mov r0, #0xa
    strh r0, [r4, #0xe0]
    mov r1, #0
    strh r1, [r4, #0xc2]
    strh r1, [r4, #0xc4]
    mov r0, #0x20
    strh r0, [r4, #0xae]
    strh r1, [r4, #0xb0]
    strh r0, [r4, #0xb2]
    strh r1, [r4, #0xb4]
    strh r1, [r4, #0xa2]
    mov r0, #1
    strh r0, [r4, #0x14]
    strh r0, [r4, #0x16]
    strh r1, [r4, #0xba]
    add r0, r5, #0xb600
    mov r1, #0xe
    strh r1, [r0, #0xc]
    bl func_02008c60
    cmp r0, #0
    moveq r0, #7
    streqh r0, [r4, #0xa4]
    mov r3, #5
    mov r2, #0xff
L803a8:
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r4, r3, lsl #1
    mov r3, r0, lsr #0x10
    strh r2, [r1, #0x40]
    cmp r3, #0xa
    blo L803a8
L803c4:
    add sp, sp, #0x1c
    mov r0, #1
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
L803d4:
    add r0, r5, #0x8600
    mov r1, #0x29
    strh r1, [r0, #0xc2]
    mov r0, #0
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}