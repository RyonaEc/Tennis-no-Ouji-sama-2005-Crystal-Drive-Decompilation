#include "types.h"

extern u8 data_ov002_02100a5c[];
extern u8 data_ov002_02102070[];
extern u8 data_ov002_02102074[];
extern u32 func_ov002_0208efac();
asm void func_ov002_0208ea98(void)
{
    stmdb sp!, {r4, lr}
    ldr r1, =data_ov002_02102070
    ldr r0, =0x00004f4c
    ldr r2, [r1]
    ldr r1, =0x00036e5c
    add r4, r2, r0
    ldr r0, =data_ov002_02100a5c
    add r1, r4, r1
    mov r2, #0x3b00
    bl func_ov002_0208efac
    ldr r1, =0x00036e5c
    ldr r0, =data_ov002_02102070
    add r2, r4, r1
    add r1, r2, #4
    ldr r12, [r1, #4]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xf4c]
    ldr r12, [r1, #0xc]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xf50]
    ldr r12, [r1, #0x14]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xf54]
    ldr r12, [r1, #0x1c]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xf58]
    ldr r12, [r1, #0x24]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xf5c]
    ldr r12, [r1, #0x2c]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xf60]
    ldr r12, [r1, #0x34]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xf64]
    ldr r12, [r1, #0x3c]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xf68]
    ldr r12, [r1, #0x44]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xf6c]
    ldr r12, [r1, #0x4c]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xf70]
    ldr r12, [r1, #0x54]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xf74]
    ldr r12, [r1, #0x5c]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xf78]
    ldr r12, [r1, #0x64]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xf7c]
    ldr r12, [r1, #0x6c]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xf80]
    ldr r12, [r1, #0x74]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xf84]
    ldr r12, [r1, #0x7c]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xf88]
    ldr r12, [r1, #0x84]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xf8c]
    ldr r12, [r1, #0x8c]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xf90]
    ldr r12, [r1, #0x94]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xf94]
    ldr r12, [r1, #0x9c]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xf98]
    ldr r12, [r1, #0xa4]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xf9c]
    ldr r12, [r1, #0xac]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xfa0]
    ldr r12, [r1, #0xb4]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xfa4]
    ldr r12, [r1, #0xbc]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xfa8]
    ldr r12, [r1, #0xc4]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xfac]
    ldr r12, [r1, #0xcc]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xfb0]
    ldr r12, [r1, #0xd4]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xfb4]
    ldr r12, [r1, #0xdc]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xfb8]
    ldr r12, [r1, #0xe4]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xfbc]
    ldr lr, [r1, #0xec]
    ldr r3, [r0]
    ldr r12, =data_ov002_02102074
    add lr, r2, lr
    str lr, [r12, #0x2c]
    ldr lr, [r1, #0xf4]
    add r3, r3, #0x4000
    add lr, r2, lr
    str lr, [r12, #0x28]
    ldr lr, [r1, #0xfc]
    add lr, r2, lr
    str lr, [r12, #0x24]
    ldr lr, [r1, #0x100]
    mov lr, lr, lsr #2
    strh lr, [r12, #0x38]
    ldr lr, [r1, #0x104]
    add lr, r2, lr
    str lr, [r12, #0x20]
    ldr lr, [r1, #0x10c]
    add lr, r2, lr
    str lr, [r12, #0x3c]
    ldr r12, [r1, #0x114]
    add r12, r2, r12
    str r12, [r3, #0xfc0]
    ldr r12, [r1, #0x11c]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xfc4]
    ldr r12, [r1, #0x124]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xfc8]
    ldr r12, [r1, #0x12c]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xfcc]
    ldr r12, [r1, #0x134]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xfd0]
    ldr r12, [r1, #0x13c]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xfd4]
    ldr r12, [r1, #0x144]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xfd8]
    ldr r12, [r1, #0x14c]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xfdc]
    ldr r12, [r1, #0x154]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xfe0]
    ldr r12, [r1, #0x15c]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xfe4]
    ldr r12, [r1, #0x164]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xfe8]
    ldr r12, [r1, #0x16c]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xfec]
    ldr r12, [r1, #0x174]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xff0]
    ldr r12, [r1, #0x17c]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xff4]
    ldr r12, [r1, #0x184]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xff8]
    ldr r12, [r1, #0x18c]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x4000
    str r12, [r3, #0xffc]
    ldr r12, [r1, #0x194]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x5000
    str r12, [r3]
    ldr r12, [r1, #0x19c]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x5000
    str r12, [r3, #4]
    ldr r12, [r1, #0x1a4]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x5000
    str r12, [r3, #8]
    ldr r12, [r1, #0x1ac]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x5000
    str r12, [r3, #0xc]
    ldr r12, [r1, #0x1b4]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x5000
    str r12, [r3, #0x10]
    ldr r12, [r1, #0x1bc]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x5000
    str r12, [r3, #0x14]
    ldr r12, [r1, #0x1c4]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x5000
    str r12, [r3, #0x18]
    ldr r12, [r1, #0x1cc]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x5000
    str r12, [r3, #0x1c]
    ldr r12, [r1, #0x1d4]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x5000
    str r12, [r3, #0x20]
    ldr r12, [r1, #0x1dc]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x5000
    str r12, [r3, #0x24]
    ldr r12, [r1, #0x1e4]
    ldr r3, [r0]
    add r12, r2, r12
    add r3, r3, #0x5000
    str r12, [r3, #0x28]
    ldr r1, [r1, #0x1ec]
    ldr r0, [r0]
    add r1, r2, r1
    add r0, r0, #0x5000
    str r1, [r0, #0x2c]
    ldmia sp!, {r4, lr}
    bx lr
}