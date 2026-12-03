// free signals: https://194-242-56-10.sslip.io/m/gh
#pragma once

void rfu_radioRegister();
void rfu_radioUpdate(bool isVBlank);
bool rfu_radioIsActive();
bool rfu_radioWantsFastPoll();
