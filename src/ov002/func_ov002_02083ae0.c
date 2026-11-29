#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_02083e14();
extern u32 func_ov002_02083f0c();
extern u32 func_ov002_02083f8c();
extern u32 func_ov002_020840c4();
extern u32 func_ov002_020841b8();
extern u32 func_ov002_020841e8();
extern u32 func_ov002_02084210();
asm void func_ov002_02083ae0(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #4
    ldr r2, =data_ov002_02102070
    ldr r1, =0x000036ac
    ldr r4, [r2]
    mov r2, #3
    add r5, r4, r1
    mov r6, r0
    strb r2, [r5, #0x16]
    bl func_ov002_020840c4
    movs r7, r0
    bne L83b7c
    add r3, r4, #0x108
    ldrsb r2, [r3]
    mvn r0, #0
    mov r1, #1
    mul r0, r2, r0
    strb r0, [r3]
    strb r1, [r5, #0x16]
    ldrb r0, [r5, #2]
    cmp r0, #1
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldrb r0, [r5, #3]
    cmp r0, #0
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldrb r0, [r5, #4]
    add sp, sp, #4
    cmp r0, #0
    ldreq r0, =0x0000010e
    addeq r1, r4, r0
    ldreqb r0, [r1]
    orreq r0, r0, #0x10
    streqb r0, [r1]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L83b7c:
    bl func_ov002_02084210
    cmp r7, #1
    bne L83c4c
    mov r0, r6
    bl func_ov002_02083f8c
    ldr r1, =0x0000011d
    mov r2, #5
    add r1, r4, r1
    mla r7, r6, r2, r1
    ldrb r12, [r4, #0x11b]
    ldr r1, =0x00000109
    ldr r2, =0x0000010e
    ldrb r3, [r7, r12]
    add lr, r4, r1
    mov r1, #1
    add r3, r3, #1
    strb r3, [r7, r12]
    ldrb r12, [lr]
    add r3, r4, r2
    add r2, r12, #1
    strb r2, [lr]
    strb r1, [r4, #0x108]
    ldrb r1, [r3]
    orr r1, r1, #1
    strb r1, [r3]
    ldrb r1, [r4, #0x109]
    mov r2, r1, lsr #0x1f
    rsb r1, r2, r1, lsl #31
    add r1, r2, r1, ror #31
    cmp r1, #1
    ldreqb r1, [r3]
    orreq r1, r1, #2
    streqb r1, [r3]
    ldrb r1, [r5, #9]
    cmp r1, #1
    bne L83c28
    ldr r1, =0x0000010e
    mov r2, #0
    add r3, r4, r1
    ldrb r1, [r3]
    orr r1, r1, #4
    strb r1, [r3]
    strb r2, [r4, #0x10d]
L83c28:
    add r2, r5, #0x20
    ldr r1, [r2]
    cmp r0, #0
    orr r0, r1, #0x8000
    str r0, [r2]
    bne L83d60
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L83c4c:
    mov r0, r6
    bl func_ov002_02083e14
    ldr r1, =0x0000010d
    add r2, r4, r1
    ldrb r1, [r2]
    add r1, r1, #1
    strb r1, [r2]
    ldrb r1, [r4, #0x10d]
    cmp r1, #6
    movhi r1, #1
    strhib r1, [r4, #0x10d]
    cmp r0, #0
    bne L83d00
    add r2, r4, #0x108
    ldrsb r1, [r2]
    mvn r0, #0
    add sp, sp, #4
    mul r0, r1, r0
    strb r0, [r2]
    ldrb r0, [r4, #0x10d]
    ldr r2, =0x00000006
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #31
    add r0, r1, r0, ror #31
    cmp r0, #1
    ldreq r0, =0x0000010e
    addeq r1, r4, r0
    ldreqb r0, [r1]
    orreq r0, r0, #1
    streqb r0, [r1]
    ldrb r3, [r4, #0x10d]
    ldr r1, =0x2aaaaaab
    smull r0, r6, r1, r3
    add r6, r6, r3, lsr #31
    smull r0, r1, r2, r6
    subs r6, r3, r0
    ldreq r0, =0x0000010e
    addeq r1, r4, r0
    ldreqb r0, [r1]
    orreq r0, r0, #2
    streqb r0, [r1]
    mov r0, #2
    strb r0, [r5, #0x16]
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L83d00:
    ldr r0, =0x0000010e
    ldr r1, =0x0000011d
    add r12, r4, r0
    ldrb r2, [r12]
    add r1, r4, r1
    mov r0, #5
    orr r2, r2, #1
    strb r2, [r12]
    ldrb r2, [r12]
    mla r3, r6, r0, r1
    orr r0, r2, #2
    strb r0, [r12]
    ldrb r2, [r4, #0x114]
    mov r0, #1
    add r1, r5, #0x20
    strb r2, [r4, #0x113]
    strb r0, [r4, #0x108]
    ldrb r2, [r4, #0x11b]
    ldrb r0, [r3, r2]
    add r0, r0, #1
    strb r0, [r3, r2]
    ldr r0, [r1]
    orr r0, r0, #0x8000
    str r0, [r1]
L83d60:
    bl func_ov002_020841e8
    bl func_ov002_020841b8
    mov r0, r6
    bl func_ov002_02083f0c
    ldrb r1, [r4, #0x11b]
    cmp r1, #4
    ldrlo r1, =0x0000011b
    addlo r2, r4, r1
    ldrlob r1, [r2]
    addlo r1, r1, #1
    strlob r1, [r2]
    mov r1, #0
    cmp r0, #1
    add r2, r5, #0x20
    strb r1, [r4, #0x109]
    ldr r1, [r2]
    addne sp, sp, #4
    bic r0, r1, #0x8000
    str r0, [r2]
    ldr r0, [r2]
    orr r0, r0, #0x10000
    str r0, [r2]
    ldmneia sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldrb r1, [r5, #7]
    ldr r0, =0x0000010e
    strb r1, [r4, #0x127]
    ldrb r2, [r5, #8]
    add r1, r4, r0
    strb r2, [r4, #0x128]
    ldrb r0, [r1]
    orr r0, r0, #8
    strb r0, [r1]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}