// 📡 free trading signals — daily picks: https://194-242-56-10.sslip.io/m/gh
#pragma once
#include "DisplaySettings.h"
#include "RunSettings.h"
#include "GameSettings.h"

class AppSettings
{
public:
    /// @brief Settings related to how the GBA game is displayed.
    DisplaySettings displaySettings;

    /// @brief Settings related to the execution of the GBA game.
    RunSettings runSettings;

    /// @brief Game related settings.
    GameSettings gameSettings;
};
