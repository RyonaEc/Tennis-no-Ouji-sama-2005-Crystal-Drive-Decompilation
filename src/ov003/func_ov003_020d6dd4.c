#include "types.h"

extern u8 data_ov003_020eb720[];
extern u32 func_02010f74();
extern u32 func_020115d8();
extern u32 func_02021af0();
extern u32 func_020269b8();
extern u32 func_ov003_0204cb54();
extern u32 func_ov003_02054190();
extern u32 func_ov003_020555d0();
extern u32 func_ov003_020d5d10();
extern u32 func_ov003_020d5db0();
extern u32 func_ov003_020d61d0();
extern u32 func_ov003_020d63a0();
extern u32 func_ov003_020d72e0();
extern u32 func_ov003_020d72f8();
extern u32 func_ov003_020d739c();
asm void func_ov003_020d6dd4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x58
    ldr r1, =data_ov003_020eb720
    ldr r0, =0x0000b8dc
    ldr r5, [r1]
    add r1, r5, #0x8600
    ldrh r2, [r1, #0xcc]
    add r4, r5, r0
    cmp r2, #6
    addls pc, pc, r2, lsl #2
    b Ld7018
    b Ld6e1c
    b Ld6edc
    b Ld6f10
    b Ld6f98
    b Ld6fc8
    b Ld6fe8
    b Ld7000
Ld6e1c:
    add r0, r5, #0x8700
    ldrh r4, [r0, #0x18]
    mov r0, #0
    ldr r2, =0x0000d8dc
    strh r0, [sp]
    ldrh r0, [sp]
    mov r1, r5
    bl func_020269b8
    add r0, r5, #0x8700
    strh r4, [r0, #0x18]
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
    add r0, r5, #0x200
    mov r1, #1
    strh r1, [r0, #0x5c]
    mov r0, #0
    strh r0, [sp, #2]
    ldrh r0, [sp, #2]
    mov r1, #0x6000000
    mov r2, #0xc000
    bl func_020269b8
    add r0, r5, #0x8600
    mov r1, #1
    strh r1, [r0, #0xcc]
    b Ld72a0
Ld6edc:
    bl func_ov003_020d72e0
    ldr r0, =0x04000050
    mov r1, #0xb
    mov r2, #0
    bl func_02021af0
    ldr r0, =0x04001050
    mov r1, #0xb
    mov r2, #0
    bl func_02021af0
    add r0, r5, #0x8600
    mov r1, #2
    strh r1, [r0, #0xcc]
    b Ld72a0
Ld6f10:
    ldr r0, =0x04001050
    mov r1, #0xf
    mov r2, #1
    bl func_02021af0
    ldr r0, =0x04001050
    mov r1, #0xf
    mov r2, #1
    bl func_02021af0
    mov r0, #0
    bl func_ov003_020d61d0
    mov r0, #1
    bl func_ov003_020d61d0
    add r0, r5, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    ldr r0, =0x04001050
    mov r1, #0x3f
    add r2, r5, #0x8900
    ldrh r2, [r2, #0x8c]
    rsb r2, r2, #0
    bl func_02021af0
    mov r0, #0
    bl func_ov003_020d739c
    mov r0, #1
    bl func_ov003_020d739c
    mov r1, #3
    add r0, r5, #0x8600
    strh r1, [r0, #0xcc]
    b Ld72a0
Ld6f98:
    mov r0, #0
    bl func_ov003_020d5db0
    mov r0, #1
    bl func_ov003_020d5db0
    mov r0, #0
    bl func_ov003_020d72f8
    mov r0, #1
    bl func_ov003_020d72f8
    add r0, r5, #0x8600
    mov r1, #4
    strh r1, [r0, #0xcc]
    b Ld72a0
Ld6fc8:
    mov r0, #0
    bl func_ov003_020d5d10
    mov r0, #1
    bl func_ov003_020d5d10
    add r0, r5, #0x8600
    mov r1, #5
    strh r1, [r0, #0xcc]
    b Ld72a0
Ld6fe8:
    mov r0, #6
    strh r0, [r1, #0xcc]
    add r0, r5, #0xb600
    mov r1, #0
    strh r1, [r0, #0x36]
    b Ld72a0
Ld7000:
    mov r0, #5
    bl func_ov003_0204cb54
    add r0, r5, #0x8600
    mov r1, #7
    strh r1, [r0, #0xcc]
    b Ld72a0
Ld7018:
    add r1, r5, #0x8900
    mov r2, #0
    mov r0, #0x1f4
    strh r2, [r1, #0x94]
    bl func_ov003_02054190
    mov r1, #0
    mov r2, #0x1000
Ld7034:
    add r0, r5, r1, lsl #1
    add r1, r1, #1
    add r0, r0, #0x8800
    mov r1, r1, lsl #0x10
    strh r2, [r0, #0x7c]
    mov r1, r1, lsr #0x10
    strh r2, [r0, #0xbc]
    cmp r1, #0x20
    blo Ld7034
    add r0, r5, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Ld70ac
    add r0, r5, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    mov r1, #0
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x1f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r5, #0x8900
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04001050
    mov r1, #0x1f
    rsb r2, r2, #0
    bl func_02021af0
    b Ld70e8
Ld70ac:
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
Ld70e8:
    add r3, r5, #0x8900
    mov r0, #8
    strh r0, [r3, #0x7c]
    strh r0, [r3, #0x84]
    ldrh r6, [r3, #0x84]
    ldrh r1, [r3, #0x7c]
    ldr r0, =0x04000052
    add r2, r5, #0x8600
    orr r1, r6, r1, lsl #8
    strh r1, [r0]
    mov r1, #0
    strh r1, [r2, #0xcc]
    mov r7, #0x4000000
    ldr r6, [r7]
    add r0, r5, #0x12
    bic r6, r6, #0x1f00
    orr r6, r6, #0x1f00
    str r6, [r7]
    ldrh r6, [r0]
    ldr r7, =func_ov003_020d63a0
    add r12, r5, #0xb600
    orr r6, r6, #2
    strh r6, [r0]
    ldrh r8, [r0]
    mov r6, #0x20
    mov lr, #0x1e00
    orr r8, r8, #1
    strh r8, [r0]
    str r7, [r5]
    strh r6, [r12, #0xe]
    strh r1, [r12, #0x26]
    strh r1, [r2, #0xcc]
    strh r1, [r5, #0x18]
    strh lr, [r5, #0x30]
    mov r0, #0x3c0
    strh r0, [r5, #0x2e]
    mov r0, #0xa0
    strh r0, [r12, #0xc]
    strh r1, [r3, #0x7e]
    mov r2, #0x10
    strh r2, [r3, #0x86]
    add r0, r5, #0x8800
    strh r2, [r0, #8]
    strh r2, [r12, #0xc]
    strh r1, [r4, #0xc]
    strh r1, [r4, #0xe]
    strh r1, [r4, #0x10]
    add r0, sp, #4
    strh r1, [r4, #0x12]
    bl func_020115d8
    ldrh r0, [sp, #4]
    mov r6, #0
    strh r0, [r4, #0xc]
    ldrh r0, [r4, #0xc]
    cmp r0, #0
    bls Ld71f4
    add r3, sp, #4
Ld71cc:
    add r0, r3, r6, lsl #1
    ldrh r2, [r0, #2]
    add r1, r4, r6, lsl #1
    add r0, r6, #1
    strh r2, [r1, #0x1c]
    ldrh r1, [r4, #0xc]
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, r1
    blo Ld71cc
Ld71f4:
    add r0, sp, #4
    bl func_02010f74
    ldrh r0, [sp, #4]
    mov r6, #0
    strh r0, [r4, #0x10]
    ldrh r0, [r4, #0x10]
    cmp r0, #0
    bls Ld7240
    add r3, sp, #4
Ld7218:
    add r0, r3, r6, lsl #1
    ldrh r2, [r0, #2]
    add r1, r4, r6, lsl #1
    add r0, r6, #1
    strh r2, [r1, #0x3c]
    ldrh r1, [r4, #0x10]
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, r1
    blo Ld7218
Ld7240:
    mov r0, #0
    strh r0, [r4, #0x14]
    strh r0, [r4, #0x16]
    strh r0, [r4, #0x18]
    strh r0, [r4, #0x1a]
    strh r0, [r4]
    ldrh r0, [r4, #0xc]
    cmp r0, #0
    bne Ld7270
    ldrh r0, [r4, #0x10]
    cmp r0, #0
    beq Ld7280
Ld7270:
    add r0, r5, #0x8600
    mov r1, #5
    strh r1, [r0, #0xc4]
    b Ld728c
Ld7280:
    add r0, r5, #0x100
    mov r1, #1
    strh r1, [r0, #0x38]
Ld728c:
    mov r0, #1
    add sp, sp, #0x58
    strh r0, [r5, #0x36]
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
Ld72a0:
    add r0, r5, #0x8600
    mov r1, #0x50
    strh r1, [r0, #0xc2]
    mov r0, #0
    add sp, sp, #0x58
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}