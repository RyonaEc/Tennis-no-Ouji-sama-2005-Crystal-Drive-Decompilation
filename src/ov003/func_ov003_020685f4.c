#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov003_020eb720[];
extern u32 func_02006504();
extern u32 func_02008ba0();
extern u32 func_02008bec();
extern u32 func_02015574();
asm void func_ov003_020685f4(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    ldr r1, =data_02042a68
    ldr r0, =data_ov003_020eb720
    ldrh r3, [r1, #0x32]
    ldr r5, [r0]
    ldr r0, =0x0000b8dc
    ands r2, r3, #2
    add r4, r5, r0
    beq L6869c
    add r2, r4, #0x300
    ldrh r0, [r2, #0x48]
    cmp r0, #0
    bne L68648
    add r2, r5, #0x8600
    mov r1, #2
    strh r1, [r2, #0xce]
    mov r3, #0x14
    mov r0, #1
    strh r3, [r2, #0xd6]
    bl func_02006504
    b L68688
L68648:
    cmp r0, #1
    bne L68668
    mov r3, #0x23
    mov r0, #1
    mov r1, #2
    strh r3, [r2, #0x48]
    bl func_02006504
    b L68688
L68668:
    cmp r0, #7
    bne L68688
    mov r0, #1
    strh r0, [r2, #0x48]
    mov r3, #0xa
    mov r1, #2
    strh r3, [r2, #0x48]
    bl func_02006504
L68688:
    add r0, r5, #0xb600
    mov r1, #0x14
    strh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L6869c:
    ands r0, r3, #1
    beq L687bc
    add r2, r4, #0x300
    ldrh r0, [r2, #0x48]
    cmp r0, #0
    moveq r0, #0xb
    streqh r0, [r2, #0x48]
    moveq r0, #0xa
    streqh r0, [r2, #8]
    beq L687a8
    cmp r0, #1
    bne L68780
    ldrh r0, [r4, #0x50]
    add r0, r4, r0, lsl #1
    ldrh r0, [r0, #0x70]
    cmp r0, #1
    bne L68768
    ldrh r0, [r2, #0xc]
    add r0, r4, r0, lsl #1
    ldrh r0, [r0, #0x50]
    add r0, r4, r0, lsl #1
    add r0, r0, #0x100
    ldrh r6, [r0, #0x6c]
    cmp r6, #5
    bne L6870c
    bl func_02008ba0
    cmp r0, #1
    blt L6873c
L6870c:
    cmp r6, #0xb
    bne L68720
    bl func_02008bec
    cmp r0, #5
    blt L6873c
L68720:
    bl func_02015574
    cmp r0, #1
    bne L6874c
    add r0, r4, #0x300
    ldrh r0, [r0, #0x54]
    cmp r0, #0
    beq L6874c
L6873c:
    mov r0, #1
    mov r1, #3
    bl func_02006504
    b L687a8
L6874c:
    mov r0, #1
    mov r1, r0
    add r2, r4, #0x300
    mov r3, #0xc
    strh r3, [r2, #0x48]
    bl func_02006504
    b L687a8
L68768:
    mov r0, #1
    mov r3, #0xc
    mov r1, r0
    strh r3, [r2, #0x48]
    bl func_02006504
    b L687a8
L68780:
    cmp r0, #7
    bne L687a8
    mov r0, #1
    mov r3, #8
    mov r1, r0
    strh r3, [r2, #0x48]
    bl func_02006504
    add r0, r4, #0x300
    mov r1, #1
    strh r1, [r0, #0x74]
L687a8:
    add r0, r5, #0xb600
    mov r1, #0x14
    strh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L687bc:
    ldrh r1, [r1, #0x30]
    ands r0, r1, #0x80
    beq L68a7c
    add r2, r4, #0x300
    ldrh r0, [r2, #0x48]
    cmp r0, #0
    bne L68884
    ldrh r0, [r2, #0xc]
    add r3, r4, #0x20
    mov r1, r0, lsl #1
    ldrh r0, [r3, r1]
    add r0, r0, #1
    strh r0, [r3, r1]
    ldrh r0, [r2, #0xc]
    add r1, r4, r0, lsl #1
    ldrh r0, [r1, #0x10]
    ldrh r1, [r1, #0x50]
    sub r0, r0, #1
    cmp r1, r0
    bge L6884c
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0x7e]
    mov r3, #0x10
    strh r3, [r0, #0x86]
    ldrh r2, [r2, #0xc]
    add r6, r4, #0x50
    mov r0, #1
    mov r3, r2, lsl #1
    ldrh r2, [r6, r3]
    add r2, r2, #1
    strh r2, [r6, r3]
    bl func_02006504
    add r0, r4, #0x300
    mov r1, #0xa
    strh r1, [r0, #8]
L6884c:
    add r0, r4, #0x300
    ldrh r0, [r0, #0xc]
    add r2, r4, r0, lsl #1
    ldrh r1, [r2, #0x10]
    ldrh r0, [r2, #0x20]
    cmp r0, r1
    subhs r0, r1, #1
    strhsh r0, [r2, #0x20]
    add r0, r4, #0x300
    ldrh r0, [r0, #0xc]
    add r1, r4, r0, lsl #1
    ldrh r0, [r1, #0x20]
    strh r0, [r1, #0x60]
    b L68a50
L68884:
    cmp r0, #1
    bne L68a50
    ldrh r0, [r2, #0xc]
    add r3, r4, #0x20
    mov r1, r0, lsl #1
    ldrh r0, [r3, r1]
    add r0, r0, #1
    strh r0, [r3, r1]
    ldrh r0, [r2, #0xc]
    add r1, r4, r0, lsl #1
    ldrh r0, [r1, #0x10]
    ldrh r1, [r1, #0x50]
    sub r0, r0, #1
    cmp r1, r0
    bge L68908
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0x7e]
    mov r3, #0x10
    strh r3, [r0, #0x86]
    ldrh r0, [r2, #0xc]
    add r6, r4, #0x50
    mov r3, #0xa
    mov lr, r0, lsl #1
    ldrh r12, [r6, lr]
    mov r0, #1
    add r12, r12, #1
    strh r12, [r6, lr]
    strh r3, [r2, #8]
    bl func_02006504
    add r0, r4, #0x300
    mov r1, #0xa
    strh r1, [r0, #8]
L68908:
    add r0, r4, #0x300
    ldrh r0, [r0, #0xc]
    add r12, r4, r0, lsl #1
    ldrh r3, [r12, #0x60]
    ldrh r2, [r12, #0x10]
    ldrh r1, [r12, #0x20]
    sub r0, r2, r3
    cmp r1, r0
    subge r0, r2, #1
    subge r0, r0, r3
    strgeh r0, [r12, #0x20]
    add r0, r4, #0x300
    ldrh r2, [r0, #0xc]
    add r1, r4, r2, lsl #1
    ldrh r6, [r1, #0x60]
    mov r3, r2, lsl #1
    cmp r6, #4
    blo L68990
    ldrh r1, [r1, #0x10]
    cmp r1, #5
    beq L68990
    add r2, r4, #0x30
    ldrh r1, [r2, r3]
    add r1, r1, #1
    strh r1, [r2, r3]
    ldrh r0, [r0, #0xc]
    add r3, r4, r0, lsl #1
    ldrh r2, [r3, #0x10]
    ldrh r1, [r3, #0x30]
    sub r0, r2, #4
    cmp r1, r0
    subge r0, r2, #5
    strgeh r0, [r3, #0x30]
    b L689e0
L68990:
    cmp r6, #4
    blo L689e0
    add r0, r4, r2, lsl #1
    ldrh r0, [r0, #0x10]
    mov r3, r2, lsl #1
    sub r0, r0, #1
    cmp r6, r0
    ble L689e0
    add r2, r4, #0x30
    ldrh r1, [r2, r3]
    add r0, r4, #0x300
    add r1, r1, #1
    strh r1, [r2, r3]
    ldrh r0, [r0, #0xc]
    add r2, r4, r0, lsl #1
    ldrh r1, [r2, #0x10]
    ldrh r0, [r2, #0x30]
    cmp r0, r1
    subhs r0, r1, #1
    strhsh r0, [r2, #0x30]
L689e0:
    add r0, r4, #0x300
    ldrh r2, [r0, #0xc]
    add r1, r4, r2, lsl #1
    ldrh r0, [r1, #0x10]
    ldrh r1, [r1, #0x60]
    mov r2, r2, lsl #1
    sub r0, r0, #1
    cmp r1, r0
    bge L68a18
    cmp r1, #4
    addlo r1, r4, #0x60
    ldrloh r0, [r1, r2]
    addlo r0, r0, #1
    strloh r0, [r1, r2]
L68a18:
    add r0, r4, #0x300
    ldrh r3, [r0, #0xc]
    add r2, r4, r3, lsl #1
    ldrh r1, [r2, #0x10]
    ldrh r0, [r2, #0x60]
    ldrh r2, [r2, #0x40]
    sub r1, r1, #1
    sub r0, r1, r0
    cmp r2, r0
    mov r2, r3, lsl #1
    addlt r1, r4, #0x40
    ldrlth r0, [r1, r2]
    addlt r0, r0, #1
    strlth r0, [r1, r2]
L68a50:
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x32]
    ands r0, r0, #0x80
    addne r0, r5, #0xb600
    movne r1, #0xa
    strneh r1, [r0, #0xc]
    addeq r0, r5, #0xb600
    moveq r1, #5
    streqh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L68a7c:
    ands r0, r1, #0x40
    ldmeqia sp!, {r4, r5, r6, lr}
    bxeq lr
    add r2, r4, #0x300
    ldrh r0, [r2, #0x48]
    cmp r0, #0
    bne L68b34
    ldrh r0, [r2, #0xc]
    add r0, r4, r0, lsl #1
    ldrh r0, [r0, #0x50]
    cmp r0, #0
    beq L68aec
    add r2, r5, #0x8900
    mov r1, #0
    strh r1, [r2, #0x7e]
    mov r3, #0x10
    mov r0, #1
    strh r3, [r2, #0x86]
    bl func_02006504
    add r0, r4, #0x300
    ldrh r2, [r0, #0xc]
    add r12, r4, #0x50
    mov r1, #0xa
    mov r3, r2, lsl #1
    ldrh r2, [r12, r3]
    sub r2, r2, #1
    strh r2, [r12, r3]
    strh r1, [r0, #8]
L68aec:
    add r0, r4, #0x300
    ldrh r2, [r0, #0xc]
    add r1, r4, r2, lsl #1
    ldrh r0, [r1, #0x20]
    mov r2, r2, lsl #1
    cmp r0, #0
    addne r1, r4, #0x20
    ldrneh r0, [r1, r2]
    subne r0, r0, #1
    strneh r0, [r1, r2]
    moveq r0, #0
    streqh r0, [r1, #0x20]
    add r0, r4, #0x300
    ldrh r0, [r0, #0xc]
    add r1, r4, r0, lsl #1
    ldrh r0, [r1, #0x20]
    strh r0, [r1, #0x60]
    b L68c4c
L68b34:
    cmp r0, #1
    bne L68c4c
    ldrh r0, [r2, #0xc]
    add r0, r4, r0, lsl #1
    ldrh r0, [r0, #0x50]
    cmp r0, #0
    beq L68b90
    add r0, r5, #0x8900
    mov r1, #0
    strh r1, [r0, #0x7e]
    mov r3, #0x10
    strh r3, [r0, #0x86]
    ldrh r2, [r2, #0xc]
    add r12, r4, #0x50
    mov r0, #1
    mov r3, r2, lsl #1
    ldrh r2, [r12, r3]
    sub r2, r2, #1
    strh r2, [r12, r3]
    bl func_02006504
    add r0, r4, #0x300
    mov r1, #0xa
    strh r1, [r0, #8]
L68b90:
    add r0, r4, #0x300
    ldrh r2, [r0, #0xc]
    add r1, r4, r2, lsl #1
    ldrh r0, [r1, #0x60]
    mov r2, r2, lsl #1
    cmp r0, #0
    bne L68bcc
    ldrh r0, [r1, #0x30]
    cmp r0, #0
    addne r1, r4, #0x30
    ldrneh r0, [r1, r2]
    subne r0, r0, #1
    strneh r0, [r1, r2]
    moveq r0, #0
    streqh r0, [r1, #0x30]
L68bcc:
    add r0, r4, #0x300
    ldrh r2, [r0, #0xc]
    add r1, r4, r2, lsl #1
    ldrh r0, [r1, #0x10]
    mov r2, r2, lsl #1
    cmp r0, #5
    bhs L68c0c
    ldrh r0, [r1, #0x60]
    cmp r0, #0
    addne r1, r4, #0x60
    ldrneh r0, [r1, r2]
    subne r0, r0, #1
    strneh r0, [r1, r2]
    moveq r0, #0
    streqh r0, [r1, #0x60]
    b L68c24
L68c0c:
    ldrh r0, [r1, #0x60]
    cmp r0, #0
    addne r1, r4, #0x60
    ldrneh r0, [r1, r2]
    subne r0, r0, #1
    strneh r0, [r1, r2]
L68c24:
    add r0, r4, #0x300
    ldrh r1, [r0, #0xc]
    add r0, r4, r1, lsl #1
    ldrh r0, [r0, #0x40]
    mov r2, r1, lsl #1
    cmp r0, #0
    addne r1, r4, #0x40
    ldrneh r0, [r1, r2]
    subne r0, r0, #1
    strneh r0, [r1, r2]
L68c4c:
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x32]
    ands r0, r0, #0x40
    addne r0, r5, #0xb600
    movne r1, #0xa
    strneh r1, [r0, #0xc]
    addeq r0, r5, #0xb600
    moveq r1, #5
    streqh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}