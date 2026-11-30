#include "types.h"

extern u8 data_ov003_020eb234[];
extern u8 data_ov003_020eb240[];
extern u8 data_ov003_020eb720[];
extern void func_01ff854c(u32 a0, u32 a1);
extern u32 func_02022738();
extern u32 func_02022994();
extern u32 func_020269b8();
extern u32 func_ov003_020555b4();
extern u32 func_ov003_02061cc8();
extern u32 func_ov003_02061f28();
extern u32 func_ov003_02062188();
extern u32 func_ov003_020636c0();
extern u32 func_ov003_02063a94();
extern u32 func_ov003_02063dcc();
extern u32 func_ov003_02081ecc();
extern u32 func_ov003_02081f78();
extern u32 func_ov003_020820d0();
asm void func_ov003_02082c00(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xd4
    ldr r0, =data_ov003_020eb720
    mov r2, #0
    ldr r10, [r0]
    ldr r3, =0x0000b8dc
    ldrh r8, [r10, #0x36]
    ldr r4, =0x0000c8dc
    add r1, sp, #0x64
    strh r2, [sp, #0x60]
    ldrh r0, [sp, #0x60]
    mov r2, #0x30
    add sb, r10, r3
    add r7, r10, r4
    bl func_020269b8
    ldr r4, =0x04000060
    ldr r1, =0x04000448
    ldrh r2, [r4]
    mov r3, #1
    ldr r0, =data_ov003_020eb234
    bic r2, r2, #0x3000
    orr r2, r2, #8
    strh r2, [r4]
    str r3, [r1]
    add r11, sp, #0xac
    ldmia r0, {r0, r1, r2}
    stmia r11, {r0, r1, r2}
    add r6, sp, #0xb8
    mov r5, #0
    str r5, [r6]
    str r5, [r6, #4]
    ldr r0, =data_ov003_020eb240
    str r5, [r6, #8]
    add r4, sp, #0xc4
    ldmia r0, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    mov r0, r11
    mov r1, r4
    mov r2, r6
    str r5, [sp]
    bl func_02022994
    ldr r0, =0x040004c8
    mov r2, #0x80000
    str r2, [r0]
    ldr r1, =0x00007fff
    ldr r0, =0x040004cc
    str r1, [r0]
    bl func_02022738
    ldr r0, =0x04000444
    mov r1, r5
    str r1, [r0]
    bl func_02022738
    mov r0, #0x80
    mov r1, r5
    strh r0, [sp, #0xa0]
    mov r0, #0x100
    strh r0, [sp, #0xa2]
    ldr r3, =0x04000440
    strh r1, [sp, #0x98]
    ldr r2, =0x04000454
    str r1, [r3]
    str r1, [r2]
    mov r0, #2
    str r0, [r3]
    str r1, [r2]
    ldr r2, =0x0400046c
    mov r3, #0x1000
    str r3, [r2]
    str r3, [r2]
    str r3, [r2]
    ldrh r2, [r7, #2]
    cmp r2, #4
    bne L82e44
    ldrh r2, [r10, #0x36]
    cmp r2, #1
    bne L82dc0
    ldrsh r0, [r7, #4]
    cmp r0, #0
    addne r1, r7, #4
    ldrnesh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    bne L82d64
    ldrsh r0, [r7, #8]
    cmp r0, #0
    addne r1, r7, #8
    ldrnesh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
L82d64:
    ldrsh r1, [r7, #4]
    ldr r5, =0x04000470
    mov r0, #0
    mov r1, r1, lsl #9
    rsb r1, r1, #0
    str r1, [r5]
    add r2, sp, #0x94
    mov r1, r0
    str r0, [r5]
    mov r4, #2
    mov r3, #0x15
    str r4, [r5]
    bl func_ov003_02062188
    ldr r1, =0x000059cc
    add r0, r10, #0x100
    mov r2, #1
    strh r2, [r0, #0xe2]
    add r0, r10, #0x5000
    ldr r2, [r0, #0xdcc]
    add r1, r10, r1
    mov r0, #3
    bl func_01ff854c
    b L82e44
L82dc0:
    cmp r2, #2
    bne L82e44
    ldrsh r2, [r7, #4]
    ldr r3, =0x04000470
    mov r2, r2, lsl #8
    rsb r2, r2, #0
    str r2, [r3]
    str r1, [r3]
    str r0, [r3]
    ldrsh r0, [r7, #4]
    cmp r0, #0x20
    addlt r1, r7, #4
    ldrltsh r0, [r1]
    addlt r0, r0, #1
    strlth r0, [r1]
    add r0, r10, #0xb600
    ldrh r0, [r0, #0x38]
    cmp r0, #2
    bhs L82e44
    mov r0, #0
    add r2, sp, #0x94
    mov r1, r0
    mov r3, #0x15
    bl func_ov003_02062188
    ldr r1, =0x000059cc
    add r0, r10, #0x100
    mov r2, #1
    strh r2, [r0, #0xe2]
    add r0, r10, #0x5000
    ldr r2, [r0, #0xdcc]
    add r1, r10, r1
    mov r0, #3
    bl func_01ff854c
L82e44:
    mov r0, #1
    str r0, [sp, #0xc]
    mov r1, r0
    ldr r0, =0x04000448
    mov r5, #0
    str r1, [r0]
    mov r0, #0x2000
    str r0, [sp, #0x24]
    mov r0, #0x20
    str r0, [sp, #0x14]
    mov r0, #0x40
    str r0, [sp, #0x18]
    mov r0, #2
    mov r6, r5
    str r5, [sp, #0x2c]
    mov r4, #0x1000
    str r5, [sp, #0x28]
    str r5, [sp, #0x30]
    str r5, [sp, #0x10]
    str r0, [sp, #0x1c]
L82e94:
    bl func_02022738
    ldr r1, [sp, #0x10]
    ldr r0, =0x04000444
    str r1, [r0]
    ldr r0, [sp, #0x14]
    strh r0, [sp, #0xa0]
    ldr r0, [sp, #0x18]
    strh r0, [sp, #0xa2]
    add r0, r6, #0xa
    strh r0, [sp, #0x98]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r0, =0x04000454
    str r1, [r0]
    ldr r1, [sp, #0x1c]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r1, [sp, #0x10]
    ldr r0, =0x04000454
    str r1, [r0]
    add r0, sb, #0x200
    ldrh r0, [r0, #0x24]
    mov r1, r6
    bl func_ov003_020820d0
    mov r11, r0
    add r0, sb, #0x200
    ldrh r0, [r0, #0x24]
    mov r1, r6
    bl func_ov003_02081f78
    str r0, [sp, #0x20]
    add r0, sb, #0x200
    ldrh r0, [r0, #0x24]
    mov r1, r6
    bl func_ov003_02081ecc
    add r1, sb, #0x200
    ldrh r2, [r1, #0x24]
    add r2, sb, r2, lsl #1
    add r2, r2, #0x200
    ldrsh r2, [r2, #0x74]
    cmp r6, r2
    bge L82f88
    add r3, r6, #1
    add r3, r7, r3, lsl #5
    ldrsh r12, [r3, #6]
    ldrsh r2, [r1, #0x2a]
    ldrsh r1, [r1, #0x28]
    mov r3, #3
    smulbb r3, r12, r3
    add r1, r11, r1, lsl #5
    mov r11, #0x2a
    sub r2, r2, r3
    mul r3, r2, r11
    ldr r2, [sp, #0x20]
    sub r0, r0, #0x80
    sub r3, r2, r3
    ldr r2, =0x04000470
    str r1, [r2]
    mov r1, r2
    str r3, [r1]
    str r0, [r1]
    b L82fa0
L82f88:
    sub r2, r0, #0x80
    ldr r1, [sp, #0x24]
    ldr r0, =0x04000470
    str r1, [r0]
    str r4, [r0]
    str r2, [r0]
L82fa0:
    ldr r0, =0x0400046c
    ldr r1, [sp, #0x28]
    str r4, [r0]
    str r4, [r0]
    str r1, [r0]
    mov r0, r1
    add r2, sp, #0x94
    bl func_ov003_02063dcc
    cmp r8, #1
    bne L83004
    add r0, r6, #1
    add r0, r7, r0, lsl #5
    ldr r5, [sp, #0x2c]
    add r2, r0, #6
L82fd8:
    ldrsh r1, [r0, #6]
    cmp r1, #0
    ldrnesh r1, [r2]
    subne r1, r1, #1
    strneh r1, [r2]
    add r1, r5, #1
    mov r1, r1, lsl #0x10
    mov r5, r1, lsr #0x10
    cmp r5, #0xc
    blo L82fd8
    b L8303c
L83004:
    cmp r8, #2
    bne L8303c
    add r0, r6, #1
    add r0, r7, r0, lsl #5
    ldr r5, [sp, #0x30]
    add r2, r0, #6
L8301c:
    ldrsh r1, [r2]
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #1
    strh r1, [r2]
    mov r5, r0, lsr #0x10
    cmp r5, #8
    blo L8301c
L8303c:
    ldr r1, [sp, #0xc]
    ldr r0, =0x04000448
    str r1, [r0]
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #9
    blo L82e94
    mov r5, #0
    mov r6, r5
    str r5, [sp, #0x48]
    mov r4, #8
    mov r11, #7
    mov r0, #0x40
    str r0, [sp, #0x38]
    mov r0, #0x20
    str r0, [sp, #0x3c]
    str r5, [sp, #0x40]
    mov r0, #2
    str r0, [sp, #0x44]
    str r5, [sp, #0x4c]
    mov r0, #0x2000
    str r0, [sp, #0x50]
    mov r0, #0x1000
    str r0, [sp, #0x54]
    str r5, [sp, #0x58]
    mov r0, #1
    str r0, [sp, #0x5c]
    str r5, [sp, #0x34]
L830bc:
    bl func_02022738
    ldr r1, [sp, #0x34]
    ldr r0, =0x04000444
    str r1, [r0]
    add r0, sb, #0x200
    ldrh r1, [r0, #0x22]
    cmp r1, #0
    strneh r4, [sp, #0x98]
    bne L83164
    ldrh r0, [r0, #0x1e]
    add r0, sb, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    cmp r0, #0
    bne L83100
    cmp r6, #0
    beq L83120
L83100:
    add r1, sb, #0x200
    ldrh r1, [r1, #0x24]
    add r1, sb, r1, lsl #1
    add r1, r1, #0x200
    ldrsh r1, [r1, #0x74]
    sub r1, r1, r6
    cmp r0, r1
    bne L83160
L83120:
    cmp r8, #1
    bne L83158
    add r0, sb, #0x200
    ldrh r0, [r0, #0x1c]
    ldr r1, =0x2aaaaaab
    smull r2, r3, r1, r0
    ldr r1, =0x00000006
    add r3, r3, r0, lsr #31
    smull r2, r3, r1, r3
    sub r3, r0, r2
    cmp r3, #3
    strlth r11, [sp, #0x98]
    strgeh r4, [sp, #0x98]
    b L83164
L83158:
    strh r11, [sp, #0x98]
    b L83164
L83160:
    strh r4, [sp, #0x98]
L83164:
    ldr r0, [sp, #0x38]
    ldr r1, [sp, #0x40]
    strh r0, [sp, #0xa0]
    ldr r0, [sp, #0x3c]
    strh r0, [sp, #0xa2]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r0, =0x04000454
    str r1, [r0]
    ldr r1, [sp, #0x44]
    ldr r0, =0x04000440
    str r1, [r0]
    ldr r1, [sp, #0x40]
    ldr r0, =0x04000454
    str r1, [r0]
    add r0, sb, #0x200
    ldrh r0, [r0, #0x24]
    mov r1, r6
    bl func_ov003_020820d0
    str r0, [sp, #4]
    add r0, sb, #0x200
    ldrh r0, [r0, #0x24]
    mov r1, r6
    bl func_ov003_02081f78
    str r0, [sp, #8]
    add r0, sb, #0x200
    ldrh r0, [r0, #0x24]
    mov r1, r6
    bl func_ov003_02081ecc
    cmp r8, #1
    bne L83218
    ldr r5, [sp, #0x48]
    add r1, r6, #0xa
L831e8:
    add r3, r7, r1, lsl #5
    ldrsh r2, [r3, #4]
    cmp r2, #0
    ldrnesh r2, [r3, #4]!
    subne r2, r2, #1
    strneh r2, [r3]
    add r2, r5, #1
    mov r2, r2, lsl #0x10
    mov r5, r2, lsr #0x10
    cmp r5, #0xc
    blo L831e8
    b L83250
L83218:
    cmp r8, #2
    bne L83250
    add r1, r6, #0xa
    add r1, r7, r1, lsl #5
    ldr r5, [sp, #0x4c]
    add r1, r1, #4
L83230:
    ldrsh r3, [r1]
    add r2, r5, #1
    mov r2, r2, lsl #0x10
    add r3, r3, #1
    strh r3, [r1]
    mov r5, r2, lsr #0x10
    cmp r5, #8
    blo L83230
L83250:
    add r1, sb, #0x200
    ldrh r2, [r1, #0x24]
    add r2, sb, r2, lsl #1
    add r2, r2, #0x200
    ldrsh r2, [r2, #0x74]
    cmp r6, r2
    bge L832b4
    ldrsh r3, [r1, #0x2a]
    mov r2, #0x2a
    ldrsh r1, [r1, #0x28]
    smulbb r3, r3, r2
    ldr r2, [sp, #8]
    sub r0, r0, #0x80
    sub r2, r2, r3
    add r3, r6, #0xa
    add r3, r7, r3, lsl #5
    ldrsh r3, [r3, #4]
    add r3, r1, r3
    ldr r1, [sp, #4]
    add r3, r1, r3, lsl #5
    ldr r1, =0x04000470
    str r3, [r1]
    str r2, [r1]
    str r0, [r1]
    b L832d0
L832b4:
    ldr r2, [sp, #0x50]
    ldr r1, =0x04000470
    sub r0, r0, #0x80
    str r2, [r1]
    ldr r2, [sp, #0x54]
    str r2, [r1]
    str r0, [r1]
L832d0:
    ldr r1, [sp, #0x54]
    ldr r0, =0x0400046c
    add r2, sp, #0x94
    str r1, [r0]
    str r1, [r0]
    ldr r1, [sp, #0x58]
    str r1, [r0]
    mov r0, r1
    bl func_ov003_02063a94
    ldr r1, [sp, #0x5c]
    ldr r0, =0x04000448
    str r1, [r0]
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #9
    blo L830bc
    bl func_02022738
    ldr r0, =0x04000444
    mov r3, #0
    str r3, [r0]
    mov r1, #0x100
    mov r0, #0x20
    ldr r2, =0x04000440
    strh r1, [sp, #0xa0]
    strh r0, [sp, #0xa2]
    ldr r1, =0x04000454
    str r3, [r2]
    str r3, [r1]
    mov r0, #2
    str r0, [r2]
    str r3, [r1]
    add r0, r7, #0x200
    ldrh r1, [r0, #0x82]
    cmp r1, #5
    bne L834cc
    mov r1, #1
    strh r1, [sp, #0x98]
    ldrh r1, [r10, #0x36]
    cmp r1, #1
    bne L8340c
    ldrsh r0, [r0, #0x84]
    cmp r0, #0
    addne r1, r7, #0x284
    ldrnesh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r7, #0x200
    ldrsh r2, [r0, #0x84]
    ldr r1, =0x04000470
    ldr r0, =0xfffff28e
    rsb r2, r2, #0
    mov r2, r2, lsl #9
    str r2, [r1]
    str r0, [r1]
    mov r0, #0
    str r0, [r1]
    add r1, r10, #0x100
    ldrh r1, [r1, #0xe4]
    cmp r1, #0
    bne L833f0
    add r2, sp, #0x94
    mov r1, r0
    mov r3, #0x16
    bl func_ov003_02061f28
    add r0, r10, #0x100
    mov r1, #1
    strh r1, [r0, #0xe4]
    b L834cc
L833f0:
    add r1, r10, #0x6000
    ldr r0, =0x00005de4
    ldr r2, [r1, #0x1e4]
    add r1, r10, r0
    mov r0, #3
    bl func_01ff854c
    b L834cc
L8340c:
    cmp r1, #2
    bne L834cc
    ldrsh r0, [r0, #0x84]
    add r2, r7, #0x200
    cmp r0, #0
    addne r1, r7, #0x284
    ldrnesh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrsh r3, [r2, #0x84]
    ldrsh r4, [r2, #0x86]
    ldr r1, =0x00000d7c
    mov r0, #0x2a
    smlabb r4, r4, r0, r1
    rsb r0, r3, #0
    ldr r1, =0x04000470
    mov r0, r0, lsl #9
    str r0, [r1]
    rsb r0, r4, #0
    str r0, [r1]
    mov r0, #0
    str r0, [r1]
    ldrsh r0, [r2, #0x86]
    cmp r0, #0x30
    ldrlt r0, =0x00000286
    addlt r1, r7, r0
    ldrltsh r0, [r1]
    addlt r0, r0, #2
    strlth r0, [r1]
    add r0, r10, #0x100
    ldrh r0, [r0, #0xe4]
    cmp r0, #0
    bne L834b4
    mov r0, #0
    add r2, sp, #0x94
    mov r1, r0
    mov r3, #0x16
    bl func_ov003_02061f28
    add r0, r10, #0x100
    mov r1, #1
    strh r1, [r0, #0xe4]
    b L834cc
L834b4:
    add r1, r10, #0x6000
    ldr r0, =0x00005de4
    ldr r2, [r1, #0x1e4]
    add r1, r10, r0
    mov r0, #3
    bl func_01ff854c
L834cc:
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    bl func_02022738
    ldr r0, =0x04000444
    mov r3, #0
    str r3, [r0]
    mov r1, #0x100
    mov r0, #0x20
    ldr r2, =0x04000440
    strh r1, [sp, #0xa0]
    strh r0, [sp, #0xa2]
    strh r1, [sp, #0xa4]
    strh r0, [sp, #0xa6]
    ldr r1, =0x04000454
    str r3, [r2]
    str r3, [r1]
    mov r0, #2
    str r0, [r2]
    str r3, [r1]
    add r0, r7, #0x200
    ldrh r1, [r0, #0xa2]
    cmp r1, #5
    bne L83688
    mov r1, #3
    strh r1, [sp, #0x98]
    ldrh r1, [r10, #0x36]
    cmp r1, #1
    bne L835cc
    ldrsh r0, [r0, #0xa4]
    cmp r0, #0
    addne r1, r7, #0x2a4
    ldrnesh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, r7, #0x200
    ldrsh r2, [r0, #0xa4]
    ldr r1, =0x04000470
    ldr r0, =0xfffff28e
    mov r2, r2, lsl #9
    str r2, [r1]
    str r0, [r1]
    mov r0, #1
    str r0, [r1]
    add r0, r10, #0x100
    ldrh r0, [r0, #0xe6]
    cmp r0, #0
    bne L835b0
    mov r0, #0
    add r2, sp, #0x94
    mov r1, r0
    mov r3, #0x17
    bl func_ov003_02061cc8
    add r0, r10, #0x100
    mov r1, #1
    strh r1, [r0, #0xe6]
    b L83688
L835b0:
    add r1, r10, #0x6000
    ldr r0, =0x000061fc
    ldr r2, [r1, #0x5fc]
    add r1, r10, r0
    mov r0, #3
    bl func_01ff854c
    b L83688
L835cc:
    cmp r1, #2
    bne L83688
    ldrsh r0, [r0, #0xa4]
    add r2, r7, #0x200
    cmp r0, #0
    addne r1, r7, #0x2a4
    ldrnesh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    ldrsh r4, [r2, #0xa6]
    ldrsh r3, [r2, #0xa4]
    ldr r1, =0x00000d7c
    mov r0, #0x2a
    smlabb r4, r4, r0, r1
    ldr r1, =0x04000470
    mov r0, r3, lsl #9
    str r0, [r1]
    rsb r0, r4, #0
    str r0, [r1]
    mov r0, #1
    str r0, [r1]
    ldrsh r0, [r2, #0xa6]
    cmp r0, #0x30
    ldrlt r0, =0x000002a6
    addlt r1, r7, r0
    ldrltsh r0, [r1]
    addlt r0, r0, #2
    strlth r0, [r1]
    add r0, r10, #0x100
    ldrh r0, [r0, #0xe6]
    cmp r0, #0
    bne L83670
    mov r0, #0
    add r2, sp, #0x94
    mov r1, r0
    mov r3, #0x17
    bl func_ov003_02061cc8
    add r0, r10, #0x100
    mov r1, #1
    strh r1, [r0, #0xe6]
    b L83688
L83670:
    add r1, r10, #0x6000
    ldr r0, =0x000061fc
    ldr r2, [r1, #0x5fc]
    add r1, r10, r0
    mov r0, #3
    bl func_01ff854c
L83688:
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    bl func_02022738
    ldr r0, =0x04000444
    mov r3, #0
    ldr r2, =0x04000440
    str r3, [r0]
    ldr r1, =0x04000454
    str r3, [r2]
    str r3, [r1]
    mov r0, #2
    str r0, [r2]
    str r3, [r1]
    add r1, r7, #0x200
    ldrh r0, [r1, #0xc2]
    cmp r0, #0x14
    bne L837b4
    mov r3, #0x100
    mov r2, #0x10
    mov r0, #9
    strh r3, [sp, #0xa0]
    strh r2, [sp, #0xa2]
    strh r3, [sp, #0xa4]
    strh r2, [sp, #0xa6]
    strh r0, [sp, #0x98]
    ldrh r0, [r10, #0x36]
    cmp r0, #1
    bne L83744
    add r0, sb, #0x200
    ldrh r2, [r0, #0x3e]
    ldrsh r1, [r1, #0xc6]
    mov r0, #1
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    ldr r4, =0x04000470
    mov r1, #0
    str r1, [r4]
    str r0, [r4]
    mov r3, #2
    add r2, sp, #0x94
    mov r0, #1
    str r3, [r4]
    bl func_ov003_020636c0
    b L837b4
L83744:
    cmp r0, #2
    bne L837b4
    add r0, sb, #0x200
    ldrh r2, [r0, #0x3e]
    ldrsh r1, [r1, #0xc6]
    mov r0, #1
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov003_020555b4
    ldr r1, =0x04000470
    mov r2, #0
    str r2, [r1]
    str r0, [r1]
    mov r0, #2
    str r0, [r1]
    add r0, r7, #0x200
    ldrsh r0, [r0, #0xc6]
    add r2, sp, #0x94
    cmp r0, #0x130
    ldrlt r0, =0x000002c6
    addlt r1, r7, r0
    ldrltsh r0, [r1]
    addlt r0, r0, #4
    strlth r0, [r1]
    mov r0, #1
    mov r1, #0
    bl func_ov003_020636c0
L837b4:
    ldr r0, =0x04000448
    mov r1, #1
    str r1, [r0]
    add sp, sp, #0xd4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}