#include "types.h"

extern u8 data_ov005_020c9740[];
extern u32 func_ov005_0204f2ac();
extern u32 func_ov005_0204f2e0();
asm void func_ov005_02059984(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x34
    ldr r1, =data_ov005_020c9740
    ldr r0, =0x0000774c
    ldr r10, [r1]
    mov r7, #0
    add sb, r10, r0
    str r7, [sp, #0x28]
    str r7, [sp, #0x24]
    str r7, [sp, #0x20]
    str r7, [sp, #0x1c]
    str r7, [sp, #0x18]
    str r7, [sp, #0x14]
    str r7, [sp, #0x10]
    str r7, [sp, #0xc]
    str r7, [sp, #8]
    str r7, [sp, #4]
    str r7, [sp]
    mov r11, #0x80
    mov r4, #6
    mov r5, #1
L599d8:
    ldr r0, =0x00005c58
    add r1, r10, r0
    mov r0, #0x1c
    mla r8, r7, r0, r1
    mov r0, r7, lsr #1
    mov r0, r0, lsl #0x10
    movs r6, r0, lsr #0x10
    bne L59a48
    add r0, sb, r6, lsl #1
    ldrsh r1, [r0, #0x42]
    ldr r2, [r8]
    mov r0, r1, lsl #4
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #2
    add r0, r1, r0, lsr #29
    ldr r1, [r8, #8]
    mov r0, r0, lsl #0xd
    mov r0, r0, asr #0x10
    add r1, r2, r1
    cmp r0, #0x100
    movgt r0, r11
    mov r1, r1, lsl #0x10
    add r0, r0, r1, asr #16
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    b L59aa4
L59a48:
    add r0, sb, r6, lsl #1
    ldrsh r1, [r0, #0x42]
    mov r0, r1, lsl #4
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #2
    add r0, r1, r0, lsr #29
    mov r0, r0, lsl #0xd
    mov r0, r0, asr #0x10
    cmp r0, #0x100
    movgt r0, r11
    mvn r1, #0
    smulbb r0, r0, r1
    mov r0, r0, lsl #0x10
    mov r2, r0, asr #0x10
    ldr r1, [r8]
    ldr r0, [r8, #8]
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    add r0, r2, r0, asr #16
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
L59aa4:
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    ldr r0, [r8, #0x10]
    ldr r3, [r8, #4]
    ldr r2, [r8, #0xc]
    add r2, r3, r2
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    add r0, r10, #0x4300
    ldrh r0, [r0, #0x46]
    cmp r0, #0
    bne L59dac
    ldrh r0, [sb, #2]
    cmp r0, #1
    bne L59afc
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    ldr r1, [sp]
    mov r2, r5
    bl func_ov005_0204f2ac
    b L59e04
L59afc:
    cmp r0, #2
    beq L59b14
    cmp r0, #0xa
    beq L59b14
    cmp r0, #4
    bne L59e04
L59b14:
    cmp r0, #4
    bne L59b78
    cmp r6, #0
    bne L59b3c
    ldr r1, [sp, #4]
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r2, r1
    bl func_ov005_0204f2ac
    b L59e04
L59b3c:
    ldrh r0, [r10, #0xf0]
    cmp r0, #0
    beq L59b60
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    ldr r1, [sp, #8]
    mov r2, r5
    bl func_ov005_0204f2ac
    b L59e04
L59b60:
    ldr r0, [r8, #0x10]
    ldrh r3, [r8, #0x1a]
    mov r1, r4
    mov r2, r5
    bl func_ov005_0204f2ac
    b L59e04
L59b78:
    ldrh r0, [sb, #0x2e]
    cmp r0, #0
    bne L59c54
    cmp r6, #0
    bne L59c54
    add r0, sb, #0x200
    ldrh r0, [r0, #0x66]
    cmp r0, #0
    beq L59bf4
    add r0, r10, #0x7200
    ldrh r3, [r0, #0xa6]
    ldr r0, =0x2aaaaaab
    smull r1, r2, r0, r3
    ldr r0, =0x00000006
    add r2, r2, r3, lsr #31
    smull r1, r2, r0, r2
    sub r2, r3, r1
    cmp r2, #3
    bge L59bdc
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    ldr r1, [sp, #0xc]
    mov r2, r5
    bl func_ov005_0204f2ac
    b L59e04
L59bdc:
    ldr r0, [r8, #0x10]
    ldrh r3, [r8, #0x1a]
    mov r1, r5
    mov r2, r5
    bl func_ov005_0204f2ac
    b L59e04
L59bf4:
    add r0, r10, #0x7200
    ldrh r0, [r0, #0xa6]
    ldr r1, =0x66666667
    smull r2, r3, r1, r0
    mov r3, r3, asr #2
    mov r1, r0, lsr #0x1f
    add r3, r1, r3
    ldr r1, =0x0000000a
    smull r2, r3, r1, r3
    sub r3, r0, r2
    cmp r3, #5
    bge L59c3c
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    ldr r1, [sp, #0x10]
    mov r2, r5
    bl func_ov005_0204f2ac
    b L59e04
L59c3c:
    ldr r0, [r8, #0x10]
    ldrh r3, [r8, #0x1a]
    mov r1, r5
    mov r2, r5
    bl func_ov005_0204f2ac
    b L59e04
L59c54:
    cmp r0, #1
    bne L59d50
    cmp r6, #1
    bne L59d50
    ldrh r0, [r10, #0xf0]
    cmp r0, #0
    beq L59d38
    add r0, sb, #0x200
    ldrh r0, [r0, #0x66]
    cmp r0, #0
    beq L59cd8
    add r0, r10, #0x7200
    ldrh r3, [r0, #0xa6]
    ldr r0, =0x2aaaaaab
    smull r1, r2, r0, r3
    ldr r0, =0x00000006
    add r2, r2, r3, lsr #31
    smull r1, r2, r0, r2
    sub r2, r3, r1
    cmp r2, #3
    bge L59cc0
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    ldr r1, [sp, #0x14]
    mov r2, r5
    bl func_ov005_0204f2ac
    b L59e04
L59cc0:
    ldr r0, [r8, #0x10]
    ldrh r3, [r8, #0x1a]
    mov r1, r5
    mov r2, r5
    bl func_ov005_0204f2ac
    b L59e04
L59cd8:
    add r0, r10, #0x7200
    ldrh r0, [r0, #0xa6]
    ldr r1, =0x66666667
    smull r2, r3, r1, r0
    mov r3, r3, asr #2
    mov r1, r0, lsr #0x1f
    add r3, r1, r3
    ldr r1, =0x0000000a
    smull r2, r3, r1, r3
    sub r3, r0, r2
    cmp r3, #5
    bge L59d20
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    ldr r1, [sp, #0x18]
    mov r2, r5
    bl func_ov005_0204f2ac
    b L59e04
L59d20:
    ldr r0, [r8, #0x10]
    ldrh r3, [r8, #0x1a]
    mov r1, r5
    mov r2, r5
    bl func_ov005_0204f2ac
    b L59e04
L59d38:
    ldr r0, [r8, #0x10]
    ldrh r3, [r8, #0x1a]
    mov r1, r4
    mov r2, r5
    bl func_ov005_0204f2ac
    b L59e04
L59d50:
    cmp r6, #0
    bne L59d70
    ldr r1, [sp, #0x1c]
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    mov r2, r1
    bl func_ov005_0204f2ac
    b L59e04
L59d70:
    ldrh r0, [r10, #0xf0]
    cmp r0, #0
    beq L59d94
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    ldr r1, [sp, #0x20]
    mov r2, r5
    bl func_ov005_0204f2ac
    b L59e04
L59d94:
    ldr r0, [r8, #0x10]
    ldrh r3, [r8, #0x1a]
    mov r1, r4
    mov r2, r5
    bl func_ov005_0204f2ac
    b L59e04
L59dac:
    cmp r6, #0
    bne L59dcc
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    ldr r1, [sp, #0x24]
    mov r2, r5
    bl func_ov005_0204f2ac
    b L59e04
L59dcc:
    ldrh r0, [r10, #0xf0]
    cmp r0, #0
    beq L59df0
    ldrh r3, [r8, #0x1a]
    ldr r0, [r8, #0x10]
    ldr r1, [sp, #0x28]
    mov r2, r5
    bl func_ov005_0204f2ac
    b L59e04
L59df0:
    ldr r0, [r8, #0x10]
    ldrh r3, [r8, #0x1a]
    mov r1, r4
    mov r2, r5
    bl func_ov005_0204f2ac
L59e04:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #4
    blo L599d8
    mov r0, #0xc0
    mov r7, #0x6c
    mov r11, #0x80
    mov r6, #0
    str r0, [sp, #0x2c]
    mov r4, #6
    mov r5, #1
L59e34:
    ldr r0, =0x00005c58
    ldrsh r1, [sb, #0x44]
    add r2, r10, r0
    mov r0, #0x1c
    mla r8, r7, r0, r2
    mov r0, r1, lsl #4
    mul r0, r1, r0
    add r0, r0, r0, lsr #31
    mov r1, r0, asr #1
    mov r0, r1, asr #2
    add r0, r1, r0, lsr #29
    mov r0, r0, lsl #0xd
    mov r0, r0, asr #0x10
    cmp r0, #0x100
    ldr r3, [r8]
    ldr r1, [r8, #8]
    movgt r0, r11
    add r1, r3, r1
    ldrh r2, [r10, #0xf0]
    mov r1, r1, lsl #0x10
    add r0, r0, r1, asr #16
    mov r0, r0, lsl #0x10
    cmp r2, #2
    mov r0, r0, asr #0x10
    beq L59eac
    ldr r0, [r8, #0x10]
    ldr r2, [sp, #0x2c]
    mov r1, r6
    bl func_ov005_0204f2e0
    b L59ed0
L59eac:
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    ldr r0, [r8, #0x10]
    ldr r3, [r8, #4]
    ldr r2, [r8, #0xc]
    add r2, r3, r2
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
L59ed0:
    add r0, r10, #0x4300
    ldrh r0, [r0, #0x46]
    cmp r0, #0
    bne L5a048
    ldrh r0, [sb, #2]
    cmp r0, #1
    bne L59f04
    ldr r0, [r8, #0x10]
    ldrh r3, [r8, #0x1a]
    mov r1, r6
    mov r2, r6
    bl func_ov005_0204f2ac
    b L5a080
L59f04:
    cmp r0, #2
    beq L59f14
    cmp r0, #0xa
    bne L5a080
L59f14:
    ldrh r0, [sb, #0x2e]
    cmp r0, #1
    bne L5a00c
    ldrh r0, [r10, #0xf0]
    cmp r0, #0
    beq L59ff4
    add r0, sb, #0x200
    ldrh r0, [r0, #0x66]
    cmp r0, #0
    beq L59f94
    add r0, r10, #0x7200
    ldrh r0, [r0, #0xa6]
    ldr r1, =0x2aaaaaab
    smull r2, r3, r1, r0
    ldr r1, =0x00000006
    add r3, r3, r0, lsr #31
    smull r2, r3, r1, r3
    sub r3, r0, r2
    cmp r3, #3
    bge L59f7c
    ldr r0, [r8, #0x10]
    ldrh r3, [r8, #0x1a]
    mov r1, r6
    mov r2, r6
    bl func_ov005_0204f2ac
    b L5a080
L59f7c:
    ldr r0, [r8, #0x10]
    ldrh r3, [r8, #0x1a]
    mov r1, r5
    mov r2, r6
    bl func_ov005_0204f2ac
    b L5a080
L59f94:
    add r0, r10, #0x7200
    ldrh r0, [r0, #0xa6]
    ldr r2, =0x66666667
    smull r3, r1, r2, r0
    mov r1, r1, asr #2
    mov r2, r0, lsr #0x1f
    add r1, r2, r1
    ldr r2, =0x0000000a
    smull r1, r3, r2, r1
    sub r1, r0, r1
    cmp r1, #5
    bge L59fdc
    ldr r0, [r8, #0x10]
    ldrh r3, [r8, #0x1a]
    mov r1, r6
    mov r2, r6
    bl func_ov005_0204f2ac
    b L5a080
L59fdc:
    ldr r0, [r8, #0x10]
    ldrh r3, [r8, #0x1a]
    mov r1, r5
    mov r2, r6
    bl func_ov005_0204f2ac
    b L5a080
L59ff4:
    ldr r0, [r8, #0x10]
    ldrh r3, [r8, #0x1a]
    mov r1, r4
    mov r2, r6
    bl func_ov005_0204f2ac
    b L5a080
L5a00c:
    ldrh r0, [r10, #0xf0]
    cmp r0, #0
    beq L5a030
    ldr r0, [r8, #0x10]
    ldrh r3, [r8, #0x1a]
    mov r1, r6
    mov r2, r6
    bl func_ov005_0204f2ac
    b L5a080
L5a030:
    ldr r0, [r8, #0x10]
    ldrh r3, [r8, #0x1a]
    mov r1, r4
    mov r2, r6
    bl func_ov005_0204f2ac
    b L5a080
L5a048:
    ldrh r0, [r10, #0xf0]
    cmp r0, #0
    beq L5a06c
    ldr r0, [r8, #0x10]
    ldrh r3, [r8, #0x1a]
    mov r1, r6
    mov r2, r6
    bl func_ov005_0204f2ac
    b L5a080
L5a06c:
    ldr r0, [r8, #0x10]
    ldrh r3, [r8, #0x1a]
    mov r1, r4
    mov r2, r6
    bl func_ov005_0204f2ac
L5a080:
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x6e
    blo L59e34
    ldrh r0, [sb, #2]
    cmp r0, #8
    beq L5a0e0
    mov r6, #0
    mov r5, r6
    mov r4, #0xc0
    mov r7, #0x1c
L5a0b0:
    add r1, r6, #4
    mla r0, r1, r7, r10
    add r0, r0, #0x5000
    ldr r0, [r0, #0xc68]
    mov r1, r5
    mov r2, r4
    bl func_ov005_0204f2e0
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #0x68
    blo L5a0b0
L5a0e0:
    ldr r0, =0x00005c58
    mov r8, #0x6e
    mov r4, #3
    mov r5, #0
    mov r6, #4
    add r7, r10, r0
    mov r11, #0x1c
L5a0fc:
    mul r3, r8, r11
    add r0, r10, #0x6a00
    ldrh r1, [r0, #0x70]
    add sb, r7, r3
    ldr r2, [sb, #4]
    ldr r0, [r7, r3]
    rsb r1, r1, #0x100
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    mov r1, r0, lsl #0x10
    mov r2, r2, lsl #0x10
    ldr r0, [sb, #0x10]
    mov r1, r1, lsr #0x10
    mov r2, r2, lsr #0x10
    bl func_ov005_0204f2e0
    ldrh r1, [r10, #0xea]
    ldr r0, =0x0000fff1
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L5a1c0
    cmp r1, #0xf
    bne L5a180
    cmp r8, #0x6e
    bne L5a180
    ldrh r3, [sb, #0x1a]
    ldr r0, [sb, #0x10]
    mov r1, r6
    mov r2, r5
    bl func_ov005_0204f2ac
    b L5a1d4
L5a180:
    cmp r1, #0x10
    bne L5a1a8
    cmp r8, #0x6f
    bne L5a1a8
    ldrh r3, [sb, #0x1a]
    ldr r0, [sb, #0x10]
    mov r1, r6
    mov r2, r5
    bl func_ov005_0204f2ac
    b L5a1d4
L5a1a8:
    ldrh r3, [sb, #0x1a]
    ldr r0, [sb, #0x10]
    mov r1, r4
    mov r2, r5
    bl func_ov005_0204f2ac
    b L5a1d4
L5a1c0:
    ldrh r3, [sb, #0x1a]
    ldr r0, [sb, #0x10]
    mov r1, r4
    mov r2, r5
    bl func_ov005_0204f2ac
L5a1d4:
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x70
    blo L5a0fc
    mov r0, #0
    add sp, sp, #0x34
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}