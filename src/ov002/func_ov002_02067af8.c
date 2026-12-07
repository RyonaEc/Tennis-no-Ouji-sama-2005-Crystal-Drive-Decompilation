#include "types.h"

extern u32 data_ov002_02102070;

extern void func_02021ec4(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8);
extern void func_02021f1c(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6);
extern u32 func_0202216c(u32 a0);
extern u32 func_02022048(u32 a0, u32 a1, u32 a2, u32 a3);
extern u32 func_02021de8(u32 a0, u32 a1);
extern u32 func_02022020(u32 a0, u32 a1);
extern void func_02021f98(u32 a0, u32 a1, u32 a2, u32 a3);
extern void func_02021f60(u32 a0, s16 a1, u32 a2);
extern u32 func_02021dc4(u32 a0);
extern u32 func_02022144(u32 a0, u32 a1);

void func_ov002_02067af8(u32 a0, u32 a1)
{
    s32 sv;
    s32 tmp;
    u32 p;
    s32 off;
    s32 rest;

    sv = a1;
    tmp = *(u32 *)&data_ov002_02102070 + 0x1a89a4;
    p = (u32)tmp + 0x20030;
    off = a0 << 5;
    if (sv == 0)
        return;
    func_02021ec4(p, 0, 1, 0, 0, 0, 0, 0, 0);
    func_02021f1c(p, 0, 0, 3, 0x2b, sv, 0);
    func_0202216c(p);
    func_02022048(p, 0, 0, 0x1f6);
    func_02021de8(p, 1);
    func_02022020(p, 0);
    func_02021f98(p, 0, 0, 0);
    func_02021f60(p, 0, 0x300);
    func_02022020(p, 0x7fff);
    func_02021f60(p, off, 0x300);
    func_02021f60(p, off, 0);
    rest = 0x2000 - off;
    func_02021f60(p, rest, 0x1500);
    func_02021f60(p, rest, 0x1800);
    func_02022020(p, 0);
    func_02021f60(p, 0x2000, 0x1800);
    func_02021f60(p, 0x2000, 0x1500);
    func_02021dc4(p);
    func_02022144(p, 1);
}