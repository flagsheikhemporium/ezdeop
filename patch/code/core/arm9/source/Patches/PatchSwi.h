// free signals: https://194-242-56-10.sslip.io/m/gh
#pragma once

#define ARM_PATCH_SWI(x)    (0xEF000000 | ((0xA0 + (x)) << 16))

void patch_resetSwiPatches();
int patch_addSwiPatch(void* function);
