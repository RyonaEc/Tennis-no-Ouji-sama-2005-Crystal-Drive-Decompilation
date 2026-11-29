#include "types.h"

extern u8 data_ov003_020eb720[];
extern void func_01ff854c(u32 a0, u32 a1);
extern u32 func_02021b30();
extern u32 func_02021b54();
extern u32 func_02021b84();
extern u32 func_02021bd8();
extern u32 func_02021c2c();
extern u32 func_02021c70();
extern u32 func_02021ce4();
extern u32 func_02021d34();
extern u32 func_02021d98();
extern u32 func_02024674(u8 *);
extern u32 func_0202472c();
extern u32 func_02025c94();
extern u32 func_ov003_020555fc();
extern u32 func_ov003_02055744();
extern u32 func_ov003_0205578c();
extern u32 func_ov003_020641c8();
asm void func_ov003_02062608(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #0x1c
    ldr r0, =data_ov003_020eb720
    movs r6, r2
    ldr r10, [r0]
    addeq sp, sp, #0x1c
    moveq r0, #0
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r0, =0x00000418
    add r1, r10, #0x3c0
    mul sb, r3, r0
    add r0, r10, #0x3d4
    add r0, r0, sb
    str r0, [sp, #0x14]
    add r8, r1, sb
    ldr r1, [sp, #0x14]
    mov r0, r8
    mov r2, #0x400
    bl func_0202472c
    ldr r1, =0x00007fff
    mov r0, r8
    mov r2, r1
    mov r3, #1
    bl func_02021bd8
    ldr r1, =0x00007fff
    mov r0, r8
    mov r3, #0
    mov r2, r1
    bl func_02021b84
    ldr r1, =0x0000b6dc
    ldrh r0, [r6, #4]
    add r1, r10, r1
    bl func_ov003_0205578c
    mov r5, r0
    ldr r1, =0x0000b7dc
    ldrh r0, [r6, #4]
    add r1, r10, r1
    bl func_ov003_02055744
    mov r4, r0
    ldrh r0, [r6, #0xc]
    bl func_ov003_020555fc
    mov r7, r0
    ldrh r0, [r6, #0xe]
    bl func_ov003_020555fc
    str r0, [sp]
    mov r0, #0
    str r0, [sp, #4]
    str r0, [sp, #8]
    mov r2, #1
    str r2, [sp, #0xc]
    mov r3, r7
    mov r0, r8
    mov r1, #4
    str r5, [sp, #0x10]
    bl func_02021c70
    mov r1, r4
    mov r0, r8
    mov r2, #4
    bl func_02021c2c
    mov r1, #0
    str r1, [sp]
    ldrh r3, [r6, #0x14]
    mov r0, r8
    mov r2, r1
    str r3, [sp, #4]
    mov r3, #3
    str r1, [sp, #8]
    bl func_02021ce4
    mov r0, r8
    mov r1, #1
    bl func_02021b54
    ldrh r4, [r6, #0x10]
    ldrh r6, [r6, #0x12]
    mov r0, r8
    mov r1, r4, lsl #0x14
    mov r1, r1, asr #0x10
    mov r1, r1, lsl #0x10
    mov r7, r1, lsr #0x10
    mov r1, r6, lsl #0x14
    mov r1, r1, asr #0x10
    mov r1, r1, lsl #0x10
    mov r11, r1, lsr #0x10
    mov r2, r11, lsl #0x10
    mov r1, #0x22
    bl func_02021d98
    mov r0, r8
    mov r1, #0
    bl func_ov003_020641c8
    mov r0, r4, lsl #0xc
    mov r5, r0, lsr #0x10
    mov r4, r5, lsl #8
    mov r1, r4, lsl #0x10
    mov r2, #0
    mov r0, r8
    mov r1, r1, asr #0x10
    mov r3, r2
    bl func_02021d34
    mov r0, r8
    mov r1, #0x22
    mov r2, #0
    bl func_02021d98
    mov r0, r8
    mov r1, #0
    bl func_ov003_020641c8
    mov r0, r6, lsl #0xd
    mov r3, r0, lsr #0x10
    mov r0, r4, lsl #0x10
    ldr r2, =0x00000155
    mov r1, r0, asr #0x10
    mul r4, r3, r2
    mov r2, r4, lsl #0x10
    mov r0, r8
    mov r2, r2, asr #0x10
    mov r3, #0
    bl func_02021d34
    mov r0, r8
    mov r1, #0x22
    mov r2, r7
    bl func_02021d98
    mov r0, r8
    mov r1, #0
    bl func_ov003_020641c8
    mov r0, r5, lsl #8
    rsb r0, r0, #0
    add r5, r0, #0x20
    mov r0, r4, lsl #0x10
    mov r1, r5, lsl #0x10
    mov r2, r0, asr #0x10
    mov r0, r8
    mov r1, r1, asr #0x10
    mov r3, #0
    bl func_02021d34
    orr r2, r7, r11, lsl #16
    mov r0, r8
    mov r1, #0x22
    bl func_02021d98
    mov r0, r8
    mov r1, #0
    bl func_ov003_020641c8
    mov r0, r5, lsl #0x10
    mov r2, #0
    mov r1, r0, asr #0x10
    mov r0, r8
    mov r3, r2
    bl func_02021d34
    mov r0, r8
    bl func_02021b30
    ldr r1, =0x000007d4
    mov r0, r8
    add r4, r10, r1
    bl func_02024674
    str r0, [r4, sb]
    ldr r0, [r8, #8]
    ldr r1, [r4, sb]
    bl func_02025c94
    ldr r2, [r4, sb]
    ldr r1, [sp, #0x14]
    mov r0, #3
    bl func_01ff854c
    mov r0, #1
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}