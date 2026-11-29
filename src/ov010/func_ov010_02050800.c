#include "types.h"

extern u8 data_ov010_02052bf8[];
extern u8 data_ov010_02052e18[];
extern u8 data_ov010_02053018[];
extern u8 data_ov010_02053318[];
extern u8 data_ov010_02054698[];
extern u8 data_ov010_02057598[];
extern u8 data_ov010_02058f98[];
extern u8 data_ov010_02059f98[];
extern u8 data_ov010_0205e500[];
extern u32 func_02023e58();
extern u32 func_02023f7c();
extern u32 func_02023fe4();
extern u32 func_02025c94();
asm void func_ov010_02050800(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r0, =data_ov010_02052bf8
    mov r1, #0x200
    bl func_02025c94
    ldr r0, =data_ov010_02052bf8
    mov r1, #0
    mov r2, #0x200
    bl func_02023fe4
    ldr r0, =data_ov010_02052e18
    mov r1, #0x200
    bl func_02025c94
    ldr r0, =data_ov010_02052e18
    mov r1, #0
    mov r2, #0x200
    bl func_02023f7c
    ldr r1, =data_ov010_0205e500
    ldr r0, =data_ov010_02058f98
    ldr r1, [r1]
    mov r2, #0x2000
    add r1, r1, #0x2000
    str r2, [r1, #0xff0]
    mov r1, #0x1000
    bl func_02025c94
    ldr r0, =data_ov010_02058f98
    ldr r1, =data_ov010_0205e500
    mov r2, #0x1000
    ldr r1, [r1]
    add r1, r1, #0x2000
    ldr r1, [r1, #0xff0]
    bl func_02023e58
    ldr r0, =data_ov010_02059f98
    mov r1, #0x1000
    bl func_02025c94
    ldr r0, =data_ov010_02059f98
    ldr r1, =data_ov010_0205e500
    mov r2, #0x1000
    ldr r1, [r1]
    add r1, r1, #0x2000
    ldr r1, [r1, #0xff0]
    add r1, r1, #0x1000
    bl func_02023e58
    ldr r1, =data_ov010_0205e500
    ldr r0, =data_ov010_02054698
    ldr r2, [r1]
    mov r1, #0x700
    add r2, r2, #0x2000
    ldr r3, [r2, #0xff0]
    add r3, r3, #0x2000
    str r3, [r2, #0xff4]
    bl func_02025c94
    ldr r0, =data_ov010_02054698
    ldr r1, =data_ov010_0205e500
    mov r2, #0x700
    ldr r1, [r1]
    add r1, r1, #0x2000
    ldr r1, [r1, #0xff4]
    bl func_02023e58
    ldr r1, =data_ov010_0205e500
    ldr r0, =data_ov010_02057598
    ldr r2, [r1]
    mov r1, #0xb00
    add r2, r2, #0x2000
    ldr r3, [r2, #0xff4]
    add r3, r3, #0x700
    str r3, [r2, #0xff8]
    bl func_02025c94
    ldr r0, =data_ov010_02057598
    ldr r1, =data_ov010_0205e500
    mov r2, #0xb00
    ldr r1, [r1]
    add r1, r1, #0x2000
    ldr r1, [r1, #0xff8]
    bl func_02023e58
    ldr r1, =data_ov010_0205e500
    ldr r0, =data_ov010_02053018
    ldr r2, [r1]
    mov r1, #0x300
    add r2, r2, #0x2000
    ldr r3, [r2, #0xff8]
    add r3, r3, #0xb00
    str r3, [r2, #0xffc]
    bl func_02025c94
    ldr r0, =data_ov010_02053018
    ldr r1, =data_ov010_0205e500
    mov r2, #0x300
    ldr r1, [r1]
    add r1, r1, #0x2000
    ldr r1, [r1, #0xffc]
    bl func_02023e58
    ldr r1, =data_ov010_0205e500
    ldr r0, =data_ov010_02053318
    ldr r4, [r1]
    mov r1, #0x300
    add r2, r4, #0x2000
    ldr r3, [r2, #0xffc]
    add r2, r4, #0x3000
    add r3, r3, #0x300
    str r3, [r2]
    bl func_02025c94
    ldr r0, =data_ov010_02053318
    ldr r1, =data_ov010_0205e500
    mov r2, #0x300
    ldr r1, [r1]
    add r1, r1, #0x3000
    ldr r1, [r1]
    bl func_02023e58
    mov r7, #0
    mov r5, r7
    ldr sb, =data_ov010_0205e500
    ldr lr, =data_ov010_02052bf8
    mov r3, r7
    mov r2, r7
    mov r1, r7
    mov r4, r7
    mov r12, #0x1f
L509d0:
    mov r6, r4
L509d4:
    add r0, r6, #0x20
    mov r0, r0, lsl #1
    ldrh r10, [lr, r0]
    and r8, r10, #0x1f
    and r0, r10, #0x3e0
    and r10, r10, #0x7c00
    add r8, r8, r5
    cmp r8, #0x1f
    mov r0, r0, asr #5
    mov r11, r10, asr #0xa
    movgt r8, r12
    bgt L50a0c
    cmp r8, #0
    movlt r8, r3
L50a0c:
    add r0, r0, r5
    cmp r0, #0x1f
    movgt r0, r12
    bgt L50a24
    cmp r0, #0
    movlt r0, r2
L50a24:
    add r11, r11, r5
    cmp r11, #0x1f
    movgt r11, r12
    bgt L50a3c
    cmp r11, #0
    movlt r11, r1
L50a3c:
    ldr r10, [sb]
    mov r11, r11, lsl #0xa
    add r0, r11, r0, lsl #5
    add r10, r10, r7, lsl #5
    add r10, r10, r6, lsl #1
    add r6, r6, #1
    add r8, r8, r0
    add r0, r10, #0x300
    strh r8, [r0, #0xec]
    cmp r6, #0x10
    blt L509d4
    add r7, r7, #1
    cmp r7, #0x10
    add r5, r5, #3
    blt L509d0
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}