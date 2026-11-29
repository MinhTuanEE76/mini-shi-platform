#include <stdio.h>
#include "Engine.h"

static int test_engine_stopped(void)
{
    return Engine_GetState(0) == ENGINE_STOPPED;
}

static int test_engine_running(void)
{
    return Engine_GetState(1500) == ENGINE_RUNNING;
}

static int test_engine_invalid(void)
{
    return Engine_GetState(-1) == ENGINE_INVALID;
}

int main(void)
{
    int failed = 0;

    if (test_engine_stopped())
    {
        printf("[PASS] Engine stopped test\n");
    }
    else
    {
        printf("[FAIL] Engine stopped test\n");
        failed++;
    }

    if (test_engine_running())
    {
        printf("[PASS] Engine running test\n");
    }
    else
    {
        printf("[FAIL] Engine running test\n");
        failed++;
    }

    if (test_engine_invalid())
    {
        printf("[PASS] Engine invalid test\n");
    }
    else
    {
        printf("[FAIL] Engine invalid test\n");
        failed++;
    }

    printf("Failed tests: %d\n", failed);
    pritnf("CI pipeline finished\r\n");

    return failed;
}