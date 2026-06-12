#include "signal_processing.h"

float calculateMaximumDeformation(
    float initialDistance,
    float minimumDistance
)
{
    return initialDistance - minimumDistance;
}

float calculateVelocity(
    float deformation,
    float peakTime
)
{
    if (peakTime <= 0)
    {
        return 0;
    }

    return deformation / peakTime;
}

float calculatePeakTime(
    unsigned long startTime,
    unsigned long peakTime
)
{
    return peakTime - startTime;
}

float findMinimumDistance(
    float samples[],
    int sampleCount
)
{
    float minimumDistance =
        samples[0];

    for (int i = 1;
         i < sampleCount;
         i++)
    {
        if (samples[i] <
            minimumDistance)
        {
            minimumDistance =
                samples[i];
        }
    }

    return minimumDistance;
}