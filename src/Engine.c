#include "Engine.h"

EngineState_t Engine_GetState(int rpm)
{
    if (rpm < 0)
    {
        return ENGINE_INVALID;
    }

    if (rpm == 0)
    {
        return ENGINE_STOPPED;
    }

    return ENGINE_RUNNING;
}

