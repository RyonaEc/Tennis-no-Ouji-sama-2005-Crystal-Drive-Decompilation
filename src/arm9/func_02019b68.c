#include "types.h"

extern u8 data_0204235c[];
extern u8 data_02042360[];
extern u8 data_02042364[];
extern u8 data_0204662c[];
extern u8 data_02046630[];
extern u8 data_020466b4[];
extern u8 data_02046e34[];
extern u32 func_0201a04c();
extern u32 func_0201a8a4();
extern u32 func_0201a98c();
extern u32 func_0201aa50();
extern u32 func_0201aaa0();
extern u32 func_0201ab34();
extern u32 func_0201ab3c();
extern u32 func_0201ab44();
extern u32 func_0201abb8();
asm void func_02019b68(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    mov r10, r0
    bl func_0201a04c
    ldr r2, =data_020466b4
    mov r1, #0xc
    mla r4, r0, r1, r2
    ldrh r3, [r4, #4]
    ldr r1, =data_02042360
    ldr r2, =data_02046e34
    mov r0, #0x3c
    mla r6, r3, r0, r2
    ldr r7, [r1]
    ldr r5, =data_02042364
    ldmia r7!, {r0, r1, r2, r3}
    stmia r6!, {r0, r1, r2, r3}
    ldmia r7, {r0, r1}
    stmia r6, {r0, r1}
    ldr r2, [r5]
    ldr r0, =data_0204662c
    ldr r1, [r2]
    ldr r0, [r0]
    bl func_0201ab3c
    ldr r0, =data_0204662c
    ldrh r2, [r4, #4]
    ldr r3, =data_02046e34
    mov r1, #0x3c
    mla r1, r2, r1, r3
    ldr r0, [r0]
    bl func_0201ab44
    ldr r6, =data_0204662c
    ldr r0, [r6]
    ldr sb, [r0, #0x30]
    cmp sb, #0
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    ldr r5, =data_02046630
    ldr r11, =data_0204235c
    mov r7, #0
    mov r8, #1
    mvn r4, #0
L19c10:
    ldr r0, [sb, #0x10]
    cmp r0, #0
    beq L19c74
    ldr r0, [r6]
    mov r1, sb
    str sb, [r5]
    bl func_0201ab34
    ldr r0, [r6]
    ldr r1, [sb, #0x2c]
    ldr r2, [sb, #0x30]
    bl func_0201abb8
    ldr r0, [r6]
    bl func_0201aaa0
    ldr r1, [r11]
    cmp r1, r4
    movne r0, r8
    moveq r0, r7
    cmp r0, #0
    beq L19c68
    mov r0, r10
    bl func_0201a8a4
    b L19c70
L19c68:
    mov r0, r10
    bl func_0201a98c
L19c70:
    bl func_0201aa50
L19c74:
    str r7, [r5]
    ldr sb, [sb, #0x34]
    cmp sb, #0
    bne L19c10
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}