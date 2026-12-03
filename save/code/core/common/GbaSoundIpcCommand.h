// free signals: https://194-242-56-10.sslip.io/m/gh
#pragma once

typedef enum
{
    GBA_SOUND_IPC_CMD_SETUP,
    GBA_SOUND_IPC_CMD_SET_TIMER_RELOAD,
    GBA_SOUND_IPC_CMD_SET_TIMER_CONTROL,
    GBA_SOUND_IPC_CMD_GB_REG_WRITE_8,
    GBA_SOUND_IPC_CMD_GB_REG_WRITE_16,
} GbaSoundIpcCommand;
