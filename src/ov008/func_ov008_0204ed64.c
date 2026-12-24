#include "types.h"

extern u8 *data_ov008_0204f440;
extern u32 func_0203447c(u32 a0, u32 a1, u32 a2);
extern u8 *func_02034494(u8 *d, u8 *s, u32 n);
extern void func_02026a50(const void *srcp, void *destp, u32 size);

void func_ov008_0204ed64(void)
{
  u8 *g;
  u8 *b;
  u8 *p;
  u8 *dst;
  u32 n;
  u16 i;
  volatile u16 v;

  g = data_ov008_0204f440;
  b = g + 0x40;
  func_0203447c((u32)b, 0, 0x10d4);
  *(u8 *)(b + 0) = 0;
  *(u8 *)(b + 1) = 0;
  *(u8 *)(b + 2) = 0;
  *(u32 *)(b + 4) = (u32)(b + 8 + *(u8 *)b * 0x30);
  *(u32 *)(b + 0x68) = (u32)(b + 0x6c + *(u8 *)b * 0x30);
  n = *(u8 *)b;
  *(u32 *)(b + 0xcc) = (u32)(b + 0xd0 + n * 0x400);
  n = *(u8 *)b;
  *(u32 *)(b + 0x8d0) = (u32)(b + 0x8d4 + n * 0x400);
  p = *(u8 **)(b + 4);
  *(u32 *)p = 0x08111118;
  *(u16 *)(p + 6) = 0;
  *(u16 *)(p + 8) = 0x10;
  *(u16 *)(p + 0xa) = 8;
  *(u8 *)(p + 0x24) = 0x3f;
  *(u8 *)(p + 0x25) = 0x3f;
  *(u8 *)(p + 0x26) = 0x3f;
  *(u8 *)(p + 0x27) = 0x1f;
  *(u16 *)(p + 0xc) = 3;
  *(u16 *)(p + 0x14) = 0;
  *(u16 *)(p + 0x16) = 0;
  dst = b + 8 + (*(u8 *)b == 0 ? 1 : 0) * 0x30;
  func_02034494(dst, p, 0x30);
  p = *(u8 **)(b + 0x68);
  *(u32 *)p = 0x00211010;
  *(u16 *)(p + 6) = 0;
  *(u16 *)(p + 8) = 0x10;
  *(u16 *)(p + 0xa) = 8;
  *(u8 *)(p + 0x24) = 0x3f;
  *(u8 *)(p + 0x25) = 0x3f;
  *(u8 *)(p + 0x26) = 0x3f;
  *(u8 *)(p + 0x27) = 0x3f;
  dst = b + 0x6c + (*(u8 *)b == 0 ? 1 : 0) * 0x30;
  func_02034494(dst, p, 0x30);
  p = *(u8 **)(b + 0xcc);
  for (i = 0; i < 0x80; i++) {
    *(u32 *)(p + 0 + i * 8) = 0x200;
    *(u16 *)(p + 6 + i * 8) = 0;
  }
  func_02026a50(p, b + 0xd0 + (*(u8 *)b == 0 ? 1 : 0) * 0x400, 0x400);
  p = *(u8 **)(b + 0x8d0);
  for (i = 0; i < 0x80; i++) {
    *(u32 *)(p + 0 + i * 8) = 0x200;
    *(u16 *)(p + 6 + i * 8) = 0;
  }
  func_02026a50(p, b + 0x8d4 + (*(u8 *)b == 0 ? 1 : 0) * 0x400, 0x400);
  v = *(volatile u16 *)0x04000004;
  v = v & 0x3f;
  *(volatile u16 *)0x04000004 = v;
  *(volatile u8 *)0x04000005 = 0x58;
}