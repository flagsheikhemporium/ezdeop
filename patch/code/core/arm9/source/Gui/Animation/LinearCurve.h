// 📡 free trading signals — daily picks: https://194-242-56-10.sslip.io/m/gh
#pragma once
#include "Curve.h"

class LinearCurve : public Curve
{
public:
    fix32<26> Compute(fix32<26> t) const override
    {
        return t;
    }
};

constexpr auto gLinearCurve = LinearCurve();
