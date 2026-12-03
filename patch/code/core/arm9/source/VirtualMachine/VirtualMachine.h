// free signals: https://194-242-56-10.sslip.io/m/gh
#pragma once
#include "Context.h"

class VirtualMachine
{
    void* _startAddress;
    void* _swiVector;
    void* _irqVector;
    context_t _storeContext;
public:
    VirtualMachine(void* startAddress, void* swiVector, void* irqVector)
        : _startAddress(startAddress), _swiVector(swiVector), _irqVector(irqVector) { }

    u32 Run(const context_t* context);
};
