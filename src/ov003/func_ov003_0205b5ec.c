#include "types.h"

asm void func_ov003_0205b5ec(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    mov lr, #0x200
    str lr, [r2]
    mov r12, #0x8c00
    str r12, [r3]
    cmp r0, #0
    bne L5bbd4
    cmp r1, #0x44
    addls pc, pc, r1, lsl #2
    b L5bd98
    b L5b72c
    b L5b738
    b L5b74c
    b L5b760
    b L5b774
    b L5b788
    b L5b79c
    b L5b7b0
    b L5b7c4
    b L5b7d8
    b L5b7ec
    b L5b800
    b L5b814
    b L5b828
    b L5b83c
    b L5b850
    b L5b864
    b L5b878
    b L5b88c
    b L5b8a0
    b L5b8b4
    b L5b8c8
    b L5b8dc
    b L5b8f0
    b L5b904
    b L5b918
    b L5b92c
    b L5b940
    b L5b954
    b L5b968
    b L5b97c
    b L5b990
    b L5b9a4
    b L5b9b8
    b L5b9cc
    b L5b9e0
    b L5b9f4
    b L5ba08
    b L5ba1c
    b L5ba30
    b L5ba44
    b L5ba58
    b L5ba6c
    b L5ba80
    b L5ba94
    b L5baa8
    b L5babc
    b L5bad0
    b L5bae4
    b L5baf8
    b L5bb0c
    b L5bb20
    b L5bb34
    b L5bb48
    b L5bb5c
    b L5bb70
    b L5bb84
    b L5bb98
    b L5bbac
    b L5bbc0
    b L5bd98
    b L5bd98
    b L5bd98
    b L5bd98
    b L5bd98
    b L5bd98
    b L5bd98
    b L5bd98
    b L5bd98
L5b72c:
    str lr, [r2]
    str r12, [r3]
    b L5bd98
L5b738:
    mov r0, #0xa00
    str r0, [r2]
    mov r0, #0x9400
    str r0, [r3]
    b L5bd98
L5b74c:
    mov r0, #0x1200
    str r0, [r2]
    mov r0, #0x9c00
    str r0, [r3]
    b L5bd98
L5b760:
    mov r0, #0x1a00
    str r0, [r2]
    mov r0, #0xa400
    str r0, [r3]
    b L5bd98
L5b774:
    mov r0, #0x2200
    str r0, [r2]
    mov r0, #0xac00
    str r0, [r3]
    b L5bd98
L5b788:
    mov r0, #0x2a00
    str r0, [r2]
    mov r0, #0xb400
    str r0, [r3]
    b L5bd98
L5b79c:
    mov r0, #0x3200
    str r0, [r2]
    mov r0, #0xbc00
    str r0, [r3]
    b L5bd98
L5b7b0:
    mov r0, #0x3a00
    str r0, [r2]
    mov r0, #0xc400
    str r0, [r3]
    b L5bd98
L5b7c4:
    mov r0, #0x4200
    str r0, [r2]
    mov r0, #0xcc00
    str r0, [r3]
    b L5bd98
L5b7d8:
    mov r0, #0x4a00
    str r0, [r2]
    mov r0, #0xd400
    str r0, [r3]
    b L5bd98
L5b7ec:
    mov r0, #0x5200
    str r0, [r2]
    mov r0, #0xdc00
    str r0, [r3]
    b L5bd98
L5b800:
    mov r0, #0x5a00
    str r0, [r2]
    mov r0, #0xe400
    str r0, [r3]
    b L5bd98
L5b814:
    mov r0, #0x6200
    str r0, [r2]
    mov r0, #0xec00
    str r0, [r3]
    b L5bd98
L5b828:
    mov r0, #0x6a00
    str r0, [r2]
    mov r0, #0xf400
    str r0, [r3]
    b L5bd98
L5b83c:
    mov r0, #0x7200
    str r0, [r2]
    mov r0, #0xfc00
    str r0, [r3]
    b L5bd98
L5b850:
    ldr r1, =0x00011600
    mov r0, #0x1a000
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5b864:
    ldr r1, =0x00011e00
    mov r0, #0x1a800
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5b878:
    ldr r1, =0x00012600
    mov r0, #0x1b000
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5b88c:
    ldr r1, =0x00012e00
    mov r0, #0x1b800
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5b8a0:
    mov r0, #0x7a00
    str r0, [r2]
    mov r0, #0x10400
    str r0, [r3]
    b L5bd98
L5b8b4:
    ldr r1, =0x00013600
    mov r0, #0x1c000
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5b8c8:
    ldr r1, =0x00013e00
    mov r0, #0x1c800
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5b8dc:
    ldr r1, =0x00014600
    mov r0, #0x1d000
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5b8f0:
    ldr r1, =0x00014e00
    mov r0, #0x1d800
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5b904:
    ldr r1, =0x00015600
    mov r0, #0x1e000
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5b918:
    ldr r1, =0x00015e00
    mov r0, #0x1e800
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5b92c:
    ldr r1, =0x00016600
    mov r0, #0x1f000
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5b940:
    ldr r1, =0x00016e00
    mov r0, #0x1f800
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5b954:
    ldr r1, =0x00017600
    mov r0, #0x20000
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5b968:
    ldr r1, =0x00017e00
    mov r0, #0x20800
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5b97c:
    ldr r1, =0x00018600
    mov r0, #0x21000
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5b990:
    ldr r1, =0x00018e00
    mov r0, #0x21800
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5b9a4:
    ldr r1, =0x00022a00
    mov r0, #0x2b400
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5b9b8:
    ldr r1, =0x00023200
    mov r0, #0x2bc00
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5b9cc:
    ldr r1, =0x00023a00
    mov r0, #0x2c400
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5b9e0:
    ldr r1, =0x00024200
    mov r0, #0x2cc00
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5b9f4:
    ldr r1, =0x00024a00
    mov r0, #0x2d400
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5ba08:
    ldr r1, =0x00025200
    mov r0, #0x2dc00
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5ba1c:
    ldr r1, =0x00025a00
    mov r0, #0x2e400
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5ba30:
    ldr r1, =0x00026200
    mov r0, #0x2ec00
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5ba44:
    ldr r1, =0x00026a00
    mov r0, #0x2f400
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5ba58:
    ldr r1, =0x00027200
    mov r0, #0x2fc00
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5ba6c:
    ldr r1, =0x00027a00
    mov r0, #0x30400
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5ba80:
    ldr r1, =0x00028200
    mov r0, #0x30c00
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5ba94:
    ldr r1, =0x00028a00
    mov r0, #0x31400
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5baa8:
    ldr r1, =0x00029200
    mov r0, #0x31c00
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5babc:
    ldr r1, =0x0002a200
    mov r0, #0x32c00
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5bad0:
    ldr r1, =0x00033e00
    mov r0, #0x3c800
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5bae4:
    ldr r1, =0x00033e00
    mov r0, #0x3c800
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5baf8:
    ldr r1, =0x0002a200
    mov r0, #0x32c00
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5bb0c:
    ldr r1, =0x00029a00
    mov r0, #0x32400
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5bb20:
    ldr r1, =0x00034600
    mov r0, #0x3d000
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5bb34:
    ldr r1, =0x00038e00
    ldr r0, =0x00041800
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5bb48:
    ldr r1, =0x00038600
    mov r0, #0x41000
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5bb5c:
    ldr r1, =0x00035600
    mov r0, #0x3e000
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5bb70:
    ldr r1, =0x00035e00
    mov r0, #0x3e800
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5bb84:
    ldr r1, =0x00037600
    mov r0, #0x40000
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5bb98:
    ldr r1, =0x00036e00
    mov r0, #0x3f800
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5bbac:
    ldr r1, =0x00037e00
    ldr r0, =0x00040800
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5bbc0:
    ldr r1, =0x00036600
    mov r0, #0x3f000
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5bbd4:
    cmp r1, #0x16
    addls pc, pc, r1, lsl #2
    b L5bd98
    b L5bc3c
    b L5bc48
    b L5bc5c
    b L5bc70
    b L5bc84
    b L5bc84
    b L5bc98
    b L5bcac
    b L5bcac
    b L5bcc0
    b L5bcd4
    b L5bcd4
    b L5bce8
    b L5bce8
    b L5bcfc
    b L5bd10
    b L5bd10
    b L5bd24
    b L5bd38
    b L5bd4c
    b L5bd60
    b L5bd74
    b L5bd88
L5bc3c:
    str lr, [r2]
    str r12, [r3]
    b L5bd98
L5bc48:
    mov r0, #0x3a00
    str r0, [r2]
    mov r0, #0xc400
    str r0, [r3]
    b L5bd98
L5bc5c:
    mov r0, #0x4200
    str r0, [r2]
    mov r0, #0xcc00
    str r0, [r3]
    b L5bd98
L5bc70:
    mov r0, #0x6a00
    str r0, [r2]
    mov r0, #0xf400
    str r0, [r3]
    b L5bd98
L5bc84:
    mov r0, #0x7a00
    str r0, [r2]
    mov r0, #0x10400
    str r0, [r3]
    b L5bd98
L5bc98:
    ldr r1, =0x00014e00
    mov r0, #0x1d800
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5bcac:
    ldr r1, =0x00016e00
    mov r0, #0x1f800
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5bcc0:
    ldr r1, =0x00026200
    mov r0, #0x2ec00
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5bcd4:
    ldr r1, =0x00028a00
    mov r0, #0x31400
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5bce8:
    ldr r1, =0x00035600
    mov r0, #0x3e000
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5bcfc:
    ldr r1, =0x00037600
    mov r0, #0x40000
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5bd10:
    ldr r1, =0x0003b600
    mov r0, #0x44000
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5bd24:
    ldr r1, =0x00037e00
    ldr r0, =0x00040800
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5bd38:
    ldr r1, =0x00039e00
    ldr r0, =0x00042800
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5bd4c:
    ldr r1, =0x00039600
    mov r0, #0x42000
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5bd60:
    ldr r1, =0x0003ae00
    ldr r0, =0x00043800
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5bd74:
    ldr r1, =0x0003a600
    mov r0, #0x43000
    str r1, [r2]
    str r0, [r3]
    b L5bd98
L5bd88:
    ldr r1, =0x00034e00
    mov r0, #0x3d800
    str r1, [r2]
    str r0, [r3]
L5bd98:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}