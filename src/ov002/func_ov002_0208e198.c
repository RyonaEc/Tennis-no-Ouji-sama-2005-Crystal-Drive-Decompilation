#include "types.h"

extern u8 data_ov002_020fb394[];
extern u8 data_ov002_020fb3b4[];
extern u8 data_ov002_020fb3d4[];
extern u8 data_ov002_020fc538[];
extern u8 data_ov002_0210095c[];
extern u8 data_ov002_02100a28[];
extern u8 data_ov002_02100a38[];
extern u8 data_ov002_02102070[];
extern u32 func_020207a4();
extern u32 func_020207cc();
extern u32 func_02020808();
extern u32 func_0202081c();
extern u32 func_020208b0();
extern u32 func_0202093c();
extern u32 func_02020c50(u32);
extern u32 func_02020d44();
extern u32 func_02026a50();
extern u32 func_02029768();
extern u32 func_ov002_0204f5a0(u32, u32, u32);
extern u32 func_ov002_0208efac();
asm void func_ov002_0208e198(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, lr}
    sub sp, sp, #0x1c
    ldr r5, =data_ov002_0210095c
    add r4, sp, #0
    ldmia r5!, {r0, r1, r2, r3}
    stmia r4!, {r0, r1, r2, r3}
    ldmia r5, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    ldr r3, =data_ov002_02102070
    ldr r1, =0x00004f4c
    ldr r5, [r3]
    ldr r0, =data_ov002_02100a28
    add r4, r5, r1
    bl func_02029768
    ldrb r1, [r5, #0xbc]
    cmp r1, #0
    bne L8e1f0
    ldrb r0, [r5, #0x8c]
    cmp r0, #0
    ldreq r0, [sp]
    ldrne r0, [sp, #4]
    b L8e1fc
L8e1f0:
    add r0, sp, #0
    add r1, r1, #1
    ldr r0, [r0, r1, lsl #2]
L8e1fc:
    ldr r1, =0x0003a95c
    ldr r2, =0x00145800
    add r1, r4, r1
    bl func_ov002_0208efac
    ldr r0, =0x0003a95c
    ldr r1, =0x05000280
    add r5, r4, r0
    add r6, r5, #4
    ldr r0, [r6, #4]
    ldr r2, [r6]
    add r0, r5, r0
    bl func_02026a50
    ldr r0, [r6, #0xc]
    ldr r2, [r6, #8]
    ldr r1, =0x06403b40
    add r0, r5, r0
    bl func_02026a50
    ldr r1, =0x0003a95c
    ldr r0, =data_ov002_02100a38
    ldr r2, =0x00145800
    add r1, r4, r1
    bl func_ov002_0208efac
    ldr r1, =0x0003a95c
    ldr r0, =data_ov002_020fc538
    add r6, r4, r1
    add r5, r6, #4
    mov r1, #0x5000000
    mov r2, #0x20
    bl func_ov002_0204f5a0
    ldr r0, [r5, #4]
    ldr r2, [r5]
    add r0, r6, r0
    ldr r1, =0x05000200
    bl func_02026a50
    ldr r0, [r5, #0xc]
    ldr r2, [r5, #8]
    add r0, r6, r0
    mov r1, #0x6400000
    bl func_02026a50
    ldr r0, [r5, #0x14]
    ldr r2, [r5, #0x10]
    add r0, r6, r0
    ldr r1, =0x05000220
    bl func_02026a50
    ldr r0, [r5, #0x1c]
    ldr r2, [r5, #0x18]
    add r0, r6, r0
    ldr r1, =0x06401340
    bl func_02026a50
    ldr r0, [r5, #0x24]
    ldr r2, [r5, #0x20]
    add r0, r6, r0
    ldr r1, =0x05000240
    bl func_02026a50
    ldr r0, [r5, #0x2c]
    ldr r2, [r5, #0x28]
    add r0, r6, r0
    ldr r1, =0x06401740
    bl func_02026a50
    ldr r0, [r5, #0x34]
    ldr r2, [r5, #0x30]
    add r0, r6, r0
    ldr r1, =0x05000260
    bl func_02026a50
    ldr r0, [r5, #0x3c]
    ldr r2, [r5, #0x38]
    add r0, r6, r0
    ldr r1, =0x06402f40
    bl func_02026a50
    ldr r0, =data_ov002_020fb3b4
    ldr r1, =0x050002a0
    mov r2, #0x20
    bl func_02026a50
    ldr r0, =data_ov002_020fb394
    ldr r1, =0x050002c0
    mov r2, #0x20
    bl func_02026a50
    ldr r0, [r5, #0x44]
    ldr r2, [r5, #0x40]
    add r0, r6, r0
    ldr r1, =0x050002e0
    bl func_02026a50
    ldr r0, [r5, #0x4c]
    ldr r2, [r5, #0x48]
    add r0, r6, r0
    ldr r1, =0x06405940
    bl func_02026a50
    ldr r0, [r5, #0x54]
    ldr r4, [r5, #0x50]
    add r7, r6, r0
    mov r0, r7
    ldr r1, =0x050001e0
    mov r2, r4
    bl func_02026a50
    mov r0, r7
    mov r2, r4
    ldr r1, =0x050005e0
    bl func_02026a50
    ldr r0, [r5, #0x5c]
    ldr r4, [r5, #0x58]
    add r7, r6, r0
    mov r0, r7
    ldr r1, =0x0601f800
    mov r2, r4
    bl func_02026a50
    mov r0, r7
    mov r2, r4
    ldr r1, =0x06201000
    bl func_02026a50
    ldr r0, =data_ov002_02102070
    ldr r1, =0x06019000
    ldr r0, [r0]
    mov r2, #0x20
    add r0, r0, #0x4000
    ldr r0, [r0, #0xf4c]
    bl func_02026a50
    ldr r0, =data_ov002_02102070
    ldr r1, =0x06211000
    ldr r0, [r0]
    mov r2, #0x20
    add r0, r0, #0x4000
    ldr r0, [r0, #0xf4c]
    bl func_02026a50
    ldr r0, =data_ov002_02102070
    ldr r1, =0x05000700
    ldr r0, [r0]
    mov r2, #0x80
    add r0, r0, #0x4000
    ldr r0, [r0, #0xfd0]
    bl func_02026a50
    ldr r0, =data_ov002_020fb394
    ldr r1, =0x05000780
    mov r2, #0x20
    bl func_02026a50
    ldr r0, [r5, #0x64]
    ldr r2, [r5, #0x60]
    add r0, r6, r0
    ldr r1, =0x06603400
    bl func_02026a50
    ldr r0, =data_ov002_02102070
    ldr r1, =0x050007a0
    ldr r0, [r0]
    mov r2, #0x40
    add r0, r0, #0x4000
    ldr r0, [r0, #0xfe4]
    bl func_02026a50
    ldr r0, [r5, #0x6c]
    ldr r2, [r5, #0x68]
    add r0, r6, r0
    ldr r1, =0x06606580
    bl func_02026a50
    ldr r0, [r5, #0x74]
    ldr r2, [r5, #0x70]
    add r0, r6, r0
    mov r1, #0x6200000
    bl func_02026a50
    ldr r0, [r5, #0x7c]
    ldr r2, [r5, #0x78]
    add r0, r6, r0
    ldr r1, =0x06204000
    bl func_02026a50
    ldr r0, [r5, #0x84]
    ldr r2, [r5, #0x80]
    add r0, r6, r0
    ldr r1, =0x06202800
    bl func_02026a50
    ldr r0, [r5, #0x8c]
    ldr r2, [r5, #0x88]
    add r0, r6, r0
    ldr r1, =0x06214000
    bl func_02026a50
    ldr r0, [r5, #0x94]
    ldr r2, [r5, #0x90]
    add r0, r6, r0
    ldr r1, =0x05000420
    bl func_02026a50
    ldr r0, [r5, #0x9c]
    ldr r2, [r5, #0x98]
    add r0, r6, r0
    ldr r1, =0x06201800
    bl func_02026a50
    ldr r0, [r5, #0xa4]
    ldr r2, [r5, #0xa0]
    add r0, r6, r0
    ldr r1, =0x06211800
    bl func_02026a50
    ldr r0, [r5, #0xac]
    ldr r2, [r5, #0xa8]
    add r0, r6, r0
    ldr r1, =0x06608200
    bl func_02026a50
    ldr r0, [r5, #0xb4]
    ldr r2, [r5, #0xb0]
    add r0, r6, r0
    ldr r1, =0x06608600
    bl func_02026a50
    ldr r0, [r5, #0xbc]
    ldr r2, [r5, #0xb8]
    add r0, r6, r0
    ldr r1, =0x06609c80
    bl func_02026a50
    ldr r0, [r5, #0xc4]
    ldr r2, [r5, #0xc0]
    add r0, r6, r0
    ldr r1, =0x0660ac80
    bl func_02026a50
    ldr r0, [r5, #0xcc]
    ldr r1, =0x0660c180
    add r0, r6, r0
    ldr r2, [r5, #0xc8]
    bl func_02026a50
    ldr r0, [r5, #0xd4]
    mov sb, #0
    add r7, r6, r0
    ldr r8, =0x0660c280
    mov r4, #0x20
L8e55c:
    mov r0, r7
    mov r1, r8
    mov r2, r4
    bl func_02026a50
    add sb, sb, #1
    cmp sb, #0xa
    add r8, r8, #0x80
    add r7, r7, #0x20
    blt L8e55c
    ldr r0, [r5, #0xdc]
    ldr r2, [r5, #0xd8]
    ldr r1, =0x0660c780
    add r0, r6, r0
    bl func_02026a50
    ldr r0, [r5, #0xe4]
    ldr r2, [r5, #0xe0]
    ldr r1, =0x050007e0
    add r0, r6, r0
    bl func_02026a50
    ldr r0, [r5, #0xec]
    ldr r2, [r5, #0xe8]
    ldr r1, =0x0660c880
    add r0, r6, r0
    bl func_02026a50
    bl func_0202081c
    mov r4, r0
    ldr r0, [r5, #0xf4]
    ldr r2, [r5, #0xf0]
    add r0, r6, r0
    ldr r1, =0x06820fc0
    bl func_02026a50
    ldr r0, [r5, #0xfc]
    ldr r2, [r5, #0xf8]
    add r0, r6, r0
    ldr r1, =0x06820f80
    bl func_02026a50
    ldr r0, [r5, #0x104]
    ldr r2, [r5, #0x100]
    add r0, r6, r0
    ldr r1, =0x06820fa0
    bl func_02026a50
    ldr r0, [r5, #0x10c]
    ldr r2, [r5, #0x108]
    add r0, r6, r0
    ldr r1, =0x06822cc0
    bl func_02026a50
    ldr r0, [r5, #0x114]
    ldr r2, [r5, #0x110]
    add r0, r6, r0
    ldr r1, =0x06827c20
    bl func_02026a50
    ldr r0, [r5, #0x11c]
    ldr r2, [r5, #0x118]
    add r0, r6, r0
    ldr r1, =0x06828c20
    bl func_02026a50
    ldr r0, [r5, #0x124]
    ldr r2, [r5, #0x120]
    add r0, r6, r0
    ldr r1, =0x0682cc20
    bl func_02026a50
    ldr r0, [r5, #0x12c]
    ldr r2, [r5, #0x128]
    add r0, r6, r0
    ldr r1, =0x0682cc40
    bl func_02026a50
    ldr r0, [r5, #0x134]
    ldr r2, [r5, #0x130]
    add r0, r6, r0
    ldr r1, =0x0682de40
    bl func_02026a50
    ldr r0, [r5, #0x13c]
    ldr r2, [r5, #0x138]
    add r0, r6, r0
    ldr r1, =0x06834380
    bl func_02026a50
    ldr r0, [r5, #0x144]
    ldr r2, [r5, #0x140]
    add r0, r6, r0
    ldr r1, =0x06835380
    bl func_02026a50
    ldr r0, [r5, #0x14c]
    ldr r2, [r5, #0x148]
    add r0, r6, r0
    ldr r1, =0x06836380
    bl func_02026a50
    ldr r0, [r5, #0x154]
    ldr r2, [r5, #0x150]
    add r0, r6, r0
    ldr r1, =0x06837380
    bl func_02026a50
    ldr r0, [r5, #0x15c]
    ldr r2, [r5, #0x158]
    add r0, r6, r0
    ldr r1, =0x06838380
    bl func_02026a50
    ldr r0, [r5, #0x164]
    ldr r2, [r5, #0x160]
    add r0, r6, r0
    ldr r1, =0x0683c380
    bl func_02026a50
    ldr r0, [r5, #0x16c]
    ldr r2, [r5, #0x168]
    add r0, r6, r0
    ldr r1, =0x0682e040
    bl func_02026a50
    ldr r0, [r5, #0x174]
    ldr r2, [r5, #0x170]
    add r0, r6, r0
    ldr r1, =0x06834040
    bl func_02026a50
    ldr r0, [r5, #0x17c]
    ldr r2, [r5, #0x178]
    add r0, r6, r0
    ldr r1, =0x06834140
    bl func_02026a50
    ldr r0, [r5, #0x184]
    ldr r2, [r5, #0x180]
    add r0, r6, r0
    ldr r1, =0x06834280
    bl func_02026a50
    mov r0, r4
    bl func_02020d44
    bl func_02020808
    mov r4, r0
    ldr r0, =data_ov002_020fb3b4
    ldr r1, =0x06890080
    mov r2, #0x20
    bl func_02026a50
    ldr r0, =data_ov002_020fb394
    ldr r1, =0x068900a0
    mov r2, #0x20
    bl func_02026a50
    ldr r0, =data_ov002_020fb3d4
    ldr r1, =0x068900c0
    mov r2, #0x20
    bl func_02026a50
    ldr r0, [r5, #0x18c]
    ldr r2, [r5, #0x188]
    add r0, r6, r0
    ldr r1, =0x06890140
    bl func_02026a50
    ldr r0, [r5, #0x194]
    ldr r2, [r5, #0x190]
    add r0, r6, r0
    ldr r1, =0x06890100
    bl func_02026a50
    ldr r0, [r5, #0x19c]
    ldr r2, [r5, #0x198]
    add r0, r6, r0
    ldr r1, =0x06890120
    bl func_02026a50
    ldr r0, [r5, #0x1a4]
    ldr r2, [r5, #0x1a0]
    add r0, r6, r0
    ldr r1, =0x068901e0
    bl func_02026a50
    ldr r0, [r5, #0x1ac]
    ldr r2, [r5, #0x1a8]
    add r0, r6, r0
    ldr r1, =0x06890260
    bl func_02026a50
    ldr r0, [r5, #0x1b4]
    ldr r2, [r5, #0x1b0]
    add r0, r6, r0
    ldr r1, =0x06890280
    bl func_02026a50
    ldr r0, [r5, #0x1bc]
    ldr r2, [r5, #0x1b8]
    add r0, r6, r0
    ldr r1, =0x06890480
    bl func_02026a50
    ldr r0, [r5, #0x1c4]
    ldr r2, [r5, #0x1c0]
    add r0, r6, r0
    ldr r1, =0x068904a0
    bl func_02026a50
    ldr r0, [r5, #0x1cc]
    ldr r2, [r5, #0x1c8]
    add r0, r6, r0
    ldr r1, =0x068904e0
    bl func_02026a50
    ldr r0, [r5, #0x1d4]
    ldr r2, [r5, #0x1d0]
    add r0, r6, r0
    ldr r1, =0x06890940
    bl func_02026a50
    ldr r0, [r5, #0x1dc]
    ldr r2, [r5, #0x1d8]
    add r0, r6, r0
    ldr r1, =0x06890960
    bl func_02026a50
    ldr r0, [r5, #0x1e4]
    ldr r2, [r5, #0x1e0]
    add r0, r6, r0
    ldr r1, =0x06890980
    bl func_02026a50
    ldr r0, [r5, #0x1ec]
    ldr r2, [r5, #0x1e8]
    add r0, r6, r0
    ldr r1, =0x068909a0
    bl func_02026a50
    ldr r0, [r5, #0x1f4]
    ldr r2, [r5, #0x1f0]
    add r0, r6, r0
    ldr r1, =0x068909c0
    bl func_02026a50
    ldr r0, [r5, #0x1fc]
    ldr r2, [r5, #0x1f8]
    add r0, r6, r0
    ldr r1, =0x06890500
    bl func_02026a50
    ldr r0, [r5, #0x204]
    ldr r2, [r5, #0x200]
    add r0, r6, r0
    ldr r1, =0x06890920
    bl func_02026a50
    mov r0, r4
    bl func_02020c50
    bl func_020207a4
    mov r4, r0
    ldr r0, =data_ov002_020fb394
    ldr r1, =0x068a0800
    mov r2, #0x20
    bl func_02026a50
    mov r0, r4
    bl func_020208b0
    bl func_020207cc
    mov r4, r0
    ldr r0, [r5, #0x20c]
    ldr r2, [r5, #0x208]
    add r0, r6, r0
    ldr r1, =0x0689c000
    bl func_02026a50
    ldr r0, [r5, #0x214]
    ldr r2, [r5, #0x210]
    add r0, r6, r0
    ldr r1, =0x06898000
    bl func_02026a50
    mov r0, r4
    bl func_0202093c
    add sp, sp, #0x1c
    ldmia sp!, {r4, r5, r6, r7, r8, sb, lr}
    bx lr
}