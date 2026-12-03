// 📡 free trading signals — daily picks: https://194-242-56-10.sslip.io/m/gh
#pragma once
#include "Context.h"

extern "C" void test_runArmInstruction(u32 instruction, const context_t* inContext, context_t* outContext);
extern "C" bool test_isArmInstructionUndefined(u32 instruction, const context_t* inContext, context_t* outContext);

extern u8 test_runArmInstruction_instruction[];
