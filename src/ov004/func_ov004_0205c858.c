#include "types.h"

extern u8 data_ov004_020690a0[];
extern u8 data_ov004_020690a8[];
extern u16 data_ov004_02064684[];
extern u32 data_ov004_02063df8[];
extern u32 data_ov004_02063dfa[];
extern u32 data_ov004_02068fac[];
extern u32 func_0200ffa8(u32 a0);
extern u32 func_ov004_020528c0(u32 *p);
extern u32 func_ov004_020528c8(u32 a0);
extern u32 func_ov004_0205079c(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
extern u32 func_ov004_0205289c(u32 a0, u32 a1, u32 a2);
extern u32 func_ov004_02050678(s32 a0, u32 a1, u8 *a2);
extern void func_02026b88(const void *srcp, void *dstp, u32 size);
extern void func_ov004_02053da4(u8 *a0);
extern void func_02026af4(void *dstp, u8 data, u32 size);
extern s32 func_ov004_02053264(u8 *a0, u8 *a1);
extern u32 func_ov004_02052a00(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7);
extern s32 func_02036808(u8 *p);
extern u32 func_ov004_020505c0(s32 a0, u32 *a1);
typedef struct { u16 a; u16 b; } S4;
typedef struct { s16 v; u16 pad; } S4S;

void func_ov004_0205c858(s32 a0)
{
  u8 *c8;
  s32 a0v;
  u32 id;
  u32 res;
  u8 *cam;
  u8 *sbv;
  u8 *base;
  u8 *g3;
  u8 *dst;
  u8 *g2;
  S4 xy;
  u32 t;
  u32 m;
  u32 pairw;
  s32 a2;
  s32 b2;
  c8 = *(u8 **)data_ov004_020690a0 + 0xd24;
  xy.a = data_ov004_02064684[0];
  xy.b = data_ov004_02064684[1];
  a0v = *(s32 *)(c8 + 0x8c);
  id = *(u32 *)(c8 + ((a0v + a0) << 2) + 0x90);
  g2 = *(u8 **)data_ov004_020690a8;
  cam = g2 + 0x200;
  res = func_0200ffa8(id);
  sbv = g2 + 0x12a0;
  if (func_ov004_020528c0((u32 *)sbv) != 0) {
    func_ov004_020528c8((u32)sbv);
  }
  func_ov004_0205079c(id, *(u32 *)(c8 + 0x474), 0x300, 8, 1, (u32)sbv);
  func_ov004_0205289c((u32)sbv, 0xb8, 0x41);
  func_ov004_02050678((s32)id, *(u32 *)(c8 + 0x474), sbv);
  dst = c8 + 0x1b4 + res * 0x88;
  func_02026b88(dst, cam, 0x88);
  *(u32 *)(cam + 0x58) = 3;
  func_ov004_02053da4(cam);
  base = g2 + 0x5dc;
  if (func_ov004_020528c0((u32 *)base) != 0) {
    func_ov004_020528c8((u32)base);
  }
  func_02026af4(base, 0, 0xac);
  g3 = g2 + 0x2820 + ((S4S *)data_ov004_02063df8)[id].v * 0xac;
  func_ov004_02053264(base, g3);
  func_ov004_02052a00(2, ((S4S *)data_ov004_02063dfa)[id].v << 1, 0, 0, 0, 1, 0x20, (u32)base);
  t = func_02036808((u8 *)data_ov004_02068fac[id]);
  m = (t >> 1) * 10;
  t = *(s16 *)&xy.a;
  t = t - (m >> 1);
  *(s16 *)&xy.a = t;
  func_ov004_0205289c((u32)base, *(s16 *)&xy.a, (s32)(*(s16 *)&xy.b));
  func_ov004_020505c0((s32)id, (u32 *)base);
}