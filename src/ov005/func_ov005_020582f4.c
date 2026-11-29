#include "types.h"

extern u8 data_ov005_02079a18[];
extern u8 data_ov005_0207a0f8[];
extern u8 data_ov005_0207a7d8[];
extern u8 data_ov005_0207aeb8[];
extern u8 data_ov005_0207b598[];
extern u8 data_ov005_0207bc78[];
extern u8 data_ov005_0207c358[];
extern u8 data_ov005_0207d028[];
extern u8 data_ov005_0207dcf8[];
extern u8 data_ov005_0207e9c8[];
extern u8 data_ov005_0207f698[];
extern u8 data_ov005_02080368[];
extern u8 data_ov005_020811c8[];
extern u8 data_ov005_02082028[];
extern u8 data_ov005_02082e88[];
extern u8 data_ov005_02083ce8[];
extern u8 data_ov005_02084b48[];
extern u8 data_ov005_020859a8[];
extern u8 data_ov005_02086808[];
extern u8 data_ov005_02087668[];
extern u8 data_ov005_020884c8[];
extern u8 data_ov005_02089328[];
extern u8 data_ov005_0208a318[];
extern u8 data_ov005_0208b308[];
extern u8 data_ov005_0208c2f8[];
extern u8 data_ov005_0208d2e8[];
extern u8 data_ov005_0208e2d8[];
extern u8 data_ov005_0208f2c8[];
extern u8 data_ov005_020902b8[];
extern u8 data_ov005_020912a8[];
extern u8 data_ov005_02092298[];
extern u8 data_ov005_02093288[];
extern u8 data_ov005_02094278[];
extern u8 data_ov005_02095268[];
extern u8 data_ov005_02096258[];
extern u8 data_ov005_02097248[];
extern u8 data_ov005_02098288[];
extern u8 data_ov005_02099318[];
extern u8 data_ov005_0209a3a8[];
extern u8 data_ov005_0209b438[];
extern u8 data_ov005_0209c518[];
extern u8 data_ov005_0209d648[];
extern u8 data_ov005_0209e7c8[];
extern u8 data_ov005_0209f948[];
extern u8 data_ov005_020a0ac8[];
extern u8 data_ov005_020a1c48[];
extern u8 data_ov005_020a2dc8[];
extern u8 data_ov005_020a3f48[];
extern u8 data_ov005_020a50c8[];
extern u8 data_ov005_020a6248[];
extern u8 data_ov005_020a73c8[];
extern u8 data_ov005_020a8548[];
extern u8 data_ov005_020a9718[];
extern u8 data_ov005_020aa938[];
extern u8 data_ov005_020abb58[];
extern u8 data_ov005_020acd78[];
extern u8 data_ov005_020adf98[];
extern u8 data_ov005_020af1b8[];
extern u8 data_ov005_020b0428[];
extern u8 data_ov005_020b1698[];
extern u8 data_ov005_020b2908[];
extern u8 data_ov005_020b3b78[];
extern u8 data_ov005_020b4e38[];
extern u8 data_ov005_020b60f8[];
extern u8 data_ov005_020b7408[];
extern u8 data_ov005_020b8718[];
extern u8 data_ov005_020b9a28[];
extern u8 data_ov005_020badd8[];
extern u8 data_ov005_020bc188[];
extern u8 data_ov005_020bd538[];
extern u8 data_ov005_020be988[];
extern u8 data_ov005_020bfe28[];
extern u8 data_ov005_020c12c8[];
extern u8 data_ov005_020c29e8[];
extern u8 data_ov005_020c4158[];
extern u8 data_ov005_020c59b8[];
extern u32 func_0200ec5c();
extern u32 func_0200ff30();
extern u32 func_02010150();
asm void func_ov005_020582f4(void)
{
    stmdb sp!, {r4, r5, r6, lr}
    mov r5, r2
    mov r6, r0
    mov r0, r5
    mov r4, r1
    bl func_02010150
    mov r0, r5
    bl func_0200ec5c
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    cmp r0, #0x17
    movhs r0, #0
    bhs L58334
    bl func_0200ff30
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
L58334:
    cmp r6, #0x3f
    addls pc, pc, r6, lsl #2
    b L58a00
    b L58440
    b L58464
    b L58478
    b L5848c
    b L584a0
    b L584b4
    b L584c8
    b L584dc
    b L58500
    b L58524
    b L58538
    b L5854c
    b L58560
    b L58574
    b L58598
    b L585ac
    b L585c0
    b L585d4
    b L585e8
    b L585fc
    b L58620
    b L58634
    b L58648
    b L5865c
    b L58680
    b L58694
    b L586a8
    b L586bc
    b L586e0
    b L586f4
    b L58708
    b L5871c
    b L58730
    b L58744
    b L58758
    b L5876c
    b L58780
    b L58794
    b L587a8
    b L587bc
    b L587e0
    b L587f4
    b L58808
    b L5881c
    b L58830
    b L58854
    b L58868
    b L5887c
    b L58890
    b L588a4
    b L588b8
    b L588cc
    b L588e0
    b L58904
    b L58918
    b L5893c
    b L58950
    b L58974
    b L58988
    b L5899c
    b L589b0
    b L589c4
    b L589d8
    b L589ec
L58440:
    cmp r0, #0
    ldrne r1, =data_ov005_020c59b8
    movne r0, #0x50
    mlane r0, r4, r0, r1
    ldreq r1, =data_ov005_020c4158
    moveq r0, #0x50
    mlaeq r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58464:
    ldr r1, =data_ov005_020bfe28
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58478:
    ldr r1, =data_ov005_020912a8
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L5848c:
    ldr r1, =data_ov005_020859a8
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L584a0:
    ldr r1, =data_ov005_020a50c8
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L584b4:
    ldr r1, =data_ov005_02095268
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L584c8:
    ldr r1, =data_ov005_020b8718
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L584dc:
    cmp r0, #0
    ldrne r1, =data_ov005_020b1698
    movne r0, #0x50
    mlane r0, r4, r0, r1
    ldreq r1, =data_ov005_020abb58
    moveq r0, #0x50
    mlaeq r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58500:
    cmp r0, #0
    ldrne r1, =data_ov005_0209c518
    movne r0, #0x50
    mlane r0, r4, r0, r1
    ldreq r1, =data_ov005_02098288
    moveq r0, #0x50
    mlaeq r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58524:
    ldr r1, =data_ov005_02097248
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58538:
    ldr r1, =data_ov005_02086808
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L5854c:
    ldr r1, =data_ov005_020a8548
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58560:
    ldr r1, =data_ov005_0207d028
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58574:
    cmp r0, #0
    ldrne r1, =data_ov005_020b2908
    movne r0, #0x50
    mlane r0, r4, r0, r1
    ldreq r1, =data_ov005_020acd78
    moveq r0, #0x50
    mlaeq r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58598:
    ldr r1, =data_ov005_0209d648
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L585ac:
    ldr r1, =data_ov005_02093288
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L585c0:
    ldr r1, =data_ov005_02094278
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L585d4:
    ldr r1, =data_ov005_02082028
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L585e8:
    ldr r1, =data_ov005_0207dcf8
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L585fc:
    cmp r0, #0
    ldrne r1, =data_ov005_0209b438
    movne r0, #0x50
    mlane r0, r4, r0, r1
    ldreq r1, =data_ov005_02087668
    moveq r0, #0x50
    mlaeq r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58620:
    ldr r1, =data_ov005_02080368
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58634:
    ldr r1, =data_ov005_0209f948
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58648:
    ldr r1, =data_ov005_02096258
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L5865c:
    cmp r0, #0
    ldrne r1, =data_ov005_020b0428
    movne r0, #0x50
    mlane r0, r4, r0, r1
    ldreq r1, =data_ov005_020aa938
    moveq r0, #0x50
    mlaeq r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58680:
    ldr r1, =data_ov005_020a1c48
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58694:
    ldr r1, =data_ov005_0207c358
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L586a8:
    ldr r1, =data_ov005_0208b308
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L586bc:
    cmp r0, #0
    ldrne r1, =data_ov005_020c29e8
    movne r0, #0x50
    mlane r0, r4, r0, r1
    ldreq r1, =data_ov005_020c12c8
    moveq r0, #0x50
    mlaeq r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L586e0:
    ldr r1, =data_ov005_0208c2f8
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L586f4:
    ldr r1, =data_ov005_0208d2e8
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58708:
    ldr r1, =data_ov005_0208e2d8
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L5871c:
    ldr r1, =data_ov005_02083ce8
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58730:
    ldr r1, =data_ov005_0207e9c8
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58744:
    ldr r1, =data_ov005_02084b48
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58758:
    ldr r1, =data_ov005_020902b8
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L5876c:
    ldr r1, =data_ov005_020bc188
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58780:
    ldr r1, =data_ov005_020a6248
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58794:
    ldr r1, =data_ov005_0208a318
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L587a8:
    ldr r1, =data_ov005_020811c8
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L587bc:
    cmp r0, #0
    ldrne r1, =data_ov005_020a73c8
    movne r0, #0x50
    mlane r0, r4, r0, r1
    ldreq r1, =data_ov005_0209a3a8
    moveq r0, #0x50
    mlaeq r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L587e0:
    ldr r1, =data_ov005_020884c8
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L587f4:
    ldr r1, =data_ov005_02089328
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58808:
    ldr r1, =data_ov005_020b60f8
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L5881c:
    ldr r1, =data_ov005_0209e7c8
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58830:
    cmp r0, #0
    ldrne r1, =data_ov005_020bd538
    movne r0, #0x50
    mlane r0, r4, r0, r1
    ldreq r1, =data_ov005_020b9a28
    moveq r0, #0x50
    mlaeq r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58854:
    ldr r1, =data_ov005_020a0ac8
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58868:
    ldr r1, =data_ov005_020badd8
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L5887c:
    ldr r1, =data_ov005_020be988
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58890:
    ldr r1, =data_ov005_020a2dc8
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L588a4:
    ldr r1, =data_ov005_020a3f48
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L588b8:
    ldr r1, =data_ov005_0207f698
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L588cc:
    ldr r1, =data_ov005_0208f2c8
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L588e0:
    cmp r0, #0
    ldrne r1, =data_ov005_020b7408
    movne r0, #0x50
    mlane r0, r4, r0, r1
    ldreq r1, =data_ov005_020b3b78
    moveq r0, #0x50
    mlaeq r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58904:
    ldr r1, =data_ov005_02099318
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58918:
    cmp r0, #0
    ldrne r1, =data_ov005_020b4e38
    movne r0, #0x50
    mlane r0, r4, r0, r1
    ldreq r1, =data_ov005_020adf98
    moveq r0, #0x50
    mlaeq r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L5893c:
    ldr r1, =data_ov005_02092298
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58950:
    cmp r0, #0
    ldrne r1, =data_ov005_020af1b8
    movne r0, #0x50
    mlane r0, r4, r0, r1
    ldreq r1, =data_ov005_020a9718
    moveq r0, #0x50
    mlaeq r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58974:
    ldr r1, =data_ov005_02082e88
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58988:
    ldr r1, =data_ov005_0207bc78
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L5899c:
    ldr r1, =data_ov005_0207b598
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L589b0:
    ldr r1, =data_ov005_02079a18
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L589c4:
    ldr r1, =data_ov005_0207a7d8
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L589d8:
    ldr r1, =data_ov005_0207aeb8
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L589ec:
    ldr r1, =data_ov005_0207a0f8
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
L58a00:
    ldr r1, =data_ov005_020c59b8
    mov r0, #0x50
    mla r0, r4, r0, r1
    ldmia sp!, {r4, r5, r6, lr}
    bx lr
}