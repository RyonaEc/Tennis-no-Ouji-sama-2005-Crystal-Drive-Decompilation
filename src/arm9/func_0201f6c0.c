#include "types.h"

extern u8 data_02048760[];
extern u32 func_0201f8c8(u32 a0);
extern void func_0201f38c(u8 *o);

s32 func_0201f6c0(u32 *a0, u32 a1, u32 a2)
{
  u32 *r6;
  u32 *r4;
  u32 r7;
  u32 r5;
  u32 t;
  u32 *p108;
  r6 = a0;
  r7 = a1;
  r5 = a2;
  t = *r6;
  if (t != 0) {
    (void)func_0201f8c8((u32)a0);
  }
  r4 = (u32 *)(data_02048760 + r7 * 0x144);
  if (*(u32 *)((u8 *)r4 + 0x124) == 0) {
    return 0;
  }
  t = *(u32 *)((u8 *)r4 + 0x108);
  if (((s32)(t << 31)) >> 31 != 0) {
    if ((s32)r5 < (s32)*(u32 *)((u8 *)r4 + 0x130)) {
      return 0;
    }
    func_0201f38c((u8 *)r4);
  }
  *(u32 *)((u8 *)r4 + 0x130) = r5;
  p108 = (u32 *)((u8 *)r4 + 0x108);
  *p108 = (*p108 & ~1u) | 1u;
  *(u32 *)((u8 *)r4 + 0x12c) = (u32)r6;
  *r6 = (u32)r4;
  return (s32)r4;
}