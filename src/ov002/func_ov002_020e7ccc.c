#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_0204d270();
extern void func_ov002_02078208(s32 a0);
extern u32 func_ov002_020788a8();
asm void func_ov002_020e7ccc(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0xc
    mov r12, r0
    mov r0, #0x158
    ldr r1, =data_ov002_02102070
    mul r2, r12, r0
    ldr r3, [r1]
    ldr r0, =0x00001824
    add r1, r3, #0x2e4
    add r4, r1, r2
    ldr r1, [r4, #0xd8]
    add r2, r3, r2
    add r6, r3, r0
    ands r0, r1, #0x20
    ldrb r5, [r2, #0x2e6]
    mov r7, #0
    beq Le7de0
    add lr, sp, #0
    strh r7, [r4, #0x66]
    add r0, r6, #0x24
    ldmia r0, {r0, r1, r2}
    stmia lr, {r0, r1, r2}
    ldrh r0, [r6, #0xac]
    strh r0, [r4, #0x8e]
    ldrh r0, [r6, #0xac]
    sub r0, r0, #4
    strh r0, [r4, #0x8c]
    ldr r1, [sp]
    ldr r0, [r4, #4]
    sub r0, r1, r0
    cmp r0, #0
    movgt r0, #0x120000
    rsbgt r6, r0, #0
    movgt r1, #1
    strgtb r1, [r3, #0x79]
    mvnle r0, #0
    strleb r0, [r3, #0x79]
    movle r6, #0x120000
    cmp r5, #1
    addhi r2, r3, #0x79
    ldrhisb r1, [r2]
    mvnhi r0, #0
    mulhi r0, r1, r0
    strhib r0, [r2]
    ldr r0, [r4, #4]
    str r0, [r4, #0x90]
    ldr r0, [r4, #8]
    str r0, [r4, #0x94]
    ldr r0, [sp]
    add r0, r0, r6
    str r0, [r4, #0x9c]
    ldr r0, [sp, #4]
    str r0, [r4, #0xa0]
    ldr r1, [r4, #0x9c]
    ldr r0, [r4, #0x90]
    subs r0, r1, r0
    movmi r6, #0x32
    mov r0, r12
    movpl r6, #0x34
    bl func_ov002_02078208
    ldrb r1, [r4, #1]
    mov r0, r5
    mov r2, r6
    bl func_ov002_0204d270
    mov r1, #6
    mov r0, r4
    strb r1, [r4, #0xd1]
    mov r7, #1
    bl func_ov002_020788a8
Le7de0:
    mov r0, r7
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}