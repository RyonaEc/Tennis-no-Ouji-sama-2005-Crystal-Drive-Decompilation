#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov004_0206467c[];
extern u8 data_ov004_02064688[];
extern u8 data_ov004_0206468c[];
extern u8 data_ov004_0206469c[];
extern u8 data_ov004_02064794[];
extern u8 data_ov004_02068fac[];
extern u8 data_ov004_020690a0[];
extern u8 data_ov004_020690a8[];
extern u32 func_02006504();
extern u32 func_0200f818();
extern u32 func_0200fcac();
extern u32 func_02017720();
extern u32 func_0201779c();
extern u32 func_02017af8();
extern u32 func_02034560();
extern u32 func_ov004_0204cbfc();
extern u32 func_ov004_0204da0c();
extern u32 func_ov004_0204e874();
extern u8 *func_ov004_0204e8a4(s32, s32);
extern u32 func_ov004_02050068();
extern u32 func_ov004_020500cc();
extern u32 func_ov004_02050154();
extern u32 func_ov004_02050af0();
extern u32 func_ov004_020523f8();
extern u32 func_ov004_0205245c();
extern u32 func_ov004_02052464();
extern void func_ov004_02052808(u32 a0, u8 *p);
extern u32 func_ov004_020528b0();
extern u32 func_ov004_020528c0();
extern u32 func_ov004_020528c8();
extern u32 func_ov004_02053518();
extern u32 func_ov004_020548e4();
extern u32 func_ov004_02055978();
extern u32 func_ov004_02055980();
extern u32 func_ov004_0205a4d0();
extern u32 func_ov004_0205a63c();
extern u32 func_ov004_0205a75c();
extern u32 func_ov004_0205a7b4();
extern u32 func_ov004_0205a81c();
extern u32 func_ov004_0205a850();
extern u32 func_ov004_0205a8cc();
extern u32 func_ov004_0205acfc();
extern u32 func_ov004_0205ad9c();
extern u32 func_ov004_0205b608();
extern u32 func_ov004_0205c604();
extern u32 func_ov004_0205c858();
extern u32 func_ov004_0205ca30();
extern u32 func_ov004_0205ca84();
asm void func_ov004_0205b864(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x44
    ldr r1, =data_02042a68
    ldr r0, =data_ov004_020690a0
    ldr r8, [r1, #0xc]
    ldr sb, [r0]
    ldrh r3, [r8, #0xc]
    ldr r0, =0x00000d24
    ldr r1, =data_ov004_020690a8
    ldr r2, [sb, #8]
    add r7, sb, r0
    and r0, r3, #2
    str r0, [sp, #0x18]
    and r0, r3, #1
    ldr r4, [r1]
    cmp r2, #0xd
    and r6, r3, #4
    and r5, r3, #8
    str r0, [sp, #0x1c]
    mov r11, #0
    addls pc, pc, r2, lsl #2
    b L5c4dc
    b L5b8f4
    b L5b908
    b L5b930
    b L5bd64
    b L5bd9c
    b L5bdd4
    b L5bf0c
    b L5bf64
    b L5bfd4
    b L5c22c
    b L5c2b4
    b L5c304
    b L5c328
    b L5c344
L5b8f4:
    bl func_ov004_0205ad9c
    cmp r0, #0
    movne r0, #1
    strne r0, [sb, #8]
    b L5c4dc
L5b908:
    ldr r0, =0x000035f0
    add r0, r4, r0
    bl func_ov004_0205245c
    cmp r0, #0
    bne L5c4dc
    bl func_ov004_0205ca30
    cmp r0, #0
    movne r0, #2
    strne r0, [sb, #8]
    b L5c4dc
L5b930:
    cmp r0, #0
    beq L5bacc
    ldr r0, [r8, #0x14]
    cmp r0, #0
    blt L5bacc
    add r1, r7, r0, lsl #2
    ldr r0, [sp, #0x1c]
    ldr r10, [r1, #0x28]
    cmp r0, #0
    beq L5ba98
    cmp r10, #0
    blt L5ba98
    ldr r0, =0x000038b4
    add r1, sp, #0x2c
    add r0, r4, r0
    str r11, [sp, #0x20]
    bl func_ov004_02050154
    cmp r0, #0
    beq L5b9a0
    ldr r0, [sp, #0x2c]
    cmp r0, #0
    blt L5b9ac
    cmp r0, r10
    beq L5b9ac
    ldr r0, =0x000038b4
    add r0, r4, r0
    bl func_ov004_02050068
    b L5b9ac
L5b9a0:
    cmp r10, #0
    movge r0, #1
    strge r0, [sp, #0x20]
L5b9ac:
    ldr r0, [sp, #0x20]
    cmp r0, #0
    beq L5bafc
    mov r0, #0
    str r0, [sp, #0x24]
    str r0, [sp, #0x28]
    cmp r10, #0
    beq L5b9e0
    cmp r10, #1
    beq L5b9f0
    cmp r10, #2
    beq L5b9fc
    b L5ba0c
L5b9e0:
    ldr r0, =0x00000734
    add r0, r4, r0
    str r0, [sp, #0x28]
    b L5ba30
L5b9f0:
    add r0, r4, #0x7e0
    str r0, [sp, #0x28]
    b L5ba30
L5b9fc:
    ldr r0, =0x0000088c
    add r0, r4, r0
    str r0, [sp, #0x28]
    b L5ba30
L5ba0c:
    sub r0, r10, #3
    mov r1, r0, lsl #0x10
    add r0, r7, #0x3d8
    mov r1, r1, lsr #0x10
    bl func_02017720
    str r0, [sp, #0x24]
    cmp r0, #0
    ldrne r0, [r0, #8]
    strne r0, [sp, #0x28]
L5ba30:
    ldr r0, [sp, #0x28]
    cmp r0, #0
    beq L5bafc
    ldr r0, =0x000038b4
    ldr r1, [sp, #0x28]
    mov r2, r10
    add r0, r4, r0
    bl func_ov004_020500cc
    ldr r1, [r7, #0x1ac]
    cmp r1, #0
    beq L5ba64
    mov r0, #0xe
    bl func_ov004_02052808
L5ba64:
    mov r0, #0
    str r0, [r7, #0x1ac]
    ldr r0, [sp, #0x24]
    cmp r0, #0
    beq L5bafc
    ldr r0, [r0, #0xc]
    str r0, [r7, #0x1ac]
    ldr r1, [r7, #0x1ac]
    cmp r1, #0
    beq L5bafc
    mov r0, #0xf
    bl func_ov004_02052808
    b L5bafc
L5ba98:
    ldr r0, =0x000038b4
    add r1, sp, #0x2c
    add r0, r4, r0
    bl func_ov004_02050154
    cmp r0, #0
    beq L5bafc
    ldr r0, [sp, #0x2c]
    cmp r0, #0
    blt L5bafc
    ldr r0, =0x000038b4
    add r0, r4, r0
    bl func_ov004_02050068
    b L5bafc
L5bacc:
    ldr r0, =0x000038b4
    add r1, sp, #0x2c
    add r0, r4, r0
    bl func_ov004_02050154
    cmp r0, #0
    beq L5bafc
    ldr r0, [sp, #0x2c]
    cmp r0, #0
    blt L5bafc
    ldr r0, =0x000038b4
    add r0, r4, r0
    bl func_ov004_02050068
L5bafc:
    cmp r6, #0
    bne L5bb0c
    cmp r5, #0
    beq L5bbe0
L5bb0c:
    ldr r0, [r8, #0x14]
    cmp r0, #0
    blt L5bbe0
    add r0, r7, r0, lsl #2
    ldr r0, [r0, #0x28]
    cmp r0, #0
    beq L5bb3c
    cmp r0, #1
    beq L5bba8
    cmp r0, #2
    beq L5bba8
    b L5bb70
L5bb3c:
    cmp r6, #0
    bne L5bb4c
    cmp r5, #0
    beq L5bba8
L5bb4c:
    ldr r1, [r7, #0x1ac]
    cmp r1, #0
    beq L5bb60
    mov r0, #0xe
    bl func_ov004_02052808
L5bb60:
    ldr r0, =0x00000734
    add r0, r4, r0
    str r0, [r7, #0x1a8]
    b L5bba8
L5bb70:
    cmp r6, #0
    bne L5bb80
    cmp r5, #0
    beq L5bba8
L5bb80:
    sub r0, r0, #3
    mov r1, r0, lsl #0x10
    add r0, r7, #0x3d8
    mov r1, r1, lsr #0x10
    bl func_02017720
    cmp r0, #0
    beq L5bba8
    ldr r0, [r0, #8]
    cmp r0, #0
    strne r0, [r7, #0x1a8]
L5bba8:
    ldr r0, [r7, #0x1a8]
    cmp r0, #0
    beq L5bbe0
    mov r1, #0x14
    str r1, [sp]
    mov r1, #0
    mov r2, #1
    mov r3, #0xd
    bl func_ov004_02050af0
    ldr r1, [r7, #0x1ac]
    cmp r1, #0
    beq L5bbe0
    mov r0, #0xd
    bl func_ov004_02052808
L5bbe0:
    cmp r6, #0
    bne L5bc08
    ldr r0, [sp, #0x18]
    cmp r0, #0
    bne L5bc08
    cmp r5, #0
    bne L5bc08
    ldr r0, [sp, #0x1c]
    cmp r0, #0
    beq L5c4dc
L5bc08:
    ldr r0, [r8, #0x14]
    cmp r0, #0
    blt L5c4dc
    add r0, r7, r0, lsl #2
    ldr r0, [r0, #0x28]
    str r0, [r7]
    ldr r0, [r7]
    cmp r0, #0
    beq L5bc40
    cmp r0, #1
    beq L5bc6c
    cmp r0, #2
    beq L5bc84
    b L5bc9c
L5bc40:
    cmp r6, #0
    bne L5bc50
    cmp r5, #0
    beq L5c4dc
L5bc50:
    mov r0, #0
    mov r1, #2
    bl func_02006504
    bl func_ov004_0205a7b4
    mov r0, #6
    str r0, [sb, #8]
    b L5c4dc
L5bc6c:
    mov r0, #0
    mov r1, #5
    bl func_02006504
    mov r0, #3
    str r0, [sb, #8]
    b L5c4dc
L5bc84:
    mov r0, #0
    mov r1, #5
    bl func_02006504
    mov r0, #4
    str r0, [sb, #8]
    b L5c4dc
L5bc9c:
    cmp r6, #0
    bne L5bcac
    cmp r5, #0
    beq L5c4dc
L5bcac:
    mov r0, #0
    mov r1, #1
    bl func_02006504
    bl func_ov004_0205a7b4
    ldr r0, [r7]
    sub r0, r0, #3
    str r0, [r7, #0x470]
    ldr r1, [r7, #0x8c]
    ldr r0, [r7, #0x470]
    add r0, r1, r0
    add r0, r7, r0, lsl #2
    ldr r0, [r0, #0x90]
    str r0, [r7, #0x46c]
    ldr r0, [r7, #0x470]
    bl func_ov004_0205c858
    ldr r1, [r4, #8]
    cmp r1, #0
    bne L5bd00
    ldr r0, [r7, #0x46c]
    cmp r0, #0x3a
    beq L5bd14
L5bd00:
    cmp r1, #1
    bne L5bd18
    ldr r0, [r7, #0x46c]
    cmp r0, #0x3b
    bne L5bd18
L5bd14:
    mov r11, #1
L5bd18:
    cmp r11, #0
    beq L5bd2c
    mov r0, #0x55
    bl func_ov004_0205a8cc
    b L5bd58
L5bd2c:
    mov r0, #0x4f
    bl func_ov004_0205a81c
    mov r3, r0
    ldr r2, [r7, #0x46c]
    ldr r0, =data_ov004_02068fac
    ldr r1, =data_ov004_02064794
    ldr r2, [r0, r2, lsl #2]
    add r0, r7, #0x3e8
    bl func_02034560
    add r0, r7, #0x3e8
    bl func_ov004_0205a850
L5bd58:
    mov r0, #6
    str r0, [sb, #8]
    b L5c4dc
L5bd64:
    ldr r1, [r7, #0x8c]
    mov r0, #0
    sub r1, r1, #1
    add r1, r7, r1, lsl #2
    ldr r1, [r1, #0x90]
    bl func_ov004_0205b608
    add r0, r7, #0x300
    mov r1, #4
    strh r1, [r0, #0xe4]
    mov r1, #0
    strh r1, [r0, #0xe6]
    mov r0, #5
    str r0, [sb, #8]
    b L5c4dc
L5bd9c:
    ldr r1, [r7, #0x8c]
    mov r0, #1
    add r1, r1, #5
    add r1, r7, r1, lsl #2
    ldr r1, [r1, #0x90]
    bl func_ov004_0205b608
    add r0, r7, #0x300
    mvn r1, #3
    strh r1, [r0, #0xe4]
    mov r1, #0
    strh r1, [r0, #0xe6]
    mov r0, #5
    str r0, [sb, #8]
    b L5c4dc
L5bdd4:
    add r0, r7, #0x300
    ldrsh r0, [r0, #0xe6]
    cmp r0, #0
    rsblt r0, r0, #0
    cmp r0, #0x24
    blt L5c4dc
    add r0, r7, #0x300
    ldrsh r0, [r0, #0xe4]
    mov r5, #2
    cmp r0, #0
    ble L5be24
    add r0, r7, #0x3d8
    mov r1, #5
    bl func_02017720
    add r2, r7, #0x8c
    ldr r1, [r2]
    mov r6, r0
    sub r0, r1, #1
    str r0, [r2]
    b L5be44
L5be24:
    add r0, r7, #0x3d8
    mov r1, #0
    bl func_02017720
    add r2, r7, #0x8c
    ldr r1, [r2]
    mov r6, r0
    add r0, r1, #1
    str r0, [r2]
L5be44:
    cmp r6, #0
    beq L5be5c
    ldr r0, [r6, #8]
    bl func_ov004_020528c8
    ldr r0, [r6, #0xc]
    bl func_ov004_020528c8
L5be5c:
    mov r1, r6
    add r0, r7, #0x3d8
    bl func_0201779c
    ldrh r1, [r8, #0xc]
    ands r0, r1, #4
    beq L5be80
    ldr r0, [r8, #0x14]
    cmp r0, #0
    bge L5be94
L5be80:
    ands r0, r1, #8
    beq L5bec0
    ldr r0, [r8, #0x14]
    cmp r0, #0
    blt L5bec0
L5be94:
    add r0, r7, r0, lsl #2
    ldr r1, [r7]
    ldr r0, [r0, #0x28]
    cmp r1, r0
    bne L5bec0
    cmp r1, #1
    beq L5bebc
    cmp r1, #2
    moveq r5, #4
    b L5bec0
L5bebc:
    mov r5, #3
L5bec0:
    bl func_ov004_0205c604
    add r0, r7, #0x300
    mov r1, #0
    strh r1, [r0, #0xe4]
    cmp r5, #3
    beq L5bee4
    cmp r5, #4
    beq L5bef4
    b L5bf00
L5bee4:
    ldr r0, [r4, #0x850]
    cmp r0, #0
    beq L5bf00
    b L5bd64
L5bef4:
    ldr r0, [r4, #0x8fc]
    cmp r0, #0
    bne L5bd9c
L5bf00:
    mov r0, #2
    str r0, [sb, #8]
    b L5c4dc
L5bf0c:
    ldr r0, [r7, #0x1a8]
    cmp r0, #0
    beq L5bf40
    ldr r0, [r0, #0x98]
    cmp r0, #0
    bne L5c4dc
    ldr r1, [r7, #0x1ac]
    cmp r1, #0
    beq L5bf38
    mov r0, #0xe
    bl func_ov004_02052808
L5bf38:
    mov r0, #0
    str r0, [r7, #0x1ac]
L5bf40:
    ldr r0, [r7]
    cmp r0, #0
    bne L5bf58
    mov r0, #0xa
    str r0, [sb, #8]
    b L5c4dc
L5bf58:
    mov r0, #7
    str r0, [sb, #8]
    b L5c4dc
L5bf64:
    bl func_ov004_0205a75c
    cmp r0, #0
    bne L5c4dc
    ldr r0, =data_ov004_0206467c
    add r3, sp, #0x30
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    mov r2, r11
    strh r1, [sp, #0x30]
    strh r0, [sp, #0x32]
    str r3, [sp]
    mov r1, #4
    str r1, [sp, #4]
    mov r1, #7
    str r1, [sp, #8]
    ldr r0, =0x00003710
    str r2, [sp, #0xc]
    mov r1, #3
    mov r3, r2
    str r1, [sp, #0x10]
    add r5, r4, #0xf0
    add r0, r4, r0
    str r5, [sp, #0x14]
    bl func_ov004_020548e4
    cmp r0, #0
    movne r0, #8
    strne r0, [sb, #8]
    b L5c4dc
L5bfd4:
    ldr r0, =0x00003710
    add r0, r4, r0
    bl func_ov004_02055978
    cmp r0, #0
    bne L5c4dc
    ldr r0, =0x00003710
    mov r1, r7
    add r0, r4, r0
    bl func_ov004_02055980
    cmp r0, #0
    beq L5c4dc
    ldr r0, [r7]
    mov r5, #0x52
    cmp r0, #0
    beq L5c01c
    cmp r0, #1
    beq L5c1e8
    b L5c224
L5c01c:
    add r0, sb, #0x1000
    ldr r0, [r0, #0x3e0]
    ldr r0, [r0, #4]
    bl func_ov004_0204cbfc
    add r0, sb, #0x1000
    ldr r0, [r0, #0x3e0]
    ldr r0, [r0, #4]
    ldr r0, [r0, #4]
    rsb r0, r0, #0
    bl func_0200fcac
    bl func_ov004_0205a4d0
    bl func_ov004_0205a63c
    add r0, sb, #0x1000
    ldr r0, [r0, #0x3e0]
    ldr r1, [r7, #0x46c]
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    bl func_0200f818
    movs r6, r0
    mov r0, r11
    str r0, [r7, #0x474]
    beq L5c084
    cmp r6, #4
    moveq r0, #1
    streq r0, [r7, #0x474]
    b L5c08c
L5c084:
    mov r0, #2
    str r0, [r7, #0x474]
L5c08c:
    ldr r0, [r7, #0x470]
    bl func_ov004_0205c858
    bl func_ov004_0205a7b4
    ldr r1, [r4, #8]
    cmp r1, #0
    bne L5c0b0
    ldr r0, [r7, #0x46c]
    cmp r0, #0x3a
    beq L5c0c4
L5c0b0:
    cmp r1, #1
    bne L5c0c8
    ldr r0, [r7, #0x46c]
    cmp r0, #0x3b
    bne L5c0c8
L5c0c4:
    mov r11, #1
L5c0c8:
    cmp r11, #0
    beq L5c118
    cmp r6, #4
    addls pc, pc, r6, lsl #2
    b L5c15c
    b L5c0f0
    b L5c0f8
    b L5c100
    b L5c108
    b L5c110
L5c0f0:
    mov r5, #0x57
    b L5c15c
L5c0f8:
    mov r5, #0x59
    b L5c15c
L5c100:
    mov r5, #0x5b
    b L5c15c
L5c108:
    mov r5, #0x5a
    b L5c15c
L5c110:
    mov r5, #0x56
    b L5c15c
L5c118:
    cmp r6, #4
    addls pc, pc, r6, lsl #2
    b L5c15c
    b L5c138
    b L5c140
    b L5c148
    b L5c150
    b L5c158
L5c138:
    mov r5, #0x51
    b L5c15c
L5c140:
    mov r5, #0x59
    b L5c15c
L5c148:
    mov r5, #0x52
    b L5c15c
L5c150:
    mov r5, #0x58
    b L5c15c
L5c158:
    mov r5, #0x50
L5c15c:
    mov r0, r5
    bl func_ov004_0205a8cc
    cmp r6, #0
    beq L5c178
    cmp r6, #4
    beq L5c1ac
    b L5c1dc
L5c178:
    mov r0, #0
    mov r1, #7
    bl func_02006504
    ldr r0, =0x000013f8
    add r4, r4, r0
    mov r0, r4
    bl func_ov004_020528c0
    cmp r0, #0
    beq L5c1dc
    mov r0, r4
    mov r1, #1
    bl func_ov004_020528b0
    b L5c1dc
L5c1ac:
    mov r0, #0
    mov r1, #6
    bl func_02006504
    ldr r0, =0x0000134c
    add r4, r4, r0
    mov r0, r4
    bl func_ov004_020528c0
    cmp r0, #0
    beq L5c1dc
    mov r0, r4
    mov r1, #1
    bl func_ov004_020528b0
L5c1dc:
    mov r0, #9
    str r0, [sb, #8]
    b L5c224
L5c1e8:
    bl func_ov004_0205a7b4
    mov r0, #0x54
    bl func_ov004_0205a81c
    add r1, sb, #0x1000
    ldr r1, [r1, #0x3e0]
    mov r3, r0
    ldr r0, [r1, #4]
    ldr r1, =data_ov004_02064794
    ldr r2, [r0]
    add r0, r7, #0x3e8
    bl func_02034560
    add r0, r7, #0x3e8
    bl func_ov004_0205a850
    mov r0, #1
    str r0, [sb, #8]
L5c224:
    bl func_ov004_0205c604
    b L5c4dc
L5c22c:
    bl func_ov004_0205a75c
    cmp r0, #0
    bne L5c4dc
    ldr r0, =data_ov004_0206468c
    add r3, sp, #0x34
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    mov r2, r11
    strh r1, [sp, #0x34]
    strh r0, [sp, #0x36]
    str r3, [sp]
    mov r1, #4
    str r1, [sp, #4]
    mov r1, #7
    str r1, [sp, #8]
    ldr r0, =0x00003710
    str r2, [sp, #0xc]
    mov r1, #3
    str r1, [sp, #0x10]
    add r5, r4, #0xf0
    mov r3, r2
    add r0, r4, r0
    mov r1, #5
    str r5, [sp, #0x14]
    bl func_ov004_020548e4
    cmp r0, #0
    beq L5c4dc
    ldr r0, =0x00000734
    mov r1, r11
    add r0, r4, r0
    bl func_ov004_020528b0
    mov r0, #0xa
    str r0, [sb, #8]
    b L5c4dc
L5c2b4:
    ldr r0, =0x00003710
    add r0, r4, r0
    bl func_ov004_02055978
    cmp r0, #0
    bne L5c4dc
    ldr r0, =0x00003710
    mov r1, r7
    add r0, r4, r0
    bl func_ov004_02055980
    cmp r0, #0
    beq L5c4dc
    ldr r0, =0x00003630
    mov r1, #1
    add r0, r4, r0
    bl func_ov004_020523f8
    bl func_ov004_0205a7b4
    cmp r0, #0
    movne r0, #0xb
    strne r0, [sb, #8]
    b L5c4dc
L5c304:
    ldr r0, =0x000035f0
    mov r1, r11
    add r0, r4, r0
    mvn r2, #0xf
    mov r3, #0x1e
    bl func_ov004_02052464
    mov r0, #0xc
    str r0, [sb, #8]
    b L5c4dc
L5c328:
    ldr r0, =0x000035f0
    add r0, r4, r0
    bl func_ov004_0205245c
    cmp r0, #0
    moveq r0, #0xd
    streq r0, [sb, #8]
    b L5c4dc
L5c344:
    mov r0, #0x4000000
    ldr r2, [r0]
    add r0, sb, #0x1000
    mov r1, #1
    str r1, [r0, #0x3e4]
    str r11, [r0, #0x3e0]
    ldr r1, =data_ov004_0206469c
    ldr r0, =data_ov004_02064688
    ldrh r5, [r1]
    ldrh r10, [r1, #2]
    ldrh r8, [r0]
    ldrh r6, [r0, #2]
    and r0, r2, #0x1f00
    mov r12, r0, lsr #8
    strh r5, [sp, #0x3c]
    add r3, sp, #0x3c
    add r2, sp, #0x38
    mov r0, r11
    mov r1, #3
    strh r10, [sp, #0x3e]
    strh r8, [sp, #0x38]
    strh r6, [sp, #0x3a]
    bic r5, r12, #2
    bl func_ov004_0204da0c
    mov r0, r11
    mov r1, #1
    bl func_ov004_0204e8a4
    cmp r0, #0
    beq L5c3bc
    bl func_ov004_02053518
L5c3bc:
    bl func_ov004_0205acfc
    mov r0, #3
    bl func_ov004_0204e874
    cmp r0, #0
    beq L5c3d4
    bl func_ov004_020528c8
L5c3d4:
    mov r0, #4
    bl func_ov004_0204e874
    cmp r0, #0
    beq L5c3e8
    bl func_ov004_020528c8
L5c3e8:
    mov r0, #5
    bl func_ov004_0204e874
    cmp r0, #0
    beq L5c3fc
    bl func_ov004_020528c8
L5c3fc:
    mov r0, #1
    bl func_ov004_0204e874
    cmp r0, #0
    beq L5c410
    bl func_ov004_020528c8
L5c410:
    mov r6, r7
    mov r8, #0
L5c418:
    ldr r0, [r6, #0x354]
    cmp r0, #0
    beq L5c428
    bl func_ov004_020528c8
L5c428:
    ldr r0, [r6, #0x358]
    cmp r0, #0
    beq L5c438
    bl func_ov004_020528c8
L5c438:
    add r8, r8, #1
    cmp r8, #7
    add r6, r6, #0x14
    blt L5c418
    ldr r0, =0x00002820
    mov r6, #0
    add r8, r4, r0
L5c454:
    mov r0, r8
    bl func_ov004_020528c0
    cmp r0, #0
    beq L5c46c
    mov r0, r8
    bl func_ov004_020528c8
L5c46c:
    add r6, r6, #1
    cmp r6, #8
    add r8, r8, #0xac
    blt L5c454
    ldr r0, =0x000012a0
    adds r0, r4, r0
    beq L5c48c
    bl func_ov004_020528c8
L5c48c:
    ldr r0, =0x0000134c
    adds r0, r4, r0
    beq L5c49c
    bl func_ov004_020528c8
L5c49c:
    ldr r0, =0x000013f8
    adds r0, r4, r0
    beq L5c4ac
    bl func_ov004_020528c8
L5c4ac:
    mov r2, #0x4000000
    ldr r1, [r2]
    mov r0, #2
    bic r1, r1, #0x1f00
    orr r1, r1, r5, lsl #8
    str r1, [r2]
    str r0, [sb, #4]
    mov r1, #0
    ldr r0, =data_02042a68
    str r1, [sb, #8]
    ldr r0, [r0]
    bl func_02017af8
L5c4dc:
    add r0, r7, #0x300
    ldrsh r0, [r0, #0xe4]
    cmp r0, #0
    addeq sp, sp, #0x44
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r6, #0
    bl func_ov004_0205ca84
    cmp r0, #0
    ble L5c588
    add r4, r7, #0x3d8
    add r8, r7, #0x300
L5c50c:
    mov r1, r6, lsl #0x10
    mov r0, r4
    mov r1, r1, lsr #0x10
    bl func_02017720
    movs r5, r0
    beq L5c578
    ldr sb, [r5, #8]
    cmp sb, #0
    beq L5c578
    mov r0, sb
    bl func_ov004_020528c0
    cmp r0, #0
    addne r2, sb, #0x78
    ldrnesh r0, [r8, #0xe4]
    ldrne r1, [r2]
    addne r0, r1, r0, lsl #12
    strne r0, [r2]
    ldr r0, [r5, #0xc]
    bl func_ov004_020528c0
    cmp r0, #0
    beq L5c578
    ldr r1, [r5, #0xc]
    ldrsh r0, [r8, #0xe4]
    add r2, r1, #0x78
    ldr r1, [r2]
    add r0, r1, r0, lsl #12
    str r0, [r2]
L5c578:
    add r6, r6, #1
    bl func_ov004_0205ca84
    cmp r6, r0
    blt L5c50c
L5c588:
    ldr r0, =0x000003e6
    add r1, r7, #0x300
    add r3, r7, r0
    ldrsh r2, [r3]
    ldrsh r0, [r1, #0xe4]
    add r0, r2, r0
    strh r0, [r3]
    add sp, sp, #0x44
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}