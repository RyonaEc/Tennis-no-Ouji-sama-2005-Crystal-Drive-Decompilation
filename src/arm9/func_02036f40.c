#include "types.h"

extern u8 data_02042984[];
extern u8 data_020429b4[];
extern u8 data_020429dc[];
extern u8 data_020429f4[];
extern u8 data_02042a04[];
extern u8 data_02042a0c[];
extern u8 data_02042a14[];
extern u8 data_02042a1c[];
extern u8 data_02042a24[];
extern u8 data_02042a28[];
extern u8 data_02042a2c[];
extern u8 data_02042a30[];
extern u8 data_02042a34[];
extern u8 data_02042a38[];
extern u8 data_02042a3c[];
extern u8 data_02042a40[];
extern u8 data_02042a44[];
extern u8 data_02042a48[];
extern u8 data_02042a4c[];
extern u8 data_02042a50[];
extern u8 data_02042a54[];
extern u32 func_02037320();
extern u32 func_020373e4();
asm void func_02036f40(void)
{
L36f40:
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #0x4c
    mov r4, r1
    mvn r1, #0x34
    mov r5, r0
    cmp r4, r1
    bgt L36f74
    cmp r4, r1
    bge L37044
    mvn r0, #0x3f
    cmp r4, r0
    beq L37028
    b L37224
L36f74:
    add r1, r4, #0x20
    cmp r1, #0x28
    addls pc, pc, r1, lsl #2
    b L37224
    b L3705c
    b L37224
    b L37224
    b L37224
    b L37224
    b L37224
    b L37224
    b L37224
    b L37224
    b L37224
    b L37224
    b L37224
    b L37224
    b L37224
    b L37224
    b L37224
    b L37074
    b L37224
    b L37224
    b L37224
    b L37224
    b L37224
    b L37224
    b L37224
    b L3708c
    b L370a4
    b L370bc
    b L370d4
    b L370ec
    b L37104
    b L3711c
    b L37134
    b L3714c
    b L37164
    b L3717c
    b L37194
    b L371ac
    b L371c4
    b L371dc
    b L371f4
    b L3720c
L37028:
    ldr r1, =data_02042984
    mov r0, r5
    mvn r2, #0x13
    bl func_02037320
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, lr}
    bx lr
L37044:
    ldr r1, =data_020429b4
    mvn r2, #0xf
    bl func_02037320
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, lr}
    bx lr
L3705c:
    ldr r1, =data_020429dc
    mvn r2, #9
    bl func_02037320
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, lr}
    bx lr
L37074:
    ldr r1, =data_020429f4
    mvn r2, #4
    bl func_02037320
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, lr}
    bx lr
L3708c:
    ldr r1, =data_02042a04
    mvn r2, #2
    bl func_02037320
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, lr}
    bx lr
L370a4:
    ldr r1, =data_02042a0c
    mvn r2, #2
    bl func_02037320
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, lr}
    bx lr
L370bc:
    ldr r1, =data_02042a14
    mvn r2, #1
    bl func_02037320
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, lr}
    bx lr
L370d4:
    ldr r1, =data_02042a1c
    mvn r2, #1
    bl func_02037320
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, lr}
    bx lr
L370ec:
    ldr r1, =data_02042a24
    mvn r2, #1
    bl func_02037320
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, lr}
    bx lr
L37104:
    ldr r1, =data_02042a28
    mvn r2, #0
    bl func_02037320
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, lr}
    bx lr
L3711c:
    ldr r1, =data_02042a2c
    mvn r2, #0
    bl func_02037320
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, lr}
    bx lr
L37134:
    ldr r1, =data_02042a30
    mvn r2, #0
    bl func_02037320
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, lr}
    bx lr
L3714c:
    ldr r1, =data_02042a34
    mov r2, #0
    bl func_02037320
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, lr}
    bx lr
L37164:
    ldr r1, =data_02042a38
    mov r2, #0
    bl func_02037320
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, lr}
    bx lr
L3717c:
    ldr r1, =data_02042a3c
    mov r2, #0
    bl func_02037320
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, lr}
    bx lr
L37194:
    ldr r1, =data_02042a40
    mov r2, #0
    bl func_02037320
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, lr}
    bx lr
L371ac:
    ldr r1, =data_02042a44
    mov r2, #1
    bl func_02037320
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, lr}
    bx lr
L371c4:
    ldr r1, =data_02042a48
    mov r2, #1
    bl func_02037320
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, lr}
    bx lr
L371dc:
    ldr r1, =data_02042a4c
    mov r2, #1
    bl func_02037320
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, lr}
    bx lr
L371f4:
    ldr r1, =data_02042a50
    mov r2, #2
    bl func_02037320
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, lr}
    bx lr
L3720c:
    ldr r1, =data_02042a54
    mov r2, #2
    bl func_02037320
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, lr}
    bx lr
L37224:
    and r0, r4, #0x80000000
    add r1, r4, r0, lsr #31
    add r0, sp, #0
    mov r1, r1, asr #1
    bl func_02036f40
    add r1, sp, #0
    mov r0, r5
    mov r2, r1
    bl func_020373e4
    ands r0, r4, #1
    addeq sp, sp, #0x4c
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
    add r3, sp, #0x26
    mov r12, r5
    mov r2, #9
L37264:
    ldrh r1, [r12], #2
    ldrh r0, [r12], #2
    subs r2, r2, #1
    strh r1, [r3], #2
    strh r0, [r3], #2
    bne L37264
    ldrh r0, [r12]
    cmp r4, #0
    strh r0, [r3]
    ble L372a0
    ldr r1, =data_02042a38
    add r0, sp, #0
    mov r2, #0
    bl func_02037320
    b L372b0
L372a0:
    ldr r1, =data_02042a30
    add r0, sp, #0
    mvn r2, #0
    bl func_02037320
L372b0:
    add r1, sp, #0x26
    add r2, sp, #0
    mov r0, r5
    bl func_020373e4
    add sp, sp, #0x4c
    ldmia sp!, {r4, r5, lr}
    bx lr
}