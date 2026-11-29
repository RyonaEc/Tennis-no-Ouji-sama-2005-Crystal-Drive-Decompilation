#include "types.h"

extern u8 data_ov002_02102070[];
extern u32 func_ov002_020827c4();
extern u32 func_ov002_02082880();
extern u32 func_ov002_02082a74();
extern u32 func_ov002_02082c78();
extern u32 func_ov002_02082d18();
extern u32 func_ov002_020830f4();
extern u32 func_ov002_02083334();
extern u32 func_ov002_020834c8();
extern u32 func_ov002_020848a0();
asm void func_ov002_02083548(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r1, =data_ov002_02102070
    ldr r0, =0x000036ac
    ldr r5, [r1]
    add r4, r5, r0
    bl func_ov002_020848a0
    ldr r2, [r5, #0x28]
    add r1, r0, #0x20
    cmp r2, #0
    ldrb r0, [r4, #0x16]
    bne L835b0
    ldrb r2, [r4, #0x17]
    cmp r2, #0
    beq L835b0
    add r3, r4, #0x1c
    ldrh r2, [r3]
    add r2, r2, #1
    strh r2, [r3]
    ldrh r3, [r4, #0x1c]
    ldrh r2, [r4, #0x1a]
    cmp r3, r2
    movhi r2, #0
    strhib r2, [r4, #0x17]
    strhih r2, [r4, #0x1a]
    strhih r2, [r4, #0x1c]
L835b0:
    ldrb r2, [r4, #0x17]
    cmp r2, #0
    movne r0, r2
    ldr r2, [r5, #0x28]
    ands r2, r2, #1
    ldrb r2, [r4, #0x18]
    movne r0, #4
    cmp r0, r2
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
    strb r0, [r4, #0x18]
    mov r5, #0
    mov r3, #0x200
L835e8:
    add r2, r5, #1
    mov r2, r2, lsl #0x10
    str r3, [r1, r5, lsl #3]
    mov r5, r2, lsr #0x10
    cmp r5, #0x1c
    blo L835e8
    mov r1, #0
    strb r1, [r4, #0x15]
    cmp r0, #0x19
    addls pc, pc, r0, lsl #2
    b L83808
    b L83808
    b L8367c
    b L8368c
    b L8369c
    b L836e8
    b L83804
    b L83734
    b L83734
    b L83734
    b L83734
    b L83734
    b L83734
    b L83790
    b L83790
    b L83744
    b L83744
    b L83744
    b L83744
    b L83744
    b L83744
    b L837c0
    b L837d4
    b L83734
    b L83734
    b L83734
    b L837ec
L8367c:
    bl func_ov002_02082d18
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L8368c:
    bl func_ov002_02082c78
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L8369c:
    bl func_ov002_02083334
    bl func_ov002_020830f4
    bl func_ov002_020834c8
    ldrb r0, [r4, #0x16]
    cmp r0, #3
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
    ldrb r0, [r4, #9]
    cmp r0, #0
    bne L836d8
    bl func_ov002_02082d18
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L836d8:
    bl func_ov002_02082c78
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L836e8:
    bl func_ov002_02083334
    bl func_ov002_020830f4
    bl func_ov002_020834c8
    ldrb r0, [r4, #0x16]
    cmp r0, #3
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, lr}
    bxeq lr
    ldrb r0, [r4, #9]
    cmp r0, #0
    bne L83724
    bl func_ov002_02082d18
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L83724:
    bl func_ov002_02082c78
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L83734:
    bl func_ov002_02082a74
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L83744:
    bl func_ov002_02082a74
    ldrb r0, [r4, #0x16]
    add r0, r0, #0xff
    and r0, r0, #0xff
    cmp r0, #1
    addhi sp, sp, #4
    ldmhiia sp!, {r4, r5, lr}
    bxhi lr
    ldrb r0, [r4, #9]
    cmp r0, #0
    bne L83780
    bl func_ov002_02082d18
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L83780:
    bl func_ov002_02082c78
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L83790:
    bl func_ov002_02082a74
    ldrb r0, [r4, #9]
    cmp r0, #0
    bne L837b0
    bl func_ov002_02082d18
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L837b0:
    bl func_ov002_02082c78
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L837c0:
    ldrb r0, [r4, #0x1e]
    bl func_ov002_02082880
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L837d4:
    ldrb r0, [r4, #0x1e]
    mov r1, #1
    bl func_ov002_02082880
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L837ec:
    ldrb r0, [r4, #0x1e]
    mov r1, #2
    bl func_ov002_02082880
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
L83804:
    bl func_ov002_020827c4
L83808:
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}