#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov002_02102070[];
extern void func_ov002_0206308c(void);
extern s32 func_02017b60(u8 *a0, s32 a1, s32 a2);
extern void func_020263cc(void);
extern u32 func_ov002_0204dcf4(void);
extern void func_ov002_02060344(void);
extern u32 func_ov002_020602e8(void);
extern u32 func_0203447c(u32 a0, u32 a1, u32 a2);
extern void func_ov002_020848e8(void);
extern void func_ov002_02063168(void);
extern void func_ov002_0204ed8c(u32 a0, u32 a1);
extern void func_ov002_0205fc64(s32 a0, s32 a1, s32 a2);
extern void func_ov002_02084db0(u8 *a0);
extern void func_ov002_02088320(void);
extern void func_ov002_02061be0(void);
extern void func_0201041c(u8 *a0);
extern u32 func_ov002_02062da4(u32 a0, u32 a1);
extern void func_02024a54(u32 a0, void *a1);
extern u32 func_02024910(u32 a0);
extern u32 func_02020358(s32 a0);

void func_ov002_020631f8(void)
{
  u8 *buf;
  u32 sp2a;
  u8 sp2b;
  u8 *r;
  u32 t;
  buf = *(u8 **)data_02042a68;
  t = func_02017b60(buf, 0x1de410, 4);
  *(u32 *)data_ov002_02102070 = t;
  if (t == 0) {
    func_020263cc();
  }
  r = *(u8 **)data_ov002_02102070;
  (void)func_ov002_0204dcf4();
  func_ov002_02060344();
  (void)func_ov002_020602e8();
  func_0203447c((u32)r, 0, 0x274);
  *(u32 *)0x04000000 = 0x48111118u;
  *(u16 *)0x04000050 = 0;
  *(u32 *)0x04001000 = 0xc0211010u;
  *(u16 *)0x04001050 = 0;
  *(u8 *)(r + 0x24) = 0;
  func_ov002_020848e8();
  func_ov002_02063168();
  *(u8 *)(r + 0x8c) = 0;
  *(u8 *)(r + 0xae) = 0;
  func_ov002_0204ed8c(*(u8 *)(r + 0xae), *(u8 *)(r + 0x8c));
  *(u8 *)(r + 0x90) = 0;
  *(u8 *)(r + 0x91) = 0;
  *(u8 *)(r + 0x92) = 0;
  *(u8 *)(r + 0x93) = 0;
  *(u8 *)(r + 0x94) = 0;
  *(u8 *)(r + 0x95) = 1;
  *(u8 *)(r + 0x96) = 2;
  *(u8 *)(r + 0x97) = 3;
  *(u8 *)(r + 0x98) = 1;
  *(u8 *)(r + 0x99) = 1;
  *(u8 *)(r + 0x9a) = 1;
  *(u8 *)(r + 0x9b) = 1;
  *(u8 *)(r + 0x9c) = 1;
  *(u8 *)(r + 0x9d) = 1;
  *(u8 *)(r + 0x9e) = 1;
  *(u8 *)(r + 0x9f) = 1;
  func_ov002_0205fc64((s32)(r + 0x90), (s32)(r + 0x94), (s32)(r + 0x98));
  *(u8 *)(r + 0xa0) = 1;
  *(u8 *)(r + 0xa1) = 1;
  *(u8 *)(r + 0xa2) = 1;
  *(u8 *)(r + 0xa3) = 1;
  func_ov002_02084db0(r + 0xa0);
  func_ov002_02088320();
  func_ov002_02061be0();
  if (*(u8 *)(r + 0xbf) == 0) {
    func_0201041c((u8 *)&sp2a);
    if (sp2a == 0) {
      sp2a = 1;
    }
    if (*(u8 *)((u8 *)&sp2a + 4) > 4) {
      *(u8 *)((u8 *)&sp2a + 4) = 0;
    }
    func_ov002_02062da4(sp2a, *(u8 *)((u8 *)&sp2a + 4));
  } else {
    func_ov002_02062da4(1, 0);
  }
  {
    volatile u16 *imes = (volatile u16 *)0x04000208;
    (void)*imes;
    *imes = 0;
    func_02024a54(1, (void *)func_ov002_0206308c);
    (void)func_02024910(1);
    (void)func_02020358(1);
    (void)*imes;
    *imes = 1;
  }
}
