#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_02042a68[];
extern u8 data_ov003_020eb720[];
extern u32 func_02006504();
extern u32 func_020085ec();
extern u32 func_0200ef7c();
extern u32 func_ov003_020c78f0();
extern u32 func_ov003_020c7ac0();
asm void func_ov003_020ca2ac(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0xa0
    ldr r0, =data_ov003_020eb720
    ldr r1, =data_02042a68
    ldr r8, [r0]
    ldr r0, =0x0000b8dc
    mov r6, #0
    add r7, r8, r0
    ldrh r0, [r7, #0xa]
    ldrh r1, [r1, #0x30]
    mov r4, r6
    cmp r0, #0
    moveq r0, #1
    movne r0, r6
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ands r0, r1, #0x400
    beq Lca370
    add r0, r8, #0x200
    ldrh r0, [r0, #0x54]
    cmp r0, #0
    bne Lca3a0
    add r0, r7, #0x100
    ldrh r0, [r0, #0x9c]
    mov r5, #1
    cmp r2, #0
    add r0, r7, r0, lsl #1
    ldrh r0, [r0, #0xf6]
    movne r5, #0
    add r0, r7, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x36]
    bne Lca344
    bl func_0200ef7c
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #0x45
    movhs r5, #0
Lca344:
    cmp r5, #0
    beq Lca3a0
    add r0, r8, #0x200
    mov r6, #1
    strh r6, [r0, #0x54]
    add r0, r8, #0xb600
    mov r1, #0x18
    strh r1, [r0, #0xc]
    mov r1, #0xa
    strh r1, [r0, #0x38]
    b Lca3a0
Lca370:
    add r0, r8, #0x200
    ldrh r1, [r0, #0x54]
    cmp r1, #1
    bne Lca3a0
    mov r1, #0
    strh r1, [r0, #0x54]
    add r0, r8, #0xb600
    mov r1, #0x18
    strh r1, [r0, #0xc]
    mov r1, #0xa
    strh r1, [r0, #0x38]
    mov r6, #1
Lca3a0:
    cmp r6, #0
    addne sp, sp, #0xa0
    ldmneia sp!, {r4, r5, r6, r7, r8, lr}
    bxne lr
    ldr r0, =data_02042a68
    ldrh r2, [r0, #0x32]
    ands r1, r2, #1
    beq Lca45c
    add r0, r7, #0x100
    ldrh r0, [r0, #0xa8]
    ldr r1, =0x00000306
    add r2, sp, #0
    add r0, r7, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x1e]
    add r3, sp, #0x50
    add r1, r7, r1
    bl func_020085ec
    add r0, r7, #0x100
    ldrh r0, [r0, #0x9c]
    add r0, r7, r0, lsl #1
    ldrh r1, [r0, #0xf6]
    cmp r1, #0
    ldreqh r0, [sp, #0x52]
    movne r1, r1, lsl #1
    addne r0, sp, #0x52
    ldrneh r0, [r0, r1]
    cmp r0, #0
    bne Lca444
    mov r0, #1
    add r2, r7, #0x100
    mov r3, #0x32
    strh r3, [r2, #0x9a]
    mov r1, r0
    add r2, r8, #0xb600
    mov r3, #0x28
    strh r3, [r2, #0xc]
    bl func_02006504
    add sp, sp, #0xa0
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
Lca444:
    mov r0, #1
    mov r1, #3
    bl func_02006504
    add sp, sp, #0xa0
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
Lca45c:
    ands r1, r2, #2
    beq Lca498
    add r0, r8, #0x8600
    mov r1, #2
    strh r1, [r0, #0xce]
    mov r2, #0x66
    strh r2, [r0, #0xc2]
    add r2, r8, #0xb600
    mov r3, #6
    mov r0, #1
    strh r3, [r2, #0xc]
    bl func_02006504
    add sp, sp, #0xa0
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
Lca498:
    ands r1, r2, #0x40
    beq Lca56c
    add r1, r7, #0x100
    ldrh r0, [r1, #0xa6]
    cmp r0, #0
    bne Lca528
    add r0, r8, #0xb600
    mov r2, #7
    strh r2, [r0, #0xc]
    ldrh r0, [r1, #0x9e]
    ldrh r1, [r7, #0xa]
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    cmp r1, #0
    mov r1, r0, lsr #0x10
    bne Lca4e8
    mov r0, #1
    mov r2, r0
    bl func_ov003_020c78f0
    b Lca4f4
Lca4e8:
    mov r0, #0
    mov r2, #1
    bl func_ov003_020c78f0
Lca4f4:
    add r3, r7, #0x100
    ldrh r1, [r3, #0xa8]
    cmp r0, r1
    beq Lca528
    add r2, r8, #0xb600
    mov r1, #0xa
    strh r1, [r2, #0x38]
    mov r1, #0
    strh r1, [r2, #0x3a]
    mov r4, #1
    strh r0, [r3, #0xa8]
    mov r0, r4
    bl func_02006504
Lca528:
    cmp r4, #0
    beq Lca53c
    mov r0, #0
    bl func_ov003_020c7ac0
    b Lca548
Lca53c:
    mov r0, #1
    mov r1, #3
    bl func_02006504
Lca548:
    add r0, r8, #0x200
    mov r1, #0
    strh r1, [r0, #0x54]
    add r0, r8, #0xb600
    mov r1, #0x14
    strh r1, [r0, #0xc]
    add sp, sp, #0xa0
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
Lca56c:
    ands r1, r2, #0x80
    beq Lca640
    add r1, r7, #0x100
    ldrh r0, [r1, #0xa6]
    cmp r0, #0
    bne Lca5fc
    add r0, r8, #0xb600
    mov r2, #7
    strh r2, [r0, #0xc]
    ldrh r0, [r1, #0x9e]
    ldrh r1, [r7, #0xa]
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    cmp r1, #0
    mov r1, r0, lsr #0x10
    bne Lca5bc
    mov r0, #1
    mov r2, #0
    bl func_ov003_020c78f0
    b Lca5c8
Lca5bc:
    mov r0, #0
    mov r2, r0
    bl func_ov003_020c78f0
Lca5c8:
    add r3, r7, #0x100
    ldrh r1, [r3, #0xa8]
    cmp r0, r1
    beq Lca5fc
    add r2, r8, #0xb600
    mov r1, #0xa
    strh r1, [r2, #0x38]
    mov r1, #0
    strh r1, [r2, #0x3a]
    mov r4, #1
    strh r0, [r3, #0xa8]
    mov r0, r4
    bl func_02006504
Lca5fc:
    cmp r4, #0
    beq Lca610
    mov r0, #1
    bl func_ov003_020c7ac0
    b Lca61c
Lca610:
    mov r0, #1
    mov r1, #3
    bl func_02006504
Lca61c:
    add r0, r8, #0x200
    mov r1, #0
    strh r1, [r0, #0x54]
    add r0, r8, #0xb600
    mov r1, #0x14
    strh r1, [r0, #0xc]
    add sp, sp, #0xa0
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
Lca640:
    ldrh r1, [r0, #0x30]
    ands r0, r1, #0x10
    beq Lca760
    add r0, r7, #0x100
    ldrh r1, [r0, #0xa8]
    add r1, r7, r1, lsl #1
    add r1, r1, #0x100
    ldrsh r1, [r1, #0xc6]
    cmp r1, #1
    ble Lca6d4
    ldrh r1, [r0, #0x9c]
    add r4, r7, #0xf6
    mov r2, r1, lsl #1
    ldrh r1, [r4, r2]
    add r1, r1, #1
    strh r1, [r4, r2]
    ldrh r1, [r0, #0xa8]
    ldrh r2, [r0, #0x9c]
    add r0, r7, r1, lsl #1
    mov r5, r2, lsl #1
    add r1, r0, #0x100
    ldrh r0, [r4, r5]
    ldrsh r1, [r1, #0xc6]
    bl _s32_div_f
    strh r1, [r4, r5]
    add r0, r7, #0x100
    mov r1, #0
    strh r1, [r0, #0xa4]
    mov r2, #0x40
    strh r2, [r0, #0xa6]
    add r2, r8, #0xb600
    mov r0, #0xa
    strh r0, [r2, #0x38]
    mov r0, #1
    strh r1, [r2, #0x3a]
    bl func_02006504
    b Lca6e0
Lca6d4:
    mov r0, #1
    mov r1, #3
    bl func_02006504
Lca6e0:
    add r0, r8, #0x200
    mov r1, #0
    strh r1, [r0, #0x54]
    add r0, r7, #0x100
    ldrh r0, [r0, #0xa8]
    add r0, r7, r0, lsl #1
    add r0, r0, #0x100
    ldrsh r0, [r0, #0xc6]
    cmp r0, #3
    addgt r0, r8, #0xb600
    movgt r1, #0x14
    strgth r1, [r0, #0xc]
    addgt sp, sp, #0xa0
    ldmgtia sp!, {r4, r5, r6, r7, r8, lr}
    bxgt lr
    cmp r0, #3
    addeq r0, r8, #0xb600
    moveq r1, #0x1b
    streqh r1, [r0, #0xc]
    addeq sp, sp, #0xa0
    ldmeqia sp!, {r4, r5, r6, r7, r8, lr}
    bxeq lr
    cmp r0, #2
    addeq r0, r8, #0xb600
    moveq r1, #0x23
    streqh r1, [r0, #0xc]
    addne r0, r8, #0xb600
    movne r1, #0x1e
    strneh r1, [r0, #0xc]
    add sp, sp, #0xa0
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
Lca760:
    ands r0, r1, #0x20
    beq Lca898
    add r0, r7, #0x100
    ldrh r1, [r0, #0xa8]
    add r1, r7, r1, lsl #1
    add r1, r1, #0x100
    ldrsh r3, [r1, #0xc6]
    cmp r3, #1
    ble Lca80c
    ldrh r2, [r0, #0x9c]
    add r4, r7, #0xf6
    add r1, r7, r2, lsl #1
    ldrh r0, [r1, #0xf6]
    mov r2, r2, lsl #1
    cmp r0, #0
    addne r1, r7, #0xf6
    ldrneh r0, [r1, r2]
    subne r0, r0, #1
    strneh r0, [r1, r2]
    subeq r0, r3, #1
    streqh r0, [r1, #0xf6]
    add r0, r7, #0x100
    ldrh r2, [r0, #0x9c]
    ldrh r1, [r0, #0xa8]
    mov r5, r2, lsl #1
    add r0, r7, r1, lsl #1
    add r1, r0, #0x100
    ldrh r0, [r4, r5]
    ldrsh r1, [r1, #0xc6]
    bl _s32_div_f
    strh r1, [r4, r5]
    add r1, r7, #0x100
    mov r0, #1
    strh r0, [r1, #0xa4]
    mov r2, #0x40
    strh r2, [r1, #0xa6]
    add r2, r8, #0xb600
    mov r1, #0xa
    strh r1, [r2, #0x38]
    mov r1, #0
    strh r1, [r2, #0x3a]
    bl func_02006504
    b Lca818
Lca80c:
    mov r0, #1
    mov r1, #3
    bl func_02006504
Lca818:
    add r0, r8, #0x200
    mov r1, #0
    strh r1, [r0, #0x54]
    add r0, r7, #0x100
    ldrh r0, [r0, #0xa8]
    add r0, r7, r0, lsl #1
    add r0, r0, #0x100
    ldrsh r0, [r0, #0xc6]
    cmp r0, #3
    addgt r0, r8, #0xb600
    movgt r1, #0x14
    strgth r1, [r0, #0xc]
    addgt sp, sp, #0xa0
    ldmgtia sp!, {r4, r5, r6, r7, r8, lr}
    bxgt lr
    cmp r0, #3
    addeq r0, r8, #0xb600
    moveq r1, #0x1b
    streqh r1, [r0, #0xc]
    addeq sp, sp, #0xa0
    ldmeqia sp!, {r4, r5, r6, r7, r8, lr}
    bxeq lr
    cmp r0, #2
    addeq r0, r8, #0xb600
    moveq r1, #0x23
    streqh r1, [r0, #0xc]
    addne r0, r8, #0xb600
    movne r1, #0x1e
    strneh r1, [r0, #0xc]
    add sp, sp, #0xa0
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
Lca898:
    ands r0, r1, #0x200
    beq Lca998
    ldrh r2, [r7, #0xa]
    cmp r2, #0
    addne r1, r7, #0xa
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    moveq r0, #4
    streqh r0, [r7, #0xa]
    cmp r2, #0
    bne Lca8d4
    ldrh r1, [r7, #0xa]
    cmp r1, #0
    bne Lca8e8
Lca8d4:
    cmp r2, #0
    beq Lca95c
    ldrh r1, [r7, #0xa]
    cmp r1, #0
    bne Lca95c
Lca8e8:
    add r0, r7, #0x100
    ldrh r0, [r0, #0x9e]
    cmp r1, #0
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    bne Lca914
    mov r0, #1
    mov r2, #0
    bl func_ov003_020c78f0
    b Lca920
Lca914:
    mov r0, #0
    mov r2, r0
    bl func_ov003_020c78f0
Lca920:
    add r2, r7, #0x100
    ldrh r1, [r2, #0xa8]
    cmp r0, r1
    beq Lca94c
    add r1, r8, #0xb600
    mov r3, #0xa
    strh r3, [r1, #0x38]
    mov r3, #0
    strh r3, [r1, #0x3a]
    strh r0, [r2, #0xa8]
    mov r4, #1
Lca94c:
    cmp r4, #0
    beq Lca95c
    mov r0, #1
    bl func_ov003_020c7ac0
Lca95c:
    mov r0, #1
    mov r1, #0
    bl func_02006504
    ldr r0, =data_02042a68
    add sp, sp, #0xa0
    ldrh r0, [r0, #0x32]
    ands r0, r0, #0x200
    addne r0, r8, #0xb600
    movne r1, #0xc
    strneh r1, [r0, #0xc]
    addeq r0, r8, #0xb600
    moveq r1, #6
    streqh r1, [r0, #0xc]
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
Lca998:
    ands r0, r1, #0x100
    addeq sp, sp, #0xa0
    ldmeqia sp!, {r4, r5, r6, r7, r8, lr}
    bxeq lr
    ldrh r2, [r7, #0xa]
    cmp r2, #4
    addlo r1, r7, #0xa
    ldrloh r0, [r1]
    addlo r0, r0, #1
    strloh r0, [r1]
    movhs r0, #0
    strhsh r0, [r7, #0xa]
    cmp r2, #0
    bne Lca9dc
    ldrh r1, [r7, #0xa]
    cmp r1, #0
    bne Lca9f0
Lca9dc:
    cmp r2, #0
    beq Lcaa64
    ldrh r1, [r7, #0xa]
    cmp r1, #0
    bne Lcaa64
Lca9f0:
    add r0, r7, #0x100
    ldrh r0, [r0, #0x9e]
    cmp r1, #0
    sub r0, r0, #1
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    bne Lcaa1c
    mov r0, #1
    mov r2, #0
    bl func_ov003_020c78f0
    b Lcaa28
Lcaa1c:
    mov r0, #0
    mov r2, r0
    bl func_ov003_020c78f0
Lcaa28:
    add r2, r7, #0x100
    ldrh r1, [r2, #0xa8]
    cmp r0, r1
    beq Lcaa54
    add r1, r8, #0xb600
    mov r3, #0xa
    strh r3, [r1, #0x38]
    mov r3, #0
    strh r3, [r1, #0x3a]
    strh r0, [r2, #0xa8]
    mov r4, #1
Lcaa54:
    cmp r4, #0
    beq Lcaa64
    mov r0, #1
    bl func_ov003_020c7ac0
Lcaa64:
    mov r0, #1
    mov r1, #0
    bl func_02006504
    ldr r0, =data_02042a68
    ldrh r0, [r0, #0x32]
    ands r0, r0, #0x100
    addne r0, r8, #0xb600
    movne r1, #0xc
    strneh r1, [r0, #0xc]
    addeq r0, r8, #0xb600
    moveq r1, #6
    streqh r1, [r0, #0xc]
    add sp, sp, #0xa0
    ldmia sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}