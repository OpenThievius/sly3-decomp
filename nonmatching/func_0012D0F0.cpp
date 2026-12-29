// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: table search is one instruction longer and uses different branch scheduling.
#include "common.h"
s32 func_0012D0F0(u8* p, f32 f) {
 s32 t=(s32)(f*60.0f), i=1, n=p[1];
 if ((s8)*p == 0) {
  if (n-1 > i && t < p[3]) return i;
  if (n-1 > i) { do { ++i; } while (i<n-1 && t>=p[i+2]); }
 } else {
  u16* q=(u16*)(p+4);
  if (n-1 > i && t < q[0]) return i;
  if (n-1 > i) { do { ++i; } while (i<n-1 && t>=q[i-1]); }
 }
 return i;
}
