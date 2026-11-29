#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_02058f1c();
extern u32 func_ov002_02062dbc();
extern u32 func_ov002_02080114();
extern u32 func_ov002_0208102c();
extern u32 func_ov002_020810b4();
asm void func_ov002_02059150(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    sub sp, sp, #8
    ldr r1, =data_ov002_02102070
    mov sb, r0
    ldr r8, [r1]
    ldr r1, =0x00001744
    add r2, r8, #0x2e4
    mov r0, #0x158
    mla r7, sb, r0, r2
    ldrb r4, [r7, #2]
    add r3, r8, r1
    mov r0, #0x38
    mov r1, r4, lsr #1
    ands r5, r1, #0xff
    mov r1, #0xf
    mla r6, sb, r0, r3
    mla r3, r5, r1, r8
    add r1, r8, r5
    ldr r2, =0x00003654
    ldrb r1, [r1, #0x1fe]
    mov r12, #5
    add r0, r8, r2
    mla r12, r1, r12, r3
    mov r2, #0x1c
    moveq r10, #1
    movne r10, #0
    ldrb r3, [r12, #0x200]
    ldrb r1, [r12, #0x201]
    mla r2, r4, r2, r8
    strb r1, [sp, #1]
    strb r3, [sp]
    add r1, r8, sb
    ldrb r4, [r12, #0x202]
    ldrb r3, [r12, #0x203]
    add r1, r1, #0x4000
    and r10, r10, #0xff
    strb r4, [sp, #2]
    strb r3, [sp, #3]
    ldrb r3, [r12, #0x204]
    mvn r4, #0
    strb r3, [sp, #4]
    ldrb r2, [r2, #0x276]
    ldrb r1, [r1, #0xbbc]
    cmp r2, #0
    beq L5920c
    cmp r2, #0x1f
    bne L593c8
L5920c:
    ldrsh r2, [r7, #0x6c]
    cmp r2, #0x8c
    bne L592e8
    add r0, r0, sb
    ldrb r0, [r0, #0x54]
    cmp r0, #0
    bne L592e8
    ldr r0, [r7, #0x4c]
    ands r0, r0, #4
    beq L592c4
    ldr r0, [r6, #0x24]
    ands r0, r0, #0x800
    beq L592e8
    cmp r1, #2
    bne L592a4
    ldrb r0, [sp, #4]
    cmp r0, #4
    addls pc, pc, r0, lsl #2
    b L59294
    b L5926c
    b L59274
    b L5927c
    b L592b0
    b L59284
L5926c:
    mov r4, #0
    b L592b0
L59274:
    mov r4, #1
    b L592b0
L5927c:
    mov r4, #2
    b L592b0
L59284:
    mov r0, #3
    bl func_ov002_02062dbc
    mov r4, r0
    b L592b0
L59294:
    mov r0, #3
    bl func_ov002_02062dbc
    mov r4, r0
    b L592b0
L592a4:
    mov r0, #3
    bl func_ov002_02062dbc
    mov r4, r0
L592b0:
    add r1, r6, #0x24
    ldr r0, [r1]
    bic r0, r0, #0x800
    str r0, [r1]
    b L592e8
L592c4:
    ldrh r0, [r7, #0x52]
    ands r0, r0, #0x800
    beq L592e8
    ldrh r1, [r7, #0x50]
    mov r4, #0
    ands r0, r1, #0x200
    movne r4, #2
    ands r0, r1, #0x100
    movne r4, #1
L592e8:
    mvn r0, #0
    cmp r4, r0
    beq L59308
    mov r2, #0
    mov r0, sb
    mov r1, r4
    strh r2, [r7, #0x6c]
    bl func_ov002_02058f1c
L59308:
    cmp r4, #0
    beq L59324
    cmp r4, #1
    beq L59368
    cmp r4, #2
    beq L59394
    b L593c8
L59324:
    ldrb r2, [r7, #0x118]
    ldr r1, [r7, #0x110]
    mov r0, r10
    rsb r1, r1, #0
    rsb r2, r2, #0
    bl func_ov002_020810b4
    ldr r0, =0x0000024e
    add r1, r8, r0
    ldrb r0, [r1, sb]
    add r1, r1, sb
    cmp r0, #0xff
    addlo r0, r0, #1
    strlob r0, [r1]
    add r0, r8, r10
    mov r1, #1
    strb r1, [r0, #0x140]
    b L593c8
L59368:
    ldr r1, [r7, #0x11c]
    mov r0, r5
    bl func_ov002_0208102c
    ldr r0, =0x00000252
    add r1, r8, r0
    ldrb r0, [r1, sb]
    add r1, r1, sb
    cmp r0, #0xff
    addlo r0, r0, #1
    strlob r0, [r1]
    b L593c8
L59394:
    ldr r1, [r7, #0x120]
    mov r0, r5
    bl func_ov002_02080114
    ldr r1, [r7, #0x120]
    mov r0, r10
    bl func_ov002_0208102c
    ldr r0, =0x00000256
    add r1, r8, r0
    ldrb r0, [r1, sb]
    add r1, r1, sb
    cmp r0, #0xff
    addlo r0, r0, #1
    strlob r0, [r1]
L593c8:
    add r1, r7, #0x6c
    ldrsh r0, [r1]
    add r0, r0, #1
    strh r0, [r1]
    ldrsh r0, [r7, #0x6c]
    cmp r0, #0x8c
    movgt r0, #0x8c
    strgth r0, [r7, #0x6c]
    add sp, sp, #8
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, lr}
    bx lr
}