#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_02034148();
extern u32 func_ov002_0204e058();
extern u32 func_ov002_0204e84c();
extern u32 func_ov002_0204e8e4();
extern u32 func_ov002_0204f7c4();
extern u32 func_ov002_0204f808();
extern u32 func_ov002_0204f8d8();
extern u32 func_ov002_0204f98c();
extern u32 func_ov002_0204f9f4();
extern u32 func_ov002_0204fb48();
extern u32 func_ov002_0204fc18();
extern u32 func_ov002_0205083c();
extern u32 func_ov002_0205092c();
extern u32 func_ov002_02051548();
extern u32 func_ov002_02053544();
extern u32 func_ov002_020590e8();
extern u32 func_ov002_0206d600();
extern u32 func_ov002_020730ac();
extern u32 func_ov002_0207397c();
extern u32 func_ov002_0207495c();
extern u32 func_ov002_0207504c();
extern u32 func_ov002_0207507c();
extern u32 func_ov002_02075d18();
extern u8 *func_ov002_02076258(u32, u32, u32, u32, u32);
extern u32 func_ov002_020766c4();
extern u32 func_ov002_0207808c();
extern void func_ov002_020780f8(void);
extern u32 func_ov002_0207876c();
extern u32 func_ov002_020788e0();
extern u32 func_ov002_02079c7c();
extern u32 func_ov002_0207a840();
extern u32 func_ov002_020882b8();
extern u32 func_ov002_02093e04();
extern u32 func_ov002_020e6624();
extern u32 func_ov002_020e9170();
extern u32 func_ov002_020e9424();
asm void func_ov002_02055110(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x154
    ldr r1, [pc, #0xf80]
    ldr r0, [pc, #0xf80]
    ldr r8, [r1]
    ldr r1, [pc, #0xf7c]
    add sb, r8, r0
    add r1, r8, r1
    add r0, r8, #0x2e4
    ldr r3, [pc, #0xf70]
    str r1, [sp, #0x1c]
    add r1, r8, r3
    ldr r4, [pc, #0xf68]
    str r1, [sp, #0x20]
    add r1, r8, r4
    ldr r2, [sb, #0xb8]
    str r1, [sp, #0x24]
    mov r7, r0
    ands r1, r2, #1
    mov r11, #0
    bne L5517c
    mov r0, r11
    mov r1, r11
    bl func_ov002_0204e8e4
    add sp, sp, #0x154
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L5517c:
    ldr r1, [sb, #0xcc]
    ldr r3, [pc, #0xf2c]
    cmp r1, r3
    bhi L551fc
    cmp r1, r3
    bhs L55504
    cmp r1, #0xce
    bhi L551dc
    cmp r1, #0xce
    bhs L552d0
    cmp r1, #0x14
    bhi L551b8
    cmp r1, #0x14
    beq L55288
    b L55774
L551b8:
    cmp r1, #0x96
    bhi L55774
    cmp r1, #0x94
    blo L55774
    cmp r1, #0x94
    beq L552b8
    cmp r1, #0x96
    beq L552b8
    b L55774
L551dc:
    cmp r1, #0xd6
    bhi L551f0
    cmp r1, #0xd6
    beq L553fc
    b L55774
L551f0:
    cmp r1, #0xd8
    beq L55480
    b L55774
L551fc:
    ldr r3, [pc, #0xeb4]
    cmp r1, r3
    bhi L55248
    cmp r1, r3
    bhs L5560c
    cmp r1, #0x118
    bhi L55238
    ldr r0, [pc, #0xe9c]
    cmp r1, r0
    blo L55774
    cmp r1, r0
    beq L55504
    cmp r1, #0x118
    beq L55504
    b L55774
L55238:
    ldr r0, [pc, #0xe80]
    cmp r1, r0
    beq L555a0
    b L55774
L55248:
    ldr r3, [pc, #0xe74]
    cmp r1, r3
    bhi L55260
    cmp r1, r3
    beq L5560c
    b L55774
L55260:
    ldr r3, [pc, #0xe60]
    cmp r1, r3
    bhi L55774
    cmp r1, #0x134
    blo L55774
    cmp r1, #0x134
    beq L55650
    cmp r1, r3
    beq L556c0
    b L55774
L55288:
    ldr r0, [r8, #0x38]
    ands r0, r0, #1
    bne L55774
    ldrb r0, [sb, #0x8d]
    cmp r0, #0
    bne L55774
    ldr r0, [sb, #0x64]
    cmp r0, #0
    bge L55774
    ldrb r0, [sb, #0x8f]
    bl func_ov002_02093e04
    b L55774
L552b8:
    ldrb r0, [sb, #0x8d]
    cmp r0, #2
    moveq r0, #0
    streq r0, [sb, #0x68]
    streq r0, [sb, #0x6c]
    b L55774
L552d0:
    ldr r1, [r8, #0x38]
    ands r1, r1, #1
    bne L55774
    add r1, sb, #0x100
    ldrsh r1, [r1, #0xa]
    cmp r1, #0x78
    bge L55304
    ldr r1, [pc, #0xdd8]
    add r2, sb, r1
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    b L55328
L55304:
    mov r0, #0xcf
    str r0, [sb, #0xcc]
    add r2, sb, #0xb8
    ldr r1, [r2]
    mov r0, #0x30000
    bic r1, r1, #0xc000
    str r1, [r2]
    str r0, [sb, #8]
    b L55774
L55328:
    ldr r1, [sb, #0xb8]
    ldr r5, [pc, #0xd9c]
    ands r1, r1, #2
    movne r4, #1
    moveq r4, r11
    mov r3, #0
L55340:
    ldrb r1, [r0]
    cmp r1, #0
    beq L553e0
    ldrb r1, [r0, #2]
    mov r1, r1, lsr #1
    cmp r1, r4
    beq L553e0
    ldrsh r10, [sb, #6]
    ldrsh r6, [r0, #0xa]
    ldrsh r2, [sb, #2]
    ldrsh r1, [r0, #6]
    sub r10, r10, r6
    mul r6, r10, r10
    sub r2, r2, r1
    mla r1, r2, r2, r6
    cmp r1, r5
    bge L553e0
    mov r0, #0xcf
    str r0, [sb, #0xcc]
    add r2, sb, #0xb8
    ldr r0, [r2]
    mov r1, #0x80000
    bic r0, r0, #0xc000
    str r0, [r2]
    ldr r2, [sb, #0x74]
    mov r0, #0
    str r2, [sb, #0x5c]
    ldr r2, [sb, #0x78]
    str r2, [sb, #0x60]
    str r1, [sb, #0x64]
    str r0, [sb, #0x70]
    bl func_ov002_020780f8
    ldr r1, [sb, #8]
    mov r0, #0x22
    str r1, [sp]
    ldr r2, [sb]
    ldr r3, [sb, #4]
    mov r1, #4
    bl func_ov002_02076258
    b L55774
L553e0:
    add r1, r3, #1
    mov r1, r1, lsl #0x10
    mov r3, r1, lsr #0x10
    cmp r3, #4
    add r0, r0, #0x158
    blo L55340
    b L55774
L553fc:
    ldr r0, [r8, #0x38]
    ands r0, r0, #1
    bne L55774
    ldrb r0, [sb, #0x8d]
    cmp r0, #0
    bne L55774
    add r1, sb, #0x100
    ldrsh r3, [r1, #0xa]
    cmp r3, #3
    beq L55774
    ands r0, r2, #2
    beq L55458
    mov r0, #0x1e0000
    mul r0, r3, r0
    rsb r0, r0, #0x500000
    ldr r2, [sb, #4]
    rsb r0, r0, #0
    cmp r2, r0
    strlt r11, [sb, #0x5c]
    strlt r11, [sb, #0x60]
    movlt r0, #3
    strlth r0, [r1, #0xa]
    b L55774
L55458:
    mov r0, #0x1e0000
    mul r0, r3, r0
    ldr r2, [sb, #4]
    rsb r0, r0, #0x500000
    cmp r2, r0
    strgt r11, [sb, #0x5c]
    strgt r11, [sb, #0x60]
    movgt r0, #3
    strgth r0, [r1, #0xa]
    b L55774
L55480:
    ldr r0, [r8, #0x38]
    ands r0, r0, #1
    bne L55774
    ldrb r0, [sb, #0x8d]
    cmp r0, #0
    bne L55774
    add r1, sb, #0x100
    ldrsh r3, [r1, #0xa]
    cmp r3, #3
    beq L55774
    ands r0, r2, #2
    beq L554dc
    mov r0, #0x230000
    mul r0, r3, r0
    rsb r0, r0, #0x5a0000
    ldr r2, [sb, #4]
    rsb r0, r0, #0
    cmp r2, r0
    strlt r11, [sb, #0x5c]
    strlt r11, [sb, #0x60]
    movlt r0, #3
    strlth r0, [r1, #0xa]
    b L55774
L554dc:
    mov r0, #0x230000
    mul r0, r3, r0
    ldr r2, [sb, #4]
    rsb r0, r0, #0x5a0000
    cmp r2, r0
    strgt r11, [sb, #0x5c]
    strgt r11, [sb, #0x60]
    movgt r0, #3
    strgth r0, [r1, #0xa]
    b L55774
L55504:
    ldr r0, [r8, #0x38]
    ands r0, r0, #1
    bne L55774
    ldrb r0, [sb, #0x8d]
    cmp r0, #0
    bne L55774
    ldr r0, [sb, #0x64]
    cmp r0, #0
    bge L55774
    add r1, sb, #0x100
    ldrsh r0, [r1, #0xa]
    cmp r0, #1
    beq L55774
    ands r0, r2, #2
    beq L55574
    mov r0, #0x400000
    ldr r2, [sb, #4]
    rsb r0, r0, #0
    cmp r2, r0
    bge L55774
    add r3, sb, #0x64
    ldr r2, [r3]
    mov r0, #3
    mul r0, r2, r0
    str r0, [r3]
    mov r0, #1
    strh r0, [r1, #0xa]
    b L55774
L55574:
    ldr r0, [sb, #4]
    cmp r0, #0x400000
    ble L55774
    add r3, sb, #0x64
    ldr r2, [r3]
    mov r0, #3
    mul r0, r2, r0
    str r0, [r3]
    mov r0, #1
    strh r0, [r1, #0xa]
    b L55774
L555a0:
    add r0, sb, #0x100
    ldrsh r0, [r0, #0xa]
    cmp r0, #0x20
    bge L555c8
    ldr r0, [pc, #0xb14]
    add r1, sb, r0
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b L55774
L555c8:
    add r2, sb, #4
    ldr r1, [r2]
    mvn r0, #0
    mul r0, r1, r0
    str r0, [r2]
    ldr r0, [sb, #4]
    mov r1, #0
    cmp r0, #0
    movlt r0, #0x10000
    rsblt r0, r0, #0
    strlt r0, [sb, #0x60]
    movge r0, #0x10000
    strge r0, [sb, #0x60]
    ldr r0, [pc, #0xad0]
    str r1, [sb, #0x70]
    str r0, [sb, #0xcc]
    b L55774
L5560c:
    ldr r0, [sb, #0x64]
    cmp r0, #0
    bge L55774
    ldr r0, [sb, #8]
    cmp r0, #0x100000
    bge L55774
    mov r0, sb
    bl func_ov002_020e6624
    ldr r1, [sb]
    ldr r2, [sb, #4]
    ldr r3, [sb, #8]
    mov r0, #0
    bl func_ov002_020766c4
    ldr r0, [pc, #0xa90]
    mov r1, #0
    bl func_ov002_020882b8
    b L55774
L55650:
    ldr r0, [r8, #0x38]
    ands r0, r0, #1
    bne L55774
    ldrb r0, [sb, #0x8d]
    cmp r0, #0
    bne L55774
    add r1, sb, #0x100
    ldrsh r0, [r1, #0xa]
    cmp r0, #1
    beq L55774
    ands r0, r2, #2
    beq L556a4
    mov r0, #0x140000
    ldr r2, [sb, #4]
    rsb r0, r0, #0
    cmp r2, r0
    strlt r11, [sb, #0x5c]
    strlt r11, [sb, #0x60]
    movlt r0, #1
    strlth r0, [r1, #0xa]
    b L55774
L556a4:
    ldr r0, [sb, #4]
    cmp r0, #0x140000
    strgt r11, [sb, #0x5c]
    strgt r11, [sb, #0x60]
    movgt r0, #1
    strgth r0, [r1, #0xa]
    b L55774
L556c0:
    add r1, sb, #0x100
    ldrsh r1, [r1, #0xa]
    cmp r1, #0x78
    bge L556e8
    ldr r1, [pc, #0x9f4]
    add r2, sb, r1
    ldrsh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    b L556f4
L556e8:
    ldrb r0, [sb, #0x8f]
    bl func_ov002_020e9424
    b L55774
L556f4:
    ldr r1, [sb, #0xb8]
    ldr r5, [pc, #0x9d0]
    ands r1, r1, #2
    movne r4, #1
    moveq r4, r11
    mov r3, #0
L5570c:
    ldrb r1, [r0]
    cmp r1, #0
    beq L5575c
    ldrb r1, [r0, #2]
    mov r1, r1, lsr #1
    cmp r1, r4
    beq L5575c
    ldrsh r10, [sb, #6]
    ldrsh r6, [r0, #0xa]
    ldrsh r2, [sb, #2]
    ldrsh r1, [r0, #6]
    sub r10, r10, r6
    mul r6, r10, r10
    sub r2, r2, r1
    mla r1, r2, r2, r6
    cmp r1, r5
    bge L5575c
    ldrb r0, [sb, #0x8f]
    bl func_ov002_020e9170
    b L55774
L5575c:
    add r1, r3, #1
    mov r1, r1, lsl #0x10
    mov r3, r1, lsr #0x10
    cmp r3, #4
    add r0, r0, #0x158
    blo L5570c
L55774:
    ldr r0, [sb, #0xcc]
    cmp r0, #0xda
    bhi L55870
    cmp r0, #0xda
    bhs L55964
    cmp r0, #0x75
    bhi L55810
    cmp r0, #0x75
    bhs L55964
    cmp r0, #0x47
    bhi L557e8
    cmp r0, #0x47
    bhs L55964
    cmp r0, #0x25
    bhi L557dc
    cmp r0, #0x25
    bhs L55964
    cmp r0, #0x19
    bhi L55dd8
    cmp r0, #0x17
    blo L55dd8
    cmp r0, #0x17
    beq L55964
    cmp r0, #0x19
    beq L55964
    b L55dd8
L557dc:
    cmp r0, #0x29
    beq L55964
    b L55dd8
L557e8:
    cmp r0, #0x63
    bhi L55804
    cmp r0, #0x63
    bhs L55964
    cmp r0, #0x5d
    beq L55964
    b L55dd8
L55804:
    cmp r0, #0x6b
    beq L55964
    b L55dd8
L55810:
    cmp r0, #0x90
    bhi L55848
    cmp r0, #0x90
    bhs L55964
    cmp r0, #0x7d
    bhi L5583c
    cmp r0, #0x7d
    bhs L55964
    cmp r0, #0x79
    beq L55964
    b L55dd8
L5583c:
    cmp r0, #0x89
    beq L55964
    b L55dd8
L55848:
    cmp r0, #0xc0
    bhi L55864
    cmp r0, #0xc0
    bhs L55964
    cmp r0, #0x98
    beq L55964
    b L55dd8
L55864:
    cmp r0, #0xc8
    beq L55964
    b L55dd8
L55870:
    ldr r1, [pc, #0x844]
    cmp r0, r1
    bhi L558e8
    cmp r0, r1
    bhs L55964
    cmp r0, #0xf0
    bhi L558bc
    cmp r0, #0xf0
    bhs L55964
    cmp r0, #0xe5
    bhi L558b0
    cmp r0, #0xe5
    bhs L55bb4
    cmp r0, #0xe0
    beq L55964
    b L55dd8
L558b0:
    cmp r0, #0xec
    beq L55964
    b L55dd8
L558bc:
    cmp r0, #0x110
    bhi L558d8
    cmp r0, #0x110
    bhs L55964
    cmp r0, #0x108
    beq L55964
    b L55dd8
L558d8:
    ldr r1, [pc, #0x7fc]
    cmp r0, r1
    beq L55964
    b L55dd8
L558e8:
    ldr r1, [pc, #0x7f0]
    cmp r0, r1
    bhi L55930
    cmp r0, r1
    bhs L55964
    ldr r1, [pc, #0x7e0]
    cmp r0, r1
    bhi L55920
    cmp r0, r1
    bhs L55a8c
    ldr r1, [pc, #0x7d0]
    cmp r0, r1
    beq L55964
    b L55dd8
L55920:
    ldr r1, [pc, #0x7c4]
    cmp r0, r1
    beq L55964
    b L55dd8
L55930:
    ldr r1, [pc, #0x7b8]
    cmp r0, r1
    bhi L55954
    cmp r0, r1
    bhs L55964
    ldr r1, [pc, #0x7a8]
    cmp r0, r1
    beq L55964
    b L55dd8
L55954:
    ldr r1, [pc, #0x79c]
    cmp r0, r1
    beq L55cb8
    b L55dd8
L55964:
    ldr r0, [r8, #0x38]
    ands r0, r0, #1
    bne L55dd8
    ldr r1, [sb, #0xb8]
    ands r0, r1, #4
    beq L55dd8
    ands r0, r1, #2
    movne r0, #1
    strne r0, [sp, #0x18]
    moveq r0, #0
    streq r0, [sp, #0x18]
    ldr r0, [sp, #0x18]
    cmp r0, #0
    bne L559ac
    ldr r0, [sb, #4]
    cmp r0, #0
    bge L559b8
    b L55dd8
L559ac:
    ldr r0, [sb, #4]
    cmp r0, #0
    bgt L55dd8
L559b8:
    mov r5, #0
L559bc:
    ldrb r0, [r7]
    cmp r0, #0
    beq L55a70
    ldrb r1, [r7, #2]
    ldr r0, [sp, #0x18]
    mov r2, r1, lsr #1
    cmp r2, r0
    beq L55a70
    ldrb r0, [r7, #0xd1]
    cmp r0, #0
    bne L55a70
    ldr r0, [pc, #0x6b0]
    ldr r2, [r7, #4]
    ldr r3, [r0]
    ldr r0, [sb]
    add r3, r3, #0x274
    sub r0, r2, r0
    mov r2, #0x1c
    mla r6, r1, r2, r3
    bl func_02034148
    ldr r2, [r7, #8]
    ldr r1, [sb, #4]
    mov r4, r0
    sub r0, r2, r1
    bl func_02034148
    ldr r1, [r7, #0xc]
    mov r10, r0
    ldr r0, [sb, #8]
    add r1, r1, #0x1c0000
    sub r0, r1, r0
    bl func_02034148
    cmp r4, #0x200000
    bge L55a70
    cmp r10, #0x80000
    bge L55a70
    cmp r0, #0x1a0000
    bge L55a70
    ldrb r0, [r6, #2]
    bl func_ov002_0207a840
    cmp r0, #0
    bne L55a70
    ldr r1, [sb, #0xcc]
    mov r0, r5
    bl func_ov002_02079c7c
    b L55dd8
L55a70:
    add r0, r5, #1
    mov r0, r0, lsl #0x10
    mov r5, r0, lsr #0x10
    cmp r5, #4
    add r7, r7, #0x158
    blo L559bc
    b L55dd8
L55a8c:
    ldr r0, [r8, #0x38]
    ands r0, r0, #1
    bne L55dd8
    ldr r1, [sb, #0xb8]
    ands r0, r1, #4
    beq L55dd8
    ands r0, r1, #2
    movne r0, #1
    strne r0, [sp, #0x14]
    moveq r0, #0
    streq r0, [sp, #0x14]
    ldr r0, [sp, #0x14]
    cmp r0, #0
    bne L55ad4
    ldr r0, [sb, #4]
    cmp r0, #0
    bge L55ae0
    b L55dd8
L55ad4:
    ldr r0, [sb, #4]
    cmp r0, #0
    bgt L55dd8
L55ae0:
    mov r6, #0
L55ae4:
    ldrb r0, [r7]
    cmp r0, #0
    beq L55b98
    ldrb r1, [r7, #2]
    ldr r0, [sp, #0x14]
    mov r2, r1, lsr #1
    cmp r2, r0
    beq L55b98
    ldrb r0, [r7, #0xd1]
    cmp r0, #0
    bne L55b98
    ldr r0, [pc, #0x588]
    ldr r2, [r7, #4]
    ldr r3, [r0]
    ldr r0, [sb]
    add r3, r3, #0x274
    sub r0, r2, r0
    mov r2, #0x1c
    mla r5, r1, r2, r3
    bl func_02034148
    ldr r2, [r7, #8]
    ldr r1, [sb, #4]
    mov r4, r0
    sub r0, r2, r1
    bl func_02034148
    ldr r1, [r7, #0xc]
    mov r10, r0
    ldr r0, [sb, #8]
    add r1, r1, #0x1c0000
    sub r0, r1, r0
    bl func_02034148
    cmp r4, #0x300000
    bge L55b98
    cmp r10, #0xc0000
    bge L55b98
    cmp r0, #0x1a0000
    bge L55b98
    ldrb r0, [r5, #2]
    bl func_ov002_0207a840
    cmp r0, #0
    bne L55b98
    ldr r1, [sb, #0xcc]
    mov r0, r6
    bl func_ov002_02079c7c
    b L55dd8
L55b98:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #4
    add r7, r7, #0x158
    blo L55ae4
    b L55dd8
L55bb4:
    ldr r0, [r8, #0x38]
    ands r0, r0, #1
    bne L55dd8
    ldr r1, [sb, #0xb8]
    ands r0, r1, #4
    beq L55dd8
    ldrb r0, [sb, #0x8d]
    cmp r0, #0
    beq L55dd8
    ands r0, r1, #2
    movne r10, #1
    moveq r10, #0
    cmp r10, #0
    bne L55bfc
    ldr r0, [sb, #4]
    cmp r0, #0
    bge L55c08
    b L55dd8
L55bfc:
    ldr r0, [sb, #4]
    cmp r0, #0
    bgt L55dd8
L55c08:
    mov r6, #0
L55c0c:
    ldrb r0, [r7]
    cmp r0, #0
    beq L55c9c
    ldrb r1, [r7, #2]
    mov r0, r1, lsr #1
    cmp r0, r10
    beq L55c9c
    ldrb r0, [r7, #0xd1]
    cmp r0, #0
    bne L55c9c
    ldr r0, [pc, #0x464]
    ldr r2, [r7, #4]
    ldr r3, [r0]
    ldr r0, [sb]
    add r3, r3, #0x274
    sub r0, r2, r0
    mov r2, #0x1c
    mla r5, r1, r2, r3
    bl func_02034148
    ldr r2, [r7, #8]
    ldr r1, [sb, #4]
    mov r4, r0
    sub r0, r2, r1
    bl func_02034148
    cmp r4, #0x300000
    bge L55c9c
    cmp r0, #0xc0000
    bge L55c9c
    ldrb r0, [r5, #2]
    bl func_ov002_0207a840
    cmp r0, #0
    bne L55c9c
    ldr r1, [sb, #0xcc]
    mov r0, r6
    bl func_ov002_02079c7c
    b L55dd8
L55c9c:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #4
    add r7, r7, #0x158
    blo L55c0c
    b L55dd8
L55cb8:
    ldr r0, [r8, #0x38]
    ands r0, r0, #1
    bne L55dd8
    ldr r1, [sb, #0xb8]
    ands r0, r1, #4
    beq L55dd8
    ands r0, r1, #2
    movne r0, #1
    strne r0, [sp, #0x10]
    moveq r0, #0
    streq r0, [sp, #0x10]
    ldr r0, [sp, #0x10]
    cmp r0, #0
    bne L55d00
    ldr r0, [sb, #4]
    cmp r0, #0
    bge L55d0c
    b L55dd8
L55d00:
    ldr r0, [sb, #4]
    cmp r0, #0
    bgt L55dd8
L55d0c:
    mov r6, #0
L55d10:
    ldrb r0, [r7]
    cmp r0, #0
    beq L55dc0
    ldrb r1, [r7, #2]
    ldr r0, [sp, #0x10]
    mov r2, r1, lsr #1
    cmp r2, r0
    beq L55dc0
    ldrb r0, [r7, #0xd1]
    cmp r0, #0
    bne L55dc0
    ldr r0, [pc, #0x35c]
    ldr r2, [r7, #4]
    ldr r3, [r0]
    ldr r0, [sb]
    add r3, r3, #0x274
    sub r0, r2, r0
    mov r2, #0x1c
    mla r5, r1, r2, r3
    bl func_02034148
    ldr r2, [r7, #8]
    ldr r1, [sb, #4]
    mov r4, r0
    sub r0, r2, r1
    bl func_02034148
    ldr r1, [r7, #0xc]
    mov r10, r0
    ldr r0, [sb, #8]
    add r1, r1, #0x1c0000
    sub r0, r1, r0
    bl func_02034148
    cmp r4, #0x200000
    bge L55dc0
    cmp r10, #0x80000
    bge L55dc0
    cmp r0, #0x1a0000
    bge L55dc0
    ldrb r0, [r5, #2]
    bl func_ov002_0207a840
    cmp r0, #0
    bne L55dc0
    mov r0, r6
    bl func_ov002_020788e0
    b L55dd8
L55dc0:
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #4
    add r7, r7, #0x158
    blo L55d10
L55dd8:
    ldr r0, [sb, #0xb8]
    ands r0, r0, #0x800
    bne L56974
    add r1, sp, #0x40
    mov r0, #0x40
    bl func_ov002_02053544
    add r2, sb, #0xb8
    ldr r0, [r2]
    add r1, sp, #0x40
    orr r0, r0, #0x10
    str r0, [r2]
    mov r0, #1
    bl func_ov002_02053544
    ldr r2, [sb, #0xcc]
    ldr r1, [pc, #0x2e4]
    mov r11, r0
    cmp r2, r1
    bhi L55ea8
    subs r0, r2, #0x128
    addpl pc, pc, r0, lsl #2
    b L55e44
    b L55ff4
    b L55ff4
    b L56168
    b L56168
    b L56030
    b L56030
L55e44:
    cmp r2, #0x69
    bhi L55e84
    cmp r2, #0x69
    bhs L55fc4
    cmp r2, #0x26
    bhi L55e78
    cmp r2, #0x25
    blo L56168
    cmp r2, #0x25
    beq L55f08
    cmp r2, #0x26
    beq L55f08
    b L56168
L55e78:
    cmp r2, #0x68
    beq L55fc4
    b L56168
L55e84:
    cmp r2, #0x114
    bhi L55e98
    cmp r2, #0x114
    beq L55fc4
    b L56168
L55e98:
    ldr r0, [pc, #0x260]
    cmp r2, r0
    beq L55f58
    b L56168
L55ea8:
    ldr r0, [pc, #0x254]
    cmp r2, r0
    bhi L55ee4
    cmp r2, r0
    bhs L56074
    ldr r0, [pc, #0x244]
    cmp r2, r0
    bhi L55ed4
    cmp r2, r0
    beq L55f98
    b L56168
L55ed4:
    ldr r0, [pc, #0x230]
    cmp r2, r0
    beq L55ff4
    b L56168
L55ee4:
    cmp r2, #0x168
    bhi L55ef8
    cmp r2, #0x168
    beq L56114
    b L56168
L55ef8:
    ldr r0, [pc, #0x210]
    cmp r2, r0
    beq L56114
    b L56168
L55f08:
    ldr r0, [sb, #0xb8]
    ands r0, r0, #0x400
    bne L56168
    ldr r0, [sp, #0xf8]
    ands r0, r0, #0x400
    beq L56168
    ldr r1, [sp, #0x48]
    mov r0, #4
    str r1, [sp]
    str r0, [sp, #4]
    mov r0, #0x15
    str r0, [sp, #8]
    mov r0, #0x20
    str r0, [sp, #0xc]
    ldr r2, [sp, #0x40]
    ldr r3, [sp, #0x44]
    mov r0, #5
    mov r1, #1
    bl func_ov002_02075d18
    b L56168
L55f58:
    ldr r0, [sp, #0xf8]
    ands r0, r0, #8
    beq L56168
    ldr r0, [sp, #0x9c]
    cmp r0, #0
    bge L55f84
    mov r0, #0x2f
    mov r1, #1
    mov r2, #8
    bl func_ov002_0207495c
    b L56168
L55f84:
    mov r0, #0x2f
    mov r1, #2
    mov r2, #8
    bl func_ov002_0207495c
    b L56168
L55f98:
    ldr r0, [sp, #0xf8]
    ands r0, r0, #8
    beq L56168
    ldr r1, [sp, #0x48]
    mov r0, #0x30
    str r1, [sp]
    ldr r2, [sp, #0x40]
    ldr r3, [sp, #0x44]
    mov r1, #4
    bl func_ov002_0207397c
    b L56168
L55fc4:
    ldr r0, [sb, #0xb8]
    ands r0, r0, #8
    bne L56168
    ldr r0, [sp, #0xf8]
    ands r0, r0, #8
    beq L56168
    ldr r1, [sp, #0x40]
    ldr r2, [sp, #0x44]
    ldr r3, [sp, #0x48]
    mov r0, #0
    bl func_ov002_020766c4
    b L56168
L55ff4:
    ldr r0, [sb, #0xb8]
    ands r0, r0, #8
    bne L56168
    ldr r0, [sp, #0xf8]
    ands r0, r0, #8
    beq L56168
    ldr r1, [sp, #0x40]
    ldr r2, [sp, #0x44]
    ldr r3, [sp, #0x48]
    mov r0, #0
    bl func_ov002_020766c4
    ldr r0, [pc, #0xb0]
    mov r1, #0
    bl func_ov002_020882b8
    b L56168
L56030:
    ldr r0, [sb, #0xb8]
    ands r0, r0, #8
    bne L56168
    ldr r0, [sp, #0xf8]
    ands r0, r0, #8
    beq L56168
    ldr r1, [sp, #0x40]
    ldr r2, [sp, #0x44]
    ldr r3, [sp, #0x48]
    mov r0, #0
    bl func_ov002_020766c4
    mov r0, #3
    bl func_ov002_0206d600
    ldr r0, [pc, #0x6c]
    mov r1, #0
    bl func_ov002_020882b8
    b L56168
L56074:
    ldr r0, [sp, #0xf8]
    ands r0, r0, #8
    beq L56168
    ldr r1, [sp, #0x48]
    mov r0, #0x34
    str r1, [sp]
    ldr r2, [sp, #0x40]
    ldr r3, [sp, #0x44]
    mov r1, #2
    bl func_ov002_02076258
    b L56168
    dcd data_ov002_02102070
    dcd 0x00001824
    dcd 0x00001e34
    dcd 0x000036ac
    dcd 0x00001e6c
    dcd 0x00000116
    dcd 0x0000012e
    dcd 0x00000117
    dcd 0x00000126
    dcd 0x0000012f
    dcd 0x00000137
    dcd 0x0000010a
    dcd 0x000005a4
    dcd 0x00000127
    dcd 0x000002f5
    dcd 0x00000112
    dcd 0x0000013f
    dcd 0x00000123
    dcd 0x0000011d
    dcd 0x0000013d
    dcd 0x0000015d
    dcd 0x00000146
    dcd 0x00000172
    dcd 0x0000012d
    dcd 0x00000125
    dcd 0x0000014f
    dcd 0x00000136
    dcd 0x00000142
    dcd 0x00000169
L56114:
    ldr r0, [sb, #0xb8]
    ands r0, r0, #8
    bne L56168
    ldr r0, [sp, #0xf8]
    ands r0, r0, #8
    beq L56168
    ldr r1, [sp, #0x40]
    ldr r2, [sp, #0x44]
    ldr r3, [sp, #0x48]
    mov r0, #0
    bl func_ov002_020766c4
    ldr r1, [sb, #0xcc]
    ldr r0, [pc, #-0x3c]
    cmp r1, r0
    bne L56168
    ldr r1, [sp, #0xf8]
    ldr r0, [sp, #0x10c]
    orr r2, r1, #0xc000
    add r1, sp, #0x40
    str r2, [sp, #0xf8]
    bl func_ov002_020730ac
L56168:
    ldr r0, [sb, #0xb8]
    ands r0, r0, #8
    bne L56190
    ldr r0, [sp, #0xf8]
    ands r0, r0, #8
    beq L56190
    mov r0, #0xb
    mov r1, #1
    bl func_ov002_020882b8
    bl func_ov002_0204e058
L56190:
    ldrb r1, [sb, #0x8d]
    ldrb r0, [sp, #0xcd]
    cmp r1, r0
    beq L56990
    mov r5, #0
    mov r4, r5
    cmp r1, #0
    bne L568b0
    ldr r0, [sp, #0xf8]
    ands r0, r0, #0x1000000
    beq L561d0
    mov r0, #0x10
    mov r1, #2
    bl func_ov002_0204e84c
    mov r5, #1
    mov r4, r5
L561d0:
    ldr r0, [sp, #0x10c]
    cmp r0, #0xe6
    bhi L56534
    cmp r0, #0xe6
    bhs L56740
    cmp r0, #0xab
    bhi L56450
    cmp r0, #0xab
    bhs L56740
    cmp r0, #0x89
    bhi L563f0
    cmp r0, #0x89
    bhs L56740
    cmp r0, #0x75
    bhi L563c8
    cmp r0, #0x75
    bhs L56740
    cmp r0, #0x73
    bhi L563bc
    cmp r0, #0x73
    bhs L56740
    cmp r0, #0x62
    addls pc, pc, r0, lsl #2
    b L56764
    b L56764
    b L56740
    b L56740
    b L56764
    b L56764
    b L56740
    b L56740
    b L56764
    b L56764
    b L56740
    b L56764
    b L56764
    b L56740
    b L56764
    b L56764
    b L56764
    b L56764
    b L56764
    b L56764
    b L56764
    b L56764
    b L56740
    b L56764
    b L56764
    b L56764
    b L56740
    b L56740
    b L56740
    b L56764
    b L56764
    b L56740
    b L56740
    b L56740
    b L56740
    b L56740
    b L56740
    b L56740
    b L56740
    b L56740
    b L56764
    b L56740
    b L56764
    b L56764
    b L56764
    b L56764
    b L56764
    b L56764
    b L56764
    b L56764
    b L56764
    b L56764
    b L56764
    b L56764
    b L56764
    b L56764
    b L56764
    b L56764
    b L56740
    b L56740
    b L56740
    b L56764
    b L56764
    b L56764
    b L56740
    b L56764
    b L56740
    b L56740
    b L56764
    b L56764
    b L56740
    b L56764
    b L56764
    b L56764
    b L56740
    b L56740
    b L56740
    b L56764
    b L56764
    b L56740
    b L56740
    b L56740
    b L56740
    b L56740
    b L56764
    b L56764
    b L56764
    b L56764
    b L56740
    b L56740
    b L56764
    b L56764
    b L56764
    b L56764
    b L56764
    b L56764
    b L56764
    b L56740
    b L56740
    b L56740
L563bc:
    cmp r0, #0x74
    beq L56740
    b L56764
L563c8:
    cmp r0, #0x7f
    bhi L563e4
    cmp r0, #0x7f
    bhs L56740
    cmp r0, #0x76
    beq L56740
    b L56764
L563e4:
    cmp r0, #0x80
    beq L56740
    b L56764
L563f0:
    cmp r0, #0xa3
    bhi L56428
    cmp r0, #0xa3
    bhs L56740
    cmp r0, #0x8e
    bhi L5641c
    cmp r0, #0x8e
    bhs L56740
    cmp r0, #0x8a
    beq L56740
    b L56764
L5641c:
    cmp r0, #0xa1
    beq L56740
    b L56764
L56428:
    cmp r0, #0xa5
    bhi L56444
    cmp r0, #0xa5
    bhs L56740
    cmp r0, #0xa4
    beq L56740
    b L56764
L56444:
    cmp r0, #0xa9
    beq L56740
    b L56764
L56450:
    cmp r0, #0xdd
    bhi L564c0
    cmp r0, #0xdd
    bhs L56740
    cmp r0, #0xc2
    bhi L56498
    cmp r0, #0xc2
    bhs L56740
    cmp r0, #0xb9
    bhi L5648c
    cmp r0, #0xb9
    bhs L56740
    cmp r0, #0xb8
    beq L56740
    b L56764
L5648c:
    cmp r0, #0xbd
    beq L56740
    b L56764
L56498:
    cmp r0, #0xd9
    bhi L564b4
    cmp r0, #0xd9
    bhs L56740
    cmp r0, #0xc3
    beq L56740
    b L56764
L564b4:
    cmp r0, #0xdc
    beq L56740
    b L56764
L564c0:
    cmp r0, #0xe1
    bhi L564f8
    cmp r0, #0xe1
    bhs L56740
    cmp r0, #0xdf
    bhi L564ec
    cmp r0, #0xdf
    bhs L56740
    cmp r0, #0xde
    beq L56740
    b L56764
L564ec:
    cmp r0, #0xe0
    beq L56740
    b L56764
L564f8:
    cmp r0, #0xe3
    bhi L56514
    cmp r0, #0xe3
    bhs L56740
    cmp r0, #0xe2
    beq L56740
    b L56764
L56514:
    cmp r0, #0xe4
    bhi L56528
    cmp r0, #0xe4
    beq L56740
    b L56764
L56528:
    cmp r0, #0xe5
    beq L56740
    b L56764
L56534:
    ldr r1, [pc, #0xad4]
    cmp r0, r1
    bhi L5662c
    cmp r0, r1
    bhs L56740
    cmp r0, #0xff
    bhi L565b8
    cmp r0, #0xff
    bhs L56740
    cmp r0, #0xf6
    bhi L56590
    cmp r0, #0xf6
    bhs L56740
    cmp r0, #0xe9
    bhi L56584
    cmp r0, #0xe9
    bhs L56740
    cmp r0, #0xe7
    beq L56740
    b L56764
L56584:
    cmp r0, #0xf5
    beq L56740
    b L56764
L56590:
    cmp r0, #0xfc
    bhi L565ac
    cmp r0, #0xfc
    bhs L56740
    cmp r0, #0xfa
    beq L56754
    b L56764
L565ac:
    cmp r0, #0xfe
    beq L56740
    b L56764
L565b8:
    ldr r1, [pc, #0xa54]
    cmp r0, r1
    bhi L565fc
    cmp r0, r1
    bhs L56740
    ldr r1, [pc, #0xa44]
    cmp r0, r1
    bhi L565ec
    cmp r0, r1
    bhs L56740
    cmp r0, #0x100
    beq L56740
    b L56764
L565ec:
    ldr r1, [pc, #0xa28]
    cmp r0, r1
    beq L56740
    b L56764
L565fc:
    ldr r1, [pc, #0xa1c]
    cmp r0, r1
    bhi L56620
    cmp r0, r1
    bhs L56740
    ldr r1, [pc, #0xa0c]
    cmp r0, r1
    beq L56740
    b L56764
L56620:
    cmp r0, #0x110
    beq L56740
    b L56764
L5662c:
    ldr r1, [pc, #0x9f4]
    cmp r0, r1
    bhi L566b4
    cmp r0, r1
    bhs L56740
    cmp r0, #0x134
    bhi L56684
    cmp r0, #0x134
    bhs L56754
    ldr r1, [pc, #0x9d4]
    cmp r0, r1
    bhi L56674
    cmp r0, r1
    bhs L56740
    ldr r1, [pc, #-0x590]
    cmp r0, r1
    beq L56740
    b L56764
L56674:
    ldr r1, [pc, #0x9b4]
    cmp r0, r1
    beq L56740
    b L56764
L56684:
    ldr r1, [pc, #0x9a8]
    cmp r0, r1
    bhi L566a8
    cmp r0, r1
    bhs L56754
    ldr r1, [pc, #0x998]
    cmp r0, r1
    beq L56740
    b L56764
L566a8:
    cmp r0, #0x14c
    beq L56740
    b L56764
L566b4:
    ldr r1, [pc, #0x980]
    cmp r0, r1
    bhi L566fc
    cmp r0, r1
    bhs L56740
    ldr r1, [pc, #0x970]
    cmp r0, r1
    bhi L566ec
    cmp r0, r1
    bhs L56740
    ldr r1, [pc, #0x960]
    cmp r0, r1
    beq L56740
    b L56764
L566ec:
    ldr r1, [pc, #0x954]
    cmp r0, r1
    beq L56740
    b L56764
L566fc:
    ldr r1, [pc, #0x948]
    cmp r0, r1
    bhi L56720
    cmp r0, r1
    bhs L56740
    ldr r1, [pc, #0x938]
    cmp r0, r1
    beq L56740
    b L56764
L56720:
    ldr r1, [pc, #0x92c]
    cmp r0, r1
    bhi L56738
    cmp r0, r1
    beq L56740
    b L56764
L56738:
    cmp r0, #0x170
    bne L56764
L56740:
    mov r0, #0x10
    mov r1, #4
    bl func_ov002_0204e84c
    mov r4, #1
    b L56764
L56754:
    mov r0, #0
    mov r1, r0
    bl func_ov002_0204e84c
    mov r4, #0
L56764:
    ldr r0, [sp, #0x10c]
    cmp r0, #0
    beq L5677c
    add r0, sp, #0x40
    bl func_ov002_02051548
    mov r5, r0
L5677c:
    ldrb r0, [r8, #0x101]
    cmp r0, #0
    bne L567bc
    ldr r0, [sp, #0xf8]
    ands r0, r0, #0x20000000
    beq L567bc
    ands r0, r11, #4
    bne L567bc
    ldr r0, [pc, #0x8b4]
    ldrb r1, [sb, #0x8f]
    add r2, r8, r0
    ldrb r0, [r2, r1]
    add r1, r2, r1
    cmp r0, #0xff
    addlo r0, r0, #1
    strlob r0, [r1]
L567bc:
    ldr r1, [sp, #0x10c]
    cmp r1, #0xb8
    bhi L5680c
    cmp r1, #0xb8
    bhs L56864
    cmp r1, #0x39
    bhi L567ec
    cmp r1, #0x39
    bhs L56864
    cmp r1, #0x1e
    beq L56864
    b L568b0
L567ec:
    cmp r1, #0x51
    bhi L56800
    cmp r1, #0x51
    beq L56864
    b L568b0
L56800:
    cmp r1, #0x57
    beq L56864
    b L568b0
L5680c:
    cmp r1, #0xf5
    bhi L56828
    cmp r1, #0xf5
    bhs L56864
    cmp r1, #0xc2
    beq L56864
    b L568b0
L56828:
    cmp r1, #0x14c
    bhi L5683c
    cmp r1, #0x14c
    beq L56864
    b L568b0
L5683c:
    ldr r0, [pc, #0x7fc]
    cmp r1, r0
    bhi L568b0
    cmp r1, #0x158
    blo L568b0
    cmp r1, #0x158
    beq L56864
    cmp r1, r0
    beq L56888
    b L568b0
L56864:
    add r0, sp, #0x40
    mov r1, #0x60
    bl func_ov002_0207876c
    ldr r1, [sp, #0x40]
    ldr r2, [sp, #0x44]
    mov r0, #7
    mov r3, #0
    bl func_ov002_020766c4
    b L568b0
L56888:
    add r0, sp, #0x40
    mov r1, #0x60
    bl func_ov002_0207876c
    mov r0, #0
    str r0, [sp]
    ldr r2, [sp, #0x40]
    ldr r3, [sp, #0x44]
    mov r0, #0x36
    mov r1, #7
    bl func_ov002_0207504c
L568b0:
    ldr r0, [sb, #0x64]
    bl func_02034148
    cmp r0, #0x8000
    ble L56990
    ldrb r0, [sp, #0xcd]
    cmp r0, #2
    bhi L56990
    mvn r0, #0
    cmp r5, r0
    ble L568f0
    add r0, r5, #1
    ldr r1, [sp, #0x40]
    ldr r2, [sp, #0x44]
    and r0, r0, #0xff
    mov r3, #0
    bl func_ov002_020766c4
L568f0:
    ldr r0, [sp, #0x10c]
    cmp r0, #0x58
    bhi L56924
    cmp r0, #0x57
    blo L56918
    cmp r0, #0x57
    beq L5693c
    cmp r0, #0x58
    beq L5693c
    b L5694c
L56918:
    cmp r0, #0xc
    beq L5692c
    b L5694c
L56924:
    cmp r0, #0xa4
    bne L5694c
L5692c:
    ldr r0, [pc, #0x728]
    mov r1, #0
    bl func_ov002_020882b8
    b L56990
L5693c:
    mov r0, #0x2fc
    mov r1, #0
    bl func_ov002_020882b8
    b L56990
L5694c:
    cmp r4, #0
    bne L56964
    mov r0, #0xa
    mov r1, #1
    bl func_ov002_020882b8
    b L56990
L56964:
    mov r0, #5
    mov r1, #1
    bl func_ov002_020882b8
    b L56990
L56974:
    add r5, sp, #0x40
    mov r6, sb
    mov r4, #0x11
L56980:
    ldmia r6!, {r0, r1, r2, r3}
    stmia r5!, {r0, r1, r2, r3}
    subs r4, r4, #1
    bne L56980
L56990:
    ldrb r0, [r8, #0x100]
    cmp r0, #0
    bne L56c5c
    ldr r2, [sb, #0xbc]
    ands r1, r2, #0x10000000
    beq L569b0
    ands r0, r11, #4
    bne L569dc
L569b0:
    ands r2, r2, #0x20000000
    beq L569c0
    ands r0, r11, #4
    bne L569dc
L569c0:
    cmp r2, #0
    beq L56a88
    ands r0, r11, #0x11
    beq L56a88
    ldrb r0, [sp, #0xcd]
    cmp r0, #0
    bne L56a88
L569dc:
    ldrb r0, [r8, #0x101]
    cmp r0, #0
    bne L56a38
    mov r0, #1
    strb r0, [r8, #0x100]
    strb r0, [r8, #0x102]
    ldr r0, [sb, #0xbc]
    ands r0, r0, #0x10000000
    beq L56a20
    ldr r0, [pc, #0x658]
    ldrb r1, [sb, #0x8f]
    add r2, r8, r0
    ldrb r0, [r2, r1]
    add r1, r2, r1
    cmp r0, #0xff
    addlo r0, r0, #1
    strlob r0, [r1]
L56a20:
    ldr r0, [sp, #0x20]
    add r1, r0, #0x20
    ldr r0, [r1]
    orr r0, r0, #0x200
    str r0, [r1]
    b L56c5c
L56a38:
    ldr r0, [sb, #0xb8]
    ands r0, r0, #2
    beq L56a5c
    cmp r1, #0
    movne r0, #3
    strneb r0, [r8, #0x100]
    moveq r0, #2
    streqb r0, [r8, #0x100]
    b L56a70
L56a5c:
    cmp r1, #0
    movne r0, #2
    strneb r0, [r8, #0x100]
    moveq r0, #3
    streqb r0, [r8, #0x100]
L56a70:
    ldr r0, [sp, #0x20]
    add r1, r0, #0x20
    ldr r0, [r1]
    orr r0, r0, #0x400
    str r0, [r1]
    b L56c5c
L56a88:
    ldr r0, [sp, #0xf8]
    ands r0, r0, #8
    beq L56b70
    cmp r2, #0
    beq L56b70
    ldrb r0, [sb, #0x8d]
    cmp r0, #0
    bne L56b70
    ldrb r0, [sp, #0xcd]
    cmp r0, #1
    bne L56b70
    ands r0, r11, #4
    beq L56b1c
    ldrb r0, [r8, #0x101]
    cmp r0, #0
    bne L56aec
    mov r0, #1
    strb r0, [r8, #0x100]
    strb r0, [r8, #0x102]
    ldr r0, [sp, #0x20]
    add r1, r0, #0x20
    ldr r0, [r1]
    orr r0, r0, #0x200
    str r0, [r1]
    b L56c5c
L56aec:
    ldr r0, [sb, #0xb8]
    ands r0, r0, #2
    movne r0, #2
    strneb r0, [r8, #0x100]
    moveq r0, #3
    streqb r0, [r8, #0x100]
    ldr r0, [sp, #0x20]
    add r1, r0, #0x20
    ldr r0, [r1]
    orr r0, r0, #0x400
    str r0, [r1]
    b L56c5c
L56b1c:
    mov r0, #1
    strb r0, [r8, #0x100]
    mov r0, #0
    strb r0, [r8, #0x102]
    ldrb r0, [r8, #0x101]
    cmp r0, #0
    bne L56b58
    ldr r0, [pc, #0x520]
    ldrb r1, [sb, #0x8f]
    add r2, r8, r0
    ldrb r0, [r2, r1]
    add r1, r2, r1
    cmp r0, #0
    subne r0, r0, #1
    strneb r0, [r1]
L56b58:
    ldr r0, [sp, #0x20]
    add r1, r0, #0x20
    ldr r0, [r1]
    orr r0, r0, #0x800
    str r0, [r1]
    b L56c5c
L56b70:
    ands r1, r11, #4
    bne L56b8c
    ands r0, r11, #0x11
    beq L56c20
    ldrb r0, [sp, #0xcd]
    cmp r0, #0
    bne L56c20
L56b8c:
    ldr r0, [sb, #0xb8]
    ands r0, r0, #2
    movne r0, #2
    strneb r0, [r8, #0x100]
    moveq r0, #3
    streqb r0, [r8, #0x100]
    cmp r1, #0
    mov r1, #0
    bne L56bc4
    ands r0, r11, #0x10
    beq L56bec
    ldrb r0, [sp, #0xcd]
    cmp r0, #0
    bne L56bec
L56bc4:
    ldr r0, [sb, #0xb8]
    ands r0, r0, #2
    beq L56be0
    ldr r0, [sp, #0x5c]
    cmp r0, #0
    movlt r1, #1
    b L56bec
L56be0:
    ldr r0, [sp, #0x5c]
    cmp r0, #0
    movgt r1, #1
L56bec:
    cmp r1, #1
    ldreq r0, [sp, #0x20]
    addeq r1, r0, #0x20
    ldreq r0, [r1]
    orreq r0, r0, #0x4000
    streq r0, [r1]
    ands r0, r11, #1
    beq L56c5c
    ldrb r0, [sp, #0xcd]
    cmp r0, #0
    bne L56c5c
    bl func_ov002_020590e8
    b L56c5c
L56c20:
    ands r0, r11, #8
    bne L56c44
    ands r0, r11, #0x10
    beq L56c3c
    ldrb r0, [sp, #0xcd]
    cmp r0, #1
    bhs L56c44
L56c3c:
    ands r0, r11, #0x20
    beq L56c5c
L56c44:
    ldr r0, [sb, #0xb8]
    ands r0, r0, #2
    movne r0, #3
    strneb r0, [r8, #0x100]
    moveq r0, #2
    streqb r0, [r8, #0x100]
L56c5c:
    ldrb r0, [r8, #0x100]
    add r6, sp, #0x40
    mov r5, sb
    cmp r0, #0
    ldrne r0, [sp, #0xf8]
    mov r4, #0x11
    bicne r0, r0, #4
    strne r0, [sp, #0xf8]
L56c7c:
    ldmia r6!, {r0, r1, r2, r3}
    stmia r5!, {r0, r1, r2, r3}
    subs r4, r4, #1
    bne L56c7c
    mov r0, sb
    bl func_ov002_0204f9f4
    cmp r0, #1
    bne L56ca0
    bl func_ov002_0207808c
L56ca0:
    bl func_ov002_0204f98c
    ldr r1, [sb, #0xcc]
    cmp r1, #0x46
    bhi L56d10
    cmp r1, #0x46
    bhs L56d50
    cmp r1, #0x32
    bhi L56cec
    cmp r1, #0x32
    bhs L56d50
    cmp r1, #0x1a
    bhi L56de8
    cmp r1, #0x19
    blo L56de8
    cmp r1, #0x19
    beq L56dd4
    cmp r1, #0x1a
    beq L56dd4
    b L56de8
L56cec:
    cmp r1, #0x34
    bhi L56de8
    cmp r1, #0x33
    blo L56de8
    cmp r1, #0x33
    beq L56d50
    cmp r1, #0x34
    beq L56d50
    b L56de8
L56d10:
    cmp r1, #0xe6
    bhi L56d2c
    cmp r1, #0xe6
    bhs L56d6c
    cmp r1, #0xe5
    beq L56d6c
    b L56de8
L56d2c:
    ldr r0, [pc, #-0xc54]
    cmp r1, r0
    bhi L56d44
    cmp r1, r0
    beq L56dd4
    b L56de8
L56d44:
    cmp r1, #0x140
    beq L56dd4
    b L56de8
L56d50:
    ldrb r0, [sb, #0x8d]
    cmp r0, #2
    addeq r1, sb, #0xb8
    ldreq r0, [r1]
    biceq r0, r0, #0x10000
    streq r0, [r1]
    b L56de8
L56d6c:
    ldrb r0, [sb, #0x8d]
    cmp r0, #1
    bne L56de8
    add r0, sb, #0x100
    ldrsh r0, [r0, #0xa]
    cmp r0, #0
    bne L56da4
    mov r0, #0
    str r0, [sp]
    ldr r2, [sb]
    ldr r3, [sb, #4]
    mov r0, #0x25
    mov r1, #4
    bl func_ov002_0207507c
L56da4:
    add r0, sb, #0x100
    ldrsh r1, [r0, #0xa]
    cmp r1, #2
    movge r1, #0
    strgeh r1, [r0, #0xa]
    bge L56de8
    ldr r0, [pc, #-0xcf8]
    add r1, sb, r0
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    b L56de8
L56dd4:
    ldr r0, [sp, #0x24]
    ldr r0, [r0]
    bic r1, r0, #4
    ldr r0, [sp, #0x24]
    str r1, [r0]
L56de8:
    add r1, sp, #0x2c
    mov r0, sb
    bl func_ov002_0204f808
    add r1, sp, #0x2a
    add r2, sp, #0x28
    mov r0, sb
    bl func_ov002_0204f7c4
    ldrsh r2, [sp, #0x2e]
    ldrsh r1, [sp, #0x30]
    ldrsh r0, [sp, #0x2c]
    sub r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_ov002_0204e8e4
    ldrh r2, [sp, #0x2c]
    ldrh r1, [sp, #0x2e]
    ldrh r0, [sp, #0x30]
    strh r2, [sp, #0x38]
    strh r1, [sp, #0x3a]
    strh r0, [sp, #0x3c]
    ldrh r2, [sp, #0x38]
    ldrh r1, [sp, #0x3a]
    ldrh r0, [sp, #0x3c]
    strh r2, [sp, #0x32]
    strh r1, [sp, #0x34]
    strh r0, [sp, #0x36]
    strh r2, [sb, #0x54]
    strh r1, [sb, #0x56]
    ldrh r0, [sp, #0x3c]
    strh r0, [sb, #0x58]
    ldrsh r0, [sp, #0x2a]
    strh r0, [sb, #0xa6]
    ldrb r0, [sp, #0x28]
    strb r0, [sb, #0xa8]
    ldr r0, [sp, #0x1c]
    ldrsh r3, [sp, #0x30]
    ldrsh r2, [sp, #0x32]
    ldrh r0, [r0, #2]
    cmp r3, #0x20
    ldrsh r1, [sp, #0x34]
    sub r0, r2, r0
    strh r0, [sp, #0x32]
    ldr r0, [sp, #0x1c]
    movlt r3, #0x20
    ldrh r0, [r0, #4]
    sub r0, r1, r0
    strh r0, [sp, #0x34]
    blt L56eb0
    cmp r3, #0x50
    movgt r3, #0x50
L56eb0:
    sub r0, r3, #0x20
    mov r1, r0, lsl #0xc
    ldr r2, [pc, #0x1a4]
    mov r0, r1, lsr #0x1f
    smull r1, r4, r2, r1
    mov r4, r4, asr #3
    add r4, r0, r4
    add r0, r4, #0x1000
    str r0, [sb, #0xf0]
    ldr r0, [sb, #0xb8]
    bl func_ov002_0204f8d8
    cmp r0, #0
    bne L56f64
    ldrsh r1, [sp, #0x32]
    mvn r0, #3
    cmp r1, r0
    ble L56f64
    sub r1, r1, #4
    cmp r1, #0x100
    bge L56f64
    ldrsh r2, [sp, #0x34]
    ldrsh r1, [sp, #0x36]
    sub r1, r2, r1
    cmp r1, r0
    ble L56f64
    sub r0, r1, #4
    cmp r0, #0xc0
    bge L56f64
    ldrsh r2, [sp, #0x30]
    ldr r0, [r8, #0x28]
    add r1, r4, #0x1000
    str r1, [sp]
    ldrsh r1, [sp, #0x2a]
    ands r0, r0, #2
    moveq r5, #1
    movne r5, #0
    str r1, [sp, #4]
    mov r0, #1
    str r5, [sp, #8]
    str r0, [sp, #0xc]
    ldrsh r1, [sp, #0x2e]
    ldrsh r0, [sp, #0x2c]
    mov r3, #0x1f
    sub r1, r1, r2
    bl func_ov002_0204fc18
L56f64:
    ldr r0, [sb, #0xb8]
    ands r0, r0, #0x40000
    beq L56f90
    ldr r0, [sb, #0xcc]
    cmp r0, #0x98
    beq L56f84
    cmp r0, #0x99
    bne L56f8c
L56f84:
    bl func_ov002_0205083c
    b L56f90
L56f8c:
    bl func_ov002_0205092c
L56f90:
    ldr r0, [sb, #0xb8]
    ands r0, r0, #0x8000
    addne sp, sp, #0x154
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrsh r1, [sp, #0x32]
    mvn r0, #3
    cmp r1, r0
    addle sp, sp, #0x154
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
    sub r1, r1, #4
    cmp r1, #0x100
    addge sp, sp, #0x154
    ldmgeia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxge lr
    ldrsh r1, [sp, #0x34]
    cmp r1, r0
    addle sp, sp, #0x154
    ldmleia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxle lr
    sub r0, r1, #4
    cmp r0, #0xc0
    addge sp, sp, #0x154
    ldmgeia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxge lr
    ldrsh r0, [sp, #0x2c]
    ldrsh r1, [sp, #0x2e]
    bl func_ov002_0204fb48
    add sp, sp, #0x154
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
    dcd 0x00000111
    dcd 0x00000103
    dcd 0x00000101
    dcd 0x00000102
    dcd 0x0000010e
    dcd 0x00000109
    dcd 0x0000014d
    dcd 0x00000113
    dcd 0x00000119
    dcd 0x00000141
    dcd 0x00000135
    dcd 0x00000161
    dcd 0x00000159
    dcd 0x0000014e
    dcd 0x0000015a
    dcd 0x0000016e
    dcd 0x00000167
    dcd 0x0000016f
    dcd 0x0000023e
    dcd 0x00000302
    dcd 0x0000023a
    dcd 0x2aaaaaab
}