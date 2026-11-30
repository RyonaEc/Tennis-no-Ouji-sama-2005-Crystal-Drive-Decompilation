#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov001_02051cc0[];
extern u32 func_020052ec();
extern u32 func_020064c0();
extern u32 func_02006504();
extern u32 func_02006584();
extern u32 func_020065b0();
extern u32 func_0200eaa4();
extern u32 func_0201c4b0();
extern u32 func_020202b4();
extern u32 func_02021af0();
extern u32 func_ov001_0204d630();
extern u32 func_ov001_0204d988();
extern u32 func_ov001_0204dc44();
extern u32 func_ov001_0204ded0();
extern u32 func_ov001_0204e100();
extern u32 func_ov001_0204e6f4();
extern u32 func_ov001_0204e988();
extern u32 func_ov001_0204ebb0();
extern u32 func_ov001_0204ec48();
extern u32 func_ov001_0204efa0();
extern u32 func_ov001_0204eff8();
extern u32 func_ov001_0204f144();
extern u32 func_ov001_0204fb34();
extern u32 func_ov001_0204fb84();
extern u32 func_ov001_0204fc1c();
asm void func_ov001_0204c7c0(void)
{
    stmdb sp!, {r4, lr}
    bl func_ov001_0204fb34
    bl func_ov001_0204fc1c
    ldr r1, =data_ov001_02051cc0
    ldr r0, [r1]
    ldrh r2, [r0]
    cmp r2, #0x13
    addls pc, pc, r2, lsl #2
    b L4d290
    b L4c834
    b L4c83c
    b L4c874
    b L4c938
    b L4c984
    b L4ca40
    b L4cab0
    b L4cb34
    b L4cb4c
    b L4cb7c
    b L4cbb4
    b L4cc90
    b L4cd00
    b L4cd38
    b L4cdac
    b L4ced4
    b L4ced4
    b L4cf60
    b L4d20c
    b L4d270
L4c834:
    bl func_ov001_0204d630
    b L4d290
L4c83c:
    add r3, r0, #2
    ldrh r2, [r3]
    ldrh r12, [r0, #2]
    sub r0, r2, #1
    strh r0, [r3]
    cmp r12, #0
    bne L4d290
    ldr r2, [r1]
    ldrh r0, [r2, #4]
    strh r0, [r2]
    ldr r1, [r1]
    ldrh r0, [r1, #6]
    strh r0, [r1, #2]
    b L4d290
L4c874:
    bl func_ov001_0204d988
    ldr r1, =data_ov001_02051cc0
    mov r3, #0x28
    ldr r2, [r1]
    ldr r0, =0x04000050
    str r3, [r2, #0x18]
    ldr r1, [r1]
    mov r2, #0x10
    ldr r1, [r1, #0x18]
    bl func_02021af0
    ldr r1, =data_ov001_02051cc0
    ldr r0, =0x04001050
    ldr r1, [r1]
    mov r2, #0x10
    ldr r1, [r1, #0x18]
    bl func_02021af0
    mov r1, #0x4000000
    ldr r0, [r1]
    ldr r2, =0x04001000
    bic r0, r0, #0x1f00
    orr r0, r0, #0x800
    str r0, [r1]
    ldr r1, [r2]
    ldr r0, =data_ov001_02051cc0
    bic r1, r1, #0x1f00
    orr r1, r1, #0x800
    str r1, [r2]
    ldr r1, [r0]
    mov r2, #0xb
    strh r2, [r1]
    ldr r1, [r0]
    mov r2, #0x40
    strh r2, [r1, #2]
    ldr r1, [r0]
    mov r2, #3
    strh r2, [r1, #4]
    ldr r0, [r0]
    mov r1, #0
    strh r1, [r0, #6]
    bl func_020202b4
    ldr r3, =0x04001000
    ldr r0, =data_ov001_02051cc0
    ldr r2, [r3]
    mov r1, #0
    orr r2, r2, #0x10000
    str r2, [r3]
    ldr r0, [r0]
    str r1, [r0, #0x24]
    b L4d290
L4c938:
    add r1, r0, #0xa
    ldrb r0, [r1]
    orr r0, r0, #8
    strb r0, [r1]
    bl func_ov001_0204dc44
    ldr r0, =data_ov001_02051cc0
    mov r3, #0xb
    ldr r1, [r0]
    mov r2, #0x40
    strh r3, [r1]
    ldr r1, [r0]
    mov r3, #4
    strh r2, [r1, #2]
    ldr r2, [r0]
    mov r1, #0
    strh r3, [r2, #4]
    ldr r0, [r0]
    strh r1, [r0, #6]
    b L4d290
L4c984:
    ldr r1, =0x00000309
    mov r0, #0
    bl func_020065b0
    bl func_ov001_0204e100
    ldr r1, =data_ov001_02051cc0
    mov r3, #0x2f
    ldr r2, [r1]
    ldr r0, =0x04000050
    str r3, [r2, #0x18]
    ldr r1, [r1]
    mov r2, #0
    ldr r1, [r1, #0x18]
    bl func_02021af0
    ldr r1, =data_ov001_02051cc0
    ldr r0, =0x04001050
    ldr r1, [r1]
    mov r2, #0
    ldr r1, [r1, #0x18]
    bl func_02021af0
    mov r3, #0x4000000
    ldr r1, [r3]
    mov r0, #0
    bic r1, r1, #0x1f00
    orr r1, r1, #0xf00
    ldr r2, =0x04001000
    str r1, [r3]
    ldr r1, [r2]
    mov r4, r0
    bic r1, r1, #0x1f00
    orr r1, r1, #0xf00
    str r1, [r2]
    ldr r1, =data_ov001_02051cc0
    mov r3, #0x20
L4ca08:
    ldr r2, [r1]
    add r2, r2, r0, lsl #3
    str r4, [r2, #0x2c]
    ldr r2, [r1]
    add r4, r4, #8
    add r2, r2, r0, lsl #3
    add r0, r0, #1
    str r3, [r2, #0x30]
    cmp r0, #4
    blt L4ca08
    ldr r0, [r1]
    mov r1, #5
    strh r1, [r0]
    b L4d290
L4ca40:
    mov r0, #0
    bl func_ov001_0204ded0
    cmp r0, #0
    beq L4d290
    ldr r0, =data_ov001_02051cc0
    mov r3, #0
    ldr r1, [r0]
    mov r2, #1
    strh r2, [r1]
    ldr r1, [r0]
    mov r2, #0x28
    strh r2, [r1, #2]
    ldr r1, [r0]
    mov r2, #6
    mov r4, r3
    strh r2, [r1, #4]
    mov r2, #0x20
L4ca84:
    ldr r1, [r0]
    add r1, r1, r3, lsl #3
    str r4, [r1, #0x2c]
    ldr r1, [r0]
    add r4, r4, #8
    add r1, r1, r3, lsl #3
    add r3, r3, #1
    str r2, [r1, #0x30]
    cmp r3, #4
    blt L4ca84
    b L4d290
L4cab0:
    mov r0, #1
    bl func_ov001_0204ded0
    cmp r0, #0
    beq L4d290
    ldr r1, =data_ov001_02051cc0
    mov r2, #7
    ldr r0, [r1]
    mov r3, #0x2f
    strh r2, [r0]
    ldr r2, [r1]
    ldr r0, =0x04000050
    str r3, [r2, #0x18]
    ldr r1, [r1]
    mov r2, #0x10
    ldr r1, [r1, #0x18]
    bl func_02021af0
    ldr r1, =data_ov001_02051cc0
    ldr r0, =0x04001050
    ldr r1, [r1]
    mov r2, #0x10
    ldr r1, [r1, #0x18]
    bl func_02021af0
    mov r2, #0x4000000
    ldr r0, [r2]
    ldr r1, =0x04001000
    bic r0, r0, #0x1f00
    orr r0, r0, #0xf00
    str r0, [r2]
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0xc00
    str r0, [r1]
    b L4d290
L4cb34:
    bl func_ov001_0204e6f4
    ldr r0, =data_ov001_02051cc0
    mov r1, #8
    ldr r0, [r0]
    strh r1, [r0]
    b L4d290
L4cb4c:
    bl func_ov001_0204e988
    ldr r0, =0x04000018
    mov r2, #0x1400000
    ldr r1, =0x04001018
    str r2, [r0]
    mov r2, #0
    ldr r0, =data_ov001_02051cc0
    str r2, [r1]
    ldr r0, [r0]
    mov r1, #9
    strh r1, [r0]
    b L4d290
L4cb7c:
    bl func_ov001_0204ec48
    ldr r0, =0x04000014
    mov r3, #0xa
    ldr r1, =0x04000010
    str r3, [r0]
    mov r2, #0x100
    ldr r0, =data_ov001_02051cc0
    str r2, [r1]
    ldr r2, [r0]
    mov r1, #0x68
    strh r3, [r2]
    ldr r0, [r0]
    strh r1, [r0, #2]
    b L4d290
L4cbb4:
    ldrh r2, [r0, #2]
    cmp r2, #0
    beq L4cc3c
    add r2, r0, #2
    ldrh r0, [r2]
    sub r0, r0, #1
    strh r0, [r2]
    ldr r1, [r1]
    ldrh r0, [r1, #2]
    cmp r0, #0x48
    blo L4cc10
    sub r0, r0, #0x48
    mov r4, r0, asr #1
    ldr r1, [r1, #0x18]
    ldr r0, =0x04000050
    mov r2, r4
    bl func_02021af0
    ldr r1, =data_ov001_02051cc0
    ldr r0, =0x04001050
    ldr r1, [r1]
    mov r2, r4
    ldr r1, [r1, #0x18]
    bl func_02021af0
L4cc10:
    ldr r0, =data_ov001_02051cc0
    ldr r0, [r0]
    ldrh r0, [r0, #2]
    cmp r0, #0x20
    bhi L4cc28
    bl func_ov001_0204efa0
L4cc28:
    ldr r0, =data_ov001_02051cc0
    ldr r0, [r0]
    ldrh r0, [r0, #2]
    bl func_ov001_0204ebb0
    b L4d290
L4cc3c:
    ldr r1, [r0, #0x18]
    ldr r0, =0x04000050
    mov r2, #0x10
    bl func_02021af0
    ldr r1, =data_ov001_02051cc0
    ldr r0, =0x04001050
    ldr r1, [r1]
    mov r2, #0x10
    ldr r1, [r1, #0x18]
    bl func_02021af0
    ldr r0, =data_ov001_02051cc0
    mov r2, #0xe
    ldr r1, [r0]
    mov r3, #3
    strh r2, [r1]
    ldr r2, [r0]
    mov r1, #0x10
    strh r3, [r2, #2]
    ldr r0, [r0]
    strh r1, [r0, #4]
    b L4d290
L4cc90:
    add r3, r0, #2
    ldrh r2, [r3]
    ldrh r12, [r0, #2]
    sub r0, r2, #1
    strh r0, [r3]
    cmp r12, #0
    beq L4cce4
    ldr r1, [r1]
    ldr r0, =0x04000050
    ldrh r2, [r1, #2]
    ldr r1, [r1, #0x18]
    mov r4, r2, asr #2
    mov r2, r4
    bl func_02021af0
    ldr r1, =data_ov001_02051cc0
    ldr r0, =0x04001050
    ldr r1, [r1]
    mov r2, r4
    ldr r1, [r1, #0x18]
    bl func_02021af0
    b L4d290
L4cce4:
    ldr r0, [r1]
    mov r2, #0xc
    strh r2, [r0]
    ldr r0, [r1]
    mov r1, #0x78
    strh r1, [r0, #2]
    b L4d290
L4cd00:
    add r3, r0, #2
    ldrh r2, [r3]
    ldrh r12, [r0, #2]
    sub r0, r2, #1
    strh r0, [r3]
    cmp r12, #0
    bne L4d290
    ldr r0, [r1]
    mov r2, #0xd
    strh r2, [r0]
    ldr r0, [r1]
    mov r1, #0x40
    strh r1, [r0, #2]
    b L4d290
L4cd38:
    add r3, r0, #2
    ldrh r2, [r3]
    ldrh r12, [r0, #2]
    sub r0, r2, #1
    strh r0, [r3]
    cmp r12, #0
    beq L4cd90
    ldr r1, [r1]
    ldr r0, =0x04000050
    ldrh r2, [r1, #2]
    ldr r1, [r1, #0x18]
    rsb r2, r2, #0x40
    mov r4, r2, asr #2
    mov r2, r4
    bl func_02021af0
    ldr r1, =data_ov001_02051cc0
    ldr r0, =0x04001050
    ldr r1, [r1]
    mov r2, r4
    ldr r1, [r1, #0x18]
    bl func_02021af0
    b L4d290
L4cd90:
    ldr r2, [r1]
    ldrh r0, [r2, #4]
    strh r0, [r2]
    ldr r1, [r1]
    ldrh r0, [r1, #6]
    strh r0, [r1, #2]
    b L4d290
L4cdac:
    add r3, r0, #2
    ldrh r2, [r3]
    ldrh r12, [r0, #2]
    sub r0, r2, #1
    strh r0, [r3]
    cmp r12, #0
    beq L4ce08
    ldr r0, [r1]
    ldrh r0, [r0, #2]
    cmp r0, #0
    beq L4cdf8
    cmp r0, #1
    beq L4cdf0
    cmp r0, #2
    bne L4d290
    bl func_ov001_0204e6f4
    b L4d290
L4cdf0:
    bl func_ov001_0204e988
    b L4d290
L4cdf8:
    bl func_ov001_0204ec48
    bl func_ov001_0204f144
    bl func_ov001_0204eff8
    b L4d290
L4ce08:
    ldr r0, [r1]
    mov r2, #0x1f
    str r2, [r0, #0x18]
    ldr r1, [r1]
    ldrh r0, [r1, #4]
    cmp r0, #0xf
    bne L4ce60
    ldr r1, [r1, #0x18]
    ldr r0, =0x04000050
    mvn r2, #0xf
    bl func_02021af0
    ldr r1, =data_ov001_02051cc0
    ldr r0, =0x04001050
    ldr r1, [r1]
    mvn r2, #0xf
    ldr r1, [r1, #0x18]
    bl func_02021af0
    ldr r0, =data_ov001_02051cc0
    mov r1, #0xf
    ldr r0, [r0]
    strh r1, [r0]
    b L4ce98
L4ce60:
    ldr r1, [r1, #0x18]
    ldr r0, =0x04000050
    mov r2, #0x10
    bl func_02021af0
    ldr r1, =data_ov001_02051cc0
    ldr r0, =0x04001050
    ldr r1, [r1]
    mov r2, #0x10
    ldr r1, [r1, #0x18]
    bl func_02021af0
    ldr r0, =data_ov001_02051cc0
    mov r1, #0x10
    ldr r0, [r0]
    strh r1, [r0]
L4ce98:
    ldr r0, =data_ov001_02051cc0
    mov r1, #0x20
    ldr r0, [r0]
    mov r2, #0x4000000
    strh r1, [r0, #2]
    ldr r0, [r2]
    ldr r1, =0x04001000
    bic r0, r0, #0x1f00
    orr r0, r0, #0xf00
    str r0, [r2]
    ldr r0, [r1]
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1e00
    str r0, [r1]
    b L4d290
L4ced4:
    add r3, r0, #2
    ldrh r2, [r3]
    ldrh r12, [r0, #2]
    sub r0, r2, #1
    strh r0, [r3]
    cmp r12, #0
    beq L4cf3c
    ldr r1, [r1]
    ldrh r0, [r1]
    cmp r0, #0xf
    ldreqh r0, [r1, #2]
    moveq r0, r0, asr #1
    rsbeq r4, r0, #0
    ldrneh r0, [r1, #2]
    ldr r1, [r1, #0x18]
    movne r4, r0, asr #1
    ldr r0, =0x04000050
    mov r2, r4
    bl func_02021af0
    ldr r1, =data_ov001_02051cc0
    ldr r0, =0x04001050
    ldr r1, [r1]
    mov r2, r4
    ldr r1, [r1, #0x18]
    bl func_02021af0
    b L4d290
L4cf3c:
    ldr r2, [r1]
    mov r3, #0x11
    ldr r1, =0x00000309
    mov r0, #1
    strh r3, [r2]
    bl func_020065b0
    mov r0, #1
    bl func_ov001_0204fb84
    b L4d290
L4cf60:
    ldrb r3, [r0, #0xb]
    cmp r3, #1
    bne L4d108
    ldr r2, [r0, #0x28]
    cmp r2, #0
    bne L4d290
    mov r2, #0x12
    strh r2, [r0]
    ldr r1, [r1]
    mov r2, #0x40
    mov r0, #0x30
    strh r2, [r1, #2]
    bl func_02006584
    mov r0, #0
    bl func_ov001_0204fb84
    ldr r0, =data_ov001_02051cc0
    ldr r1, [r0]
    ldr r0, [r1, #0x24]
    add r0, r1, r0
    ldrb r0, [r0, #0x10]
    cmp r0, #6
    addls pc, pc, r0, lsl #2
    b L4d290
    b L4cfd8
    b L4d004
    b L4d030
    b L4d05c
    b L4d084
    b L4d0b0
    b L4d0dc
L4cfd8:
    ldr r1, =0x000002da
    mov r0, #0
    bl func_020064c0
    ldr r0, =data_ov001_02051cc0
    mov r3, #2
    ldr r2, [r0]
    mov r1, #0
    strb r3, [r2, #8]
    ldr r0, [r0]
    strb r1, [r0, #9]
    b L4d290
L4d004:
    ldr r1, =0x000002db
    mov r0, #0
    bl func_020064c0
    ldr r0, =data_ov001_02051cc0
    mov r3, #8
    ldr r2, [r0]
    mov r1, #0
    strb r3, [r2, #8]
    ldr r0, [r0]
    strb r1, [r0, #9]
    b L4d290
L4d030:
    mov r0, #0
    mov r1, #0x2dc
    bl func_020064c0
    ldr r0, =data_ov001_02051cc0
    mov r3, #2
    ldr r2, [r0]
    mov r1, #4
    strb r3, [r2, #8]
    ldr r0, [r0]
    strb r1, [r0, #9]
    b L4d290
L4d05c:
    ldr r1, =0x000002dd
    mov r0, #0
    bl func_020064c0
    ldr r0, =data_ov001_02051cc0
    mov r2, #2
    ldr r1, [r0]
    strb r2, [r1, #8]
    ldr r0, [r0]
    strb r2, [r0, #9]
    b L4d290
L4d084:
    ldr r1, =0x000002f1
    mov r0, #0
    bl func_020064c0
    ldr r0, =data_ov001_02051cc0
    mov r3, #2
    ldr r2, [r0]
    mov r1, #3
    strb r3, [r2, #8]
    ldr r0, [r0]
    strb r1, [r0, #9]
    b L4d290
L4d0b0:
    ldr r1, =0x000002de
    mov r0, #0
    bl func_020064c0
    ldr r0, =data_ov001_02051cc0
    mov r3, #4
    ldr r2, [r0]
    mov r1, #0
    strb r3, [r2, #8]
    ldr r0, [r0]
    strb r1, [r0, #9]
    b L4d290
L4d0dc:
    ldr r1, =0x000002df
    mov r0, #0
    bl func_020064c0
    ldr r0, =data_ov001_02051cc0
    mov r3, #3
    ldr r2, [r0]
    mov r1, #0
    strb r3, [r2, #8]
    ldr r0, [r0]
    strb r1, [r0, #9]
    b L4d290
L4d108:
    ldr r2, [r0, #0x28]
    cmp r2, #0
    bne L4d194
    cmp r3, #2
    bne L4d154
    mov r2, #0x1a
    str r2, [r0, #0x28]
    ldr r0, [r1]
    ldrb r0, [r0, #0xc]
    cmp r0, #1
    bne L4d144
    mov r0, #0
    mov r1, #0xe
    bl func_02006504
    b L4d290
L4d144:
    mov r0, #0
    mov r1, r0
    bl func_02006504
    b L4d290
L4d154:
    cmp r3, #3
    bne L4d194
    mvn r2, #0x19
    str r2, [r0, #0x28]
    ldr r0, [r1]
    ldrb r0, [r0, #0xc]
    cmp r0, #1
    bne L4d184
    mov r0, #0
    mov r1, #0xe
    bl func_02006504
    b L4d290
L4d184:
    mov r0, #0
    mov r1, r0
    bl func_02006504
    b L4d290
L4d194:
    ldrb r0, [r0, #0xd]
    cmp r0, #0
    bne L4d290
    ldr r0, =0x00000309
    bl func_0201c4b0
    cmp r0, #0
    bne L4d290
    mov r0, #0
    bl func_02006584
    mov r0, #0
    bl func_ov001_0204fb84
    ldr r0, =data_ov001_02051cc0
    ldr r1, =data_02042a68
    mov r3, #1
    ldr r2, [r0]
    strh r3, [r1, #0x2a]
    mov r1, #0xd
    strh r1, [r2]
    ldr r1, [r0]
    mov r2, #0x40
    strh r2, [r1, #2]
    ldr r1, [r0]
    mov r2, #2
    strh r2, [r1, #4]
    ldr r0, [r0]
    add r1, r0, #0xa
    ldrb r0, [r1]
    bic r0, r0, #8
    strb r0, [r1]
    b L4d290
L4d20c:
    ldrh r1, [r0, #2]
    cmp r1, #0
    moveq r1, #0x13
    streqh r1, [r0]
    beq L4d290
    mov r1, r1, asr #2
    rsb r1, r1, #0x10
    rsb r4, r1, #0
    ldr r1, [r0, #0x18]
    ldr r0, =0x04000050
    mov r2, r4
    bl func_02021af0
    ldr r1, =data_ov001_02051cc0
    ldr r0, =0x04001050
    ldr r1, [r1]
    mov r2, r4
    ldr r1, [r1, #0x18]
    bl func_02021af0
    ldr r0, =data_ov001_02051cc0
    ldr r0, [r0]
    add r1, r0, #2
    ldrh r0, [r1]
    sub r0, r0, #1
    strh r0, [r1]
    b L4d290
L4d270:
    ldr r0, [r0, #0x24]
    and r0, r0, #0xff
    bl func_0200eaa4
    ldr r0, =data_ov001_02051cc0
    ldr r1, [r0]
    ldrb r0, [r1, #8]
    ldrb r1, [r1, #9]
    bl func_020052ec
L4d290:
    ldr r0, =data_ov001_02051cc0
    ldr r1, [r0]
    ldrb r0, [r1, #0xa]
    ands r0, r0, #8
    ldmeqia sp!, {r4, lr}
    bxeq lr
    ldrh r0, [r1]
    cmp r0, #0xe
    ldmhsia sp!, {r4, lr}
    bxhs lr
    ldr r0, =data_02042a68
    ldr r1, [r0, #0xc]
    ldrh r1, [r1, #0xc]
    ands r1, r1, #2
    bne L4d2dc
    ldrh r0, [r0, #0x32]
    ands r0, r0, #9
    ldmeqia sp!, {r4, lr}
    bxeq lr
L4d2dc:
    mov r1, #0x4000000
    ldr r0, [r1]
    ldr r3, =0x04001000
    bic r0, r0, #0x1f00
    str r0, [r1]
    ldr r1, [r3]
    ldr r0, =0x04000050
    bic r12, r1, #0x1f00
    mov r1, #0x20
    mov r2, #0x10
    str r12, [r3]
    bl func_02021af0
    ldr r0, =0x04001050
    mov r1, #0x20
    mov r2, #0x10
    bl func_02021af0
    ldr r0, =data_ov001_02051cc0
    mov r2, #0xe
    ldr r1, [r0]
    mov r3, #3
    strh r2, [r1]
    ldr r2, [r0]
    mov r1, #0x10
    strh r3, [r2, #2]
    ldr r0, [r0]
    strh r1, [r0, #4]
    ldmia sp!, {r4, lr}
    bx lr
}