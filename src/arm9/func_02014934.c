#include "types.h"

extern u8 data_02042a68[];
extern u32 func_02004e08();
extern u32 func_020052ec();
extern u32 func_0200e928();
extern u32 func_0200e960();
extern u32 func_0200e99c();
extern u32 func_0200e9cc();
extern u32 func_0200e9e0();
extern u32 func_0200eaa4();
extern u32 func_02013fa0();
extern u32 func_02014c5c();
extern void func_02014f68(void);
extern u32 func_02015250();
extern u32 func_02015558();
extern u32 func_020155e8();
extern u32 func_02015fe8();
extern u32 func_02016094();
extern u32 func_020160f0();
extern u32 func_02017360();
extern u32 func_02017370();
extern u32 func_0201745c();
extern u32 func_0201746c();
extern u32 func_02017544();
extern u32 func_02017550();
asm void func_02014934(void)
{
    stmdb sp!, {r4, lr}
    ldr r0, =data_02042a68
    ldr r3, [r0, #0x14]
    ldr r1, [r3]
    mov r2, r1, lsl #0x1c
    movs r2, r2, lsr #0x1f
    ldmeqia sp!, {r4, lr}
    bxeq lr
    mov r1, r1, lsl #0x1b
    movs r1, r1, lsr #0x1f
    ldr r4, [r3, #0x104]
    bne L14ae8
    ldrh r0, [r0, #0x26]
    cmp r0, #1
    beq L149a8
    ldrh r0, [r3, #0x14]
    cmp r0, #0
    addne r1, r3, #0x14
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    bne L149a8
    bl func_02014c5c
    bl func_02004e08
    ldr r1, =data_02042a68
    and r2, r0, #0xff
    ldr r0, [r1, #0x14]
    add r1, r2, #0xb4
    strh r1, [r0, #0x14]
L149a8:
    ldr r0, =data_02042a68
    mov r1, #0
    ldr r0, [r0, #0x14]
    ldrh r0, [r0, #0x18]
    strb r0, [r4]
    strb r1, [r4, #1]
    bl func_0201745c
    cmp r0, #7
    addls pc, pc, r0, lsl #2
    b L14c4c
    b L14c4c
    b L149f0
    b L14a50
    b L14c4c
    b L14c4c
    b L14a84
    b L14c4c
    b L14a2c
L149f0:
    ldr r0, =data_02042a68
    ldr r0, [r0, #0x14]
    ldrh r0, [r0, #0x10]
    cmp r0, #1
    beq L14a20
    cmp r0, #2
    ldmneia sp!, {r4, lr}
    bxne lr
    mov r0, #4
    bl func_02017550
    ldmia sp!, {r4, lr}
    bx lr
L14a20:
    bl func_02015250
    ldmia sp!, {r4, lr}
    bx lr
L14a2c:
    bl func_02017370
    cmp r0, #0x15
    bne L14a44
    bl func_020160f0
    ldmia sp!, {r4, lr}
    bx lr
L14a44:
    bl func_02017544
    ldmia sp!, {r4, lr}
    bx lr
L14a50:
    ldr r0, =data_02042a68
    ldr r0, [r0, #0x14]
    ldrh r0, [r0, #0x12]
    cmp r0, #2
    ldmneia sp!, {r4, lr}
    bxne lr
    bl func_020160f0
    ldr r0, =data_02042a68
    ldr r1, [r0, #0x14]
    ldrh r0, [r1, #0x12]
    strh r0, [r1, #0x10]
    ldmia sp!, {r4, lr}
    bx lr
L14a84:
    bl func_02016094
    cmp r0, #0
    bne L14ac4
    ldr r0, =data_02042a68
    ldr r0, [r0, #0x14]
    ldrh r0, [r0, #0x12]
    cmp r0, #1
    ldmneia sp!, {r4, lr}
    bxne lr
    bl func_0201746c
    ldr r0, =data_02042a68
    ldr r1, [r0, #0x14]
    ldrh r0, [r1, #0x12]
    strh r0, [r1, #0x10]
    ldmia sp!, {r4, lr}
    bx lr
L14ac4:
    bl func_02016094
    cmp r0, #1
    beq L14adc
    bl func_0201746c
    ldmia sp!, {r4, lr}
    bx lr
L14adc:
    bl func_02015558
    ldmia sp!, {r4, lr}
    bx lr
L14ae8:
    bl func_0201745c
    cmp r0, #7
    addls pc, pc, r0, lsl #2
    b L14c4c
    b L14c4c
    b L14b18
    b L14c4c
    b L14c4c
    b L14c4c
    b L14b60
    b L14c4c
    b L14b54
L14b18:
    ldr r0, =data_02042a68
    mov r3, #1
    ldr r12, [r0, #0x14]
    mov r1, #0
    ldr r2, [r12]
    bic r2, r2, #0x10
    str r2, [r12]
    ldr r2, [r0, #0x14]
    strh r3, [r2, #0x18]
    ldr r0, [r0, #0x14]
    ldrh r0, [r0, #0x18]
    strb r0, [r4]
    strb r1, [r4, #1]
    ldmia sp!, {r4, lr}
    bx lr
L14b54:
    bl func_02017544
    ldmia sp!, {r4, lr}
    bx lr
L14b60:
    bl func_02016094
    cmp r0, #0
    beq L14b78
    cmp r0, #1
    beq L14b9c
    b L14b90
L14b78:
    bl func_02017360
    cmp r0, #3
    ldmneia sp!, {r4, lr}
    bxne lr
    bl func_02015fe8
    b L14b9c
L14b90:
    bl func_0201746c
    ldmia sp!, {r4, lr}
    bx lr
L14b9c:
    ldr r0, =data_02042a68
    mov r1, #3
    ldr r0, [r0, #0x14]
    strh r1, [r0, #0x1e]
    bl func_02014f68
    bl func_02013fa0
    cmp r0, #0
    ldmeqia sp!, {r4, lr}
    bxeq lr
    cmp r0, #1
    beq L14bd4
    cmp r0, #2
    ldmia sp!, {r4, lr}
    bx lr
L14bd4:
    ldr r0, =data_02042a68
    ldr r1, =0x04000204
    ldr r2, [r0, #0x14]
    ldr r0, [r2]
    bic r0, r0, #8
    str r0, [r2]
    ldrh r0, [r1]
    orr r0, r0, #0x8000
    strh r0, [r1]
    bl func_020155e8
    mov r0, #2
    bl func_0200eaa4
    mov r0, #0
    bl func_0200e9e0
    mov r0, #0
    bl func_0200e928
    mov r0, #0
    bl func_0200e9cc
    ldr r0, =data_02042a68
    ldr r0, [r0, #0x14]
    add r0, r0, #0x28
    bl func_0200e99c
    mov r0, #2
    mov r1, #3
    mov r2, #4
    mov r3, #1
    bl func_0200e960
    mov r0, #8
    mov r1, #1
    bl func_020052ec
L14c4c:
    ldmia sp!, {r4, lr}
    bx lr
}