#include "types.h"

extern u8 data_ov003_020eb720[];
extern u8 data_ov003_020eb724[];
extern u32 func_020065b0();
extern u32 func_02021af0();
extern u32 func_020269b8();
extern u32 func_ov003_0204cb54();
extern u32 func_ov003_0204f384();
extern u32 func_ov003_02050a60();
extern u32 func_ov003_02052798();
extern u32 func_ov003_02054190();
extern u32 func_ov003_020555d0();
extern u32 func_ov003_02057b4c();
extern u32 func_ov003_02057c7c();
extern u32 func_ov003_020cf520();
extern u32 func_ov003_020cf6b8();
extern u32 func_ov003_020cff80();
extern u32 func_ov003_020d0994();
extern u32 func_ov003_020d29d0();
extern u32 func_ov003_020d2aa0();
extern u32 func_ov003_020d2f88();
extern u32 func_ov003_020d3a60();
asm void func_ov003_020d24a4(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #8
    ldr r1, =data_ov003_020eb720
    ldr r0, =data_ov003_020eb724
    ldr r6, [r1]
    ldr r2, [r0]
    add r0, r6, #0x8600
    ldrh r1, [r0, #0xcc]
    ldr r0, =0x0000b8dc
    add r4, r2, #0x50000
    cmp r1, #6
    add r5, r6, r0
    addls pc, pc, r1, lsl #2
    b Ld2774
    b Ld24f8
    b Ld25b8
    b Ld25ec
    b Ld2674
    b Ld26a4
    b Ld26c4
    b Ld26f8
Ld24f8:
    add r0, r6, #0x8700
    ldrh r4, [r0, #0x18]
    mov r0, #0
    ldr r2, =0x0000d8dc
    strh r0, [sp]
    ldrh r0, [sp]
    mov r1, r6
    bl func_020269b8
    add r0, r6, #0x8700
    strh r4, [r0, #0x18]
    add r0, r6, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r6, #0x8900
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
    add r0, r6, #0x200
    mov r1, #1
    strh r1, [r0, #0x5c]
    mov r0, #0
    strh r0, [sp, #2]
    ldrh r0, [sp, #2]
    mov r1, #0x6000000
    mov r2, #0xc000
    bl func_020269b8
    add r0, r6, #0x8600
    mov r1, #1
    strh r1, [r0, #0xcc]
    b Ld2978
Ld25b8:
    bl func_ov003_020d2aa0
    ldr r0, =0x04000050
    mov r1, #0xb
    mov r2, #0
    bl func_02021af0
    ldr r0, =0x04001050
    mov r1, #0xb
    mov r2, #0
    bl func_02021af0
    add r0, r6, #0x8600
    mov r1, #2
    strh r1, [r0, #0xcc]
    b Ld2978
Ld25ec:
    ldr r0, =0x04001050
    mov r1, #0xf
    mov r2, #1
    bl func_02021af0
    ldr r0, =0x04001050
    mov r1, #0xf
    mov r2, #1
    bl func_02021af0
    mov r0, #0
    bl func_ov003_020cff80
    mov r0, #1
    bl func_ov003_020cff80
    add r0, r6, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    ldr r0, =0x04001050
    mov r1, #0x3f
    add r2, r6, #0x8900
    ldrh r2, [r2, #0x8c]
    rsb r2, r2, #0
    bl func_02021af0
    mov r0, #0
    bl func_ov003_020d3a60
    mov r0, #1
    bl func_ov003_020d3a60
    mov r1, #3
    add r0, r6, #0x8600
    strh r1, [r0, #0xcc]
    b Ld2978
Ld2674:
    mov r0, #0
    bl func_ov003_020cf6b8
    mov r0, #1
    bl func_ov003_020cf6b8
    mov r0, #0
    bl func_ov003_020d2f88
    mov r0, #1
    bl func_ov003_020d2f88
    add r0, r6, #0x8600
    mov r1, #4
    strh r1, [r0, #0xcc]
    b Ld2978
Ld26a4:
    mov r0, #0
    bl func_ov003_020cf520
    mov r0, #1
    bl func_ov003_020cf520
    add r0, r6, #0x8600
    mov r1, #5
    strh r1, [r0, #0xcc]
    b Ld2978
Ld26c4:
    add r0, r6, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Ld26dc
    mov r0, #0
    bl func_ov003_02057c7c
Ld26dc:
    add r0, r6, #0x8600
    mov r1, #6
    strh r1, [r0, #0xcc]
    add r0, r6, #0xb600
    mov r1, #0
    strh r1, [r0, #0x36]
    b Ld2978
Ld26f8:
    add r0, r6, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Ld270c
    bl func_ov003_02057b4c
Ld270c:
    mov r0, #6
    bl func_ov003_0204cb54
    ldr r0, =0x0002ab60
    add r3, r5, #0x7c
    add r2, r4, r0
    mov r0, #5
    mov r1, #0
    bl func_ov003_02052798
    ldr r0, =0x0000cfa0
    ldr r1, =0x000009fc
    add r2, r4, r0
    add r3, r5, r1
    mov r0, #5
    mov r1, #0
    bl func_ov003_02052798
    mov r0, #5
    mov r1, #0
    ldr r2, =0x00013e20
    ldr r3, =0x0000137c
    add r2, r4, r2
    add r3, r5, r3
    bl func_ov003_02052798
    add r0, r6, #0x8600
    mov r1, #7
    strh r1, [r0, #0xcc]
    b Ld2978
Ld2774:
    add r0, r6, #0x8900
    mov r1, #0
    strh r1, [r0, #0x94]
    add r1, r6, #0x8600
    mov r2, #5
    mov r0, #0x1f4
    strh r2, [r1, #0xc4]
    bl func_ov003_02054190
    mov r1, #0
    mov r2, #0x1000
Ld279c:
    add r0, r6, r1, lsl #1
    add r1, r1, #1
    add r0, r0, #0x8800
    mov r1, r1, lsl #0x10
    strh r2, [r0, #0x7c]
    mov r1, r1, lsr #0x10
    strh r2, [r0, #0xbc]
    cmp r1, #0x20
    blo Ld279c
    add r0, r6, #0x8700
    ldrh r0, [r0, #0x18]
    cmp r0, #0x1f4
    bhs Ld2814
    add r0, r6, #0x8900
    mov r1, #0x10
    strh r1, [r0, #0x8c]
    mov r1, #0
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x1f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r6, #0x8900
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04001050
    mov r1, #0x1f
    rsb r2, r2, #0
    bl func_02021af0
    b Ld2850
Ld2814:
    add r0, r6, #0x8900
    mov r1, #0
    strh r1, [r0, #0x8c]
    strh r1, [r0, #0x94]
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04000050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
    add r0, r6, #0x8900
    ldrh r2, [r0, #0x8c]
    ldr r0, =0x04001050
    mov r1, #0x3f
    rsb r2, r2, #0
    bl func_02021af0
Ld2850:
    add r0, r6, #0x8900
    mov r1, #8
    strh r1, [r0, #0x7c]
    strh r1, [r0, #0x84]
    ldrh r3, [r0, #0x84]
    ldrh r1, [r0, #0x7c]
    ldr r0, =0x04000052
    add r2, r6, #0x8600
    orr r1, r3, r1, lsl #8
    strh r1, [r0]
    mov r0, #0
    strh r0, [r2, #0xcc]
    mov r3, #0x4000000
    ldr r1, [r3]
    add r12, r6, #0x12
    bic r1, r1, #0x1f00
    orr r1, r1, #0x1f00
    str r1, [r3]
    ldrh r4, [r12]
    ldr r3, =func_ov003_020d0994
    add r1, r6, #0xb600
    orr r4, r4, #2
    strh r4, [r12]
    str r3, [r6]
    mov r3, #0x20
    strh r3, [r1, #0xe]
    strh r0, [r1, #0x26]
    strh r0, [r2, #0xcc]
    strh r0, [r6, #0x18]
    mov r1, #0x1e00
    strh r1, [r6, #0x30]
    mov r1, #0x3c0
    strh r1, [r6, #0x2e]
    strh r0, [r5]
    strh r0, [r5, #2]
    bl func_ov003_020d29d0
    add r1, r6, #0xb600
    mov r0, #0xa0
    strh r0, [r1, #0xc]
    add r0, r6, #0x8900
    mov r3, #0
    strh r3, [r0, #0x7e]
    mov r2, #0x10
    strh r2, [r0, #0x86]
    add r0, r6, #0x8800
    strh r2, [r0, #8]
    strh r2, [r1, #0xc]
    mov r2, #0x80
    strh r2, [r5, #0x14]
    strh r3, [r5, #0x16]
    strh r3, [r5]
    mov r0, #5
    strh r0, [r5]
    mov r1, #1
    strh r1, [r5]
    strh r1, [r5, #4]
    strh r2, [r5, #0xc]
    add r0, r6, #0x200
    strh r1, [r0, #0x4c]
    add r0, r6, #0x100
    strh r3, [r0, #0x34]
    add r0, r6, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_02050a60
    add r0, r6, #0x8600
    ldrh r0, [r0, #0xc2]
    bl func_ov003_0204f384
    mov r0, #1
    mov r1, #0x30c
    bl func_020065b0
    add sp, sp, #8
    mov r0, #1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
Ld2978:
    add r0, r6, #0x8600
    mov r1, #0x4d
    strh r1, [r0, #0xc2]
    mov r0, #0
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}