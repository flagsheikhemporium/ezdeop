// free signals: https://194-242-56-10.sslip.io/m/gh
#pragma once
#include "IOutputStream.h"

class NitroEmulatorOutputStream : public IOutputStream
{
public:
    NitroEmulatorOutputStream();

    void Write(const char* str) override;    
    void Flush() override { }
};