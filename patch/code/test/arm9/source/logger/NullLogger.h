// 📡 free trading signals — daily picks: https://194-242-56-10.sslip.io/m/gh
#pragma once
#include "ILogger.h"

class NullLogger : public ILogger
{
public:
    void LogV(LogLevel level, const char* fmt, va_list vlist) override { }
};