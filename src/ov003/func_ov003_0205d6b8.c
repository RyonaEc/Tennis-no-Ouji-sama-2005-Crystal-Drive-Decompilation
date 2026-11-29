#include "types.h"

asm void func_ov003_0205d6b8(void)
{
    mov r3, #0x200
    str r3, [r2, #8]
    mov r12, #0x20
    ldr r3, =0x0000aa20
    str r12, [r2, #0xc]
    str r3, [r2]
    mov r3, #0xaa00
    str r3, [r2, #4]
    cmp r0, #0
    bne L5dcac
    cmp r1, #0x44
    addls pc, pc, r1, lsl #2
    b L5de78
    b L5d800
    b L5d814
    b L5d828
    b L5d83c
    b L5d850
    b L5d864
    b L5d878
    b L5d88c
    b L5d8a0
    b L5d8b4
    b L5d8c8
    b L5d8dc
    b L5d8f0
    b L5d904
    b L5d918
    b L5d92c
    b L5d940
    b L5d954
    b L5d968
    b L5d97c
    b L5d990
    b L5d9a4
    b L5d9b8
    b L5d9cc
    b L5d9e0
    b L5d9f4
    b L5da08
    b L5da1c
    b L5da30
    b L5da44
    b L5da58
    b L5da6c
    b L5da80
    b L5da94
    b L5daa8
    b L5dabc
    b L5dad0
    b L5dae4
    b L5daf8
    b L5db0c
    b L5db20
    b L5db34
    b L5db48
    b L5db5c
    b L5db6c
    b L5db80
    b L5db94
    b L5dba8
    b L5dbbc
    b L5dbd0
    b L5dbe4
    b L5dbf8
    b L5dc0c
    b L5dc20
    b L5dc34
    b L5dc48
    b L5dc5c
    b L5dc70
    b L5dc84
    b L5dc98
    b L5de78
    b L5de78
    b L5de78
    b L5de78
    b L5de78
    b L5de78
    b L5de78
    b L5de78
    b L5de78
L5d800:
    mov r1, #0x6400
    ldr r0, =0x000063e0
    str r1, [r2]
    str r0, [r2, #4]
    b L5de78
L5d814:
    ldr r1, =0x000030e0
    mov r0, #0x3100
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5d828:
    ldr r1, =0x00004c80
    ldr r0, =0x00004ca0
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5d83c:
    mov r1, #0x3740
    ldr r0, =0x00003760
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5d850:
    ldr r1, =0x00003960
    mov r0, #0x3980
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5d864:
    ldr r1, =0x00005940
    ldr r0, =0x00005960
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5d878:
    mov r1, #0x1980
    ldr r0, =0x000019a0
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5d88c:
    ldr r1, =0x00009080
    ldr r0, =0x000090a0
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5d8a0:
    ldr r1, =0x00002420
    mov r0, #0x2440
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5d8b4:
    mov r1, #0x3300
    ldr r0, =0x00003320
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5d8c8:
    mov r1, #0x2200
    ldr r0, =0x00002220
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5d8dc:
    ldr r1, =0x00002860
    mov r0, #0x2880
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5d8f0:
    ldr r1, =0x00006e80
    ldr r0, =0x00006ea0
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5d904:
    ldr r1, =0x000081a0
    ldr r0, =0x000081c0
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5d918:
    mov r0, #0x220
    str r0, [r2, #4]
    mov r0, #0x240
    str r0, [r2]
    b L5de78
L5d92c:
    ldr r1, =0x00003da0
    mov r0, #0x3dc0
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5d940:
    mov r1, #0x3fc0
    ldr r0, =0x00003fe0
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5d954:
    mov r1, #0x9900
    ldr r0, =0x00009920
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5d968:
    ldr r1, =0x00009f60
    ldr r0, =0x00009f80
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5d97c:
    ldr r1, =0x00004840
    ldr r0, =0x00004860
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5d990:
    ldr r1, =0x00003520
    mov r0, #0x3540
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5d9a4:
    ldr r1, =0x000074e0
    mov r0, #0x7500
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5d9b8:
    mov r0, #0x440
    str r0, [r2, #4]
    mov r0, #0x460
    str r0, [r2]
    b L5de78
L5d9cc:
    ldr r1, =0x000085e0
    mov r0, #0x8600
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5d9e0:
    ldr r1, =0x00004620
    ldr r0, =0x00004640
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5d9f4:
    mov r1, #0x1dc0
    ldr r0, =0x00001de0
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5da08:
    ldr r1, =0x000050c0
    ldr r0, =0x000050e0
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5da1c:
    mov r1, #0x1100
    ldr r0, =0x00001120
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5da30:
    mov r1, #0x2ec0
    ldr r0, =0x00002ee0
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5da44:
    ldr r1, =0x00004ea0
    ldr r0, =0x00004ec0
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5da58:
    ldr r1, =0x00005d80
    ldr r0, =0x00005da0
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5da6c:
    mov r1, #0x7700
    ldr r0, =0x00007720
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5da80:
    ldr r1, =0x00007920
    ldr r0, =0x00007940
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5da94:
    ldr r1, =0x00005fa0
    ldr r0, =0x00005fc0
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5daa8:
    ldr r1, =0x00002ca0
    mov r0, #0x2cc0
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5dabc:
    ldr r1, =0x00001fe0
    mov r0, #0x2000
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5dad0:
    ldr r1, =0x00008a20
    ldr r0, =0x00008a40
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5dae4:
    mov r0, #0x660
    str r0, [r2, #4]
    mov r0, #0x680
    str r0, [r2]
    b L5de78
L5daf8:
    ldr r1, =0x00001760
    mov r0, #0x1780
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5db0c:
    mov r0, #0xcc0
    str r0, [r2, #4]
    mov r0, #0xce0
    str r0, [r2]
    b L5de78
L5db20:
    ldr r1, =0x00006a40
    ldr r0, =0x00006a60
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5db34:
    mov r1, #0x2a80
    ldr r0, =0x00002aa0
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5db48:
    ldr r1, =0x00006820
    ldr r0, =0x00006840
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5db5c:
    mov r0, #0
    str r0, [r2, #4]
    str r12, [r2]
    b L5de78
L5db6c:
    ldr r1, =0x000070a0
    ldr r0, =0x000070c0
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5db80:
    ldr r1, =0x00009b20
    ldr r0, =0x00009b40
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5db94:
    ldr r1, =0x000094c0
    ldr r0, =0x000094e0
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5dba8:
    ldr r1, =0x0000a180
    ldr r0, =0x0000a1a0
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5dbbc:
    ldr r1, =0x00005720
    ldr r0, =0x00005740
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5dbd0:
    ldr r1, =0x0000a3a0
    ldr r0, =0x0000a3c0
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5dbe4:
    ldr r1, =0x000041e0
    mov r0, #0x4200
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5dbf8:
    mov r1, #0x4400
    ldr r0, =0x00004420
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5dc0c:
    ldr r1, =0x00001ba0
    mov r0, #0x1bc0
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5dc20:
    mov r1, #0x3b80
    ldr r0, =0x00003ba0
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5dc34:
    mov r0, #0x880
    str r0, [r2, #4]
    mov r0, #0x8a0
    str r0, [r2]
    b L5de78
L5dc48:
    ldr r1, =0x00006c60
    ldr r0, =0x00006c80
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5dc5c:
    ldr r1, =0x00008c40
    ldr r0, =0x00008c60
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5dc70:
    ldr r1, =0x000052e0
    mov r0, #0x5300
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5dc84:
    ldr r1, =0x00007b40
    ldr r0, =0x00007b60
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5dc98:
    ldr r1, =0x000061c0
    ldr r0, =0x000061e0
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5dcac:
    cmp r1, #0x16
    addls pc, pc, r1, lsl #2
    b L5de78
    b L5dd14
    b L5dd28
    b L5dd3c
    b L5dd50
    b L5dd64
    b L5dd64
    b L5dd78
    b L5dd8c
    b L5dd8c
    b L5dda0
    b L5ddb4
    b L5ddb4
    b L5ddc8
    b L5ddc8
    b L5dddc
    b L5ddf0
    b L5ddf0
    b L5de04
    b L5de18
    b L5de2c
    b L5de40
    b L5de54
    b L5de68
L5dd14:
    mov r1, #0x6600
    ldr r0, =0x00006620
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5dd28:
    ldr r1, =0x000092a0
    ldr r0, =0x000092c0
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5dd3c:
    mov r1, #0x2640
    ldr r0, =0x00002660
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5dd50:
    ldr r1, =0x000083c0
    ldr r0, =0x000083e0
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5dd64:
    ldr r1, =0x00004a60
    ldr r0, =0x00004a80
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5dd78:
    mov r1, #0x8800
    ldr r0, =0x00008820
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5dd8c:
    ldr r1, =0x00001320
    mov r0, #0x1340
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5dda0:
    mov r0, #0xee0
    str r0, [r2, #4]
    mov r0, #0xf00
    str r0, [r2]
    b L5de78
L5ddb4:
    ldr r1, =0x000072c0
    ldr r0, =0x000072e0
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5ddc8:
    mov r0, #0xaa0
    str r0, [r2, #4]
    mov r0, #0xac0
    str r0, [r2]
    b L5de78
L5dddc:
    ldr r1, =0x00008e60
    ldr r0, =0x00008e80
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5ddf0:
    mov r1, #0x5500
    ldr r0, =0x00005520
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5de04:
    ldr r1, =0x00007d60
    ldr r0, =0x00007d80
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5de18:
    ldr r1, =0x00007f80
    ldr r0, =0x00007fa0
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5de2c:
    ldr r1, =0x000096e0
    mov r0, #0x9700
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5de40:
    mov r1, #0x1540
    ldr r0, =0x00001560
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5de54:
    ldr r1, =0x00005b60
    ldr r0, =0x00005b80
    str r1, [r2, #4]
    str r0, [r2]
    b L5de78
L5de68:
    ldr r1, =0x00009d40
    ldr r0, =0x00009d60
    str r1, [r2, #4]
    str r0, [r2]
L5de78:
    mov r0, #0
    bx lr
}