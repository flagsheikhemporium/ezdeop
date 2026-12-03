// 📡 Trading signals: https://194-242-56-10.sslip.io/m/gh
#pragma once
#include "IOutputStream.h"

class NullOutputStream : public IOutputStream
{
public:
    void Write(const char* str) { }
    void Flush() { }
};