#include "types.h"

extern u8 data_ov003_020e6fe4[];
extern u8 data_ov003_020eb720[];
extern u32 func_02005958();
extern u32 func_02010248();
extern u32 func_02010280();
extern u32 func_02023e58();
extern u32 func_02025c94();
extern void func_ov003_0204f0c8(u32 a0);
extern u32 func_ov003_020520a0();
extern u32 func_ov003_02052100();
extern u32 func_ov003_020cd820();
asm void func_ov003_020cb55c(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r1, =data_ov003_020eb720
    ldr r0, =0x0000b8dc
    ldr r10, [r1]
    add r1, r10, #0x8700
    ldrh r1, [r1, #0x36]
    add r4, r10, r0
    cmp r1, #0x20
    bhs Lcb7b4
    cmp r1, #3
    bhs Lcb594
    ldrh r0, [r10, #0x32]
    bl func_ov003_0204f0c8
Lcb594:
    mov r1, #2
    mov r0, #0
    strh r1, [r10, #0x36]
    bl func_ov003_020cd820
    mov r6, #0
    strh r6, [r4, #0x52]
    mov r5, r6
    mov r4, #0xc0
    mov r7, #0x1c
Lcb5b8:
    mla r0, r6, r7, r10
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r5
    mov r2, r4
    bl func_ov003_02052100
    add r0, r6, #1
    mov r0, r0, lsl #0x10
    mov r6, r0, lsr #0x10
    cmp r6, #3
    blo Lcb5b8
    mov r7, #0x42
    mov r6, #0
    mov r5, #0xc0
    mov r4, #0x1c
Lcb5f4:
    mla r0, r7, r4, r10
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x44
    blo Lcb5f4
    mov r7, #0x21
    mov r6, #0
    mov r5, #0xc0
    mov r4, #0x1c
Lcb630:
    mla r0, r7, r4, r10
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x23
    blo Lcb630
    mov r7, #0x28
    mov r6, #0
    mov r5, #0xc0
    mov r4, #0x1c
Lcb66c:
    mla r0, r7, r4, r10
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x2e
    blo Lcb66c
    mov r7, #0x37
    mov r6, #0
    mov r5, #0xc0
    mov r4, #0x1c
Lcb6a8:
    mla r0, r7, r4, r10
    add r0, r0, #0x9000
    ldr r0, [r0, #0x1f8]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #0x39
    blo Lcb6a8
    ldr r0, =0x0000adfe
    mov r3, #0
    add r2, r10, r0
Lcb6e0:
    ldrh r1, [r2]
    add r0, r3, #1
    mov r0, r0, lsl #0x10
    add r1, r1, #1
    mov r3, r0, lsr #0x10
    strh r1, [r2]
    cmp r3, #4
    blo Lcb6e0
    ldr r0, =data_ov003_020e6fe4
    mov r1, #0x200
    bl func_02025c94
    ldr r0, =data_ov003_020e6fe4
    ldr r1, =0x0000bb80
    mov r2, #0x200
    bl func_02023e58
    mov r8, #0x21
    ldr r0, =0x000091e8
    mov r6, #0
    add r7, r10, r0
    mov r5, #0xc0
    mov r11, #0xc
    mov r4, #0x1c
Lcb738:
    mla sb, r8, r4, r7
    ldr r0, [sb, #0x10]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
    ldrh r3, [sb, #0x1a]
    ldr r0, [sb, #0x10]
    mov r1, r11
    mov r2, r6
    bl func_ov003_020520a0
    add r0, r8, #1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
    cmp r8, #0x23
    blo Lcb738
    mov r7, #0
    mov r6, r7
    mov r5, #0xc0
    mov r4, #0x1c
Lcb784:
    mla r0, r7, r4, r10
    add r0, r0, #0x9000
    ldr r0, [r0, #0xff8]
    mov r1, r6
    mov r2, r5
    bl func_ov003_02052100
    add r0, r7, #1
    mov r0, r0, lsl #0x10
    mov r7, r0, lsr #0x10
    cmp r7, #2
    blo Lcb784
    b Lcb874
Lcb7b4:
    add r0, r10, #0x8600
    ldrh r0, [r0, #0xce]
    cmp r0, #1
    bne Lcb854
    ldrh r5, [r4, #0x3e]
    ldr r3, =0x66666667
    ldr r2, =0x0000000a
    smull r1, r0, r3, r5
    mov r0, r0, asr #2
    mov r1, r5, lsr #0x1f
    add r0, r1, r0
    smull r0, r1, r2, r0
    add r1, sp, #0
    sub r0, r5, r0
    bl func_02010248
    add r0, r10, #0x200
    ldrh r1, [r0, #0x76]
    ldr r5, =0x66666667
    ldr r3, =0x0000000a
    strb r1, [sp]
    ldrh r2, [r0, #0x78]
    add r1, sp, #0
    strb r2, [sp, #1]
    ldrh r2, [r0, #0x7a]
    strb r2, [sp, #2]
    ldrh r2, [r0, #0x7c]
    strb r2, [sp, #3]
    ldrh r0, [r0, #0x74]
    strb r0, [sp, #4]
    ldrh r4, [r4, #0x3e]
    smull r2, r0, r5, r4
    mov r0, r0, asr #2
    mov r2, r4, lsr #0x1f
    add r0, r2, r0
    smull r0, r2, r3, r0
    sub r0, r4, r0
    bl func_02010280
    mov r0, #1
    mov r1, #0
    bl func_02005958
Lcb854:
    add r0, r10, #0x8600
    mov r1, #0
    strh r1, [r0, #0xc2]
    mov r1, #0x4a
    strh r1, [r0, #0xc0]
    add r0, r10, #0x8700
    mov r1, #0x1f4
    strh r1, [r0, #0x18]
Lcb874:
    ldr r1, =0x00008736
    mov r0, #1
    add r2, r10, r1
    ldrh r1, [r2]
    add r1, r1, #1
    strh r1, [r2]
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}