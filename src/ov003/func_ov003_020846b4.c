#include "types.h"

extern u32 _s32_div_f(u32 a0, u32 a1);
extern u8 data_02042a68[];
extern u8 data_ov003_020dd218[];
extern u8 data_ov003_020dd248[];
extern u8 data_ov003_020eb720[];
extern u32 func_02006504();
extern u32 func_02006c40();
extern u32 func_02008c60();
extern u32 func_0200ef7c();
extern u32 func_0200ffa8();
extern u32 func_ov003_02081204();
extern u32 func_ov003_020813c4();
extern u32 func_ov003_02081a8c();
extern u32 func_ov003_02081c18();
extern u32 func_ov003_02089994();
extern u32 func_ov003_02089b64();
extern u32 func_ov003_02089ba4();
asm void func_ov003_020846b4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r0, =data_ov003_020eb720
    mov r7, #0
    ldr r10, [r0]
    ldr r0, =0x0000b8dc
    add r1, r10, #0x300
    add sb, r10, r0
    add r2, sb, #0x200
    ldrh r4, [r2, #0x24]
    ldrh r3, [r1, #0x52]
    ldr r1, =0x0000fffe
    ldr r0, =0x0000c8dc
    add r1, r3, r1
    mov r1, r1, lsl #0x10
    add r6, sb, r4, lsl #1
    add r3, r10, #0x8600
    mov r4, r1, lsr #0x10
    mov r5, r7
    mov r1, r7
    cmp r4, #1
    add r8, r10, r0
    ldrh r6, [r6, #0xe0]
    ldrh r4, [r3, #0xd4]
    bhi L84738
    ldrh r0, [r2, #0x1e]
    ldr r2, =0x0000fffa
    add r2, r0, r2
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    cmp r2, #1
    movls r1, #1
    b L84754
L84738:
    ldrh r0, [r2, #0x1e]
    ldr r2, =0x0000fffc
    add r2, r0, r2
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    cmp r2, #1
    movls r1, #1
L84754:
    cmp r4, #0
    bne L84810
    ldr r2, =data_02042a68
    ldrh r2, [r2, #0x30]
    ands r2, r2, #0x400
    beq L847e0
    add r2, r10, #0x200
    ldrh r2, [r2, #0x54]
    cmp r2, #0
    bne L84810
    add r0, sb, r0, lsl #1
    add r0, r0, #0x100
    ldrh r0, [r0, #0x10]
    mov r11, #1
    cmp r1, #0
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0xa0]
    movne r11, #0
    bne L847b4
    bl func_0200ef7c
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #0x45
    movhs r11, #0
L847b4:
    cmp r11, #0
    beq L84810
    add r0, r10, #0x200
    mov r7, #1
    strh r7, [r0, #0x54]
    add r0, r10, #0xb600
    mov r1, #0x1c
    strh r1, [r0, #0xc]
    mov r1, #0xa
    strh r1, [r0, #0x38]
    b L84810
L847e0:
    add r0, r10, #0x200
    ldrh r1, [r0, #0x54]
    cmp r1, #1
    bne L84810
    mov r1, #0
    strh r1, [r0, #0x54]
    add r0, r10, #0xb600
    mov r1, #0x1c
    strh r1, [r0, #0xc]
    mov r1, #0xa
    strh r1, [r0, #0x38]
    mov r7, #1
L84810:
    cmp r7, #0
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldr r1, =data_02042a68
    ldrh r0, [r1, #0x32]
    ands r2, r0, #2
    beq L84b28
    add r0, r10, #0x8600
    ldrh r0, [r0, #0xd4]
    cmp r0, #0
    bne L84ac8
    add r3, sb, #0x200
    ldrh r0, [r3, #0x50]
    cmp r0, #0
    bne L848f4
    bl func_02008c60
    cmp r0, #0
    bne L84890
    add r0, r10, #0x8600
    mov r1, #2
    strh r1, [r0, #0xce]
    mov r2, #0x1b
    strh r2, [r0, #0xc2]
    add r2, r10, #0xb600
    mov r3, #7
    mov r0, #1
    strh r3, [r2, #0xc]
    bl func_02006504
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L84890:
    bl func_02008c60
    cmp r0, #1
    bne L848d0
    add r0, sb, #0x200
    ldrh r1, [r0, #0x52]
    cmp r1, #0
    bne L848c4
    bl func_02006c40
    cmp r0, #0
    addeq r0, sb, #0x200
    moveq r1, #1
    streqh r1, [r0, #0x44]
    b L848dc
L848c4:
    mov r1, #0
    strh r1, [r0, #0x52]
    b L848dc
L848d0:
    mov r0, #1
    mov r1, #3
    bl func_02006504
L848dc:
    add r0, r10, #0xb600
    mov r1, #7
    strh r1, [r0, #0xc]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L848f4:
    ldrh r0, [r3, #0x1e]
    add r2, r10, #0xb600
    mov r5, #0xa
    add r0, sb, r0, lsl #1
    add r0, r0, #0x100
    ldrh r1, [r0, #0x74]
    mov r0, #0
    mov r4, #7
    strh r1, [r3, #0x1e]
    ldrh r1, [r3, #0x1e]
    strh r1, [r3, #0x3c]
    ldrh r1, [r3, #0x1e]
    add r1, sb, r1, lsl #1
    add r1, r1, #0x100
    ldrh r1, [r1, #0x60]
    strh r1, [r3, #0x24]
    strh r5, [r2, #0x38]
    strh r0, [r2, #0x3a]
    strh r4, [r2, #0xc]
    ldrh r1, [r3, #0x1e]
    add r1, sb, r1, lsl #1
    add r1, r1, #0x100
    ldrh r1, [r1, #0x88]
    strh r1, [r2, #0x26]
L84954:
    add r1, r0, #1
    mov r2, r0, lsl #4
    mov r0, r1, lsl #0x10
    mov r0, r0, lsr #0x10
    add r2, r2, #0x40
    add r1, r8, r1, lsl #5
    strh r2, [r1, #6]
    cmp r0, #9
    blo L84954
    mov r3, #0
L8497c:
    add r0, r3, #1
    mov r2, r3, lsl #4
    add r1, r3, #0xa
    mov r0, r0, lsl #0x10
    mov r3, r0, lsr #0x10
    add r2, r2, #0x40
    add r0, r8, r1, lsl #5
    strh r2, [r0, #4]
    cmp r3, #9
    blo L8497c
    mov r1, #0xc
    strh r1, [r8, #4]
    add r0, r8, #0x200
    strh r1, [r0, #0x84]
    mov r1, #0x68
    strh r1, [r0, #0x68]
    add r1, sb, #0x200
    ldrh r0, [r1, #0x24]
    ldr r4, =data_ov003_020dd218
    ldr r3, =data_ov003_020dd248
    mov r0, r0, lsl #2
    ldrsh r2, [r4, r0]
    add r0, sb, #0x24c
    str r2, [sb, #0x22c]
    ldrh r2, [r1, #0x24]
    mov r2, r2, lsl #1
    add r2, r2, #1
    mov r2, r2, lsl #1
    ldrsh r2, [r4, r2]
    str r2, [sb, #0x230]
    ldrh r2, [r1, #0x24]
    mov r2, r2, lsl #2
    ldrsh r2, [r3, r2]
    strh r2, [r1, #0x28]
    ldrh r2, [r1, #0x24]
    mov r2, r2, lsl #1
    add r2, r2, #1
    mov r2, r2, lsl #1
    ldrsh r2, [r3, r2]
    strh r2, [r1, #0x2a]
    bl func_ov003_02081c18
    mov r0, #1
    mov r1, r0
    bl func_ov003_02089ba4
    add r3, sb, #0x200
    mov r0, #0xa
    strh r0, [r3, #0x3a]
    add r0, sb, #0x100
    ldrh r4, [r0, #0x10]
    add r2, r10, #0x100
    mov r1, #0
    strh r4, [r2, #0x4c]
    ldrh r4, [r0, #0x12]
    strh r4, [r2, #0x4e]
    ldrh r4, [r0, #0x14]
    strh r4, [r2, #0x50]
    ldrh r0, [r0, #0x16]
    strh r0, [r2, #0x52]
    ldrh r0, [r3, #0x50]
    bl func_ov003_02089b64
    mov r2, r0
    mov r0, #1
    mov r1, #0
    bl func_ov003_02089994
    add r0, sb, #0x200
    ldrh r0, [r0, #0x50]
    add r2, r10, #0xb600
    mov r3, #0x14
    cmp r0, #0
    addne r1, sb, #0x250
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, sb, #0x200
    mov r1, #0
    strh r1, [r0, #0x52]
    mov r0, #1
    mov r1, #2
    strh r3, [r2, #0xc]
    bl func_02006504
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L84ac8:
    add r0, sb, #0x200
    ldrh r0, [r0, #0x50]
    cmp r0, #0
    addne r1, sb, #0x250
    ldrneh r0, [r1]
    subne r0, r0, #1
    strneh r0, [r1]
    add r0, sb, #0x200
    mov r1, #0
    strh r1, [r0, #0x52]
    bl func_02008c60
    cmp r0, #0
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    add r2, r10, #0x8600
    mov r3, #0
    mov r0, #1
    mov r1, #2
    strh r3, [r2, #0xd4]
    bl func_02006504
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L84b28:
    ands r2, r0, #1
    beq L84e08
    add r0, r10, #0x8600
    ldrh r0, [r0, #0xd4]
    cmp r0, #0
    beq L84b88
    bl func_02008c60
    cmp r0, #0
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    bl func_02006c40
    cmp r0, #0
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add r0, sb, #0x200
    ldrh r1, [r0, #0x54]
    add sp, sp, #4
    cmp r1, #0
    movne r1, #1
    strneh r1, [r0, #0x56]
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L84b88:
    add r0, r10, #0x300
    ldrh r1, [r0, #0x52]
    cmp r1, #1
    bhi L84cc0
    add r0, sb, #0x200
    ldrh r2, [r0, #0x1e]
    ldr r1, =0x0000fffc
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    bhi L84c28
    cmp r6, #8
    addlo sp, sp, #4
    ldmloia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxlo lr
    mov r1, #0x32
    strh r1, [r0, #0x1c]
    add r0, r10, #0xb600
    mov r1, #0x28
    strh r1, [r0, #0xc]
    add r1, r10, #0x8700
    mov r2, #1
    mov r0, #0
    strh r2, [r1, #4]
    bl func_ov003_020813c4
    add r0, sb, #0x200
    ldrh r0, [r0, #0x50]
    mov r1, #0
    bl func_ov003_02089b64
    mov r2, r0
    mov r0, #1
    mov r1, #0
    bl func_ov003_02089994
    mov r0, #1
    mov r1, r0
    bl func_02006504
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L84c28:
    cmp r6, #8
    addhs sp, sp, #4
    ldmhsia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxhs lr
    mov r1, #0x32
    strh r1, [r0, #0x1c]
    add r0, r10, #0xb600
    mov r1, #0x28
    strh r1, [r0, #0xc]
    add r1, r10, #0x8700
    mov r2, #1
    mov r0, #0
    strh r2, [r1, #4]
    bl func_ov003_020813c4
    add r0, sb, #0x200
    ldrh r0, [r0, #0x1e]
    cmp r0, #4
    bhs L84c88
    add r1, sb, r0, lsl #1
    add r0, r1, #0x100
    ldrh r0, [r0, #0x10]
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0xa0]
    strh r0, [r1, #0xb4]
L84c88:
    add r0, sb, #0x200
    ldrh r0, [r0, #0x50]
    mov r1, #0
    bl func_ov003_02089b64
    mov r2, r0
    mov r0, #1
    mov r1, #0
    bl func_ov003_02089994
    mov r0, #1
    mov r1, r0
    bl func_02006504
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L84cc0:
    ldr r0, =0x0000fffe
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    addhi sp, sp, #4
    ldmhiia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxhi lr
    add r0, sb, #0x200
    ldrh r2, [r0, #0x1e]
    ldr r1, =0x0000fffa
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    bhi L84d70
    cmp r6, #8
    addlo sp, sp, #4
    ldmloia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxlo lr
    mov r1, #0x32
    strh r1, [r0, #0x1c]
    add r0, r10, #0xb600
    mov r1, #0x28
    strh r1, [r0, #0xc]
    add r1, r10, #0x8700
    mov r2, #1
    mov r0, #0
    strh r2, [r1, #4]
    bl func_ov003_020813c4
    add r0, sb, #0x200
    ldrh r0, [r0, #0x50]
    mov r1, #0
    bl func_ov003_02089b64
    mov r2, r0
    mov r0, #1
    mov r1, #0
    bl func_ov003_02089994
    mov r0, #1
    mov r1, r0
    bl func_02006504
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L84d70:
    cmp r6, #8
    addhs sp, sp, #4
    ldmhsia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxhs lr
    mov r1, #0x32
    strh r1, [r0, #0x1c]
    add r0, r10, #0xb600
    mov r1, #0x28
    strh r1, [r0, #0xc]
    add r1, r10, #0x8700
    mov r2, #1
    mov r0, #0
    strh r2, [r1, #4]
    bl func_ov003_020813c4
    add r0, sb, #0x200
    ldrh r0, [r0, #0x1e]
    cmp r0, #4
    bhs L84dd0
    add r1, sb, r0, lsl #1
    add r0, r1, #0x100
    ldrh r0, [r0, #0x10]
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0xa0]
    strh r0, [r1, #0xb4]
L84dd0:
    add r0, sb, #0x200
    ldrh r0, [r0, #0x50]
    mov r1, #0
    bl func_ov003_02089b64
    mov r2, r0
    mov r0, #1
    mov r1, #0
    bl func_ov003_02089994
    mov r0, #1
    mov r1, r0
    bl func_02006504
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L84e08:
    ldrh r2, [r1, #0x30]
    ands r1, r2, #0x10
    beq L84f3c
    cmp r4, #0
    bne L84f24
    add r0, sb, #0x200
    ldrh r1, [r0, #0x24]
    add r1, sb, r1, lsl #1
    add r1, r1, #0x200
    ldrsh r1, [r1, #0x74]
    cmp r1, #1
    ble L84f18
    ldrh r1, [r0, #0x1e]
    add r4, sb, #0x110
    mov r2, r1, lsl #1
    ldrh r1, [r4, r2]
    add r1, r1, #1
    strh r1, [r4, r2]
    ldrh r1, [r0, #0x24]
    ldrh r2, [r0, #0x1e]
    add r0, sb, r1, lsl #1
    mov r5, r2, lsl #1
    add r1, r0, #0x200
    ldrh r0, [r4, r5]
    ldrsh r1, [r1, #0x74]
    bl _s32_div_f
    strh r1, [r4, r5]
    add r2, sb, #0x200
    mov r1, #0
    strh r1, [r2, #0x20]
    mov r0, #0x40
    strh r0, [r2, #0x22]
    add r0, r10, #0xb600
    mov r3, #0xa
    strh r3, [r0, #0x38]
    strh r1, [r0, #0x3a]
    add r0, r10, #0x200
    strh r1, [r0, #0x54]
    ldrh r0, [r2, #0x50]
    bl func_ov003_02089b64
    mov r2, r0
    mov r0, #1
    mov r1, #0
    bl func_ov003_02089994
    bl func_02008c60
    cmp r0, #0
    bne L84f08
    add r0, r10, #0x300
    ldrh r1, [r0, #0x50]
    cmp r1, #0
    bne L84f08
    ldrh r0, [r0, #0x52]
    cmp r0, #1
    bne L84f08
    add r0, sb, #0x200
    ldrh r0, [r0, #0x1e]
    cmp r0, #1
    bne L84f08
    add r0, sb, #0x100
    ldrh r0, [r0, #0x12]
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0xa0]
    bl func_0200ffa8
    strb r0, [r10, #0x179]
L84f08:
    mov r0, #1
    mov r1, #0
    bl func_02006504
    b L84f24
L84f18:
    mov r0, #1
    mov r1, #3
    bl func_02006504
L84f24:
    add r0, r10, #0xb600
    mov r1, #7
    strh r1, [r0, #0xc]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L84f3c:
    ands r1, r2, #0x20
    beq L850c4
    cmp r4, #0
    bne L850ac
    add r0, sb, #0x200
    ldrh r1, [r0, #0x24]
    add r1, sb, r1, lsl #1
    add r1, r1, #0x200
    ldrsh r3, [r1, #0x74]
    cmp r3, #1
    ble L850a0
    ldrh r2, [r0, #0x1e]
    add r4, sb, #0x110
    add r0, sb, r2, lsl #1
    add r0, r0, #0x100
    ldrh r1, [r0, #0x10]
    mov r2, r2, lsl #1
    cmp r1, #0
    addne r1, sb, #0x110
    ldrneh r0, [r1, r2]
    subne r0, r0, #1
    strneh r0, [r1, r2]
    subeq r1, r3, #1
    streqh r1, [r0, #0x10]
    add r0, sb, #0x200
    ldrh r2, [r0, #0x1e]
    ldrh r1, [r0, #0x24]
    mov r5, r2, lsl #1
    add r0, sb, r1, lsl #1
    add r1, r0, #0x200
    ldrh r0, [r4, r5]
    ldrsh r1, [r1, #0x74]
    bl _s32_div_f
    strh r1, [r4, r5]
    add r4, sb, #0x200
    mov r0, #1
    strh r0, [r4, #0x20]
    mov r0, #0x40
    strh r0, [r4, #0x22]
    add r0, r10, #0xb600
    mov r1, #0xa
    strh r1, [r0, #0x38]
    mov r1, #0
    strh r1, [r0, #0x3a]
    add r0, sb, #0x100
    ldrh r5, [r0, #0x10]
    add r2, r10, #0x100
    add r3, r10, #0x200
    strh r5, [r2, #0x4c]
    ldrh r5, [r0, #0x12]
    strh r5, [r2, #0x4e]
    ldrh r5, [r0, #0x14]
    strh r5, [r2, #0x50]
    ldrh r0, [r0, #0x16]
    strh r0, [r2, #0x52]
    strh r1, [r3, #0x54]
    ldrh r0, [r4, #0x50]
    bl func_ov003_02089b64
    mov r2, r0
    mov r0, #1
    mov r1, #0
    bl func_ov003_02089994
    bl func_02008c60
    cmp r0, #0
    bne L85084
    add r0, r10, #0x300
    ldrh r1, [r0, #0x50]
    cmp r1, #0
    bne L85084
    ldrh r0, [r0, #0x52]
    cmp r0, #1
    bne L85084
    mov r0, r4
    ldrh r0, [r0, #0x1e]
    cmp r0, #1
    bne L85084
    add r0, sb, #0x100
    ldrh r0, [r0, #0x12]
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0xa0]
    bl func_0200ffa8
    strb r0, [r10, #0x179]
L85084:
    add r2, r10, #0xb600
    mov r3, #7
    mov r0, #1
    mov r1, #0
    strh r3, [r2, #0xc]
    bl func_02006504
    b L850ac
L850a0:
    mov r0, #1
    mov r1, #3
    bl func_02006504
L850ac:
    add r0, r10, #0xb600
    mov r1, #7
    strh r1, [r0, #0xc]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L850c4:
    ands r1, r2, #0x80
    beq L85298
    cmp r4, #0
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add r0, r10, #0x300
    ldrh r1, [r0, #0x52]
    cmp r1, #1
    bhi L85194
    add r0, sb, #0x200
    ldrh r2, [r0, #0x1e]
    ldr r1, =0x0000fffc
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    bhi L85150
    ldrh r1, [r0, #0x48]
    mov r0, #1
    mov r2, #0
    sub r1, r1, #1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov003_02081204
    add r1, sb, #0x200
    ldrh r2, [r1, #0x24]
    cmp r0, r2
    beq L85250
    mov r5, #1
    strh r0, [r1, #0x24]
    mov r0, r5
    mov r1, #0
    bl func_02006504
    b L85250
L85150:
    ldrh r1, [r0, #0x48]
    mov r0, #0
    mov r2, r0
    sub r1, r1, #1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov003_02081204
    add r1, sb, #0x200
    ldrh r2, [r1, #0x24]
    cmp r0, r2
    beq L85250
    mov r5, #1
    strh r0, [r1, #0x24]
    mov r0, r5
    mov r1, #0
    bl func_02006504
    b L85250
L85194:
    ldr r0, =0x0000fffe
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L85250
    add r0, sb, #0x200
    ldrh r2, [r0, #0x1e]
    ldr r1, =0x0000fffa
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    bhi L85210
    ldrh r1, [r0, #0x48]
    mov r0, #1
    mov r2, #0
    sub r1, r1, #1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov003_02081204
    add r1, sb, #0x200
    ldrh r2, [r1, #0x24]
    cmp r0, r2
    beq L85250
    mov r5, #1
    strh r0, [r1, #0x24]
    mov r0, r5
    mov r1, #0
    bl func_02006504
    b L85250
L85210:
    ldrh r1, [r0, #0x48]
    mov r0, #0
    mov r2, r0
    sub r1, r1, #1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov003_02081204
    add r1, sb, #0x200
    ldrh r2, [r1, #0x24]
    cmp r0, r2
    beq L85250
    mov r5, #1
    strh r0, [r1, #0x24]
    mov r0, r5
    mov r1, #0
    bl func_02006504
L85250:
    cmp r5, #0
    beq L85280
    mov r0, #0
    bl func_ov003_02081a8c
    add r0, sb, #0x200
    ldrh r0, [r0, #0x50]
    mov r1, #0
    bl func_ov003_02089b64
    mov r2, r0
    mov r0, #1
    mov r1, #0
    bl func_ov003_02089994
L85280:
    add r0, r10, #0x200
    mov r1, #0
    strh r1, [r0, #0x54]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L85298:
    ands r1, r2, #0x40
    beq L8546c
    cmp r4, #0
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add r0, r10, #0x300
    ldrh r1, [r0, #0x52]
    cmp r1, #1
    bhi L85368
    add r0, sb, #0x200
    ldrh r2, [r0, #0x1e]
    ldr r1, =0x0000fffc
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    bhi L85324
    ldrh r1, [r0, #0x48]
    mov r0, #1
    mov r2, r0
    sub r1, r1, #1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov003_02081204
    add r1, sb, #0x200
    ldrh r2, [r1, #0x24]
    cmp r0, r2
    beq L85424
    mov r5, #1
    strh r0, [r1, #0x24]
    mov r0, r5
    mov r1, #0
    bl func_02006504
    b L85424
L85324:
    ldrh r1, [r0, #0x48]
    mov r0, #0
    mov r2, #1
    sub r1, r1, #1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov003_02081204
    add r1, sb, #0x200
    ldrh r2, [r1, #0x24]
    cmp r0, r2
    beq L85424
    mov r5, #1
    strh r0, [r1, #0x24]
    mov r0, r5
    mov r1, #0
    bl func_02006504
    b L85424
L85368:
    ldr r0, =0x0000fffe
    add r0, r1, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #1
    bhi L85424
    add r0, sb, #0x200
    ldrh r2, [r0, #0x1e]
    ldr r1, =0x0000fffa
    add r1, r2, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #1
    bhi L853e4
    ldrh r1, [r0, #0x48]
    mov r0, #1
    mov r2, r0
    sub r1, r1, #1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov003_02081204
    add r1, sb, #0x200
    ldrh r2, [r1, #0x24]
    cmp r0, r2
    beq L85424
    mov r5, #1
    strh r0, [r1, #0x24]
    mov r0, r5
    mov r1, #0
    bl func_02006504
    b L85424
L853e4:
    ldrh r1, [r0, #0x48]
    mov r0, #0
    mov r2, #1
    sub r1, r1, #1
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_ov003_02081204
    add r1, sb, #0x200
    ldrh r2, [r1, #0x24]
    cmp r0, r2
    beq L85424
    mov r5, #1
    strh r0, [r1, #0x24]
    mov r0, r5
    mov r1, #0
    bl func_02006504
L85424:
    cmp r5, #0
    beq L85454
    mov r0, #1
    bl func_ov003_02081a8c
    add r0, sb, #0x200
    ldrh r0, [r0, #0x50]
    mov r1, #0
    bl func_ov003_02089b64
    mov r2, r0
    mov r0, #1
    mov r1, #0
    bl func_ov003_02089994
L85454:
    add r0, r10, #0x200
    mov r1, #0
    strh r1, [r0, #0x54]
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
L8546c:
    ands r0, r0, #0x200
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    cmp r4, #0
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add r0, r10, #0x300
    ldrh r1, [r0, #0x50]
    cmp r1, #0
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    ldrh r0, [r0, #0x52]
    cmp r0, #1
    addne sp, sp, #4
    ldmneia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxne lr
    add r0, sb, #0x200
    ldrh r0, [r0, #0x1e]
    cmp r0, #1
    bne L85508
    add r0, sb, #0x100
    ldrh r0, [r0, #0x12]
    add r0, sb, r0, lsl #1
    ldrh r0, [r0, #0xa0]
    bl func_0200ffa8
    ldr r1, =0x00000179
    mov r0, r0, lsl #0x10
    add r4, r10, r1
    ldrb r2, [r4]
    mov r0, r0, lsr #0x10
    add r1, r0, #1
    add r0, r2, #1
    strb r0, [r4]
    ldrb r0, [r4]
    bl _s32_div_f
    strb r1, [r4]
L85508:
    mov r0, #1
    mov r1, #0
    bl func_02006504
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}