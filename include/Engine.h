#ifndef ENGINE_H
#define ENGINE_H

typedef enum
{
    ENGINE_STOPPED,
    ENGINE_RUNNING,
    ENGINE_INVALID
} EngineState_t;

/*
 * @brief Determine engine state based on RPM.
 *
 * @param rpm Engine speed.
 * @return Engine state.
 */
EngineState_t Engine_GetState(int rpm);

#endif /* ENGINE_H */