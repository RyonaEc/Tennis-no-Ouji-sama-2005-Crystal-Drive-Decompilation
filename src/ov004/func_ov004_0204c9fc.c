#include "types.h"

extern u8 data_02042a68[];
extern u8 data_ov004_020690a0[];
extern u32 func_02017af8(u8 *p);
extern void func_02021af0(u8 *a0, u16 a1, s32 a2);
extern u8 *func_02017b60(u8 *a0, s32 a1, s32 a2);
extern void func_02026af4(u8 *a0, u32 a1, u32 a2);
extern u32 func_020249c8(u32 x);
extern u32 func_02018790(u32 a0, u32 a1);
extern void func_02024a54(u32 intrBit, void *function);
extern u32 func_02024910(u32 a0);
extern u32 func_02020358(s32 a0);
extern void func_ov004_0206222c(void);
extern void func_ov004_02062380(void);
extern u32 func_ov004_020623e0(void);
extern void func_ov004_0204f22c(u32 a0, u32 a1);
extern void func_ov004_0205a9bc(void);
extern void func_ov004_0204cc48(void);
extern void func_ov004_0204cbdc(void);

void func_ov004_0204c9fc(void)
{
  u8 *r;
  u8 *q;
  u32 t;
  u16 old;
  u16 cur;
  func_02017af8(*(u8 **)data_02042a68);
  func_02021af0((u8 *)0x04000050, 0x3f, -0x10);
  func_02021af0((u8 *)0x04001050, 0x3f, -0x10);
  *(volatile u32 *)0x04000000 = *(volatile u32 *)0x04000000 & ~0xe000;
  *(volatile u32 *)0x04001000 = *(volatile u32 *)0x04001000 & ~0xe000;
  *(volatile u32 *)0x04000010 = 0;
  *(volatile u32 *)0x04000014 = 0;
  *(volatile u32 *)0x04000018 = 0;
  *(volatile u32 *)0x0400001c = 0;
  *(volatile u32 *)0x04001010 = 0;
  *(volatile u32 *)0x04001014 = 0;
  *(volatile u32 *)0x04001018 = 0;
  *(volatile u32 *)0x0400101c = 0;
  if (*(u32 *)data_ov004_020690a0 == 0) {
    *(u8 **)data_ov004_020690a0 = func_02017b60(*(u8 **)data_02042a68, 0x143c, 0x20);
  }
  r = *(u8 **)data_ov004_020690a0;
  func_02026af4(r, 0, 0x143c);
  *(u32 *)r = func_020249c8(1);
  *(u32 *)(r + 0x1000 + 0x434) = 1;
  func_02018790((u32)(r + 0x14), 0x80);
  old = *(volatile u16 *)0x04000208;
  *(volatile u16 *)0x04000208 = 0;
  func_02024a54(1, (void *)func_ov004_0204cbdc);
  func_02024910(1);
  func_02020358(1);
  cur = *(volatile u16 *)0x04000208;
  *(volatile u16 *)0x04000208 = 1;
  func_ov004_0206222c();
  func_ov004_02062380();
  {
    u16 _f = *(u16 *)(data_02042a68 + 0x2a);
    switch (_f) {
    case 1:
      *(u32 *)(r + 0x142c) = 1;
      *(u32 *)(r + 0x1430) = 1;
      *(u32 *)(r + 4) = 0xb;
      *(u32 *)(r + 8) = 0x19;
      break;
    default:
      *(u32 *)(r + 4) = 0;
      *(u32 *)(r + 8) = 0;
      break;
    }
  }
  t = func_ov004_020623e0();
  func_ov004_0204f22c(0, t);
  func_ov004_0205a9bc();
  func_ov004_0204cc48();
}