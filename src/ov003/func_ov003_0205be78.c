#include "types.h"

extern u8 data_ov003_020eb724[];
extern u32 func_02015574();
extern u32 func_0202404c();
extern u32 func_02025c94();
asm void func_ov003_0205be78(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    ldr r3, =data_ov003_020eb724
    mov sb, r1
    ldr r1, [r3]
    mov r10, r0
    mov r11, r2
    cmp sb, #2
    add r4, r1, #0x50000
    bne L5bec4
    ldr r0, =0x000241e0
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x000241e0
    mov r1, #0x1a0
    add r0, r4, r0
    mov r2, #0x20
    bl func_0202404c
L5bec4:
    ldr r7, =0x00062a60
    ldr r6, =0x0001ac40
    ldr r5, =0x00033ee0
    cmp r11, #0x23
    mov r8, #0x5a000
    addls pc, pc, r11, lsl #2
    b L5c2f8
    b L5bf70
    b L5bf74
    b L5bf88
    b L5bf9c
    b L5bfb0
    b L5bfc4
    b L5c010
    b L5c024
    b L5c038
    b L5c04c
    b L5c060
    b L5c074
    b L5c11c
    b L5c130
    b L5c144
    b L5c158
    b L5c16c
    b L5c180
    b L5c194
    b L5c1a8
    b L5c1bc
    b L5c1d0
    b L5c1e4
    b L5c1f8
    b L5c20c
    b L5c220
    b L5c234
    b L5c25c
    b L5c248
    b L5c270
    b L5c284
    b L5c298
    b L5c2ac
    b L5c2c0
    b L5c2d4
    b L5c2e8
L5bf70:
    b L5c2f8
L5bf74:
    ldr r7, =0x00062e60
    ldr r6, =0x0001b040
    ldr r5, =0x00036300
    ldr r8, =0x0005a400
    b L5c2f8
L5bf88:
    ldr r7, =0x00063260
    ldr r6, =0x0001b440
    ldr r5, =0x00038720
    ldr r8, =0x0005a800
    b L5c2f8
L5bf9c:
    ldr r7, =0x00063660
    ldr r6, =0x0001b840
    ldr r5, =0x0003ab40
    ldr r8, =0x0005ac00
    b L5c2f8
L5bfb0:
    ldr r7, =0x00063a60
    ldr r6, =0x0001bc40
    ldr r5, =0x0003cf60
    mov r8, #0x5b000
    b L5c2f8
L5bfc4:
    cmp sb, #2
    ldr r7, =0x00063e60
    ldr r6, =0x0001c040
    ldr r5, =0x0003f380
    ldr r8, =0x0005b400
    bne L5c2f8
    ands r0, r10, #2
    beq L5c2f8
    ldr r0, =0x00087760
    mov r1, #0x20
    add r0, r4, r0
    ldr r5, =0x00087780
    bl func_02025c94
    ldr r0, =0x00087760
    mov r1, #0x1a0
    add r0, r4, r0
    mov r2, #0x20
    bl func_0202404c
    b L5c2f8
L5c010:
    ldr r7, =0x00064260
    ldr r6, =0x0001c440
    ldr r5, =0x000417a0
    ldr r8, =0x0005b800
    b L5c2f8
L5c024:
    ldr r7, =0x00064660
    ldr r6, =0x0001c840
    ldr r5, =0x00043bc0
    ldr r8, =0x0005bc00
    b L5c2f8
L5c038:
    ldr r7, =0x00064ea0
    ldr r6, =0x0001d080
    ldr r5, =0x00048400
    ldr r8, =0x0005c440
    b L5c2f8
L5c04c:
    ldr r7, =0x000652a0
    ldr r6, =0x0001d480
    ldr r5, =0x0004a820
    ldr r8, =0x0005c840
    b L5c2f8
L5c060:
    ldr r7, =0x00064aa0
    ldr r6, =0x0001cc80
    ldr r5, =0x00045fe0
    ldr r8, =0x0005c040
    b L5c2f8
L5c074:
    cmp sb, #2
    ldr r7, =0x000656a0
    ldr r6, =0x0001d880
    ldr r5, =0x0004cc40
    ldr r8, =0x0005cc40
    bne L5c2f8
    ands r0, r10, #1
    bne L5c0bc
    ldr r0, =0x0004cc20
    mov r1, #0x20
    add r0, r4, r0
    bl func_02025c94
    ldr r0, =0x0004cc20
    mov r1, #0x1a0
    add r0, r4, r0
    mov r2, #0x20
    bl func_0202404c
    b L5c0e4
L5c0bc:
    ldr r0, =0x00085340
    mov r1, #0x20
    add r0, r4, r0
    ldr r5, =0x00085360
    bl func_02025c94
    ldr r0, =0x00085340
    mov r1, #0x1a0
    add r0, r4, r0
    mov r2, #0x20
    bl func_0202404c
L5c0e4:
    bl func_02015574
    cmp r0, #1
    bne L5c2f8
    ldr r0, =0x00089b80
    mov r1, #0x20
    add r0, r4, r0
    ldr r5, =0x00089ba0
    bl func_02025c94
    ldr r0, =0x00089b80
    mov r1, #0x1a0
    add r0, r4, r0
    mov r2, #0x20
    bl func_0202404c
    b L5c2f8
L5c11c:
    ldr r7, =0x00065aa0
    ldr r6, =0x0001dc80
    ldr r5, =0x0004f060
    ldr r8, =0x0005d040
    b L5c2f8
L5c130:
    ldr r7, =0x00065ea0
    ldr r6, =0x0001e080
    ldr r5, =0x00051480
    ldr r8, =0x0005d440
    b L5c2f8
L5c144:
    ldr r7, =0x000662a0
    ldr r6, =0x0001e480
    ldr r5, =0x000538a0
    ldr r8, =0x0005d840
    b L5c2f8
L5c158:
    ldr r7, =0x000666a0
    ldr r6, =0x0001e880
    ldr r5, =0x00055cc0
    ldr r8, =0x0005dc40
    b L5c2f8
L5c16c:
    ldr r7, =0x00066ae0
    ldr r6, =0x0001ecc0
    ldr r5, =0x000580e0
    ldr r8, =0x0005e080
    b L5c2f8
L5c180:
    ldr r7, =0x000676e0
    ldr r6, =0x0001f8c0
    ldr r5, =0x0005ed40
    ldr r8, =0x0005ec80
    b L5c2f8
L5c194:
    ldr r7, =0x00067ae0
    ldr r6, =0x0001fcc0
    ldr r5, =0x00061160
    ldr r8, =0x0005f080
    b L5c2f8
L5c1a8:
    ldr r7, =0x00066ee0
    ldr r6, =0x0001f0c0
    ldr r5, =0x0005a500
    ldr r8, =0x0005e480
    b L5c2f8
L5c1bc:
    ldr r7, =0x000672e0
    ldr r6, =0x0001f4c0
    ldr r5, =0x0005c920
    ldr r8, =0x0005e880
    b L5c2f8
L5c1d0:
    ldr r7, =0x00067ee0
    ldr r6, =0x000200c0
    ldr r5, =0x00063580
    ldr r8, =0x0005f480
    b L5c2f8
L5c1e4:
    ldr r7, =0x000682e0
    ldr r6, =0x000204c0
    ldr r5, =0x000659a0
    ldr r8, =0x0005f880
    b L5c2f8
L5c1f8:
    ldr r7, =0x00068ae0
    ldr r6, =0x00020cc0
    ldr r5, =0x0006a1e0
    ldr r8, =0x00060080
    b L5c2f8
L5c20c:
    ldr r7, =0x00068ee0
    ldr r6, =0x000210c0
    ldr r5, =0x0006c600
    ldr r8, =0x00060480
    b L5c2f8
L5c220:
    ldr r7, =0x000686e0
    ldr r6, =0x000208c0
    ldr r5, =0x00067dc0
    ldr r8, =0x0005fc80
    b L5c2f8
L5c234:
    ldr r7, =0x000692e0
    ldr r6, =0x000214c0
    ldr r5, =0x0006ea20
    ldr r8, =0x00060880
    b L5c2f8
L5c248:
    ldr r7, =0x00069720
    ldr r6, =0x00021900
    ldr r5, =0x00070e40
    ldr r8, =0x00060cc0
    b L5c2f8
L5c25c:
    ldr r7, =0x00069b20
    ldr r6, =0x00021d00
    ldr r5, =0x00073260
    ldr r8, =0x000610c0
    b L5c2f8
L5c270:
    ldr r7, =0x00069f20
    ldr r6, =0x00022100
    ldr r5, =0x00075680
    ldr r8, =0x000614c0
    b L5c2f8
L5c284:
    ldr r7, =0x0006a320
    ldr r6, =0x00022500
    ldr r5, =0x00077aa0
    ldr r8, =0x000618c0
    b L5c2f8
L5c298:
    ldr r7, =0x0006a720
    ldr r6, =0x00022900
    ldr r5, =0x00079ec0
    ldr r8, =0x00061cc0
    b L5c2f8
L5c2ac:
    ldr r7, =0x0006ab20
    ldr r6, =0x00022d00
    ldr r5, =0x0007c2e0
    ldr r8, =0x000620c0
    b L5c2f8
L5c2c0:
    ldr r7, =0x0006af20
    ldr r6, =0x00023100
    ldr r5, =0x0007e700
    ldr r8, =0x000624c0
    b L5c2f8
L5c2d4:
    ldr r7, =0x0006b760
    ldr r6, =0x00023940
    ldr r5, =0x00082f40
    ldr r8, =0x00062d00
    b L5c2f8
L5c2e8:
    ldr r7, =0x0006b320
    ldr r6, =0x00023500
    ldr r5, =0x00080b20
    ldr r8, =0x000628c0
L5c2f8:
    cmp sb, #0
    addeq sp, sp, #4
    moveq r0, r7
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    cmp sb, #1
    addeq sp, sp, #4
    moveq r0, r6
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    cmp sb, #2
    addeq sp, sp, #4
    moveq r0, r5
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    cmp sb, #3
    ldrne r8, =0x000116e0
    mov r0, r8
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}