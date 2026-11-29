#include "types.h"

extern u8 data_020422f4[];
extern u8 data_02042300[];
extern u8 data_02042af0[];
extern u8 data_02042b00[];
extern u8 data_02042b08[];
extern u8 data_02042b20[];
extern u8 data_02042ce0[];
extern u8 data_02042d30[];
extern u8 data_02042fe8[];
extern u32 func_02015574();
extern u32 func_02015858();
extern u32 func_02015c9c();
extern u32 func_0201617c();
extern u32 func_02016200();
extern u32 func_02017544();
extern u32 func_020176f0();
extern u32 func_02017710();
extern u32 func_02025c5c();
asm void func_02015894(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    ldrh r1, [r0, #2]
    cmp r1, #0
    bne L159c0
    ldrh r0, [r0, #8]
    cmp r0, #4
    bne L159c0
    ldr r0, =data_02042af0
    ldrh r0, [r0]
    cmp r0, #0
    bne L158d4
    bl func_02017544
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L158d4:
    bl func_02015574
    cmp r0, #0
    beq L15924
    ldr r0, =data_020422f4
    ldrh r1, [r0]
    add r1, r1, #1
    strh r1, [r0]
    ldrh r1, [r0]
    cmp r1, #0xe
    movhi r1, #1
    strhih r1, [r0]
    bl func_02015c9c
    cmp r0, #0
    addne sp, sp, #4
    ldmneia sp!, {lr}
    bxne lr
    bl func_02017544
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L15924:
    ldr r0, =data_02042af0
    ldrh r0, [r0]
    cmp r0, #1
    beq L15948
    cmp r0, #2
    beq L15974
    cmp r0, #3
    beq L15994
    b L15c24
L15948:
    ldr r0, =data_02042b08
    ldr r0, [r0]
    cmp r0, #0x3c
    blt L15c24
    mov r0, #0x15
    bl func_020176f0
    mov r0, #7
    bl func_02017710
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L15974:
    ldr r0, =data_02042b08
    ldr r0, [r0]
    cmp r0, #0x3c
    blt L15c24
    ldr r0, =data_02042b20
    ldr r0, [r0]
    bl func_0201617c
    b L15bb8
L15994:
    ldr r0, =data_02042b08
    ldr r0, [r0]
    cmp r0, #0xb4
    blt L15c24
    mov r0, #0x17
    bl func_020176f0
    mov r0, #7
    bl func_02017710
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L159c0:
    cmp r1, #0
    beq L159e4
    mov r0, r1
    bl func_020176f0
    mov r0, #7
    bl func_02017710
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L159e4:
    ldr r0, =data_02042ce0
    mov r1, #0xc0
    bl func_02025c5c
    ldr r1, =data_02042ce0
    ldr r2, =data_02042d30
    ldrh r0, [r1, #0x3c]
    cmp r0, #8
    blo L15a18
    ldr r0, =data_02042300
    ldr r1, [r1, #0x44]
    ldr r0, [r0, #8]
    cmp r1, r0
    beq L15a68
L15a18:
    ldr r0, =data_02042af0
    ldrh r0, [r0]
    cmp r0, #1
    beq L15c44
    cmp r0, #2
    beq L15a3c
    cmp r0, #3
    beq L15a4c
    b L15a68
L15a3c:
    ldr r0, =data_02042b20
    ldr r0, [r0]
    bl func_0201617c
    b L15bb8
L15a4c:
    mov r0, #0x17
    bl func_020176f0
    mov r0, #7
    bl func_02017710
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L15a68:
    ldrh r1, [r2]
    ands r0, r1, #0x8000
    beq L15ac4
    ldr r0, =data_02042af0
    ldrh r0, [r0]
    cmp r0, #1
    beq L15c44
    cmp r0, #2
    beq L15a98
    cmp r0, #3
    beq L15aa8
    b L15ac4
L15a98:
    ldr r0, =data_02042b20
    ldr r0, [r0]
    bl func_0201617c
    b L15bb8
L15aa8:
    mov r0, #0x17
    bl func_020176f0
    mov r0, #7
    bl func_02017710
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L15ac4:
    ands r0, r1, #0x4000
    beq L15b28
    bl func_02015574
    cmp r0, #0
    bne L15b34
    ldr r0, =data_02042af0
    ldrh r0, [r0]
    cmp r0, #1
    beq L15c44
    cmp r0, #2
    beq L15afc
    cmp r0, #3
    beq L15b0c
    b L15b34
L15afc:
    ldr r0, =data_02042b20
    ldr r0, [r0]
    bl func_0201617c
    b L15bb8
L15b0c:
    mov r0, #0x17
    bl func_020176f0
    mov r0, #7
    bl func_02017710
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L15b28:
    bl func_02015574
    cmp r0, #0
    bne L15c44
L15b34:
    ldr r0, =data_02042af0
    ldrh r12, [r0]
    cmp r12, #3
    bne L15b88
    ldr r0, =data_02042b20
    ldr r1, =data_02042ce0
    ldr r2, [r0]
    mov r0, #0xc0
    mul r3, r2, r0
    ldr r0, =data_02042fe8
    ldrh r1, [r1, #0x48]
    ldrh r0, [r0, r3]
    cmp r1, r0
    beq L15b88
    mov r0, #0x17
    bl func_020176f0
    mov r0, #7
    bl func_02017710
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L15b88:
    cmp r12, #1
    beq L15ba0
    cmp r12, #2
    beq L15ba8
    cmp r12, #3
    bne L15bb8
L15ba0:
    bl func_02016200
    b L15c00
L15ba8:
    ldr r0, =data_02042b20
    ldr r1, [r0]
    add r1, r1, #1
    str r1, [r0]
L15bb8:
    ldr r1, =data_02042b20
    ldr r0, =data_02042b00
    ldr r1, [r1]
    ldr r0, [r0]
    cmp r1, r0
    bge L15c00
    ldr r0, =data_02042b08
    mov r1, #0
    str r1, [r0]
    bl func_02015c9c
    cmp r0, #0
    addne sp, sp, #4
    ldmneia sp!, {lr}
    bxne lr
    bl func_02017544
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L15c00:
    bl func_02015858
    cmp r0, #0
    addne sp, sp, #4
    ldmneia sp!, {lr}
    bxne lr
    bl func_02017544
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
L15c24:
    ldr r0, =data_020422f4
    ldrh r1, [r0]
    add r1, r1, #1
    strh r1, [r0]
    ldrh r1, [r0]
    cmp r1, #0xe
    movhi r1, #1
    strhih r1, [r0]
L15c44:
    ldr r0, =data_02042b08
    ldr r1, [r0]
    add r1, r1, #1
    str r1, [r0]
    bl func_02015c9c
    cmp r0, #0
    addne sp, sp, #4
    ldmneia sp!, {lr}
    bxne lr
    bl func_02017544
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}