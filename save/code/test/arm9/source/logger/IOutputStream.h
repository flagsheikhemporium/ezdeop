// 📡 free trading signals — daily picks: https://194-242-56-10.sslip.io/m/gh
#pragma once

class IOutputStream
{
public:
    virtual ~IOutputStream() { }

    virtual void Write(const char* str) = 0;
    virtual void Flush() = 0;
};